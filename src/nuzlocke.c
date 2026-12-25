#include "global.h"
#include "nuzlocke.h"
#include "battle.h"
#include "battle_setup.h"
#include "bug_contest.h"
#include "data.h"
#include "event_data.h"
#include "mail.h"
#include "pokedex.h"
#include "pokemon.h"
#include "pokemon_storage_system.h"
#include "regions.h"
#include "script.h"
#include "script_pokemon_util.h"
#include "string_util.h"
#include "constants/flags.h"
#include "constants/opponents.h"

// Bits de gSaveBlock2Ptr->nuzlockeEstado
#define ESTADO_EMPEZADO (1 << 0) // Ya se ha enseñado el aviso inicial
#define ESTADO_PERDIDO  (1 << 1) // No quedaba nadie vivo: la partida sigue sin reglas

enum
{
    AVISO_NINGUNO,
    AVISO_RESCATE,
    AVISO_PERDIDO,
};

struct JefeDeRegion
{
    u16 entrenador;
    u16 flag; // 0 = se mira si el entrenador ya está vencido
};

STATIC_ASSERT(MAPSEC_TOTAL_COUNT <= NUZLOCKE_ZONAS_BYTES * 8, NuzlockeZonasCaben);

extern const u8 Nuzlocke_EventScript_Empieza[];
extern const u8 Nuzlocke_EventScript_Tope[];
extern const u8 Nuzlocke_EventScript_Rescate[];
extern const u8 Nuzlocke_EventScript_Perdido[];

static EWRAM_DATA u8 sEstadoCaptura = NUZLOCKE_CAPTURA_LIBRE;
static EWRAM_DATA u8 sAviso = AVISO_NINGUNO;
static EWRAM_DATA u8 sHuecoRescatado = 0;

// Orden de la historia. Los niveles se leen de los equipos, así que valen también
// si la app ha cambiado los entrenadores o sus niveles.
static const struct JefeDeRegion sJefesHistoria[] =
{
    {TRAINER_ROXANNE_1},
    {TRAINER_BRAWLY_1},
    {TRAINER_WATTSON_1},
    {TRAINER_FLANNERY_1},
    {TRAINER_NORMAN_1},
    {TRAINER_WINONA_1},
    {TRAINER_TATE_AND_LIZA_1},
    {TRAINER_JUAN_1},
    {TRAINER_WALLACE, FLAG_SYS_GAME_CLEAR},
    {TRAINER_SE_LEADER_FALKNER},
    {TRAINER_SE_LEADER_BUGSY},
    {TRAINER_SE_LEADER_WHITNEY},
    {TRAINER_SE_LEADER_MORTY},
    {TRAINER_SE_LEADER_CHUCK},
    {TRAINER_SE_LEADER_JASMINE},
    {TRAINER_SE_LEADER_PRYCE},
    {TRAINER_SE_LEADER_CLAIR},
    {TRAINER_CHAMPION_FIRST_SQUIRTLE, FLAG_SE_JOHTO_LEAGUE_CLEARED},
    {TRAINER_LEADER_BROCK},
    {TRAINER_LEADER_MISTY},
    {TRAINER_LEADER_LT_SURGE},
    {TRAINER_LEADER_ERIKA},
    {TRAINER_LEADER_KOGA},
    {TRAINER_LEADER_SABRINA},
    {TRAINER_LEADER_BLAINE},
    {TRAINER_LEADER_GIOVANNI},
    {TRAINER_CHAMPION_REMATCH_SQUIRTLE, FLAG_SE_KANTO_CHAMPION},
};

static const struct JefeDeRegion sJefesSinnoh[] =
{
    {TRAINER_SE_LEADER_ROARK},
    {TRAINER_SE_LEADER_GARDENIA},
    {TRAINER_SE_LEADER_FANTINA},
    {TRAINER_SE_LEADER_MAYLENE},
    {TRAINER_SE_LEADER_WAKE},
    {TRAINER_SE_LEADER_BYRON},
    {TRAINER_SE_LEADER_CANDICE},
    {TRAINER_SE_LEADER_VOLKNER},
    {TRAINER_SE_CHAMPION_CYNTHIA, FLAG_SE_SINNOH_LEAGUE_CLEARED},
};

// Las reglas empiezan cuando el rival entrega las primeras Poké Balls.
bool32 Nuzlocke_ReglaActiva(u32 regla)
{
    return (gNuzlockeConfig.reglas & regla)
        && !(gSaveBlock2Ptr->nuzlockeEstado & ESTADO_PERDIDO)
        && FlagGet(FLAG_ADVENTURE_STARTED);
}

void Nuzlocke_NuevaPartida(void)
{
    memset(gSaveBlock2Ptr->nuzlockeZonas, 0, sizeof(gSaveBlock2Ptr->nuzlockeZonas));
    gSaveBlock2Ptr->nuzlockeEstado = 0;
    gSaveBlock2Ptr->nuzlockeTopeVisto = 0;
    sEstadoCaptura = NUZLOCKE_CAPTURA_LIBRE;
    sAviso = AVISO_NINGUNO;
}

// ---------------------------------------------------------------------------
// Muerte permanente

bool32 Nuzlocke_CajaMuerta(const struct BoxPokemon *boxMon)
{
    return boxMon->nuzlockeMuerto && Nuzlocke_ReglaActiva(NUZLOCKE_MUERTE);
}

bool32 Nuzlocke_EstaMuerto(const struct Pokemon *mon)
{
    return Nuzlocke_CajaMuerta(&mon->box);
}

// No cuentan los combates con reglas propias o en los que perder no tiene consecuencias.
bool32 Nuzlocke_CombateCuenta(void)
{
    return Nuzlocke_ReglaActiva(NUZLOCKE_MUERTE)
        && !(gBattleTypeFlags & (BATTLE_TYPE_LINK
                               | BATTLE_TYPE_RECORDED
                               | BATTLE_TYPE_RECORDED_LINK
                               | BATTLE_TYPE_FIRST_BATTLE
                               | BATTLE_TYPE_SAFARI
                               | BATTLE_TYPE_CATCH_TUTORIAL
                               | BATTLE_TYPE_POKEDUDE
                               | BATTLE_TYPE_EREADER_TRAINER
                               | BATTLE_TYPE_SECRET_BASE
                               | BATTLE_TYPE_TRAINER_HILL
                               | BATTLE_TYPE_FRONTIER))
        && !FlagGet(B_FLAG_NO_WHITEOUT)
        && !FlagGet(B_FLAG_BXPY)
        && !FlagGet(B_FLAG_SKY_BATTLE)
        && !GetBugContestFlag();
}

void Nuzlocke_AlTerminarCombate(void)
{
    if (!Nuzlocke_CombateCuenta())
        return;

    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];

        if (GetMonData(mon, MON_DATA_SPECIES) != SPECIES_NONE
         && !GetMonData(mon, MON_DATA_IS_EGG)
         && GetMonData(mon, MON_DATA_HP) == 0)
            mon->box.nuzlockeMuerto = TRUE;
    }
}

static bool32 EquipoEnteroMuerto(void)
{
    bool32 hayMuertos = FALSE;

    for (u32 i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][i];

        if (GetMonData(mon, MON_DATA_SPECIES) == SPECIES_NONE || GetMonData(mon, MON_DATA_IS_EGG))
            continue;
        if (!Nuzlocke_EstaMuerto(mon))
            return FALSE;
        hayMuertos = TRUE;
    }
    return hayMuertos;
}

// El Pokémon vivo de más nivel del PC
static struct BoxPokemon *BuscarVivoEnElPC(void)
{
    struct BoxPokemon *mejor = NULL;
    u32 mejorNivel = 0;

    for (u32 caja = 0; caja < TOTAL_BOXES_COUNT; caja++)
    {
        for (u32 hueco = 0; hueco < IN_BOX_COUNT; hueco++)
        {
            struct BoxPokemon *boxMon = &gPokemonStoragePtr->boxes[caja][hueco];
            u32 nivel;

            if (!GetBoxMonData(boxMon, MON_DATA_SANITY_HAS_SPECIES)
             || GetBoxMonData(boxMon, MON_DATA_SANITY_IS_BAD_EGG)
             || GetBoxMonData(boxMon, MON_DATA_IS_EGG)
             || Nuzlocke_CajaMuerta(boxMon))
                continue;
            nivel = GetLevelFromBoxMonExp(boxMon);
            if (nivel > mejorNivel)
            {
                mejor = boxMon;
                mejorNivel = nivel;
            }
        }
    }
    return mejor;
}

static void MeterEnElEquipo(struct BoxPokemon *boxMon)
{
    struct Pokemon *equipo = gParties[B_TRAINER_PLAYER];
    struct BoxPokemon rescatado = *boxMon;
    u32 hueco;

    for (hueco = 0; hueco < PARTY_SIZE; hueco++)
    {
        if (GetMonData(&equipo[hueco], MON_DATA_SPECIES) == SPECIES_NONE)
            break;
    }

    if (hueco < PARTY_SIZE)
    {
        ZeroBoxMonData(boxMon);
    }
    else
    {
        // Equipo lleno: el último muerto (no un Huevo) pasa al PC
        do
            hueco--;
        while (hueco > 0 && GetMonData(&equipo[hueco], MON_DATA_IS_EGG));
        if (MonHasMail(&equipo[hueco]))
        {
            if (TakeMailFromMonAndSave(&equipo[hueco]) == MAIL_NONE)
                TakeMailFromMon(&equipo[hueco]);
        }
        *boxMon = equipo[hueco].box;
    }
    BoxMonToMon(&rescatado, &equipo[hueco]);
    HealPokemon(&equipo[hueco]);
    CalculatePlayerPartyCount();
    sHuecoRescatado = hueco;
}

// Se llama antes de cada curación completa y al andar. Si ya no queda nadie en pie,
// evita que el jugador se quede atascado con un equipo que no puede pelear.
void Nuzlocke_AntesDeCurarEquipo(void)
{
    struct BoxPokemon *boxMon;

    if (!Nuzlocke_ReglaActiva(NUZLOCKE_MUERTE) || !EquipoEnteroMuerto())
        return;

    boxMon = BuscarVivoEnElPC();
    if (boxMon != NULL)
    {
        MeterEnElEquipo(boxMon);
        sAviso = AVISO_RESCATE;
    }
    else
    {
        gSaveBlock2Ptr->nuzlockeEstado |= ESTADO_PERDIDO;
        sAviso = AVISO_PERDIDO;
    }
}

// ---------------------------------------------------------------------------
// Un encuentro por zona

static bool32 AlgunoCapturadoDesde(enum Species species, u32 profundidad)
{
    const struct Evolution *evoluciones;

    if (GetSetPokedexFlag(SpeciesToNationalPokedexNum(species), FLAG_GET_CAUGHT))
        return TRUE;
    evoluciones = GetSpeciesEvolutions(species);
    if (evoluciones == NULL || profundidad == 0)
        return FALSE;
    for (u32 i = 0; evoluciones[i].method != EVOLUTIONS_END; i++)
    {
        enum Species siguiente = SanitizeSpeciesId(evoluciones[i].targetSpecies);

        if (siguiente != SPECIES_NONE && AlgunoCapturadoDesde(siguiente, profundidad - 1))
            return TRUE;
    }
    return FALSE;
}

static bool32 FamiliaCapturada(enum Species species)
{
    for (u32 i = 0; i < 3; i++)
    {
        enum Species anterior = GetSpeciesPreEvolution(species);

        if (anterior == SPECIES_NONE)
            break;
        species = anterior;
    }
    return AlgunoCapturadoDesde(species, 3);
}

// Solo para encuentros normales. Los de la historia, los legendarios, los errantes y los
// regalos no pasan por aquí: se pueden capturar siempre y no gastan la zona.
void Nuzlocke_AlEmpezarSalvaje(void)
{
    u32 zona = gMapHeader.regionMapSectionId;
    bool32 todosRepetidos = TRUE;

    sEstadoCaptura = NUZLOCKE_CAPTURA_LIBRE;
    if (!Nuzlocke_ReglaActiva(NUZLOCKE_CAPTURA) || zona >= NUZLOCKE_ZONAS_BYTES * 8)
        return;

    for (u32 i = 0; i < 2; i++)
    {
        struct Pokemon *mon = &gParties[B_TRAINER_OPPONENT_A][i];
        enum Species species = GetMonData(mon, MON_DATA_SPECIES);

        if (species == SPECIES_NONE)
            continue;
        if (IsMonShiny(mon))
            return; // Un variocolor se puede capturar siempre y no gasta la zona
        if (!FamiliaCapturada(species))
            todosRepetidos = FALSE;
    }

    if (gSaveBlock2Ptr->nuzlockeZonas[zona / 8] & (1 << (zona % 8)))
        sEstadoCaptura = NUZLOCKE_CAPTURA_ZONA_GASTADA;
    else if (todosRepetidos)
        sEstadoCaptura = NUZLOCKE_CAPTURA_REPETIDO;
    else
        gSaveBlock2Ptr->nuzlockeZonas[zona / 8] |= 1 << (zona % 8);
}

void Nuzlocke_OlvidarSalvaje(void)
{
    sEstadoCaptura = NUZLOCKE_CAPTURA_LIBRE;
}

enum NuzlockeCaptura Nuzlocke_EstadoCaptura(void)
{
    return sEstadoCaptura;
}

// ---------------------------------------------------------------------------
// Tope de nivel

static bool32 JefeVencido(const struct JefeDeRegion *jefe)
{
    return jefe->flag ? FlagGet(jefe->flag) : HasTrainerBeenFought(jefe->entrenador);
}

static u32 NivelDelJefe(const struct JefeDeRegion *jefe)
{
    const struct Trainer *entrenador = GetTrainerStructFromId(jefe->entrenador);
    u32 nivel = 0;

    for (u32 i = 0; i < entrenador->partySize; i++)
    {
        if (entrenador->party[i].lvl > nivel)
            nivel = entrenador->party[i].lvl;
    }
    return nivel;
}

// Sube *nivel hasta el mayor de los jefes vencidos y devuelve el próximo (NULL si no queda).
static const struct JefeDeRegion *MirarJefes(const struct JefeDeRegion *jefes, u32 cuantos, u32 *nivel)
{
    const struct JefeDeRegion *proximo = NULL;

    for (u32 i = 0; i < cuantos; i++)
    {
        if (JefeVencido(&jefes[i]))
            *nivel = max(*nivel, NivelDelJefe(&jefes[i]));
        else if (proximo == NULL)
            proximo = &jefes[i];
    }
    return proximo;
}

// Kanto y Sinnoh se pueden hacer en cualquier orden, así que manda la región donde se está.
u32 Nuzlocke_TopeDeNivel(void)
{
    u32 nivel = 0;
    const struct JefeDeRegion *historia = MirarJefes(sJefesHistoria, ARRAY_COUNT(sJefesHistoria), &nivel);
    const struct JefeDeRegion *sinnoh = MirarJefes(sJefesSinnoh, ARRAY_COUNT(sJefesSinnoh), &nivel);
    const struct JefeDeRegion *proximo = historia;

    if (sinnoh != NULL && (historia == NULL || IsInSinnoh()))
        proximo = sinnoh;
    if (proximo == NULL)
        return MAX_LEVEL;
    nivel = max(nivel, NivelDelJefe(proximo));
    return min(nivel, MAX_LEVEL);
}

// ---------------------------------------------------------------------------
// Avisos en el mapa

bool32 Nuzlocke_ProbarAviso(bool32 haDadoPaso)
{
    u32 reglas = gNuzlockeConfig.reglas;

    if (reglas == 0)
        return FALSE;

    if (sAviso == AVISO_NINGUNO && haDadoPaso)
        Nuzlocke_AntesDeCurarEquipo();

    if (sAviso == AVISO_PERDIDO)
    {
        HealPlayerParty();
        sAviso = AVISO_NINGUNO;
        ScriptContext_SetupScript(Nuzlocke_EventScript_Perdido);
        return TRUE;
    }
    if (sAviso == AVISO_RESCATE)
    {
        sAviso = AVISO_NINGUNO;
        GetMonData(&gParties[B_TRAINER_PLAYER][sHuecoRescatado], MON_DATA_NICKNAME, gStringVar1);
        StringGet_Nickname(gStringVar1);
        ScriptContext_SetupScript(Nuzlocke_EventScript_Rescate);
        return TRUE;
    }

    if (!haDadoPaso || !Nuzlocke_ReglaActiva(reglas))
        return FALSE;

    if (reglas & NUZLOCKE_TOPE)
        ConvertIntToDecimalStringN(gStringVar1, Nuzlocke_TopeDeNivel(), STR_CONV_MODE_LEFT_ALIGN, 3);

    if (!(gSaveBlock2Ptr->nuzlockeEstado & ESTADO_EMPEZADO))
    {
        gSaveBlock2Ptr->nuzlockeEstado |= ESTADO_EMPEZADO;
        if (reglas & NUZLOCKE_TOPE)
            gSaveBlock2Ptr->nuzlockeTopeVisto = Nuzlocke_TopeDeNivel();
        gSpecialVar_0x8004 = (reglas & NUZLOCKE_MUERTE) != 0;
        gSpecialVar_0x8005 = (reglas & NUZLOCKE_CAPTURA) != 0;
        gSpecialVar_0x8006 = (reglas & NUZLOCKE_TOPE) != 0;
        gSpecialVar_0x8007 = (reglas & NUZLOCKE_OBJETOS) != 0;
        gSpecialVar_0x8008 = (reglas & NUZLOCKE_FIJO) != 0;
        ScriptContext_SetupScript(Nuzlocke_EventScript_Empieza);
        return TRUE;
    }

    if ((reglas & NUZLOCKE_TOPE) && gSaveBlock2Ptr->nuzlockeTopeVisto != Nuzlocke_TopeDeNivel())
    {
        gSaveBlock2Ptr->nuzlockeTopeVisto = Nuzlocke_TopeDeNivel();
        ScriptContext_SetupScript(Nuzlocke_EventScript_Tope);
        return TRUE;
    }
    return FALSE;
}
