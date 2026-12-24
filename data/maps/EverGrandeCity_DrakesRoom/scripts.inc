EverGrandeCity_DrakesRoom_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_DrakesRoom_OnFrame
	map_script MAP_SCRIPT_ON_LOAD, EverGrandeCity_DrakesRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_SidneysRoom_OnWarp
	.byte 0

@ Unused, Drake uses Sidneys identical OnWarp for some reason
EverGrandeCity_DrakesRoom_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_PlayerTurnNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_DrakesRoom_OnFrame:
	map_script_2 VAR_ELITE_4_STATE, 3, EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor
	.2byte 0

EverGrandeCity_DrakesRoom_EventScript_WalkInCloseDoor::
	lockall
	call PokemonLeague_EliteFour_EventScript_WalkInCloseDoor
	setvar VAR_ELITE_4_STATE, 4
	releaseall
	end

EverGrandeCity_DrakesRoom_OnLoad:
	call_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom
	call_if_eq VAR_ELITE_4_STATE, 4, EverGrandeCity_DrakesRoom_EventScript_CloseDoor
	end

EverGrandeCity_DrakesRoom_EventScript_ResetAdvanceToNextRoom::
	call PokemonLeague_EliteFour_EventScript_ResetAdvanceToNextRoom
	return

EverGrandeCity_DrakesRoom_EventScript_CloseDoor::
	call PokemonLeague_EliteFour_EventScript_CloseDoor
	return

EverGrandeCity_DrakesRoom_EventScript_Drake::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_ELITE_4_DRAKE, EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	msgbox EverGrandeCity_DrakesRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_GAME_CLEAR, EverGrandeCity_DrakesRoom_EventScript_RematchBattle @ Super Emerald: ORAS League rematch
	trainerbattle_no_intro TRAINER_DRAKE, EverGrandeCity_DrakesRoom_Text_Defeat
EverGrandeCity_DrakesRoom_EventScript_AfterBattle::
	goto EverGrandeCity_DrakesRoom_EventScript_Defeated
	end

EverGrandeCity_DrakesRoom_EventScript_PostBattleSpeech::
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_EventScript_Defeated::
	setvar VAR_0x8004, FANCOUNTER_DEFEATED_DRAKE
	special Script_TryGainNewFanFromCounter
	setflag FLAG_DEFEATED_ELITE_4_DRAKE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox EverGrandeCity_DrakesRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

EverGrandeCity_DrakesRoom_Text_IntroSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dracón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy el último miembro del\n"
	.string "Alto Mando de la Liga Pokémon, Dracón,\l"
	.string "maestro de los DRAGONES!\p"
	.string "En su estado natural, los Pokémon son\n"
	.string "seres salvajes. Son libres.\p"
	.string "A veces nos ponen trabas.\n"
	.string "A veces nos ayudan.\p"
	.string "Para combatir junto a los Pokémon como\n"
	.string "compañeros, ¿sabes qué hace falta?\p"
	.string "¿Sabes lo que se necesita?\p"
	.string "¡Si no lo sabes, nunca podrás vencerme!$"

EverGrandeCity_DrakesRoom_Text_Defeat:
	.string "Hay que decirlo: magnífico.$"

EverGrandeCity_DrakesRoom_Text_PostBattleSpeech:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dracón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mereces todo el reconocimiento\n"
	.string "por haber llegado hasta aquí\l"
	.string "entrenando Pokémon.\p"
	.string "Parece que sí sabes lo que se necesita.\p"
	.string "Sí, lo que necesita quien entrena\n"
	.string "es un corazón virtuoso.\p"
	.string "Los Pokémon tocan los corazones nobles\n"
	.string "de quienes los entrenan y aprenden\l"
	.string "a distinguir el bien del mal.\p"
	.string "Tocan esos corazones nobles y se\n"
	.string "hacen fuertes.\p"
	.string "¡Ve! ¡Sigue adelante!\n"
	.string "¡El Campeón te espera!$"


EverGrandeCity_DrakesRoom_EventScript_RematchBattle::
	trainerbattle_no_intro TRAINER_SE_DRAKE_REMATCH, EverGrandeCity_DrakesRoom_Text_Defeat
	goto EverGrandeCity_DrakesRoom_EventScript_AfterBattle
