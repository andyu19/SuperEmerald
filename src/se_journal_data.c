// Super Emerald: what the PokéNav travel journal shows. Each entry appears once the game
// has introduced it (a character asked for help, a route was announced, a place was found)
// and is computed from the flags, vars and items the events themselves use. Nothing here
// changes the save.
#include "global.h"
#include "event_data.h"
#include "item.h"
#include "battle_setup.h"
#include "se_journal.h"
#include "pokedex.h"
#include "se_ships.h"
#include "constants/items.h"
#include "constants/opponents.h"
#include "constants/se_ships.h"

struct JournalEntry *SE_Journal_Add(struct JournalBuilder *b, u32 section, const u8 *title)
{
    struct JournalEntry *e;
    if (b->count >= b->max)
        return NULL;
    e = &b->entries[b->count++];
    e->title = title;
    e->place = NULL;
    e->text = NULL;
    e->section = section;
    e->status = JOURNAL_STATUS_ACTIVE;
    e->isNext = FALSE;
    e->progress = 0;
    e->total = 0;
    return e;
}

#define Add SE_Journal_Add
#define SET JOURNAL_SET
#define CountFlags SE_Journal_CountFlags

u32 SE_Journal_CountFlags(u32 first, u32 n)
{
    u32 i, c = 0;
    for (i = 0; i < n; i++)
        if (FlagGet(first + i))
            c++;
    return c;
}

// ---------------------------------------------------------------------------
// MAIN QUESTS
// ---------------------------------------------------------------------------

static bool32 IsRocketCaseClosed(void)
{
    return VarGet(VAR_SE_ROCKET_QUEST) >= 7;
}

static bool32 IsGalacticCaseClosed(void)
{
    return VarGet(VAR_SE_GALACTIC_QUEST) >= 9;
}

static bool32 KnowsPostJohtoRoutes(void)
{
    // Prof. Elm announces the Magnet Train, Prof. Birch's call and the Goldenrod officer
    return FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED) && CheckBagHasItem(ITEM_PASS, 1);
}

static void Main_Hoenn(struct JournalBuilder *b)
{
    u32 m, i;
    struct JournalEntry *e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Hoenn"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_BADGE01_GET, 8);

    // Evidence of progress first: an old save past a milestone is never sent back for a side flag
    m = FlagGet(FLAG_SYS_GAME_CLEAR) ? 9 : 0;
    for (i = 8; m == 0 && i >= 3; i--)
        if (FlagGet(FLAG_BADGE01_GET + i - 1))
            m = i;

    if (m < 3 && !FlagGet(FLAG_DELIVERED_STEVEN_LETTER))
        SET(e, "HOENN · CUEVA GRANITO", "Entrega la Carta a Máximo.\nEntra en la Cueva Granito desde\nPueblo Azuliza. Te lleva en barco el Sr.\nArenque, desde su casita de la Ruta 104.");
    else if (m < 3 && !FlagGet(FLAG_BADGE02_GET))
        SET(e, "HOENN · PUEBLO AZULIZA", "Desafía a Marcial en el Gimnasio\nde Pueblo Azuliza.");
    else if (m < 3 && !FlagGet(FLAG_DELIVERED_DEVON_GOODS))
    {
        if (!FlagGet(FLAG_DOCK_REJECTED_DEVON_GOODS))
            SET(e, "HOENN · CIUDAD PORTUAL", "Ve en barco a Portual con el Sr. Arenque.\nHabla con Dock en el Astillero de Stern\npara despejar la entrada del museo.");
        else
            SET(e, "HOENN · CIUDAD PORTUAL", "Busca al Capitán Stern arriba, en el\nMuseo Oceánico, y dale las Piezas Devon.");
    }
    else if (m < 3 && !FlagGet(FLAG_BADGE03_GET))
        SET(e, "HOENN · CIUDAD MALVALONA", "Desafía a Erico en el Gimnasio de\nCiudad Malvalona. Ve al norte desde\nPortual por la Ruta 110.");
    else if (m < 4 && !FlagGet(FLAG_MET_ARCHIE_METEOR_FALLS))
        SET(e, "HOENN · CASCADA METEORO", "Sigue al Equipo Magma a la Cascada\nMeteoro. En la Ruta 112, cruza el\nSendero Ígneo y ve por las Rutas 113\ny 114, pasado Pueblo Pardal.");
    else if (m < 4 && !FlagGet(FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY))
        SET(e, "HOENN · MONTE CENIZO", "Detén al Equipo Magma en\nla cima del Monte Cenizo.\nSube en el teleférico de la Ruta 112.");
    else if (m < 4 && !FlagGet(FLAG_BADGE04_GET))
        SET(e, "HOENN · PUEBLO LAVACALDA", "Desafía a Candela en el Gimnasio de\nPueblo Lavacalda. Baja por el Camino\nEscabroso desde el Monte Cenizo.");
    else if (m < 5 && !FlagGet(FLAG_BADGE05_GET))
        SET(e, "HOENN · CIUDAD PETALIA", "Desafía a Norman, tu padre,\nen el Gimnasio de Ciudad Petalia.");
    else if (m < 6 && !FlagGet(FLAG_RECEIVED_HM_SURF))
        SET(e, "HOENN · CIUDAD PETALIA", "Visita la casa de Blasco en Ciudad\nPetalia. Su padre quiere verte.");
    else if (m < 6 && VarGet(VAR_WEATHER_INSTITUTE_STATE) == 0)
        SET(e, "HOENN · RUTA 119", "Haz Surf al este de Malvalona por la\nRuta 118 y ve al norte por la Ruta 119.\nVisita el Instituto Meteorológico.");
    else if (m < 6 && !FlagGet(FLAG_KECLEON_FLED_FORTREE) && !FlagGet(FLAG_RECEIVED_DEVON_SCOPE))
        SET(e, "HOENN · RUTA 120", "Algo invisible bloquea el Gimnasio de\nArborada. Busca a Máximo en el puente\nde la Ruta 120, al este de Arborada.");
    else if (m < 6 && !FlagGet(FLAG_KECLEON_FLED_FORTREE) && !FlagGet(FLAG_BADGE06_GET))
        SET(e, "HOENN · CIUDAD ARBORADA", "Usa el Detector Devon con lo que\nbloquea el Gimnasio de Ciudad Arborada.");
    else if (m < 6 && !FlagGet(FLAG_BADGE06_GET))
        SET(e, "HOENN · CIUDAD ARBORADA", "Desafía a Alana en el Gimnasio de\nCiudad Arborada.");
    else if (m < 7 && VarGet(VAR_MT_PYRE_STATE) == 0)
        SET(e, "HOENN · MONTE PÍRICO", "El Equipo Aqua va hacia el Monte Pírico.\nVe al este, a la Ruta 122,\ny sube a la cima.");
    else if (m < 7 && !CheckBagHasItem(ITEM_MAGMA_EMBLEM, 1) && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 0)
        SET(e, "HOENN · MONTE PÍRICO", "Habla con la anciana de la cima del\nMonte Pírico.");
    else if (m < 7 && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 0)
        SET(e, "HOENN · CAMINO ESCABROSO", "Detén al Equipo Magma en su guarida.\nUsa el Signo Magma en el Camino\nEscabroso, entre el Monte Cenizo\ny Lavacalda.");
    else if (m < 7 && VarGet(VAR_SLATEPORT_HARBOR_STATE) == 1)
        SET(e, "HOENN · CIUDAD PORTUAL", "El Equipo Aqua quiere el\nsubmarino del Capitán Stern.\n¡Corre al Puerto de Portual!");
    else if (m < 7 && !FlagGet(FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE))
        SET(e, "HOENN · CIUDAD CALAGUA", "Entra en la Guarida Aqua.\nHaz Surf desde la orilla este de Ciudad\nCalagua hasta la cueva de la ensenada.");
    else if (m < 7 && !FlagGet(FLAG_BADGE07_GET))
        SET(e, "HOENN · CIUDAD ALGARIA", "Desafía a Vito y Leti en el Gimnasio\nde Ciudad Algaria. Haz Surf al este\nde Calagua por la Ruta 124.");
    else if (m < 8 && !FlagGet(FLAG_DEFEATED_MAGMA_SPACE_CENTER))
        SET(e, "HOENN · CIUDAD ALGARIA", "El Equipo Magma está en el Centro\nEspacial de Algaria. Detenlos allí.");
    else if (m < 8 && !FlagGet(FLAG_RECEIVED_HM_DIVE))
        SET(e, "HOENN · CIUDAD ALGARIA", "Visita a Máximo en su casa de\nCiudad Algaria.");
    else if (m < 8 && !FlagGet(FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN))
        SET(e, "HOENN · CUEVA ABISAL", "Busca el submarino del Equipo Aqua.\nUsa Buceo en aguas profundas de la\nRuta 128 y entra en la Cueva Abisal.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) <= 1)
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Ve a Ciudad Arrecípolis.\nUsa Buceo en la Ruta 126 y sal a la\nsuperficie dentro del cráter.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 2)
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Busca a Plubio en la Cueva Ancestral,\nen Ciudad Arrecípolis.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 3)
        SET(e, "HOENN · PILAR CELESTE", "Reúnete con Plubio en el Pilar Celeste.\nHaz Surf hasta la Ruta 131,\nal este de Pueblo Pacífico.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 4)
        SET(e, "HOENN · PILAR CELESTE", "Sube a lo alto del Pilar Celeste y\nencuentra a Rayquaza.");
    else if (m < 8 && VarGet(VAR_SOOTOPOLIS_CITY_STATE) == 5 && VarGet(VAR_SKY_PILLAR_STATE) < 2)
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Vuelve corriendo a Ciudad Arrecípolis.");
    else if (m < 8 && !FlagGet(FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE))
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Habla con Aquiles y Magno cerca del\nGimnasio de Ciudad Arrecípolis.");
    else if (m < 8 && !FlagGet(FLAG_RECEIVED_HM_WATERFALL))
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Habla con Plubio fuera del Gimnasio.\nTiene Cascada para ti.");
    else if (m < 8 && !FlagGet(FLAG_BADGE08_GET))
        SET(e, "HOENN · CIUDAD ARRECÍPOLIS", "Desafía a Plubio en el Gimnasio de\nCiudad Arrecípolis.");
    else if (m < 9 && !FlagGet(FLAG_SYS_GAME_CLEAR))
        SET(e, "HOENN · CIUDAD COLOSALIA", "Desafía a la Liga Pokémon.\nHaz Surf hasta Ciudad Colosalia por la\nRuta 128 y cruza la Calle Victoria.");
    else if (!SeIsShipRouteOpen(SE_PORT_SLATEPORT, SE_PORT_OLIVINE))
        SET(e, "HOENN · CIUDAD PETALIA", "Visita a Norman en el Gimnasio de\nCiudad Petalia. Quiere hablar contigo\npor tu victoria en la Liga.");
    else
    {
        SET(e, "HOENN", "Has ganado la Liga de Hoenn.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

struct GymInfo
{
    u16 flag;
    const u8 *place;
    const u8 *text;
};

static const struct GymInfo sJohtoGyms[] =
{
    // Suggested order from Olivine, where the ship arrives
    { FLAG_JOHTO_BADGE6_GET, COMPOUND_STRING("JOHTO · CIUDAD OLIVO"),   COMPOUND_STRING("Desafía a Yasmina en el Gimnasio de\nCiudad Olivo.") },
    { FLAG_JOHTO_BADGE5_GET, COMPOUND_STRING("JOHTO · CIUDAD ORQUÍDEA"),  COMPOUND_STRING("Desafía a Aníbal en el Gimnasio de\nCiudad Orquídea. Ve por mar al oeste\nde Olivo.") },
    { FLAG_JOHTO_BADGE4_GET, COMPOUND_STRING("JOHTO · CIUDAD IRIS"),  COMPOUND_STRING("Desafía a Morti en el Gimnasio de\nCiudad Iris, al norte de Olivo.") },
    { FLAG_JOHTO_BADGE3_GET, COMPOUND_STRING("JOHTO · CIUDAD TRIGAL"), COMPOUND_STRING("Desafía a Blanca en el Gimnasio de\nCiudad Trigal.") },
    { FLAG_JOHTO_BADGE2_GET, COMPOUND_STRING("JOHTO · PUEBLO AZALEA"),    COMPOUND_STRING("Desafía a Antón en el Gimnasio de\nPueblo Azalea, pasado el Encinar.") },
    { FLAG_JOHTO_BADGE1_GET, COMPOUND_STRING("JOHTO · CIUDAD MALVA"),    COMPOUND_STRING("Desafía a Pegaso en el Gimnasio de\nCiudad Malva.") },
    { FLAG_JOHTO_BADGE7_GET, COMPOUND_STRING("JOHTO · PUEBLO CAOBA"),  COMPOUND_STRING("Desafía a Fredo en el Gimnasio de\nPueblo Caoba, al este de Iris.") },
    { FLAG_JOHTO_BADGE8_GET, COMPOUND_STRING("JOHTO · CIUDAD ENDRINO"), COMPOUND_STRING("Desafía a Débora en el Gimnasio de\nCiudad Endrino. Cruza la Ruta Helada\ndesde la Ruta 44.") },
};

static const struct GymInfo sKantoGyms[] =
{
    // Suggested order from Vermilion, where the ship arrives
    { FLAG_BADGE11_GET, COMPOUND_STRING("KANTO · CIUDAD CARMÍN"), COMPOUND_STRING("Desafía al Tte. Surge en el Gimnasio\nde Ciudad Carmín.") },
    { FLAG_BADGE14_GET, COMPOUND_STRING("KANTO · CIUDAD AZAFRÁN"),   COMPOUND_STRING("Desafía a Sabrina en el Gimnasio de\nCiudad Azafrán, al norte de Carmín.") },
    { FLAG_BADGE12_GET, COMPOUND_STRING("KANTO · CIUDAD AZULONA"),   COMPOUND_STRING("Desafía a Erika en el Gimnasio de\nCiudad Azulona, al oeste de Azafrán.") },
    { FLAG_BADGE10_GET, COMPOUND_STRING("KANTO · CIUDAD CELESTE"),  COMPOUND_STRING("Desafía a Misty en el Gimnasio de\nCiudad Celeste, al norte de Azafrán.") },
    { FLAG_BADGE09_GET, COMPOUND_STRING("KANTO · CIUDAD PLATEADA"),    COMPOUND_STRING("Desafía a Brock en el Gimnasio de\nCiudad Plateada. Cruza el Monte Moon\ndesde la Ruta 4.") },
    { FLAG_BADGE13_GET, COMPOUND_STRING("KANTO · CIUDAD FUCSIA"),   COMPOUND_STRING("Desafía a Sachiko en el Gimnasio de\nCiudad Fucsia, al sur de Kanto.") },
    { FLAG_BADGE15_GET, COMPOUND_STRING("KANTO · ISLA CANELA"), COMPOUND_STRING("Desafía a Blaine en el Gimnasio de\nIsla Canela. Ve por mar al sur desde\nPueblo Paleta o Ciudad Fucsia.") },
    { FLAG_BADGE16_GET, COMPOUND_STRING("KANTO · CIUDAD VERDE"),  COMPOUND_STRING("Desafía al líder del Gimnasio de\nCiudad Verde. Abre cuando tengas las\notras siete medallas de Kanto.") },
};

static const struct GymInfo sSinnohGyms[] =
{
    { FLAG_SINNOH_BADGE1_GET, COMPOUND_STRING("SINNOH · CIUDAD PIRITA"), COMPOUND_STRING("Desafía a Roco en el Gimnasio de\nCiudad Pirita. Ve al este desde\nJubileo por la Puerta Pirita.") },
    { FLAG_SINNOH_BADGE2_GET, COMPOUND_STRING("SINNOH · CIUDAD VETUSTA"),   COMPOUND_STRING("Desafía a Gardenia en el Gimnasio de\nCiudad Vetusta, pasado el Bosque\nVetusto.") },
    { FLAG_SINNOH_BADGE3_GET, COMPOUND_STRING("SINNOH · CIUDAD ROCAVELO"), COMPOUND_STRING("Desafía a Brega en el Gimnasio de\nCiudad Rocavelo, al este del Monte\nCorona.") },
    { FLAG_SINNOH_BADGE4_GET, COMPOUND_STRING("SINNOH · CIUDAD PRADERA"), COMPOUND_STRING("Desafía a Mananti en el Gimnasio de\nCiudad Pradera.") },
    { FLAG_SINNOH_BADGE5_GET, COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"), COMPOUND_STRING("Desafía a Fantina en el Gimnasio de\nCiudad Corazón.") },
    { FLAG_SINNOH_BADGE6_GET, COMPOUND_STRING("SINNOH · CIUDAD CANAL"), COMPOUND_STRING("Desafía a Acerón en el Gimnasio de\nCiudad Canal.") },
    { FLAG_SINNOH_BADGE7_GET, COMPOUND_STRING("SINNOH · CIUDAD PUNTANEVA"), COMPOUND_STRING("Desafía a Inverna en el Gimnasio de\nCiudad Puntaneva, en el extremo\nnorte de Sinnoh.") },
    { FLAG_SINNOH_BADGE8_GET, COMPOUND_STRING("SINNOH · CIUDAD MARINA"), COMPOUND_STRING("Desafía a Lectro en el Gimnasio de\nCiudad Marina, al este de la Ruta\n222.") },
};

static bool32 SetNextGym(struct JournalEntry *e, const struct GymInfo *gyms)
{
    u32 i;
    for (i = 0; i < 8; i++)
    {
        if (!FlagGet(gyms[i].flag))
        {
            e->place = gyms[i].place;
            e->text = gyms[i].text;
            return TRUE;
        }
    }
    return FALSE;
}

static void Main_Johto(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    // Norman's ticket announces Johto
    if (!SeIsShipRouteOpen(SE_PORT_SLATEPORT, SE_PORT_OLIVINE))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Johto"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_JOHTO_BADGE1_GET, 8);

    if (!FlagGet(FLAG_SE_JOHTO_INITIALIZED) && e->progress == 0)
        SET(e, "HOENN · CIUDAD PORTUAL", "Ve en barco a Ciudad Olivo, en Johto.\nHabla con el marinero del Puerto\nde Portual.");
    else if (SetNextGym(e, sJohtoGyms))
        ;
    else if (!FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED))
        SET(e, "JOHTO · MESETA AÑIL", "Desafía a la Liga Añil.\nDesde Pueblo Primavera, ve al este por\nla Ruta 27, cruza las Cataratas Tohjo\ny sube al norte por la Ruta 26.");
    else if (!CheckBagHasItem(ITEM_PASS, 1))
        SET(e, "JOHTO · PUEBLO PRIMAVERA", "Visita al Prof. Elm en su laboratorio\nde Pueblo Primavera.");
    else
    {
        SET(e, "JOHTO", "Has ganado la Liga de Johto.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_Kanto(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!KnowsPostJohtoRoutes() && VarGet(VAR_SE_KANTO_ARRIVAL) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Kanto"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_BADGE09_GET, 8);

    if (VarGet(VAR_SE_KANTO_ARRIVAL) == 0 && e->progress == 0)
        SET(e, "JOHTO · CIUDAD OLIVO", "Ve en barco a Ciudad Carmín, en Kanto.\nHabla con el marinero del Puerto\nde Olivo o toma el Magnetotrén en\nCiudad Trigal.");
    else if (VarGet(VAR_SE_KANTO_ARRIVAL) != 2 && e->progress == 0)
        SET(e, "KANTO · CIUDAD CARMÍN", "Reúnete con el Prof.\nOak en el Puerto de Carmín.");
    else if (SetNextGym(e, sKantoGyms))
        ;
    else if (!FlagGet(FLAG_SE_KANTO_CHAMPION))
        SET(e, "KANTO · MESETA AÑIL", "Vuelve a la Meseta Añil para la revancha\nde la Liga de Kanto.");
    else if (!HasTrainerBeenFought(TRAINER_SE_RED))
        SET(e, "JOHTO · MONTE PLATEADO", "Sube al Monte Plateado.\nEl camino empieza en la entrada de la\nLiga, al oeste por la Ruta 28.");
    else if (!FlagGet(FLAG_SFR_RECEIVED_SINNOH_STARTER) || !FlagGet(FLAG_SFR_RECEIVED_SHINY_CHARM))
        SET(e, "KANTO · PUEBLO PALETA", "Visita al Prof.\nOak en su laboratorio de Pueblo Paleta.");
    else
    {
        SET(e, "KANTO", "Has ganado la Liga de Kanto.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_Sinnoh(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 open = SeIsShipRouteOpen(SE_PORT_OLIVINE, SE_PORT_CANALAVE);

    if (!KnowsPostJohtoRoutes() && !open && VarGet(VAR_SE_SINNOH_ARRIVAL) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("Sinnoh"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 8;
    e->progress = CountFlags(FLAG_SINNOH_BADGE1_GET, 8);

    if (!open && e->progress == 0)
    {
        SET(e, "HOENN · VILLA RAÍZ", "Necesitas el Ticket Canal.\nPídeselo al Prof.\nAbedul en su laboratorio de Villa Raíz.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
    else if (VarGet(VAR_SE_SINNOH_ARRIVAL) == 0 && e->progress == 0)
        SET(e, "HOENN · CIUDAD PORTUAL", "Ve en barco a Ciudad Canal, en Sinnoh.\nZarpan barcos desde Portual,\nOlivo y Carmín.");
    else if (!FlagGet(FLAG_SE_RECEIVED_SINNOH_STARTER) && e->progress == 0)
        SET(e, "SINNOH · PUEBLO ARENA", "Visita al Prof. Serbal en Pueblo Arena.\nVe al este de Canal hasta Ciudad\nJubileo y luego al sur.");
    else if (SetNextGym(e, sSinnohGyms))
        ;
    else if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · LIGA POKéMON", "Desafía a la Liga Pokémon.\nHaz Surf al norte de Marina por la Ruta\n223 hasta la Calle Victoria.");
    else
    {
        SET(e, "SINNOH", "Has ganado la Liga de Sinnoh.");
        e->status = JOURNAL_STATUS_DONE;
        e->isNext = FALSE;
    }
}

static void Main_RocketCase(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_ROCKET_QUEST);

    if (!FlagGet(FLAG_SE_JOHTO_LEAGUE_CLEARED))
        return;
    if (stage == 0 && !KnowsPostJohtoRoutes() && !FlagGet(FLAG_SE_JOURNAL_ROCKET_OFFICER))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El regreso del Team Rocket"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 7;
    e->progress = stage > 7 ? 7 : stage;

    switch (stage)
    {
    case 0:
        if (!FlagGet(FLAG_SE_JOURNAL_ROCKET_OFFICER))
            SET(e, "JOHTO · CIUDAD TRIGAL", "Pregunta al agente de Ciudad Trigal\nqué sabe del Pozo Slowpoke.");
        else
            SET(e, "JOHTO · PUEBLO AZALEA", "Busca al ejecutivo Rocket en el Pozo\nSlowpoke, en Pueblo Azalea.");
        break;
    case 1: SET(e, "JOHTO · LAGO DE LA FURIA", "Busca a Petrel en el Lago de la Furia,\nal norte de Pueblo Caoba."); break;
    case 2: SET(e, "JOHTO · CIUDAD TRIGAL", "Busca a Atenea en el almacén del\nSubterráneo de Trigal."); break;
    case 3: SET(e, "JOHTO · CIUDAD TRIGAL", "Detén a Atlas en la Torre Radio\nde Trigal."); break;
    case 4: SET(e, "JOHTO · PUEBLO CAOBA", "Entra en la guarida Rocket, bajo la\ntienda de recuerdos de Pueblo Caoba."); break;
    case 5:
        if (!SeIsShipRouteOpen(SE_PORT_VERMILION, SE_PORT_SEVII))
            SET(e, "KANTO · CIUDAD CELESTE", "Necesitas un pase de ferri para Isla\nQuinta. Pídeselo a Bill en su casa,\nal norte de Ciudad Celeste.");
        else
            SET(e, "ISLAS SETE · ISLA QUINTA", "Registra el almacén de Isla Quinta.\nEl ferri sale de Ciudad Carmín.");
        break;
    case 6: SET(e, "KANTO · CIUDAD AZULONA", "Busca a Giovanni en la guarida,\nbajo el Casino de Azulona."); break;
    default:
        if (!FlagGet(FLAG_SE_SILPH_GIFT) || FlagGet(FLAG_SE_GIOVANNI_REWARD_PENDING))
            SET(e, "KANTO · CIUDAD AZAFRÁN", "Caso cerrado. Visita al presidente de\nSilph S.A. en Ciudad Azafrán.");
        else
        {
            SET(e, "JOHTO Y KANTO", "El Team Rocket se ha ido para siempre.");
            e->status = JOURNAL_STATUS_DONE;
            e->isNext = FALSE;
        }
        break;
    }
}

static void Main_GalacticCase(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_GALACTIC_QUEST);

    if (stage == 0 && !FlagGet(FLAG_SE_JOURNAL_LOOKER_MET))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El último caso de Handsome"));
    if (e == NULL)
        return;
    e->isNext = TRUE;
    e->total = 9;
    e->progress = stage > 9 ? 9 : stage;

    switch (stage)
    {
    case 0:
        if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        {
            // A reminder, not something to do now: the Sinnoh entry already points to the League
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Handsome te pidió que volvieras\ntras ganar la Liga de Sinnoh.\nTe espera en Ciudad Rocavelo.");
            e->isNext = FALSE;
        }
        else
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Informa a Handsome en Ciudad Rocavelo.");
        break;
    case 1: SET(e, "SINNOH · LAGO VERAZ", "Busca a Venus en el Lago Veraz."); break;
    case 2: SET(e, "SINNOH · LAGO AGUDEZA", "Busca a Ceres en el Lago Agudeza."); break;
    case 3: SET(e, "SINNOH · LAGO VALOR", "Busca a Saturno en el Lago Valor."); break;
    case 4: SET(e, "SINNOH · CIUDAD ROCAVELO", "Busca a Plutón en el Almacén Galaxia\nde Rocavelo."); break;
    case 5: SET(e, "SINNOH · CIUDAD ROCAVELO", "Vuelve a informar a Handsome en\nCiudad Rocavelo."); break;
    case 6: SET(e, "SINNOH · CIUDAD VETUSTA", "Visita el antiguo Edificio Galaxia\nde Ciudad Vetusta."); break;
    case 7: SET(e, "SINNOH · CIUDAD ROCAVELO", "Busca a Helio en la Sede Galaxia de\nCiudad Rocavelo."); break;
    case 8: SET(e, "SINNOH · CIUDAD ROCAVELO", "Dile a Handsome, en Ciudad Rocavelo,\nque Helio se ha rendido."); break;
    default:
        if (FlagGet(FLAG_SE_CYRUS_REWARD_PENDING))
            SET(e, "SINNOH · CIUDAD ROCAVELO", "Handsome te guarda algo en Ciudad\nRocavelo.");
        else
        {
            SET(e, "SINNOH", "El caso del Equipo Galaxia está cerrado.");
            e->status = JOURNAL_STATUS_DONE;
            e->isNext = FALSE;
        }
        break;
    }
}

u32 SE_CountPlatesOwned(void);

static void Side_Plates(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_PLATES_STARTED))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Las diecisiete Tablas"));
    if (e == NULL)
        return;

    e->total = 17;
    if (FlagGet(FLAG_SE_PLATES_REWARD))
    {
        e->progress = 17;
        SET(e, "SINNOH · SALA DEL ORIGEN", "Haz que Giratina lleve la Gran\nGriseosfera y verás su Forma Origen.\nCuéntale a Cintia lo de la sala.");
        e->status = JOURNAL_STATUS_DONE;
        return;
    }
    e->progress = SE_CountPlatesOwned();
    if (e->progress >= 17)
        SET(e, "SINNOH · SALA DEL ORIGEN", "Tienes las diecisiete Tablas.\nLlévalas a la Sala del Origen,\nmás allá del altar de la Columna Lanza.");
    else
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Cintia te pidió reunir\nlas diecisiete Tablas.\nEstán repartidas por todo Sinnoh.");
}

static void Side_LisiaTour(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SYS_GAME_CLEAR))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La gira de Ariana"));
    if (e == NULL)
        return;

    if (FlagGet(FLAG_SE_LISIA_TOUR_DONE))
    {
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Ganaste la final de la gira de Concursos\nde Dulzura de Ariana.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else if (FlagGet(FLAG_SE_LISIA_TOUR_LILYCOVE))
    {
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Habla con Ariana en la Sala de\nConcursos y gana la final de la gira.");
    }
    else
    {
        SET(e, "HOENN · CIUDAD CALAGUA", "Habla con Galano en la Sala de\nConcursos y queda por delante\nde Ariana.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
}

static void Side_CoronetInvestigation(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED) || !IsGalacticCaseClosed())
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Ecos del Monte Corona"));
    if (e == NULL)
        return;

    e->total = 2;
    e->progress = !!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE) + !!FlagGet(FLAG_SE_CORONET_CAVE_NOTE);
    if (FlagGet(FLAG_SE_CORONET_COMPLETED))
    {
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Cintia anotó los dos relatos en las\nruinas de Pueblo Caelestis.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else if (!FlagGet(FLAG_SE_CORONET_STARTED))
    {
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Habla con Cintia dentro de las ruinas.\nTiene una pregunta sobre el Monte\nCorona.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
    else if (!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE) && !FlagGet(FLAG_SE_CORONET_CAVE_NOTE))
        SET(e, "SINNOH · MONTE CORONA", "Lee el altar de la Columna Lanza y las\npiedras del fondo de la Cueva Retorno,\nen el orden que quieras.");
    else if (!FlagGet(FLAG_SE_CORONET_PILLAR_NOTE))
        SET(e, "SINNOH · COLUMNA LANZA", "Lee la inscripción del altar del\nMonte Corona.");
    else if (!FlagGet(FLAG_SE_CORONET_CAVE_NOTE))
        SET(e, "SINNOH · CUEVA RETORNO", "Lee las piedras de la sala más profunda.\nA la cueva se entra por la Fuente\nDespedida.");
    else
        SET(e, "SINNOH · PUEBLO CAELESTIS", "Llévale las dos inscripciones a Cintia,\ndentro de las ruinas.");
}

struct JournalLegend
{
    u16 species;
    u16 discoveryFlag;
    u16 encounterFlag;
    const u8 *place;
    const u8 *hint;
};

#define LEGEND(mon, discovery, encounter, place, hint) \
    { SPECIES_##mon, discovery, encounter, COMPOUND_STRING(place), COMPOUND_STRING(hint) }

static const struct JournalLegend sJournalLegends[] =
{
    LEGEND(GROUDON, FLAG_SYS_GAME_CLEAR, FLAG_DEFEATED_GROUDON, "HOENN · RUTA 119",
        "Pregunta en el Instituto Meteorológico\npor el sol inusual para hallar la\nCueva Terrestre."),
    LEGEND(KYOGRE, FLAG_SYS_GAME_CLEAR, FLAG_DEFEATED_KYOGRE, "HOENN · RUTA 119",
        "Pregunta en el Instituto Meteorológico\npor las lluvias para hallar la\nCueva Marina."),
    LEGEND(RAYQUAZA, FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, FLAG_DEFEATED_RAYQUAZA, "HOENN · PILAR CELESTE",
        "Vuelve a la cima del Pilar Celeste.\nEsta vez, lleva una Bici de Carreras\npara el suelo agrietado."),
    LEGEND(REGIROCK, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGIROCK, "HOENN · RUINAS DESIERTO",
        "Usa Buceo hasta la Cámara Sellada,\nen la Ruta 134, para abrir las\nRuinas Desierto."),
    LEGEND(REGICE, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGICE, "HOENN · CUEVA INSULAR",
        "Abre las ruinas desde la Cámara Sellada.\nBusca la Cueva Insular en la Ruta 105."),
    LEGEND(REGISTEEL, FLAG_RECEIVED_HM_DIVE, FLAG_DEFEATED_REGISTEEL, "HOENN · TUMBA ANTIGUA",
        "Abre las ruinas desde la Cámara Sellada.\nBusca la Tumba Antigua en la Ruta 120."),
    LEGEND(MEW, FLAG_ENABLE_SHIP_FARAWAY_ISLAND, FLAG_DEFEATED_MEW, "HOENN · ISLA SUPREMA",
        "Enseña el Mapa Viejo\nen el ferri de Calagua.\nMira en la hierba alta de la isla."),
    LEGEND(DEOXYS, FLAG_ENABLE_SHIP_BIRTH_ISLAND, FLAG_BATTLED_DEOXYS, "HOENN · ISLA ORIGEN",
        "Enseña el Ori-Ticket\nen el ferri de Calagua.\nSigue el triángulo que se mueve."),
    LEGEND(XERNEAS, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_XERNEAS, "HOENN · RUTA 120",
        "Tras la Liga de Hoenn, mira en el camino\nelevado al sur de la Tumba Antigua."),
    LEGEND(YVELTAL, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_YVELTAL, "HOENN · MONTE PÍRICO",
        "Tras la Liga de Hoenn, sube al Monte\nPírico por el camino exterior."),
    LEGEND(ZYGARDE, FLAG_SYS_GAME_CLEAR, FLAG_SE_LEG_ZYGARDE, "HOENN · SUBSUELO DESIERTO",
        "Tras la Liga de Hoenn, entra en el\ntúnel de la Casa Fan de Fósiles,\nen la Ruta 114."),
    LEGEND(JIRACHI, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_JIRACHI, "HOENN · CASCADA METEORO",
        "Tras la Liga de Sinnoh,\nvuelve a la planta de entrada de la\nCascada Meteoro."),
    LEGEND(DIANCIE, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_DIANCIE, "HOENN · CUEVA GRANITO",
        "Tras la Liga de Sinnoh, busca en el\nsegundo sótano de la Cueva Granito."),
    LEGEND(VOLCANION, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SE_LEG_VOLCANION, "HOENN · SENDERO ÍGNEO",
        "Tras la Liga de Sinnoh, explora el\nSendero Ígneo."),
    LEGEND(SOLGALEO, FLAG_ENABLE_SHIP_NAVEL_ROCK, FLAG_SE_CAUGHT_SOLGALEO, "ROCA OMBLIGO",
        "Lleva el Misti-Ticket de Blasco al ferri\nde Calagua. Mira en la cima."),
    LEGEND(LUNALA, FLAG_ENABLE_SHIP_NAVEL_ROCK, FLAG_SE_CAUGHT_LUNALA, "ROCA OMBLIGO",
        "Lleva el Misti-Ticket de Blasco al ferri\nde Calagua. Mira abajo del todo."),
    LEGEND(LUGIA, FLAG_SE_RECEIVED_SILVER_WING, FLAG_SE_LUGIA_DONE, "JOHTO · ISLAS REMOLINO",
        "Lleva el Ala Plateada de Yasmina a\nlas Islas Remolino y busca la cámara\nmás profunda."),
    LEGEND(HO_OH, FLAG_SE_RECEIVED_RAINBOW_WING, FLAG_SE_HO_OH_DONE, "JOHTO · TORRE HOJALATA",
        "Lleva el Ala Arcoíris de Morti a lo alto\nde la Torre Hojalata, en Ciudad Iris."),
    LEGEND(ARTICUNO, FLAG_WORLD_MAP_FUCHSIA_CITY, FLAG_FOUGHT_ARTICUNO, "KANTO · ISLAS ESPUMA",
        "Busca en el piso más bajo de las Islas\nEspuma, al oeste de la Ruta 19."),
    LEGEND(ZAPDOS, FLAG_WORLD_MAP_CERULEAN_CITY, FLAG_FOUGHT_ZAPDOS, "KANTO · CENTRAL ENERGÍA",
        "Sigue el agua de la Ruta 10 hasta\nla Central Energía."),
    LEGEND(MEWTWO, FLAG_SE_KANTO_CHAMPION, FLAG_FOUGHT_MEWTWO, "KANTO · CUEVA CELESTE",
        "Haz Surf hasta la cueva al noroeste\nde Ciudad Celeste y explora el\npiso más bajo."),
    LEGEND(TAPU_KOKO, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_KOKO, "ISLAS SETE · CAMINO CANDENTE",
        "Tras el informe de Pimpinela, mira por\nel Camino Candente, en Isla Prima."),
    LEGEND(TAPU_FINI, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_FINI, "ISLAS SETE · PLAYA TESORO",
        "Tras el informe de Pimpinela,\nmira en la Playa Tesoro, en Isla Prima."),
    LEGEND(TAPU_BULU, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_BULU, "ISLAS SETE · BOSQUE BAYA",
        "Tras el informe de Pimpinela,\nexplora el Bosque Baya, en Isla Tera."),
    LEGEND(TAPU_LELE, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_TAPU_LELE, "ISLAS SETE · PILAR RECUERDO",
        "Tras el informe de Pimpinela, ve al Pilar\nRecuerdo desde el Prado Quinta."),
    LEGEND(NIHILEGO, FLAG_SE_ZQ_REPORTED, FLAG_SE_LEG_NIHILEGO, "ISLAS SETE · CABO EXTREMO",
        "Tras el informe de Pimpinela, busca en\nel Cabo Extremo, en Isla Secunda."),
    LEGEND(DIALGA, FLAG_SE_VISITED_CELESTIC_TOWN_SINNOH, FLAG_SN_DONE_DIALGA, "SINNOH · COLUMNA LANZA",
        "Sube por el Monte Corona a la Columna\nLanza. Mira a la izquierda del altar."),
    LEGEND(PALKIA, FLAG_SE_VISITED_CELESTIC_TOWN_SINNOH, FLAG_SN_DONE_PALKIA, "SINNOH · COLUMNA LANZA",
        "Sube por el Monte Corona a la Columna\nLanza. Mira a la derecha del altar."),
    LEGEND(GIRATINA, FLAG_SE_CORONET_STARTED, FLAG_SN_DONE_GIRATINA, "SINNOH · CUEVA RETORNO",
        "Busca la Cueva Retorno pasada la\nFuente Despedida. Lee los pilares para\nsaber cuánto has avanzado."),
    LEGEND(ARCEUS, FLAG_SE_SINNOH_LEAGUE_CLEARED, FLAG_SN_DONE_ARCEUS, "SINNOH · SALA DEL ORIGEN",
        "Tras la Liga de Sinnoh, examina el\naltar de la Columna Lanza."),
};

#undef LEGEND

// Regional legend counters (AUDIT pass 64): every legendary or mythical Pokémon met in a region's
// maps, counted from the Pokédex. The Galarian birds share their number with Kanto's, so they are
// counted by their own catch flags.
static const u16 sLegendsHoenn[] = {
    SPECIES_GROUDON,
    SPECIES_KYOGRE,
    SPECIES_RAYQUAZA,
    SPECIES_REGIROCK,
    SPECIES_REGICE,
    SPECIES_REGISTEEL,
    SPECIES_LATIAS,
    SPECIES_LATIOS,
    SPECIES_MEW,
    SPECIES_DEOXYS,
    SPECIES_SOLGALEO,
    SPECIES_LUNALA,
    SPECIES_JIRACHI,
    SPECIES_XERNEAS,
    SPECIES_YVELTAL,
    SPECIES_ZYGARDE,
    SPECIES_DIANCIE,
    SPECIES_VOLCANION,
};
static const u16 sLegendsJohto[] = {
    SPECIES_LUGIA,
    SPECIES_HO_OH,
    SPECIES_SUICUNE,
    SPECIES_RAIKOU,
    SPECIES_ENTEI,
    SPECIES_CELEBI,
    SPECIES_PECHARUNT,
    SPECIES_CHI_YU,
    SPECIES_IRON_BOULDER,
    SPECIES_MIRAIDON,
    SPECIES_HOOPA,
    SPECIES_CHIEN_PAO,
    SPECIES_WO_CHIEN,
    SPECIES_WALKING_WAKE,
    SPECIES_KORAIDON,
    SPECIES_TERAPAGOS,
    SPECIES_FEZANDIPITI,
    SPECIES_IRON_CROWN,
    SPECIES_GOUGING_FIRE,
    SPECIES_IRON_LEAVES,
    SPECIES_RAGING_BOLT,
    SPECIES_OKIDOGI,
    SPECIES_MUNKIDORI,
    SPECIES_TING_LU,
    SPECIES_RESHIRAM,
};
static const u16 sLegendsKanto[] = {
    SPECIES_MEWTWO,
    SPECIES_ARTICUNO,
    SPECIES_ZAPDOS,
    SPECIES_MOLTRES,
    SPECIES_TERRAKION,
    SPECIES_LANDORUS,
    SPECIES_VICTINI,
    SPECIES_THUNDURUS,
    SPECIES_COBALION,
    SPECIES_ZEKROM,
    SPECIES_MELOETTA,
    SPECIES_KELDEO,
    SPECIES_TORNADUS,
    SPECIES_KYUREM,
    SPECIES_VIRIZION,
};
static const u16 sLegendsSevii[] = {
    SPECIES_MAGEARNA,
    SPECIES_ZERAORA,
    SPECIES_TAPU_LELE,
    SPECIES_BLACEPHALON,
    SPECIES_MARSHADOW,
    SPECIES_TAPU_KOKO,
    SPECIES_POIPOLE,
    SPECIES_TAPU_FINI,
    SPECIES_NAGANADEL,
    SPECIES_TYPE_NULL,
    SPECIES_GUZZLORD,
    SPECIES_STAKATAKA,
    SPECIES_BUZZWOLE,
    SPECIES_PHEROMOSA,
    SPECIES_COSMOG,
    SPECIES_NECROZMA,
    SPECIES_CELESTEELA,
    SPECIES_XURKITREE,
    SPECIES_KARTANA,
    SPECIES_TAPU_BULU,
    SPECIES_NIHILEGO,
};
static const u16 sLegendsSinnoh[] = {
    SPECIES_DIALGA,
    SPECIES_PALKIA,
    SPECIES_GIRATINA,
    SPECIES_ARCEUS,
    SPECIES_UXIE,
    SPECIES_MESPRIT,
    SPECIES_AZELF,
    SPECIES_HEATRAN,
    SPECIES_REGIGIGAS,
    SPECIES_REGIDRAGO,
    SPECIES_REGIELEKI,
    SPECIES_CRESSELIA,
    SPECIES_DARKRAI,
    SPECIES_SHAYMIN,
    SPECIES_ZACIAN,
    SPECIES_ZAMAZENTA,
    SPECIES_CALYREX,
    SPECIES_MELTAN,
    SPECIES_MELMETAL,
    SPECIES_SPECTRIER,
    SPECIES_GLASTRIER,
    SPECIES_ENAMORUS,
    SPECIES_KUBFU,
    SPECIES_ZARUDE,
    SPECIES_MANAPHY,
    SPECIES_ETERNATUS,
};

static u32 CountCaughtSpecies(const u16 *list, u32 count)
{
    u32 caught = 0;
    for (u32 i = 0; i < count; i++)
        caught += GetSetPokedexFlag(SpeciesToNationalPokedexNum(list[i]), FLAG_GET_CAUGHT) != 0;
    return caught;
}

static void LegendCounter(struct JournalBuilder *b, const u8 *title, const u8 *place, u32 caught, u32 total, bool32 known)
{
    if (!known && caught == 0)
        return;
    struct JournalEntry *e = Add(b, JOURNAL_SECTION_LEGENDARIES, title);
    if (e == NULL)
        return;
    e->place = place;
    e->total = total;
    e->progress = caught;
    if (caught >= total)
    {
        e->text = COMPOUND_STRING("Has atrapado a todos los Pokémon de\nla lista del Diario de esta región.");
        e->status = JOURNAL_STATUS_DONE;
    }
    else
    {
        e->text = COMPOUND_STRING("El Diario tiene una lista por región.\nCuenta los atrapados según tu\nPokédex, sin importar dónde los\natrapaste.");
    }
}

static void BuildLegendCounters(struct JournalBuilder *b)
{
    u32 galar = !!FlagGet(FLAG_SE_LEG_ARTICUNO_GALAR) + !!FlagGet(FLAG_SE_LEG_ZAPDOS_GALAR) + !!FlagGet(FLAG_SE_LEG_MOLTRES_GALAR);

    LegendCounter(b, COMPOUND_STRING("Leyendas de Hoenn"), COMPOUND_STRING("HOENN"),
                  CountCaughtSpecies(sLegendsHoenn, ARRAY_COUNT(sLegendsHoenn)), ARRAY_COUNT(sLegendsHoenn), FlagGet(FLAG_SYS_GAME_CLEAR));
    LegendCounter(b, COMPOUND_STRING("Leyendas de Johto"), COMPOUND_STRING("JOHTO"),
                  CountCaughtSpecies(sLegendsJohto, ARRAY_COUNT(sLegendsJohto)), ARRAY_COUNT(sLegendsJohto), VarGet(VAR_SE_JOHTO_ARRIVAL) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de Kanto"), COMPOUND_STRING("KANTO"),
                  CountCaughtSpecies(sLegendsKanto, ARRAY_COUNT(sLegendsKanto)), ARRAY_COUNT(sLegendsKanto), VarGet(VAR_SE_KANTO_ARRIVAL) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de las Islas Sete"), COMPOUND_STRING("ISLAS SETE"),
                  CountCaughtSpecies(sLegendsSevii, ARRAY_COUNT(sLegendsSevii)), ARRAY_COUNT(sLegendsSevii), VarGet(VAR_SE_SEVII_ALOLA_STORY) != 0 || VarGet(VAR_SE_ZQ_STATE) != 0);
    LegendCounter(b, COMPOUND_STRING("Leyendas de Sinnoh"), COMPOUND_STRING("SINNOH"),
                  CountCaughtSpecies(sLegendsSinnoh, ARRAY_COUNT(sLegendsSinnoh)) + galar, ARRAY_COUNT(sLegendsSinnoh) + 3, VarGet(VAR_SE_SINNOH_ARRIVAL) != 0);
}

static void BuildLegendaryJournal(struct JournalBuilder *b)
{
    for (u32 i = 0; i < ARRAY_COUNT(sJournalLegends); i++)
    {
        const struct JournalLegend *legend = &sJournalLegends[i];
        enum NationalDexOrder number = SpeciesToNationalPokedexNum(legend->species);
        bool32 caught = GetSetPokedexFlag(number, FLAG_GET_CAUGHT);
        bool32 resolved = FlagGet(legend->encounterFlag);
        if (!caught && !resolved && !FlagGet(legend->discoveryFlag) && !GetSetPokedexFlag(number, FLAG_GET_SEEN))
            continue;

        struct JournalEntry *e = Add(b, JOURNAL_SECTION_LEGENDARIES, GetSpeciesName(legend->species));
        if (e == NULL)
            return;
        e->place = legend->place;
        e->text = legend->hint;
        if (caught || resolved)
        {
            e->status = JOURNAL_STATUS_DONE;
            e->text = caught ? COMPOUND_STRING("Registrado como atrapado en la\nPokédex.")
                             : COMPOUND_STRING("Has terminado el encuentro. Aún\nfaltan los datos de captura.");
        }
    }
}

static void Main_Epilogue(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (FlagGet(FLAG_SE_HEARD_NORMAN_EPILOGUE))
    {
        e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El final del viaje"));
        SET(e, "HISTORIA COMPLETA", "Norman siente orgullo por ti.\nAún queda mucho por ver y hacer en\ntodas las regiones.");
        if (e != NULL)
            e->status = JOURNAL_STATUS_DONE;
        return;
    }
    if (!FlagGet(FLAG_SE_KANTO_CHAMPION) || !IsRocketCaseClosed() || !IsGalacticCaseClosed()
     || !HasTrainerBeenFought(TRAINER_SE_RED))
        return;
    e = Add(b, JOURNAL_SECTION_MAIN, COMPOUND_STRING("El final del viaje"));
    SET(e, "HOENN · CIUDAD PETALIA", "Visita a Norman en el Gimnasio de Ciudad\nPetalia. Quiere que le cuentes tu viaje.");
    if (e != NULL)
        e->isNext = TRUE;
}

// ---------------------------------------------------------------------------

u32 SE_Journal_Build(struct JournalEntry *entries, u32 max)
{
    struct JournalBuilder b = { .entries = entries, .count = 0, .max = max };
    u32 i;

    Main_Epilogue(&b);
    Main_Hoenn(&b);
    Main_Johto(&b);
    Main_RocketCase(&b);
    Main_Kanto(&b);
    Main_Sinnoh(&b);
    Main_GalacticCase(&b);
    SE_Journal_BuildSide(&b);
    SE_Journal_BuildHelp(&b);
    SE_Journal_BuildActivities(&b);
    Side_CoronetInvestigation(&b);
    Side_LisiaTour(&b);
    Side_Plates(&b);
    BuildLegendCounters(&b);
    BuildLegendaryJournal(&b);

    // With nothing left in the main story, the NEXT OBJECTIVE card says so
    for (i = 0; i < b.count; i++)
        if (entries[i].isNext)
            break;
    if (i == b.count && FlagGet(FLAG_SE_HEARD_NORMAN_EPILOGUE))
        entries[0].isNext = TRUE;
    return b.count;
}
