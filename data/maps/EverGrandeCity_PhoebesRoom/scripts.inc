EverGrandeCity_PhoebesRoom_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_PhoebesRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_PhoebesRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_PhoebesRoom_OnFrame
	.byte 0

EverGrandeCity_PhoebesRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_PhoebesRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_PhoebesRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_PhoebesRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 1, EverGrandeCity_PhoebesRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_PhoebesRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 2
	releaseall
	end

EverGrandeCity_PhoebesRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, EverGrandeCity_PhoebesRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 2, EverGrandeCity_PhoebesRoom_EventScript_CloseDoor
	end

EverGrandeCity_PhoebesRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_PhoebesRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_PhoebesRoom_EventScript_Phoebe::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_PHOEBE, EverGrandeCity_PhoebesRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_PhoebesRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_GAME_CLEAR, EverGrandeCity_PhoebesRoom_EventScript_RematchBattle @ Super Emerald: ORAS League rematch
	trainerbattle_no_intro TRAINER_PHOEBE, EverGrandeCity_PhoebesRoom_Text_Defeat
EverGrandeCity_PhoebesRoom_EventScript_AfterBattle::
	goto EverGrandeCity_PhoebesRoom_EventScript_Defeated
	end

EverGrandeCity_PhoebesRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PhoebesRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_PHOEBE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_PhoebesRoom_Text_IntroSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fátima:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ajajaja!\p"
	.string "Soy Fátima, del Alto Mando.\n"
	.string "Entrené en el Monte Pírico.\p"
	.string "Mientras entrenaba, adquirí la\n"
	.string "capacidad de comunicarme con los\l"
	.string "Pokémon de tipo FANTASMA.\p"
	.string "Sí, el vínculo que he creado con los\n"
	.string "Pokémon es muy estrecho.\p"
	.string "Así que, venga, ¡intenta al menos\n"
	.string "hacerles daño a mis Pokémon!$"

EverGrandeCity_PhoebesRoom_Text_Defeat:
	.string "Oh, vaya. He perdido.$"

EverGrandeCity_PhoebesRoom_Text_PostBattleSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fátima:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Entre tus Pokémon y tú también\n"
	.string "hay un vínculo indudable.\p"
	.string "No me di cuenta, así que es normal\n"
	.string "que perdiera.\p"
	.string "Sí, me gustaría ver hasta dónde te\n"
	.string "lleva ese vínculo.\p"
	.string "Adelante, pasa a la siguiente sala.$"


EverGrandeCity_PhoebesRoom_EventScript_RematchBattle::
	trainerbattle_no_intro TRAINER_SE_PHOEBE_REMATCH, EverGrandeCity_PhoebesRoom_Text_Defeat
	goto EverGrandeCity_PhoebesRoom_EventScript_AfterBattle
