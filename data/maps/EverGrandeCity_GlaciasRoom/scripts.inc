EverGrandeCity_GlaciasRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_GlaciasRoom_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_GlaciasRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_GlaciasRoom_OnWarp
	.byte 0

EverGrandeCity_GlaciasRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_GlaciasRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_GlaciasRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_GlaciasRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 2, EverGrandeCity_GlaciasRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_GlaciasRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 3
	releaseall
	end

EverGrandeCity_GlaciasRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_GLACIA, EverGrandeCity_GlaciasRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 3, EverGrandeCity_GlaciasRoom_EventScript_CloseDoor
	end

EverGrandeCity_GlaciasRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_GlaciasRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_GlaciasRoom_EventScript_Glacia::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_GLACIA, EverGrandeCity_GlaciasRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_GlaciasRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_GAME_CLEAR, EverGrandeCity_GlaciasRoom_EventScript_RematchBattle @ Super Emerald: ORAS League rematch
	trainerbattle_no_intro TRAINER_GLACIA, EverGrandeCity_GlaciasRoom_Text_Defeat
EverGrandeCity_GlaciasRoom_EventScript_AfterBattle::
	goto EverGrandeCity_GlaciasRoom_EventScript_Defeated
	end

EverGrandeCity_GlaciasRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_GlaciasRoom_EventScript_Defeated::
	setflag FLAG_DEFEATED_ELITE_4_GLACIA
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_GlaciasRoom_Text_IntroSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Nívea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida.\n"
	.string "Me llamo Nívea y soy del Alto Mando.\p"
	.string "He venido a Hoenn desde muy lejos para\n"
	.string "perfeccionar mis técnicas de hielo.\p"
	.string "Pero solo he visto desafíos de\n"
	.string "ENTRENADORES débiles y sus Pokémon.\p"
	.string "¿Y tú, qué?\p"
	.string "¡Me encantaría poder darlo todo\n"
	.string "contra ti!$"

EverGrandeCity_GlaciasRoom_Text_Defeat:
	.string "Tus Pokémon y tú…\n"
	.string "¡Cómo arde su espíritu!\p"
	.string "Ese calor arrollador lo consume todo.\p"
	.string "No me extraña que mis técnicas de\n"
	.string "hielo no te hayan hecho daño.$"

EverGrandeCity_GlaciasRoom_Text_PostBattleSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Nívea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Avanza a la siguiente sala.\p"
	.string "Y allí, comprueba la cara\n"
	.string "verdaderamente temible de la\l"
	.string "Liga Pokémon.$"


EverGrandeCity_GlaciasRoom_EventScript_RematchBattle::
	trainerbattle_no_intro TRAINER_SE_GLACIA_REMATCH, EverGrandeCity_GlaciasRoom_Text_Defeat
	goto EverGrandeCity_GlaciasRoom_EventScript_AfterBattle
