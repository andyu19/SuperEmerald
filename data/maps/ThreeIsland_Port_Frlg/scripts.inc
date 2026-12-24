ThreeIsland_Port_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_Port_OnTransition
	.byte 0

ThreeIsland_Port_OnTransition::
	clearflag FLAG_SYS_PC_STORAGE_DISABLED
	setflag FLAG_SEVII_DETOUR_FINISHED
	end

ThreeIsland_Port_EventScript_Woman::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_TWO_ISLAND_JOYFUL_GAME_CORNER, 2, ThreeIsland_Port_EventScript_WomanLostelleFound
	goto_if_ge VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_Port_EventScript_WomanBikersGone
	msgbox ThreeIsland_Port_Text_IllCallThePolice
	release
	end

ThreeIsland_Port_EventScript_WomanLostelleFound::
	msgbox ThreeIsland_Port_Text_EverythingTurnedOutForBest
	release
	end

ThreeIsland_Port_EventScript_WomanBikersGone::
	msgbox ThreeIsland_Port_Text_ThankGoodnessBikersGone
	release
	end

ThreeIsland_Port_Text_IllCallThePolice::
	.string "¡Aaaay!\p"
	.string "¿¡Q-quién eres!?\n"
	.string "¡Lla… llamaré a la policía!$"

ThreeIsland_Port_Text_ThankGoodnessBikersGone::
	.string "Esos MOTORISTAS… ¿Se han ido?\p"
	.string "¡Oh, menos mal! ¡Qué miedo me daban!$"

ThreeIsland_Port_Text_EverythingTurnedOutForBest::
	.string "Lostelle apareció sana y salva, y esos\n"
	.string "MOTORISTAS por fin se han calmado.\p"
	.string "¡Todo ha acabado bien!$"

