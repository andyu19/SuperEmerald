Route16_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_RemoveSnorlax
	end

Route16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route16_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route16_OnTransitionCyclingRoad
	end

Route16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route16_OnWarpCyclingRoad
	.2byte 0

Route16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end

Route16_Text_LaoIntro::
	.string "¿Qué quieres?$"

Route16_Text_LaoDefeat::
	.string "¡Ni se te ocurra reírte!$"

Route16_Text_LaoPostBattle::
	.string "Nos gusta estar aquí de charla.\n"
	.string "¿Algún problema?$"

Route16_Text_KojiIntro::
	.string "¡Bonita BICI!\n"
	.string "¡Dámela!$"

Route16_Text_KojiDefeat::
	.string "¡Fuera de combate!$"

Route16_Text_KojiPostBattle::
	.string "¡Olvídalo, quién quiere tu BICI!$"

Route16_Text_LukeIntro::
	.string "¡Sal a jugar, ratoncito!$"

Route16_Text_LukeDefeat::
	.string "¡Pequeña rata!$"

Route16_Text_LukePostBattle::
	.string "¡Odio perder!\n"
	.string "¡Quita de mi vista!$"

Route16_Text_HideoIntro::
	.string "¡Eh, me has empujado!$"

Route16_Text_HideoDefeat::
	.string "¡Catapum!$"

Route16_Text_HideoPostBattle::
	.string "Seguiremos por aquí te guste o no.\p"
	.string "Puedes ir de Fucsia a Carmín dando\n"
	.string "un rodeo por la costa.$"

Route16_Text_CamronIntro::
	.string "¡Tengo hambre y mala leche!\n"
	.string "¡Necesito un saco de boxeo!$"

Route16_Text_CamronDefeat::
	.string "¡Mal, mal, mal!$"

Route16_Text_CamronPostBattle::
	.string "Ya que tengo Pokémon,\n"
	.string "que sean feroces.\p"
	.string "Los usaría para hacer trizas a\n"
	.string "mis enemigos.$"

Route16_Text_RubenIntro::
	.string "¡Eh, hola!\n"
	.string "¡Vamos a pasarlo bien!$"

Route16_Text_RubenDefeat::
	.string "¡No me cabrees!$"

Route16_Text_RubenPostBattle::
	.string "Me divierto molestando a la gente con\n"
	.string "mis Pokémon apestosos.\p"
	.string "Son ideales para dar sustos.\n"
	.string "Y encima muerden.$"

Route16_Text_CyclingRoadSign::
	.string "¡Disfruta de la cuesta!\n"
	.string "Camino Ciclista$"

Route16_Text_RouteSign::
	.string "Ruta 16\n"
	.string "Ciudad Azulona - Ciudad Fucsia$"

Route16_Text_JedIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nuestro amor no tiene límites.\n"
	.string "¡Nos queremos y se nota!$"

Route16_Text_JedDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, no!\n"
	.string "¡Mi amor me ha visto perder!$"

Route16_Text_JedPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Escucha, Lea.\n"
	.string "No debes estar tan pendiente de mí.$"

Route16_Text_JedNotEnoughMons::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo tienes un Pokémon?\n"
	.string "¿No hay amor en tu corazón?$"

Route16_Text_LeaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} A veces me asusta la intensidad\n"
	.string "de nuestro amor.$"

Route16_Text_LeaDefeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ohh! ¡Pero Jed está guapo\n"
	.string "hasta cuando pierde!$"

Route16_Text_LeaPostBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ji, ji, lo siento.\n"
	.string "Es que Jed mola tanto…$"

Route16_Text_LeaNotEnoughMons::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿no tienes dos Pokémon?\p"
	.string "¿No se sienten solos tú o tu Pokémon?$"
