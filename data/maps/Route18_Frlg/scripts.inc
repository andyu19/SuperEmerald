Route18_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_OnWarp
	.byte 0

Route18_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route18_OnTransitionCyclingRoad
	end

Route18_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route18_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route18_OnWarpCyclingRoad
	.2byte 0

Route18_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route18_EventScript_RouteSign::
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end

Route18_EventScript_CyclingRoadSign::
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route18_Text_WiltonIntro::
	.string "Siempre miro en toda la hierba por\n"
	.string "si hay Pokémon nuevos.$"

Route18_Text_WiltonDefeat::
	.string "¡Tch!$"

Route18_Text_WiltonPostBattle::
	.string "¡Ojalá tuviera una BICI!$"

Route18_Text_RamiroIntro::
	.string "¡Kurukkú!\n"
	.string "¿Te gusta cómo imito a las aves?$"

Route18_Text_RamiroDefeat::
	.string "¡Quién me mandaría molestarte!$"

Route18_Text_RamiroPostBattle::
	.string "Los fines de semana busco Pokémon\n"
	.string "marinos, como el mar está tan cerca…$"

Route18_Text_JacobIntro::
	.string "¡Este es mi territorio!\n"
	.string "¡Fuera de aquí!$"

Route18_Text_JacobDefeat::
	.string "¡Porras!$"

Route18_Text_JacobPostBattle::
	.string "Es mi zona favorita para atrapar\n"
	.string "Pokémon.$"

Route18_Text_RouteSign::
	.string "Ruta 18\n"
	.string "Ciudad Azulona - Ciudad Fucsia$"

Route18_Text_CyclingRoadSign::
	.string "Camino Ciclista\n"
	.string "¡Prohibido el paso a pie!$"

