// Super Emerald: travel journal, Side Quests, Helping People and Activities (see se_journal_data.c).
#include "global.h"
#include "event_data.h"
#include "item.h"
#include "region_map.h"
#include "roamer.h"
#include "string_util.h"
#include "se_journal.h"
#include "constants/items.h"
#include "constants/se_wonder_trade.h"
#include "constants/se_bikes.h"

#define Add SE_Journal_Add
#define SET JOURNAL_SET

u32 SE_WonderTradeFanState(u32 fan);

static void Done(struct JournalEntry *e)
{
    if (e != NULL)
        e->status = JOURNAL_STATUS_DONE;
}

// ---------------------------------------------------------------------------
// SIDE QUESTS
// ---------------------------------------------------------------------------

struct TrialInfo
{
    u16 flag;
    const u8 *place;
    const u8 *text;
};

// Burnet's list order (SE_ZQ_EventScript_ListTrials)
static const struct TrialInfo sTrials[] =
{
    { FLAG_SE_ZQ_TRIAL_KIAWE,     COMPOUND_STRING("ISLAS SETE · ISLA PRIMA"),   COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nKiawe, en la cima del Monte Ascuas.") },
    { FLAG_SE_ZQ_TRIAL_SOPHOCLES, COMPOUND_STRING("ISLAS SETE · ISLA SECUNDA"),   COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nChrys, en Cabo Extremo.") },
    { FLAG_SE_ZQ_TRIAL_MALLOW,    COMPOUND_STRING("ISLAS SETE · ISLA TERA"), COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nLulú, en el Bosque Baya.") },
    { FLAG_SE_ZQ_TRIAL_LANA,      COMPOUND_STRING("ISLAS SETE · ISLA QUARTA"),  COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nNereida, junto a la Cueva Helada.") },
    { FLAG_SE_ZQ_TRIAL_ILIMA,     COMPOUND_STRING("ISLAS SETE · ISLA QUINTA"),  COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nLiam, en el pueblo de Isla Quinta.") },
    { FLAG_SE_ZQ_TRIAL_OLIVIA,    COMPOUND_STRING("ISLAS SETE · ISLA EXTA"),   COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nMayla, en el Valle Ruinas.") },
    { FLAG_SE_ZQ_TRIAL_MINA,      COMPOUND_STRING("ISLAS SETE · ISLA SÉTIMA"), COMPOUND_STRING("Siete pruebas, en el orden que\nquieras. Siguiente de Pimpinela:\nRika, en Isla Sétima.") },
};

static void Side_Kukui(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 state = VarGet(VAR_SE_ZQ_STATE);
    u32 i, trials = 0;

    if (state == 0)
        return;
    for (i = 0; i < ARRAY_COUNT(sTrials); i++)
        trials += FlagGet(sTrials[i].flag);
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La expedición de Kukui"));
    if (e == NULL)
        return;
    e->total = 7;
    e->progress = trials;

    if (state == 1)
    {
        SET(e, "ISLAS SETE · ISLA PRIMA", "Reúnete con el Prof. Kukui en su casa de\nIsla Prima, al oeste del Centro Pokémon.");
        e->total = 0;
    }
    else if (trials < 7)
    {
        for (i = 0; i < ARRAY_COUNT(sTrials); i++)
        {
            if (!FlagGet(sTrials[i].flag))
            {
                e->place = sTrials[i].place;
                e->text = sTrials[i].text;
                break;
            }
        }
    }
    else if (state < 3 || !FlagGet(FLAG_SE_ZQ_SEVEN_THANKED))
        SET(e, "ISLAS SETE · ISLA PRIMA", "Has superado las siete pruebas.\nInforma a Pimpinela en casa de Kukui,\nen Isla Prima.");
    else if (!FlagGet(FLAG_SE_ZQ_KUKUI_BURNET_WON))
        SET(e, "ISLAS SETE · ISLA PRIMA", "Kukui quiere un combate.\nHabla con él en su casa de Isla Prima.");
    else
    {
        SET(e, "ISLAS SETE", "El informe de la expedición está listo.\nPimpinela aún tiene notas sobre\nlas islas.");
        Done(e);
    }
}

static void Side_Magnolia(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_DMAX_GOT_BAND))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La investigación de Magnolia"));
    if (!FlagGet(FLAG_SE_DMAX_HOP_WON))
        SET(e, "SINNOH · PARQUE BATALLA", "Prueba el Dinamax contra Paul,\nayudante de Magnolia, en el Parque\nBatalla del Área de Lucha.");
    else if (!FlagGet(FLAG_SE_DMAX_LEON_WON))
        SET(e, "SINNOH · PARQUE BATALLA", "Lionel te espera en el Parque Batalla\npara un combate de exhibición.");
    else if (!FlagGet(FLAG_SE_DMAX_LEON_REWARD))
        SET(e, "SINNOH · PARQUE BATALLA", "Habla con Lionel en el Parque Batalla.");
    else
    {
        SET(e, "SINNOH · PARQUE BATALLA", "Paul y Lionel siempre se apuntan a\notro combate con Dinamax.");
        Done(e);
    }
}

static void Side_Wally(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_WALLY_QUEST);

    if (stage == 0 && !FlagGet(FLAG_SE_JOHTO_INITIALIZED))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("El viaje de Blasco"));
    if (stage == 0)
        SET(e, "JOHTO · CIUDAD IRIS", "Blasco dejó la Calle Victoria para\nviajar. Búscalo en Ciudad Iris.");
    else if (stage == 1)
        SET(e, "KANTO · CIUDAD AZULONA", "Blasco se fue al este, a Kanto.\nBúscalo en Ciudad Azulona.");
    else if (stage == 2 && !FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Blasco está en Ciudad Corazón. Quiere\nluchar cuando ganes la Liga de Sinnoh.");
    else if (stage == 2)
        SET(e, "SINNOH · CIUDAD CORAZÓN", "Lucha contra Blasco en Ciudad Corazón.");
    else
    {
        SET(e, "HOENN · PUEBLO VERDEGAL", "Blasco volvió a su casa,\nen Pueblo Verdegal.");
        Done(e);
    }
}

static void Side_Steven(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_STEVEN_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("El viaje de Máximo"));
    if (stage == 1)
        SET(e, "KANTO · CIUDAD PLATEADA", "Máximo fue a estudiar piedras a Kanto.\nBúscalo en Ciudad Plateada.");
    else if (stage == 2 && !FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED))
        SET(e, "SINNOH · CIUDAD PIRITA", "Máximo está en Ciudad Pirita. Quiere\nluchar cuando ganes la Liga de Sinnoh.");
    else if (stage == 2)
        SET(e, "SINNOH · CIUDAD PIRITA", "Lucha contra Máximo en Ciudad Pirita.");
    else
    {
        SET(e, "SINNOH · CIUDAD PIRITA", "Luchaste con Máximo en un duelo\ndigno de la Liga.");
        Done(e);
    }
}

static void Side_Geeta(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_TERA_GEETA_MET) && !FlagGet(FLAG_SE_TERA_GEETA_LOST))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La teracristalización"));
    if (!FlagGet(FLAG_SE_TERA_GEETA_MET))
        SET(e, "JOHTO · ENTRADA SAFARI", "Ságita espera otro intento en la\nentrada de la Zona Safari de Johto.");
    else
    {
        SET(e, "JOHTO · ENTRADA SAFARI", "Ságita te enseñó la teracristalización.\nEl Orbe Teracristal sigue cargado\nentre combates.");
        Done(e);
    }
}

static void Side_MegaRing(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 state = VarGet(VAR_SE_MEGA_RING_STATE);

    if (state == 0)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La megaevolución"));
    if (state == 1)
        SET(e, "HOENN · CIUDAD PETALIA", "Máximo te espera fuera del Gimnasio\nde Ciudad Petalia.");
    else
    {
        SET(e, "HOENN", "Máximo te dio el Mega-Aro.\nHay megapiedras por todo Hoenn.");
        Done(e);
    }
}

static void Side_GSBall(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 placed = FlagGet(FLAG_SE_GS_BALL_PLACED);

    if (!placed && !CheckBagHasItem(ITEM_GS_BALL, 1))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La GS Ball"));
    if (FlagGet(FLAG_SE_DONE_CELEBI))
    {
        SET(e, "JOHTO · ENCINAR", "El altar del Encinar vuelve a estar\nen calma.");
        Done(e);
    }
    else if (placed)
        SET(e, "JOHTO · ENCINAR", "La GS Ball descansa en el altar del\nEncinar. Visítalo de nuevo.");
    else
        SET(e, "JOHTO · ENCINAR", "Encontraste una extraña\nGS Ball en las Ruinas Alfa.\nLlévala al viejo altar del Encinar.");
}

static void Side_Zinnia(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SYS_GAME_CLEAR))
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("La estrella fugaz"));
    if (FlagGet(FLAG_SE_ZINNIA_EPILOGUE))
    {
        SET(e, "HOENN · ISLA ORIGEN", "Rayquaza destruyó el meteoroide.\nAlgo cayó hacia la Isla Origen. El Prof.\nCosmo sabe llegar.");
        Done(e);
    }
    else if (FlagGet(FLAG_SE_ZINNIA_SKY_PILLAR))
        SET(e, "HOENN · CIUDAD ALGARIA", "Rayquaza destruyó el meteoroide.\nQuizá sepan algo en el Centro Espacial\nde Ciudad Algaria.");
    else if (FlagGet(FLAG_SE_ZINNIA_SPACE_CENTER))
        SET(e, "HOENN · PILAR CELESTE", "Tristana llamará a Rayquaza\ndesde lo alto del Pilar Celeste.\nReúnete allí con ella.");
    else if (FlagGet(FLAG_SE_ZINNIA_MET_FALLS))
        SET(e, "HOENN · CIUDAD ALGARIA", "Tristana avisó de un meteoroide que\nse dirige a Hoenn. Reúnete con ella en\nel Centro Espacial de Algaria.");
    else
        SET(e, "HOENN · CASCADA METEORO", "Se han visto luces extrañas\nen la Cascada Meteoro.\nAlguien espera dentro.");
}

static void Side_PrimalOrbs(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    bool32 groudon = FlagGet(FLAG_DEFEATED_GROUDON), kyogre = FlagGet(FLAG_DEFEATED_KYOGRE);

    if (!groudon && !kyogre)
        return;
    e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Los orbes ancestrales"));
    if ((!groudon || FlagGet(FLAG_SE_RECEIVED_RED_ORB)) && (!kyogre || FlagGet(FLAG_SE_RECEIVED_BLUE_ORB)))
    {
        SET(e, "HOENN · MONTE PÍRICO", "La anciana del Monte Pírico te confió\nun prisma. Su Pokémon recupera su\nverdadera forma al llevarlo.");
        Done(e);
    }
    else
        SET(e, "HOENN · MONTE PÍRICO", "Te enfrentaste a un Pokémon\nsuperancestral. Quizá le interese a la\nanciana de la cima del Monte Pírico.");
}

static void Side_ParadoxResearch(struct JournalBuilder *b)
{
    if (!FlagGet(FLAG_SE_TERA_GEETA_REMATCH))
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, COMPOUND_STRING("Las paradojas de Ságita"));
    if (FlagGet(FLAG_SE_GEETA_PARADOX_IRON_TREADS))
    {
        SET(e, "JOHTO · ENTRADA SAFARI", "Ayudaste a Ságita a comparar a Donphan\ncon dos Pokémon Paradoja distintos.");
        Done(e);
    }
    else if (FlagGet(FLAG_SE_GEETA_PARADOX_GREAT_TUSK))
        SET(e, "JOHTO · ENTRADA SAFARI", "Enséñale a Ságita un Colmilargo en tu\nequipo para la próxima comparación.");
    else
        SET(e, "JOHTO · ENTRADA SAFARI", "Enséñale a Ságita un Donphan en\ntu equipo. Ha vuelto a la entrada\nde la Zona Safari.");
}

static void Side_SinnohRoamer(struct JournalBuilder *b, enum Species species, u8 *place, const u8 *title)
{
    u16 section = SE_GetSinnohRoamerMapSection(species);
    if (section == MAPSEC_NONE)
        return;

    struct JournalEntry *e = Add(b, JOURNAL_SECTION_SIDE, title);
    if (e == NULL)
        return;

    GetMapName(place, section, 0);
    e->place = place;
    e->text = COMPOUND_STRING("Búscalo en la hierba de esta ruta.\nMira otra vez si se mueve.");
}

static EWRAM_DATA u8 sMespritPlace[32];
static EWRAM_DATA u8 sCresseliaPlace[32];

void SE_Journal_BuildSide(struct JournalBuilder *b)
{
    Side_MegaRing(b);
    Side_GSBall(b);
    Side_PrimalOrbs(b);
    Side_Zinnia(b);
    Side_Kukui(b);
    Side_Magnolia(b);
    Side_Geeta(b);
    Side_ParadoxResearch(b);
    Side_SinnohRoamer(b, SPECIES_MESPRIT, sMespritPlace, COMPOUND_STRING("Mesprit en marcha"));
    Side_SinnohRoamer(b, SPECIES_CRESSELIA, sCresseliaPlace, COMPOUND_STRING("Cresselia en marcha"));
    Side_Wally(b);
    Side_Steven(b);
}

// ---------------------------------------------------------------------------
// HELPING PEOPLE
// ---------------------------------------------------------------------------

static void Help_MrStone(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SYS_POKENAV_GET))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La carta del Sr. Peñas"));
    if (!FlagGet(FLAG_DELIVERED_STEVEN_LETTER))
        SET(e, "HOENN · CIUDAD FÉRRICA", "Sr. Peñas, Devon S.A., 3.er piso: Lleva\nsu Carta a Máximo, en la Cueva Granito,\ny vuelve a informarle.");
    else if (!FlagGet(FLAG_RECEIVED_EXP_SHARE))
        SET(e, "HOENN · CIUDAD FÉRRICA", "Informa al Sr. Peñas en el tercer piso\nde Devon S.A., en Ciudad Férrica.");
    else
    {
        SET(e, "HOENN · CIUDAD FÉRRICA", "El Sr. Peñas te agradeció que\nentregaras la Carta.");
        Done(e);
    }
}

static void Help_Wattson(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_GOT_BASEMENT_KEY_FROM_WATTSON))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La petición de Erico"));
    if (FlagGet(FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON))
    {
        SET(e, "HOENN · CIUDAD MALVALONA", "Apagaste el generador de Nuevo\nMalvalona para Erico.");
        Done(e);
    }
    else if (VarGet(VAR_NEW_MAUVILLE_STATE) == 2)
        SET(e, "HOENN · CIUDAD MALVALONA", "Informa a Erico en Ciudad Malvalona.");
    else
        SET(e, "HOENN · NUEVO MALVALONA", "Apaga el generador de Nuevo Malvalona\ncon la Llave Sótano e informa a Erico.\nPara llegar, haz Surf al este en\nla Ruta 110.");
}

static void Help_Moomoo(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 fed = VarGet(VAR_SE_MOOMOO);

    if (!FlagGet(FLAG_SE_JOURNAL_MOOMOO) && fed == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La Miltank enferma"));
    if (fed < 7)
    {
        SET(e, "JOHTO · RUTA 39", "Los gemelos de la granja:\nMu-mu está enferma. Dale Bayas Aranja\na la Miltank del establo.");
        e->total = 7;
        e->progress = fed;
    }
    else if (fed == 7 || fed == 9)
        SET(e, "JOHTO · RUTA 39", "Mu-mu vuelve a estar sana. Habla con la\nmujer del granjero en la Granja Mu-mu.");
    else
    {
        SET(e, "JOHTO · RUTA 39", "Mu-mu está sana y la granja vuelve\na vender Leche Mu-mu.");
        Done(e);
    }
}

static void Help_MuseumThief(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_THIEF_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La Piedra Lunar robada"));
    switch (stage)
    {
    case 1: SET(e, "KANTO · MONTE MOON", "Conservador del Museo de Plateada:\nBusca al ladrón de la camiseta de rayas.\nHuyó hacia el Monte Moon."); break;
    case 2: SET(e, "KANTO · RUTA 24", "El ladrón volvió a escapar,\nal norte de Ciudad Celeste."); break;
    case 3:
    case 5: SET(e, "KANTO · CIUDAD PLATEADA", "Recuperaste la Piedra Lunar.\nDevuélvesela al conservador del\nMuseo de Plateada."); break;
    default:
        SET(e, "KANTO · CIUDAD PLATEADA", "La Piedra Lunar vuelve a estar en\nel Museo de Plateada.");
        Done(e);
        break;
    }
}

static void Help_Spirits(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 stage = VarGet(VAR_SE_SPIRIT_QUEST);

    if (stage == 0)
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Espíritus inquietos"));
    switch (stage)
    {
    case 1: SET(e, "KANTO · PUEBLO LAVANDA", "Casa de Voluntarios: Ayuda a las\nmédiums poseídas de la Torre Pokémon.\nLa primera está en el tercer piso."); break;
    case 2: SET(e, "KANTO · PUEBLO LAVANDA", "Aún hay dos médiums poseídas,\nmás arriba en la Torre Pokémon."); break;
    case 3: SET(e, "KANTO · PUEBLO LAVANDA", "Aún hay una médium poseída,\nen el último piso de la Torre Pokémon."); break;
    case 4:
    case 6:
    case 7: SET(e, "KANTO · PUEBLO LAVANDA", "La torre está en calma.\nCuéntalo en la Casa Pokémon de\nVoluntarios de Lavanda."); break;
    default:
        SET(e, "KANTO · PUEBLO LAVANDA", "Los espíritus de la Torre Pokémon\ndescansan en paz.");
        Done(e);
        break;
    }
    if (e != NULL && stage >= 1 && stage <= 4)
    {
        e->total = 3;
        e->progress = stage - 1;
    }
}

static const u16 sEeveeFanFlags[] =
{
    FLAG_SE_EEVEE_FAN_VAPOREON, FLAG_SE_EEVEE_FAN_JOLTEON, FLAG_SE_EEVEE_FAN_FLAREON, FLAG_SE_EEVEE_FAN_ESPEON,
    FLAG_SE_EEVEE_FAN_UMBREON, FLAG_SE_EEVEE_FAN_LEAFEON, FLAG_SE_EEVEE_FAN_GLACEON, FLAG_SE_EEVEE_FAN_SYLVEON,
};

static void Help_EeveeFan(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 i, shown = 0;

    for (i = 0; i < ARRAY_COUNT(sEeveeFanFlags); i++)
        shown += FlagGet(sEeveeFanFlags[i]);
    if (!FlagGet(FLAG_SE_JOURNAL_EEVEE_FAN) && shown == 0 && !FlagGet(FLAG_SE_EEVEE_FAN_DONE))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Fan de Eevee"));
    if (FlagGet(FLAG_SE_EEVEE_FAN_DONE))
    {
        SET(e, "KANTO · CIUDAD AZULONA", "Le enseñaste a la fan de Eevee sus\nocho evoluciones.");
        Done(e);
        return;
    }
    SET(e, "KANTO · CIUDAD AZULONA", "En los Apartamentos de Azulona\nhay una fan que quiere ver\ntodas las evoluciones de Eevee.\nLlévalas en tu equipo.");
    if (e != NULL)
    {
        e->total = 8;
        e->progress = shown;
    }
}

static void Help_Rotom(struct JournalBuilder *b)
{
    struct JournalEntry *e;

    if (!FlagGet(FLAG_SE_JOURNAL_ROTOM) && !FlagGet(FLAG_SE_RECEIVED_ROTOM_CATALOG))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("La tele de la Vieja Mansión"));
    if (FlagGet(FLAG_SE_RECEIVED_ROTOM_CATALOG))
    {
        SET(e, "SINNOH · VIEJA MANSIÓN", "El coleccionista te dio su Catálogo\nRotom.");
        Done(e);
    }
    else
        SET(e, "SINNOH · VIEJA MANSIÓN", "El coleccionista de la entrada quiere\nver al fantasma de la vieja tele.\nAtrápalo arriba y enséñaselo.");
}

struct RequestInfo
{
    u16 var;
    u16 metFlag;
    const u8 *title;
    const u8 *place;
    const u8 *asks[3];
};

static const struct RequestInfo sRequests[] =
{
    {
        VAR_SE_REQUEST_JOHTO, FLAG_SE_JOURNAL_REQ_JOHTO, COMPOUND_STRING("Pokémon de Hoenn"), COMPOUND_STRING("JOHTO · CIUDAD TRIGAL"),
        { COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Wingull o\nun Pelipper."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Spinda."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Absol.") },
    },
    {
        VAR_SE_REQUEST_KANTO, FLAG_SE_JOURNAL_REQ_KANTO, COMPOUND_STRING("Pokémon de Johto"), COMPOUND_STRING("KANTO · CIUDAD AZULONA"),
        { COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Girafarig\no un Farigiraf."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Sneasel o\nun Weavile."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Mantine o\nun Mantyke.") },
    },
    {
        VAR_SE_REQUEST_SINNOH, FLAG_SE_JOURNAL_REQ_SINNOH, COMPOUND_STRING("Pokémon de Kanto"), COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"),
        { COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Tauros."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un\nKangaskhan."),
          COMPOUND_STRING("Quien investiga en el Centro Pokémon\nquiere ver en tu equipo un Chansey o\nun Blissey.") },
    },
};

static void Help_Requests(struct JournalBuilder *b)
{
    u32 i;
    for (i = 0; i < ARRAY_COUNT(sRequests); i++)
    {
        struct JournalEntry *e;
        u32 stage = VarGet(sRequests[i].var);
        if (stage == 0 && !FlagGet(sRequests[i].metFlag))
            continue;
        e = Add(b, JOURNAL_SECTION_HELP, sRequests[i].title);
        if (e == NULL)
            return;
        e->place = sRequests[i].place;
        e->total = 3;
        e->progress = stage > 3 ? 3 : stage;
        if (stage >= 3)
        {
            e->text = COMPOUND_STRING("Ya ha visto a los tres Pokémon.");
            e->status = JOURNAL_STATUS_DONE;
        }
        else
            e->text = sRequests[i].asks[stage];
    }
}

static void Help_Rydel(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 v = VarGet(VAR_SE_RYDEL_BIKE);
    bool32 mach = (v & SE_RYDEL_MACH_DONE) != 0, acro = (v & SE_RYDEL_ACRO_DONE) != 0;

    if (!(v & SE_RYDEL_ERRANDS_GIVEN))
        return;
    e = Add(b, JOURNAL_SECTION_HELP, COMPOUND_STRING("Los recados de Rydel"));
    if (e == NULL)
        return;
    e->total = 2;
    e->progress = mach + acro;
    if (v & SE_RYDEL_COMBINED_GIVEN)
    {
        SET(e, "HOENN · CIUDAD MALVALONA", "Rydel te dio la Bici Combinada.\nPulsa A al montar para cambiar entre\nCarreras y Acrobática.");
        Done(e);
    }
    else if (mach && acro)
        SET(e, "HOENN · CIUDAD MALVALONA", "Los dos recados están hechos.\nInforma a Rydel en Bicicletas Rydel,\nen Ciudad Malvalona.");
    else if (!mach)
        SET(e, "HOENN · RUTA 110", "Rydel, Ciudad Malvalona: Recorre el\nCamino Ciclista de la Ruta 110 en menos\nde un minuto con la Bici de Carreras.");
    else
        SET(e, "HOENN · RUTA 119", "Rydel, Ciudad Malvalona: Avanza 20\npasos por los raíles blancos de la Ruta\n119 con la Bici Acrobática.");
}

void SE_Journal_BuildHelp(struct JournalBuilder *b)
{
    Help_MrStone(b);
    Help_Wattson(b);
    Help_Rydel(b);
    Help_Moomoo(b);
    Help_Requests(b);
    Help_MuseumThief(b);
    Help_Spirits(b);
    Help_EeveeFan(b);
    Help_Rotom(b);
}

// ---------------------------------------------------------------------------
// ACTIVITIES
// ---------------------------------------------------------------------------

static EWRAM_DATA u8 sWonderTradeText[160] = {0};

static const u8 *const sWonderFanTowns[SE_WT_COUNT] =
{
    [SE_WT_SLATEPORT]  = COMPOUND_STRING("Portual"),
    [SE_WT_GOLDENROD]  = COMPOUND_STRING("Trigal"),
    [SE_WT_VERMILION]  = COMPOUND_STRING("Carmín"),
    [SE_WT_ONE_ISLAND] = COMPOUND_STRING("Isla Prima"),
    [SE_WT_JUBILIFE]   = COMPOUND_STRING("Jubileo"),
};

static void Activity_WonderTrade(struct JournalBuilder *b)
{
    struct JournalEntry *e;
    u32 i, ready = 0, open = 0;
    u8 *str;

    if (!FlagGet(FLAG_SE_JOURNAL_WONDER_TRADE) && (VarGet(VAR_SE_WT_FLAGS) & 0x1F) == 0)
        return;
    e = Add(b, JOURNAL_SECTION_ACTIVITIES, COMPOUND_STRING("Intercambio Prodigioso"));
    if (e == NULL)
        return;
    e->place = COMPOUND_STRING("CENTROS POKéMON");
    str = StringCopy(sWonderTradeText, COMPOUND_STRING("Los Pokéfans cambian una vez al día.\nAhora puedes en: "));
    for (i = 0; i < SE_WT_COUNT; i++)
    {
        u32 state = SE_WonderTradeFanState(i);
        if (state == SE_WT_STATE_LOCKED)
            continue;
        open++;
        if (state != SE_WT_STATE_READY)
            continue;
        if (ready == 2)
            str = StringCopy(str, COMPOUND_STRING(",\n"));
        else if (ready != 0)
            str = StringCopy(str, COMPOUND_STRING(", "));
        str = StringCopy(str, sWonderFanTowns[i]);
        ready++;
    }
    if (ready == 0)
        StringCopy(str, COMPOUND_STRING("ningún sitio.\nVuelve mañana."));
    else
        StringCopy(str, COMPOUND_STRING("."));
    e->text = sWonderTradeText;
    if (open == 0)
        e->status = JOURNAL_STATUS_DISCOVERED;
}

static void Activity(struct JournalBuilder *b, const u8 *title, const u8 *place, const u8 *text, bool32 known, bool32 open)
{
    struct JournalEntry *e;
    if (!known)
        return;
    e = Add(b, JOURNAL_SECTION_ACTIVITIES, title);
    if (e == NULL)
        return;
    e->place = place;
    e->text = text;
    if (!open)
        e->status = JOURNAL_STATUS_DISCOVERED;
}

static void BuildTrickHouseActivity(struct JournalBuilder *b)
{
    // Match the unlocks in Route110_TrickHouseEntrance_EventScript_CheckReadyForNextPuzzle.
    static const u16 sPuzzleUnlockFlags[] =
    {
        0, FLAG_BADGE03_GET, FLAG_BADGE04_GET, FLAG_BADGE05_GET,
        FLAG_BADGE06_GET, FLAG_BADGE07_GET, FLAG_BADGE08_GET, FLAG_SYS_GAME_CLEAR
    };
    struct JournalEntry *e;
    u16 completed = VarGet(VAR_TRICK_HOUSE_LEVEL);
    bool32 prizePending = VarGet(VAR_TRICK_HOUSE_PRIZE_PICKUP) != 0;

    if (!FlagGet(FLAG_VISITED_MAUVILLE_CITY) && !FlagGet(FLAG_LANDMARK_TRICK_HOUSE))
        return;

    e = Add(b, JOURNAL_SECTION_ACTIVITIES, COMPOUND_STRING("Casa Trampa"));
    if (e == NULL)
        return;

    e->place = COMPOUND_STRING("HOENN · RUTA 110");
    if (prizePending)
    {
        e->text = COMPOUND_STRING("Tienes un premio por recoger en la\nCasa Trampa de la Ruta 110.");
    }
    else if (completed >= ARRAY_COUNT(sPuzzleUnlockFlags))
    {
        e->text = COMPOUND_STRING("Resolviste los ocho retos de la Casa\nTrampa. Mira en la entrada si te\nfalta recoger alguna tienda.");
        Done(e);
    }
    else if (completed == 0 || FlagGet(sPuzzleUnlockFlags[completed]))
    {
        e->text = COMPOUND_STRING("Hay un reto listo en la Casa Trampa\nde la Ruta 110.");
    }
    else
    {
        e->text = COMPOUND_STRING("Avanza más en Hoenn para desbloquear\nel próximo reto de la Casa Trampa.");
        e->status = JOURNAL_STATUS_DISCOVERED;
    }
}

void SE_Journal_BuildActivities(struct JournalBuilder *b)
{
    bool32 hasDynamaxBand = FlagGet(FLAG_SE_DMAX_GOT_BAND);
    bool32 sinnohChampion = FlagGet(FLAG_SE_SINNOH_LEAGUE_CLEARED);
    bool32 frontierKnown = FlagGet(FLAG_SYS_GAME_CLEAR) || FlagGet(FLAG_LANDMARK_BATTLE_FRONTIER);
    bool32 frontierOpen = FlagGet(FLAG_RECEIVED_SS_TICKET) || FlagGet(FLAG_LANDMARK_BATTLE_FRONTIER);

    Activity(b, COMPOUND_STRING("Concursos"), COMPOUND_STRING("HOENN · CIUDAD CALAGUA"),
             COMPOUND_STRING("Participa con tus Pokémon en la Sala\nde Concursos: Carisma, Belleza,\nDulzura, Ingenio y Dureza."),
             FlagGet(FLAG_VISITED_LILYCOVE_CITY), TRUE);
    BuildTrickHouseActivity(b);
    Activity(b, COMPOUND_STRING("Tiendas de Batalla"), COMPOUND_STRING("HOENN"),
             COMPOUND_STRING("Tres desafíos en Portual, Verdegal y\nPardal, con Pokémon alquilados o con\nlos tuyos."),
             FlagGet(FLAG_VISITED_SLATEPORT_CITY) || FlagGet(FLAG_VISITED_VERDANTURF_TOWN) || FlagGet(FLAG_VISITED_FALLARBOR_TOWN), TRUE);
    Activity(b, COMPOUND_STRING("Colina Entrenador"), COMPOUND_STRING("HOENN · RUTA 111"),
             FlagGet(FLAG_SYS_GAME_CLEAR) ? COMPOUND_STRING("Sube contrarreloj la Colina\nEntrenador, en la Ruta 111, al norte\nde Malvalona.")
                                          : COMPOUND_STRING("La Colina Entrenador abre cuando\nganas la Liga de Hoenn."),
             FlagGet(FLAG_LANDMARK_TRAINER_HILL), FlagGet(FLAG_SYS_GAME_CLEAR));
    Activity(b, COMPOUND_STRING("Casinos"), COMPOUND_STRING("TODAS LAS REGIONES"),
             COMPOUND_STRING("Gana fichas en las tragaperras y\ncámbialas por premios. Cada casino\ntiene sus MT, también Rocavelo."),
             FlagGet(FLAG_VISITED_MAUVILLE_CITY) || FlagGet(FLAG_SE_VISITED_GOLDENROD_CITY) || FlagGet(FLAG_WORLD_MAP_CELADON_CITY) || FlagGet(FLAG_SE_VISITED_VEILSTONE_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Revivir fósiles"), COMPOUND_STRING("JOHTO · RUINAS ALFA"),
             VarGet(VAR_SE_ALPH_FOSSIL_STATE) != 0 ? COMPOUND_STRING("Están reviviendo un fósil. Recógelo\nen el laboratorio de las Ruinas\nAlfa.")
                                                   : COMPOUND_STRING("En el laboratorio de las Ruinas Alfa\nreviven fósiles."),
             FlagGet(FLAG_SE_VISITED_VIOLET_CITY) || VarGet(VAR_SE_ALPH_FOSSIL_STATE) != 0, TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari de Hoenn"), COMPOUND_STRING("HOENN · RUTA 121"),
             COMPOUND_STRING("Atrapa Pokémon raros con Safari\nBalls. Se entra por la Ruta 121, al\noeste de Ciudad Calagua."),
             FlagGet(FLAG_VISITED_LILYCOVE_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Frente Batalla"), COMPOUND_STRING("HOENN · FRENTE BATALLA"),
             frontierOpen ? COMPOUND_STRING("Siete instalaciones con sus ases. Ve\nen barco desde Portual o Calagua.")
                          : COMPOUND_STRING("Necesitas el Ticket Barco para ir al\nFrente Batalla. Lo tiene tu padre en\ncasa, en Villa Raíz."),
             frontierKnown, frontierOpen);
    Activity(b, COMPOUND_STRING("Torneo Mundial"), COMPOUND_STRING("JOHTO · RUTA 40"),
             COMPOUND_STRING("Copas de seis contra seis al nivel\n50 con reglas Estándar, Táctico o\nLibre. Alola pide a Pimpinela."),
             FlagGet(FLAG_SE_VISITED_OLIVINE_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari de Johto"), COMPOUND_STRING("JOHTO · ENTRADA SAFARI"),
             COMPOUND_STRING("Atrapa Pokémon de lugares lejanos\ncon Safari Balls. La entrada está al\noeste de Ciudad Orquídea."),
             FlagGet(FLAG_SE_VISITED_SAFARI_ZONE_GATE), TRUE);
    Activity(b, COMPOUND_STRING("Teratipos"), COMPOUND_STRING("JOHTO · ENTRADA SAFARI"),
             COMPOUND_STRING("En la entrada cambian el teratipo de\nun Pokémon por 10 Teralitos del\nnuevo tipo."),
             CheckBagHasItem(ITEM_TERA_ORB, 1) || FlagGet(FLAG_SE_TERA_SHARDS_EXPLAINED), TRUE);
    Activity(b, COMPOUND_STRING("Maestro de Tipos"), COMPOUND_STRING("JOHTO · PARQUE NACIONAL"),
             COMPOUND_STRING("Enséñale al Maestro de Tipos un\nPokémon del tipo de hoy y te\npremiará. Cambia cada día."),
             FlagGet(FLAG_SE_JOURNAL_TYPE_MASTER), TRUE);
    Activity(b, COMPOUND_STRING("Zona Safari de Kanto"), COMPOUND_STRING("KANTO · CIUDAD FUCSIA"),
             COMPOUND_STRING("Atrapa Pokémon con Safari Balls en\nla Zona Safari, al norte de Ciudad\nFucsia."),
             FlagGet(FLAG_WORLD_MAP_FUCHSIA_CITY), TRUE);
    Activity(b, COMPOUND_STRING("Hotel Mansión"), COMPOUND_STRING("KANTO · ISLA CANELA"),
             COMPOUND_STRING("Combate a diario en las terrazas del\nHotel Mansión Pokémon. Agatha está\nen la última planta."),
             FlagGet(FLAG_WORLD_MAP_CINNABAR_ISLAND), TRUE);
    Activity(b, COMPOUND_STRING("Superconcursos"), COMPOUND_STRING("SINNOH · CIUDAD CORAZÓN"),
             COMPOUND_STRING("Participa con tus Pokémon en la Sala\nde Concursos de Ciudad Corazón."),
             FlagGet(FLAG_SE_VISITED_HEARTHOME_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Gran Pantano"), COMPOUND_STRING("SINNOH · CIUDAD PRADERA"),
             COMPOUND_STRING("La Zona Safari de Sinnoh. Busca\nPokémon raros en el lodo con Safari\nBalls."),
             FlagGet(FLAG_SE_VISITED_PASTORIA_CITY_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Torre Batalla"), COMPOUND_STRING("SINNOH · ÁREA DE LUCHA"),
             hasDynamaxBand ? COMPOUND_STRING("Logra rachas en Individuales,\nDobles o en el Desafío Dinamax.")
                            : COMPOUND_STRING("Logra rachas en Individuales o\nDobles. El Desafío Dinamax requiere\nla Maximuñequera."),
             FlagGet(FLAG_SE_VISITED_FIGHT_AREA_SINNOH), TRUE);
    Activity(b, COMPOUND_STRING("Parque Batalla"), COMPOUND_STRING("SINNOH · ÁREA DE LUCHA"),
             hasDynamaxBand ? COMPOUND_STRING("Combates Dinamax contra Paul y\nLionel, junto a la Torre Batalla.")
                            : sinnohChampion ? COMPOUND_STRING("Ve a ver a la profesora Magnolia al\nÁrea de Lucha por la Maximuñequera\ny busca a Paul en el parque.")
                                             : COMPOUND_STRING("El parque junto a la Torre Batalla.\nHabrá combates Dinamax tras la\nLiga de Sinnoh."),
             FlagGet(FLAG_SE_VISITED_FIGHT_AREA_SINNOH), TRUE);
    Activity_WonderTrade(b);
}
