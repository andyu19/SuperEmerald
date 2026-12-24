VictoryRoad_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VictoryRoad_1F_OnTransition
	.byte 0

VictoryRoad_1F_OnTransition:
	@ Super Emerald: WALLY leaves for JOHTO (SE_EventScript_WallyJohto) once the player has been there
	call_if_set FLAG_SE_JOHTO_INITIALIZED, VictoryRoad_1F_EventScript_HideExitWally
	call_if_unset FLAG_SYS_GAME_CLEAR, VictoryRoad_1F_EventScript_ShowEntranceWally
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 1, VictoryRoad_1F_EventScript_SetEntranceWallyPos1
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 2, VictoryRoad_1F_EventScript_SetEntranceWallyPos2
	call_if_eq VAR_VICTORY_ROAD_1F_STATE, 3, VictoryRoad_1F_EventScript_SetEntranceWallyPos3
	end

VictoryRoad_1F_EventScript_HideExitWally::
	setflag FLAG_HIDE_VICTORY_ROAD_EXIT_WALLY
	return

VictoryRoad_1F_EventScript_ShowEntranceWally::
	clearflag FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos1::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 30, 5
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos2::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 31, 5
	return

VictoryRoad_1F_EventScript_SetEntranceWallyPos3::
	setobjectxyperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, 32, 5
	return

VictoryRoad_1F_EventScript_WallyBattleTriggerLeft::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerLeft
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyBattleTriggerCenter::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerCenter
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyBattleTriggerRight::
	call VictoryRoad_1F_EventScript_WallyNoticePlayer
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, VictoryRoad_1F_Movement_WallyApproachPlayerRight
	goto VictoryRoad_1F_EventScript_WallyEntranceBattle

VictoryRoad_1F_EventScript_WallyNoticePlayer::
	goto_if_set FLAG_SYS_GAME_CLEAR, VictoryRoad_1F_EventScript_StopEntranceScene
	lockall
	@ A save made in the cave before this update can still have Wally hidden.
	addobject LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	checkobjectat 31, 4
	goto_if_eq VAR_RESULT, FALSE, VictoryRoad_1F_EventScript_StopEntranceScene
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_VICTORY_ROAD_ENTRANCE_WALLY, Common_Movement_ExclamationMark
	waitmovement 0
	return

VictoryRoad_1F_EventScript_StopEntranceScene::
	releaseall
	end

VictoryRoad_1F_EventScript_WallyEntranceBattle::
	waitmovement 0
	msgbox VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLY_VR_1, VictoryRoad_1F_Text_WallyEntranceDefeat
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_DEFAULT
	clearflag FLAG_HIDE_VICTORY_ROAD_ENTRANCE_WALLY
	copyobjectxytoperm LOCALID_VICTORY_ROAD_ENTRANCE_WALLY
	setflag FLAG_DEFEATED_WALLY_VICTORY_ROAD
	getplayerxy VAR_0x8008, VAR_0x8009
	subvar VAR_0x8008, 29
	copyvar VAR_VICTORY_ROAD_1F_STATE, VAR_0x8008
	releaseall
	end

VictoryRoad_1F_Movement_WallyApproachPlayerLeft:
	walk_left
	walk_down
	step_end

VictoryRoad_1F_Movement_WallyApproachPlayerCenter:
	walk_down
	step_end

VictoryRoad_1F_Movement_WallyApproachPlayerRight:
	walk_right
	walk_down
	step_end

@ Wally stays near the north exit after the first battle until the Hall of Fame.
VictoryRoad_1F_EventScript_EntranceWally::
	goto_if_eq VAR_VICTORY_ROAD_1F_STATE, 0, VictoryRoad_1F_EventScript_EntranceWallyGreeting
	msgbox VictoryRoad_1F_Text_WallyPostEntranceBattle, MSGBOX_NPC
	end

VictoryRoad_1F_EventScript_EntranceWallyGreeting::
	msgbox VictoryRoad_1F_Text_WallyGreeting, MSGBOX_NPC
	end

VictoryRoad_1F_Text_WallyGreeting:
	.string "¡Hola, {PLAYER}! ¡Esperaba verte aquí!$"

@ This Wally appears and remains at the exit after the Hall of Fame is entered
VictoryRoad_1F_EventScript_ExitWally::
	trainerbattle_single TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	call SE_EventScript_WallyMysticTicket @ Super Emerald
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, VictoryRoad_1F_EventScript_RematchWally
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_RematchWally::
	trainerbattle_rematch TRAINER_WALLY_VR_2, VictoryRoad_1F_Text_WallyIntro, VictoryRoad_1F_Text_WallyDefeat
	msgbox VictoryRoad_1F_Text_WallyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR, VictoryRoad_1F_Text_EdgarIntro, VictoryRoad_1F_Text_EdgarDefeat
	msgbox VictoryRoad_1F_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Albert::
	trainerbattle_single TRAINER_ALBERT, VictoryRoad_1F_Text_AlbertIntro, VictoryRoad_1F_Text_AlbertDefeat
	msgbox VictoryRoad_1F_Text_AlbertPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Hope::
	trainerbattle_single TRAINER_HOPE, VictoryRoad_1F_Text_HopeIntro, VictoryRoad_1F_Text_HopeDefeat
	msgbox VictoryRoad_1F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Quincy::
	trainerbattle_single TRAINER_QUINCY, VictoryRoad_1F_Text_QuincyIntro, VictoryRoad_1F_Text_QuincyDefeat
	msgbox VictoryRoad_1F_Text_QuincyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_EventScript_Katelynn::
	trainerbattle_single TRAINER_KATELYNN, VictoryRoad_1F_Text_KatelynnIntro, VictoryRoad_1F_Text_KatelynnDefeat
	msgbox VictoryRoad_1F_Text_KatelynnPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_1F_Text_WallyNotGoingToLoseAnymore:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡{PLAYER}!\p"
	.string "¡Seguro que te sorprende verme aquí!\p"
	.string "¡He llegado hasta aquí y todo es\n"
	.string "gracias a ti!\p"
	.string "¡{PLAYER}, perder contra ti aquella\n"
	.string "vez me hizo más fuerte!\p"
	.string "¡Pero no voy a volver a perder!\p"
	.string "¡Voy a ganar! ¡Por los Pokémon que\n"
	.string "me dieron valor y fuerza!\p"
	.string "Bien… ¡Allá voy!$"

VictoryRoad_1F_Text_WallyEntranceDefeat:
	.string "¡Uau! ¡{PLAYER}, tienes mucha fuerza,\n"
	.string "después de todo!$"

VictoryRoad_1F_Text_WallyPostEntranceBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hoy no he podido ganarte,\n"
	.string "{PLAYER}, ¡pero un día de estos\l"
	.string "te alcanzaré!$"

VictoryRoad_1F_Text_WallyIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡{PLAYER}!\p"
	.string "¡Me he hecho más fuerte desde la última\n"
	.string "vez! ¡Quería enseñártelo, {PLAYER}!\p"
	.string "Bien… ¡Allá voy!$"

VictoryRoad_1F_Text_WallyDefeat:
	.string "¡Uau! ¡{PLAYER}, tienes mucha fuerza,\n"
	.string "después de todo!$"

VictoryRoad_1F_Text_WallyPostBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esta vez tampoco he podido\n"
	.string "ganarte… Pero un día de estos,\l"
	.string "{PLAYER}, te alcanzaré…\p"
	.string "Creo que necesito entrenar en algún\n"
	.string "sitio nuevo, donde nadie conozca\l"
	.string "a mi equipo.\p"
	.string "Si alguna vez sales de Hoenn,\n"
	.string "no me pierdas de vista.\l"
	.string "¡Me estaré haciendo más fuerte!$"

VictoryRoad_1F_Text_EdgarIntro:
	.string "He llegado hasta aquí un par de veces,\n"
	.string "pero el último tramo es tan largo…$"

VictoryRoad_1F_Text_EdgarDefeat:
	.string "Mi sueño vuelve a terminar aquí…$"

VictoryRoad_1F_Text_EdgarPostBattle:
	.string "Has llegado hasta aquí. ¡Mantén\n"
	.string "el impulso y logra el Campeonato!\l"
	.string "¡Si alguien puede, eres tú!$"

VictoryRoad_1F_Text_AlbertIntro:
	.string "No he llegado hasta aquí para perder\n"
	.string "ahora. ¡Esa posibilidad no existe!$"

VictoryRoad_1F_Text_AlbertDefeat:
	.string "Imposible… ¿He perdido?$"

VictoryRoad_1F_Text_AlbertPostBattle:
	.string "He perdido aquí…\p"
	.string "Eso significa que no reúno los\n"
	.string "requisitos para lograr el Campeonato…$"

VictoryRoad_1F_Text_HopeIntro:
	.string "Este camino duro y aparentemente\n"
	.string "infinito hace honor a su nombre\l"
	.string "de VICTORIA.$"

VictoryRoad_1F_Text_HopeDefeat:
	.string "Tu estilo de combate es fantástico…$"

VictoryRoad_1F_Text_HopePostBattle:
	.string "Parece que tienes potencial para\n"
	.string "lograr el Campeonato.$"

VictoryRoad_1F_Text_QuincyIntro:
	.string "¿Qué es la Calle Victoria?\n"
	.string "¡Te lo diré si ganas!$"

VictoryRoad_1F_Text_QuincyDefeat:
	.string "¡Vale! ¡Bien hecho!$"

VictoryRoad_1F_Text_QuincyPostBattle:
	.string "Atravesar este lugar sano y salvo:\n"
	.string "esa es la prueba final para quien\l"
	.string "aspire al Campeonato Pokémon.\p"
	.string "Por eso se llama CALLE VICTORIA.$"

VictoryRoad_1F_Text_KatelynnIntro:
	.string "No tengo nada que decirle a quien ha\n"
	.string "llegado hasta aquí. ¡Vamos!$"

VictoryRoad_1F_Text_KatelynnDefeat:
	.string "Esto es una vergüenza…$"

VictoryRoad_1F_Text_KatelynnPostBattle:
	.string "Hmpf, adelante, sigue.\n"
	.string "A mí qué más me da.$"
