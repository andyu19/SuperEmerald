OneIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OneIsland_OnFrame
	.byte 0

OneIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ONE_ISLAND
	@ Super Emerald: Hau greets the player (not during Bill's first arrival scene)
	goto_if_ne VAR_SE_ZQ_STATE, 0, OneIsland_EventScript_OnTransitionEnd
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 1, OneIsland_EventScript_OnTransitionEnd
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 2, OneIsland_EventScript_OnTransitionEnd
	setvar VAR_TEMP_1, 1
OneIsland_EventScript_OnTransitionEnd::
	end

OneIsland_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 2, OneIsland_EventScript_EnterOneIslandFirstTime
	map_script_2 VAR_TEMP_1, 1, SE_ZQ_EventScript_HauArrival
	.2byte 0

OneIsland_EventScript_EnterOneIslandFirstTime::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerExitHarbor
	waitmovement 0
	msgbox OneIsland_Text_BillLetsGoSeeCelio
	closemessage
	applymovement LOCALID_ONE_ISLAND_BILL, OneIsland_Movement_BillWalkToPokeCenter
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerWalkToPokeCenter
	waitmovement 0
	opendoor 14, 5
	waitdooranim
	applymovement LOCALID_ONE_ISLAND_BILL, OneIsland_Movement_BillEnterPokeCenter
	applymovement LOCALID_PLAYER, OneIsland_Movement_PlayerEnterPokeCenter
	waitmovement 0
	closedoor 14, 5
	waitdooranim
	removeobject LOCALID_ONE_ISLAND_BILL
	setvar VAR_MAP_SCENE_ONE_ISLAND_HARBOR, 3
	warp MAP_ONE_ISLAND_POKEMON_CENTER_1F, 9, 9
	waitstate
	releaseall
	end

	.macro walk_to_pokecenter
	walk_up
	walk_up
	walk_up
	walk_up
	walk_right
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	.endm

OneIsland_Movement_PlayerWalkToPokeCenter::
	walk_up
	walk_to_pokecenter
	step_end

OneIsland_Movement_PlayerEnterPokeCenter::
	walk_up
	walk_up
	set_invisible
	step_end

OneIsland_Movement_PlayerExitHarbor::
	walk_up
	step_end

OneIsland_Movement_BillWalkToPokeCenter::
	walk_to_pokecenter
	walk_up
	step_end

OneIsland_Movement_BillEnterPokeCenter::
	walk_up
	set_invisible
	step_end

OneIsland_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, OneIsland_EventScript_OldManLinkHoenn
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_EventScript_OldManLinkKanto
	msgbox OneIsland_Text_LuckyToHaveCelioHere
	release
	end

OneIsland_EventScript_OldManLinkKanto::
	msgbox OneIsland_Text_HavePCLinkageWithKanto
	release
	end

OneIsland_EventScript_OldManLinkHoenn::
	msgbox OneIsland_Text_HavePCLinkageWithHoenn
	release
	end

OneIsland_EventScript_BaldingMan::
	msgbox OneIsland_Text_IsntWarmClimateHereGreat, MSGBOX_NPC
	end

OneIsland_EventScript_IslandSign::
	msgbox OneIsland_Text_IslandSign, MSGBOX_SIGN
	end

OneIsland_EventScript_PokemonNetCenterSign::
	msgbox OneIsland_Text_PokemonNetCenterSign, MSGBOX_SIGN
	end

OneIsland_Text_BillLetsGoSeeCelio::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya hemos llegado!\n"
	.string "Esto es Isla Prima.\p"
	.string "Por aquí hay varias islas,\n"
	.string "y esta es una de ellas.\p"
	.string "Mi amigo Celio envió el barco a buscarme.\p"
	.string "Él solo se encarga de la red de\n"
	.string "PC de la isla.\p"
	.string "…¿Pero para qué te lo cuento?\n"
	.string "¡Vamos a ver a Celio!$"

Text_WhereDoYouWantToSail::
	.string "¡Ah del barco!\n"
	.string "¿Adónde quieres navegar?$"

OneIsland_Text_LuckyToHaveCelioHere::
	.string "Aquí estamos, en una isla en medio\n"
	.string "de la nada.\p"
	.string "Tenemos suerte de contar con un\n"
	.string "joven tan formal como Celio.\p"
	.string "Mi nieta estaba revolucionada con\n"
	.string "un amigo de Celio.\p"
	.string "¿Algo de un POKéMANÍACO famoso?\p"
	.string "No sé qué significa eso, pero ¡Celio\n"
	.string "es todo un hombre!$"

OneIsland_Text_HavePCLinkageWithKanto::
	.string "Mi nieta estaba revolucionada por\n"
	.string "un nuevo avance.\p"
	.string "Dice que ya hay conexión por PC con\n"
	.string "la gente de Kanto.\p"
	.string "No sé qué significa eso, pero ¡Celio\n"
	.string "es todo un hombre!$"

OneIsland_Text_HavePCLinkageWithHoenn::
	.string "Mi nieta estaba revolucionada por\n"
	.string "un nuevo avance.\p"
	.string "Dice que por fin hay conexión por PC\n"
	.string "con la gente de Hoenn.\p"
	.string "No sé qué significa eso, pero Celio\n"
	.string "es todo un hombre.\p"
	.string "¡Sería un buen marido para mi nieta!$"

OneIsland_Text_IslandSign::
	.string "Isla Prima\n"
	.string "Isla Nudo, donde se unen los amigos$"

OneIsland_Text_PokemonNetCenterSign::
	.string "¡Ampliando el mundo POKéMON!\n"
	.string "CENTRO DE REDES POKéMON$"

@ Unused
OneIsland_Text_ReturnToCinnabar::
	.string "¿Quieres volver a Isla Canela?$"

OneIsland_Text_IsntWarmClimateHereGreat::
	.string "Hola, ¿haciendo turismo?\n"
	.string "¿A que se está bien con este calorcito?$"

