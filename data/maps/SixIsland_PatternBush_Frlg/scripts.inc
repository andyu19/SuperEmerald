SixIsland_PatternBush_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SixIsland_PatternBush_OnTransition
	.byte 0

SixIsland_PatternBush_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SIX_ISLAND_PATTERN_BUSH
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	call_if_ge VAR_TEMP_1, 50, SixIsland_PatternBush_EventScript_SetEscapeRightExit
	call_if_le VAR_TEMP_1, 49, SixIsland_PatternBush_EventScript_SetEscapeLeftExit
	end

SixIsland_PatternBush_EventScript_SetEscapeRightExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 64, 10
	return

SixIsland_PatternBush_EventScript_SetEscapeLeftExit::
	setescapewarp MAP_SIX_ISLAND_GREEN_PATH, 255, 45, 10
	return

SixIsland_PatternBush_EventScript_Bethany::
	trainerbattle_single TRAINER_PKMN_BREEDER_BETHANY, SixIsland_PatternBush_Text_BethanyIntro, SixIsland_PatternBush_Text_BethanyDefeat
	msgbox SixIsland_PatternBush_Text_BethanyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Allison::
	trainerbattle_single TRAINER_PKMN_BREEDER_ALLISON, SixIsland_PatternBush_Text_AllisonIntro, SixIsland_PatternBush_Text_AllisonDefeat
	msgbox SixIsland_PatternBush_Text_AllisonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Garret::
	trainerbattle_single TRAINER_BUG_CATCHER_GARRET, SixIsland_PatternBush_Text_GarretIntro, SixIsland_PatternBush_Text_GarretDefeat
	msgbox SixIsland_PatternBush_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Jonah::
	trainerbattle_single TRAINER_BUG_CATCHER_JONAH, SixIsland_PatternBush_Text_JonahIntro, SixIsland_PatternBush_Text_JonahDefeat
	msgbox SixIsland_PatternBush_Text_JonahPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Vance::
	trainerbattle_single TRAINER_BUG_CATCHER_VANCE, SixIsland_PatternBush_Text_VanceIntro, SixIsland_PatternBush_Text_VanceDefeat
	msgbox SixIsland_PatternBush_Text_VancePostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Nash::
	trainerbattle_single TRAINER_YOUNGSTER_NASH, SixIsland_PatternBush_Text_NashIntro, SixIsland_PatternBush_Text_NashDefeat
	msgbox SixIsland_PatternBush_Text_NashPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Cordell::
	trainerbattle_single TRAINER_YOUNGSTER_CORDELL, SixIsland_PatternBush_Text_CordellIntro, SixIsland_PatternBush_Text_CordellDefeat
	msgbox SixIsland_PatternBush_Text_CordellPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Dalia::
	trainerbattle_single TRAINER_LASS_DALIA, SixIsland_PatternBush_Text_DaliaIntro, SixIsland_PatternBush_Text_DaliaDefeat
	msgbox SixIsland_PatternBush_Text_DaliaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Joana::
	trainerbattle_single TRAINER_LASS_JOANA, SixIsland_PatternBush_Text_JoanaIntro, SixIsland_PatternBush_Text_JoanaDefeat
	msgbox SixIsland_PatternBush_Text_JoanaPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Riley::
	trainerbattle_single TRAINER_CAMPER_RILEY, SixIsland_PatternBush_Text_RileyIntro, SixIsland_PatternBush_Text_RileyDefeat
	msgbox SixIsland_PatternBush_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Marcy::
	trainerbattle_single TRAINER_PICNICKER_MARCY, SixIsland_PatternBush_Text_MarcyIntro, SixIsland_PatternBush_Text_MarcyDefeat
	msgbox SixIsland_PatternBush_Text_MarcyPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_EventScript_Layton::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAYTON, SixIsland_PatternBush_Text_LaytonIntro, SixIsland_PatternBush_Text_LaytonDefeat
	msgbox SixIsland_PatternBush_Text_LaytonPostBattle, MSGBOX_AUTOCLOSE
	end

SixIsland_PatternBush_Text_BethanyIntro::
	.string "Tengo curiosidad, ¿cómo crías a tus\n"
	.string "Pokémon?$"

SixIsland_PatternBush_Text_BethanyDefeat::
	.string "¡Crías a tus Pokémon con muchísimo\n"
	.string "amor!$"

SixIsland_PatternBush_Text_BethanyPostBattle::
	.string "Cría a tus Pokémon con el mismo amor\n"
	.string "con el que te crió tu madre.$"

SixIsland_PatternBush_Text_AllisonIntro::
	.string "Trabajo para conservar la ecología\n"
	.string "natural de los Pokémon de aquí.$"

SixIsland_PatternBush_Text_AllisonDefeat::
	.string "¡Oh, qué nivel tan tremendo para\n"
	.string "tu edad!$"

SixIsland_PatternBush_Text_AllisonPostBattle::
	.string "No digo que no se deban atrapar\n"
	.string "Pokémon.\p"
	.string "Solo quiero que la gente los críe\n"
	.string "con responsabilidad.$"

SixIsland_PatternBush_Text_GarretIntro::
	.string "¡He atrapado un Pokémon BICHO que\n"
	.string "solo vive por aquí!$"

SixIsland_PatternBush_Text_GarretDefeat::
	.string "Je, je…\n"
	.string "¿A que mi Pokémon es genial?$"

SixIsland_PatternBush_Text_GarretPostBattle::
	.string "Cerca del BOSQUE hay una chica\n"
	.string "que mide Pinsir.$"

SixIsland_PatternBush_Text_JonahIntro::
	.string "¿Sabes? Si no uso Pokémon BICHO,\n"
	.string "no me siento a gusto.$"

SixIsland_PatternBush_Text_JonahDefeat::
	.string "No pasa nada, perder también es parte\n"
	.string "del atractivo de los Pokémon.$"

SixIsland_PatternBush_Text_JonahPostBattle::
	.string "Por cierto, “atractivo” es una palabra\n"
	.string "rara, si lo piensas.\p"
	.string "¿Viene de tractor? ¿O de atraco?$"

SixIsland_PatternBush_Text_VanceIntro::
	.string "¡Sí, sí, sí!\n"
	.string "¡Mira cuántos Pokémon BICHO!$"

SixIsland_PatternBush_Text_VanceDefeat::
	.string "¡He perdido mientras aún lo celebraba!$"

SixIsland_PatternBush_Text_VancePostBattle::
	.string "La próxima vez traeré a mi hermanito.$"

SixIsland_PatternBush_Text_NashIntro::
	.string "¡Mira, mira!\n"
	.string "En el suelo hay dibujos raros.$"

SixIsland_PatternBush_Text_NashDefeat::
	.string "¡Superalucinante!$"

SixIsland_PatternBush_Text_NashPostBattle::
	.string "Los dibujos raros del suelo…\p"
	.string "Se parecen a los de la ropa de mi abuelo.$"

SixIsland_PatternBush_Text_CordellIntro::
	.string "Seguro que piensas que soy un tipo\n"
	.string "cualquiera, ¿eh?$"

SixIsland_PatternBush_Text_CordellDefeat::
	.string "Seguro que piensas que soy flojo, ¿eh?$"

SixIsland_PatternBush_Text_CordellPostBattle::
	.string "La gente de ciudad viene siempre\n"
	.string "tan elegante, con esos gorros tan\l"
	.string "llamativos…\p"
	.string "¿Y si me das el tuyo?$"

SixIsland_PatternBush_Text_DaliaIntro::
	.string "Respira hondo.\n"
	.string "¿A que es delicioso este aire?$"

SixIsland_PatternBush_Text_DaliaDefeat::
	.string "Si quieres, te enseño a respirar bien.$"

SixIsland_PatternBush_Text_DaliaPostBattle::
	.string "Primero, espira. Échalo todo fuera.\p"
	.string "Cuando ya no quede nada,\n"
	.string "¡inspira aire puro!\p"
	.string "¿A que es refrescante?$"

SixIsland_PatternBush_Text_JoanaIntro::
	.string "Me encantan los Pokémon BICHO.\n"
	.string "Por eso siempre estoy aquí.\p"
	.string "¿Seré la única chica así?$"

SixIsland_PatternBush_Text_JoanaDefeat::
	.string "He perdido, pero me sigo riendo.\n"
	.string "¿Seré la única chica así?$"

SixIsland_PatternBush_Text_JoanaPostBattle::
	.string "Voy a seguir coleccionando\n"
	.string "Pokémon BICHO.\p"
	.string "¿Seré la única chica así?$"

SixIsland_PatternBush_Text_RileyIntro::
	.string "Este es un buen sitio.\n"
	.string "Plantaré aquí mi tienda.$"

SixIsland_PatternBush_Text_RileyDefeat::
	.string "Me he acobardado…$"

SixIsland_PatternBush_Text_RileyPostBattle::
	.string "Voy a observar el cielo nocturno\n"
	.string "desde aquí.$"

SixIsland_PatternBush_Text_MarcyIntro::
	.string "¡Ay, qué asco!\n"
	.string "¡Creo que me ha picado un bicho!$"

SixIsland_PatternBush_Text_MarcyDefeat::
	.string "No era un bicho.\n"
	.string "Me he cortado con una hierba.$"

SixIsland_PatternBush_Text_MarcyPostBattle::
	.string "Un cortecito así…\n"
	.string "¡Con un poco de saliva se cura!$"

SixIsland_PatternBush_Text_LaytonIntro::
	.string "¿Has notado algo raro por aquí?$"

SixIsland_PatternBush_Text_LaytonDefeat::
	.string "¿Has mirado bien a tus pies?$"

SixIsland_PatternBush_Text_LaytonPostBattle::
	.string "En el BOSQUE TRAZADO hay sitios\n"
	.string "donde no crece la hierba.\p"
	.string "¿Cuál será la causa de ese fenómeno?$"

