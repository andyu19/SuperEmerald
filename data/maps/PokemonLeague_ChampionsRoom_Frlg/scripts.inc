PokemonLeague_ChampionsRoom_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PokemonLeague_ChampionsRoom_OnWarp
	map_script MAP_SCRIPT_ON_RESUME, PokemonLeague_ChampionsRoom_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonLeague_ChampionsRoom_OnFrame
	.byte 0

PokemonLeague_ChampionsRoom_OnResume::
	setvar VAR_0x8004, 4
	call PokemonLeague_EventScript_DoLightingEffect
	call_if_eq VAR_STARTER_MON, 2, PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerSquirtle
	call_if_eq VAR_STARTER_MON, 1, PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerBulbasaur
	call_if_eq VAR_STARTER_MON, 0, PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerCharmander
	end

PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerSquirtle::
	goto_if_defeated TRAINER_CHAMPION_FIRST_SQUIRTLE, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	goto_if_defeated TRAINER_CHAMPION_REMATCH_SQUIRTLE, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	return

PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerBulbasaur::
	goto_if_defeated TRAINER_CHAMPION_FIRST_BULBASAUR, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	goto_if_defeated TRAINER_CHAMPION_REMATCH_BULBASAUR, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	return

PokemonLeague_ChampionsRoom_EventScript_CheckStopTriggerCharmander::
	goto_if_defeated TRAINER_CHAMPION_FIRST_CHARMANDER, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	goto_if_defeated TRAINER_CHAMPION_REMATCH_CHARMANDER, PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	return

PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger::
	setvar VAR_TEMP_1, 1
	return

PokemonLeague_ChampionsRoom_OnWarp::
	map_script_2 VAR_TEMP_1, 0, PokemonLeague_ChampionsRoom_EventScript_TurnPlayerNorth
	.2byte 0

PokemonLeague_ChampionsRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

PokemonLeague_ChampionsRoom_OnFrame::
	map_script_2 VAR_TEMP_1, 0, PokemonLeague_ChampionsRoom_EventScript_EnterRoom
	.2byte 0

PokemonLeague_ChampionsRoom_EventScript_EnterRoom::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	setflag FLAG_TEMP_2
	applymovement LOCALID_PLAYER, PokemonLeague_ChampionsRoom_Movement_PlayerEnter
	waitmovement 0
	delay 20
	call_if_unset FLAG_SE_KANTO_COMPLETE, PokemonLeague_ChampionsRoom_EventScript_Intro
	call_if_set FLAG_SE_KANTO_COMPLETE, PokemonLeague_ChampionsRoom_EventScript_RematchIntro
	setflag FLAG_TEMP_3
	setflag FLAG_TEMP_5
	savebgm MUS_VICTORY_GYM_LEADER
	call_if_unset FLAG_SE_KANTO_COMPLETE, PokemonLeague_ChampionsRoom_EventScript_Battle
	call_if_set FLAG_SE_KANTO_COMPLETE, PokemonLeague_ChampionsRoom_EventScript_Rematch
	setflag FLAG_TEMP_4
	clearflag FLAG_TEMP_5
	setflag FLAG_DEFEATED_CHAMP
	setflag FLAG_TEMP_4
	msgbox PokemonLeague_ChampionsRoom_Text_PostBattle
	closemessage
	applymovement LOCALID_KANTO_CHAMPIONS_ROOM_RIVAL, PokemonLeague_ChampionsRoom_Movement_LanceExit
	applymovement LOCALID_PLAYER, PokemonLeague_ChampionsRoom_Movement_PlayerExit
	waitmovement 0
	setvar VAR_TEMP_1, 1
	warp MAP_POKEMON_LEAGUE_HALL_OF_FAME, 5, 12
	waitstate
	releaseall
	end

PokemonLeague_ChampionsRoom_EventScript_QuestLogEnd::
	call PokemonLeague_ChampionsRoom_EventScript_StopSceneTrigger
	releaseall
	end

PokemonLeague_ChampionsRoom_EventScript_Battle::
	call_if_eq VAR_STARTER_MON, 2, PokemonLeague_ChampionsRoom_EventScript_BattleSquirtle
	call_if_eq VAR_STARTER_MON, 1, PokemonLeague_ChampionsRoom_EventScript_BattleBulbasaur
	call_if_eq VAR_STARTER_MON, 0, PokemonLeague_ChampionsRoom_EventScript_BattleCharmander
	return

PokemonLeague_ChampionsRoom_EventScript_Rematch::
	call_if_eq VAR_STARTER_MON, 2, PokemonLeague_ChampionsRoom_EventScript_RematchSquirtle
	call_if_eq VAR_STARTER_MON, 1, PokemonLeague_ChampionsRoom_EventScript_RematchBulbasaur
	call_if_eq VAR_STARTER_MON, 0, PokemonLeague_ChampionsRoom_EventScript_RematchCharmander
	return

PokemonLeague_ChampionsRoom_EventScript_Intro::
	msgbox PokemonLeague_ChampionsRoom_Text_Intro
	return

PokemonLeague_ChampionsRoom_EventScript_RematchIntro::
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_ChampionsRoom_EventScript_RematchIntroFour @ Super Emerald
	msgbox PokemonLeague_ChampionsRoom_Text_RematchIntro
	return

PokemonLeague_ChampionsRoom_EventScript_BattleSquirtle::
	trainerbattle_no_intro TRAINER_CHAMPION_FIRST_SQUIRTLE, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_EventScript_BattleBulbasaur::
	trainerbattle_no_intro TRAINER_CHAMPION_FIRST_BULBASAUR, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_EventScript_BattleCharmander::
	trainerbattle_no_intro TRAINER_CHAMPION_FIRST_CHARMANDER, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_EventScript_RematchSquirtle::
	trainerbattle_no_intro TRAINER_CHAMPION_REMATCH_SQUIRTLE, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_EventScript_RematchBulbasaur::
	trainerbattle_no_intro TRAINER_CHAMPION_REMATCH_BULBASAUR, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_EventScript_RematchCharmander::
	trainerbattle_no_intro TRAINER_CHAMPION_REMATCH_CHARMANDER, PokemonLeague_ChampionsRoom_Text_Defeat
	return

PokemonLeague_ChampionsRoom_Movement_PlayerEnter::
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

PokemonLeague_ChampionsRoom_Movement_LanceExit::
	walk_left
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end

PokemonLeague_ChampionsRoom_Movement_PlayerExit::
	delay_16
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end

PokemonLeague_ChampionsRoom_Movement_PlayerWatchOakEnter::
	delay_8
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

PokemonLeague_ChampionsRoom_Movement_OakEnter::
	delay_16
	delay_16
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_up
	walk_up
	walk_in_place_faster_down
	delay_16
	step_end

PokemonLeague_ChampionsRoom_Movement_OakExit::
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	set_invisible
	step_end

PokemonLeague_ChampionsRoom_Movement_RivalWatchOakEnter::
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

PokemonLeague_ChampionsRoom_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te estaba esperando, {PLAYER}!\p"
	.string "Sabía que con tu talento acabarías\n"
	.string "llegando hasta mí.\p"
	.string "Ya sobran las palabras.\p"
	.string "Combatiremos para decidir quién de\n"
	.string "los dos es más fuerte.\p"
	.string "Como el Entrenador más poderoso y\n"
	.string "Campeón de la Liga Pokémon…\p"
	.string "¡Yo, Lance, el maestro dragón,\n"
	.string "acepto tu desafío!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PokemonLeague_ChampionsRoom_Text_RematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "Así que también has conquistado Kanto.\p"
	.string "Mis dragones se han hecho más\n"
	.string "fuertes en tu ausencia.\p"
	.string "¡Vamos! ¡Muéstrame la fuerza de quien\n"
	.string "ha visto tres regiones!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PokemonLeague_ChampionsRoom_EventScript_RematchIntroFour::
	msgbox PokemonLeague_ChampionsRoom_Text_RematchIntroFour
	return

PokemonLeague_ChampionsRoom_Text_RematchIntroFour::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "Así que también has conquistado Kanto.\p"
	.string "Mis dragones se han hecho más\n"
	.string "fuertes en tu ausencia.\p"
	.string "¡Vamos! ¡Muéstrame la fuerza de quien\n"
	.string "ha visto cuatro regiones!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PokemonLeague_ChampionsRoom_Text_Defeat::
	.string "…Se acabó.\p"
	.string "Pero es una sensación extraña.\n"
	.string "No me enfada haber perdido.\l"
	.string "De hecho, me siento feliz.$"

PokemonLeague_ChampionsRoom_Text_Victory::
	.string "¡Ja, ja! ¡Gané! ¡Gané! ¡Gané!\p"
	.string "¡Yo jamás perdería contra ti, {PLAYER}!\p"
	.string "¡Bueno! ¡Has aguantado mucho contra\n"
	.string "el genio Pokémon {RIVAL}!\p"
	.string "¡Te felicito! ¡Ja! ¡Ja, ja, ja!$"

PokemonLeague_ChampionsRoom_Text_PostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lance:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Uf.\p"
	.string "Tu fuerza se ha vuelto inmensa,\n"
	.string "{PLAYER}.\p"
	.string "Tus Pokémon han respondido a tu\n"
	.string "carácter fuerte y noble.\p"
	.string "Seguirás haciéndote más fuerte\n"
	.string "junto a ellos.\p"
	.string "{PLAYER}, ven conmigo.\n"
	.string "Quiero enseñarte algo.$"

PokemonLeague_ChampionsRoom_Text_OakPlayer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!$"

PokemonLeague_ChampionsRoom_Text_OakCongratulations::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Así que has ganado!\n"
	.string "¡Mi más sincera enhorabuena!\p"
	.string "Has vencido a Rojo, el Entrenador más\n"
	.string "fuerte que he conocido.\p"
	.string "¡Quien ganó en Hoenn ahora también\n"
	.string "ha ganado en Kanto!$"

PokemonLeague_ChampionsRoom_Text_OakImDisappointedRival::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Rojo… Estarás contento, ¿no?\p"
	.string "Por fin has encontrado a alguien\n"
	.string "a tu altura.\p"
	.string "…\p"
	.string "¡Jo, jo, jo! Tan callado como siempre.$"

PokemonLeague_ChampionsRoom_Text_OakPlayerComeWithMe::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Oak:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}.\p"
	.string "Entiendes que esta victoria no es\n"
	.string "solo mérito tuyo, ¿verdad?\p"
	.string "El vínculo que tienes con tus\n"
	.string "Pokémon es maravilloso.\p"
	.string "¡{PLAYER}! ¡Ven conmigo!$"

