MauvilleCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MauvilleCity_OnTransition
	.byte 0

MauvilleCity_OnTransition:
	setflag FLAG_VISITED_MAUVILLE_CITY
	clearflag FLAG_FORCE_MIRAGE_TOWER_VISIBLE
	clearflag FLAG_HIDE_SLATEPORT_MUSEUM_POPULATION
	setflag FLAG_SYS_TV_START
	clearflag FLAG_MAUVILLE_GYM_BARRIERS_STATE
	setvar VAR_MAUVILLE_GYM_STATE, 0
	call_if_set FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON, MauvilleCity_EventScript_MoveWattsonBackToGym
	end

MauvilleCity_EventScript_MoveWattsonBackToGym::
	clearflag FLAG_HIDE_MAUVILLE_GYM_WATTSON
	setflag FLAG_HIDE_MAUVILLE_CITY_WATTSON
	setflag FLAG_WATTSON_REMATCH_AVAILABLE
	return

MauvilleCity_EventScript_Boy::
	msgbox MauvilleCity_Text_NurseHurtMonBackToHealth, MSGBOX_NPC
	end

MauvilleCity_EventScript_Maniac::
	msgbox MauvilleCity_Text_AllSortsOfPeopleComeThrough, MSGBOX_NPC
	end

MauvilleCity_EventScript_Woman::
	msgbox MauvilleCity_Text_RydelVeryGenerous, MSGBOX_NPC
	end

MauvilleCity_EventScript_RichBoy::
	msgbox MauvilleCity_Text_PokemonCanJumpYouOnBike, MSGBOX_NPC
	end

MauvilleCity_EventScript_CitySign::
	msgbox MauvilleCity_Text_CitySign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_GymSign::
	msgbox MauvilleCity_Text_GymSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_BikeShopSign::
	msgbox MauvilleCity_Text_BikeShopSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_GameCornerSign::
	msgbox MauvilleCity_Text_GameCornerSign, MSGBOX_SIGN
	end

MauvilleCity_EventScript_SchoolKidM::
	lock
	faceplayer
	goto_if_set FLAG_TV_EXPLAINED, MauvilleCity_EventScript_TVExplained
	msgbox MauvilleCity_Text_ExplainTV, MSGBOX_DEFAULT
	setflag FLAG_TV_EXPLAINED
	release
	end

MauvilleCity_EventScript_TVExplained::
	msgbox MauvilleCity_Text_BeenCheckingOutTV, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_set FLAG_DECLINED_WALLY_BATTLE_MAUVILLE, MauvilleCity_EventScript_UncleAskPlayerToBattleWally
	msgbox MauvilleCity_Text_UncleHesTooPeppy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MauvilleCity_EventScript_UncleAskPlayerToBattleWally::
	msgbox MauvilleCity_Text_UncleCanYouBattleWally, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

MauvilleCity_EventScript_Wally::
	lockall
	goto_if_set FLAG_DECLINED_WALLY_BATTLE_MAUVILLE, MauvilleCity_EventScript_WallyRequestBattleAgain
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_WallyWantToChallengeGym, MSGBOX_DEFAULT
	msgbox MauvilleCity_Text_UncleYourePushingIt, MSGBOX_DEFAULT
	msgbox MauvilleCity_Text_WallyWeCanBeatAnyone, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_Delay48
	waitmovement 0
	msgbox MauvilleCity_Text_WallyWillYouBattleMe, MSGBOX_YESNO
	goto MauvilleCity_EventScript_BattleWallyPrompt
	end

MauvilleCity_EventScript_BattleWallyPrompt::
	call_if_eq VAR_RESULT, YES, MauvilleCity_EventScript_BattleWally
	goto_if_eq VAR_RESULT, NO, MauvilleCity_EventScript_DeclineWallyBattle
	closemessage
	switch VAR_FACING
	case DIR_NORTH, MauvilleCity_EventScript_WallyAndUncleExitNorth
	case DIR_EAST, MauvilleCity_EventScript_WallyAndUncleExitEast
	end

MauvilleCity_EventScript_WallyAndUncleExitNorth::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitNorth1
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitNorth1
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitNorth1
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerFaceUncleNorth
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleApproachPlayerNorth
	waitmovement 0
	msgbox MauvilleCity_Text_UncleVisitUsSometime, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitNorth2
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitNorth2
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitNorth2
	waitmovement 0
	goto MauvilleCity_EventScript_DefeatedWally
	end

MauvilleCity_EventScript_WallyAndUncleExitEast::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitEast1
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitEast1
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitEast1
	waitmovement 0
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 30
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleApproachPlayerEast
	waitmovement 0
	msgbox MauvilleCity_Text_UncleVisitUsSometime, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchWallyExitEast2
	applymovement LOCALID_MAUVILLE_WALLYS_UNCLE, MauvilleCity_Movement_WallysUncleExitEast2
	applymovement LOCALID_MAUVILLE_WALLY, MauvilleCity_Movement_WallyExitEast2
	waitmovement 0
	goto MauvilleCity_EventScript_DefeatedWally
	end

MauvilleCity_EventScript_DefeatedWally::
	removeobject LOCALID_MAUVILLE_WALLY
	removeobject LOCALID_MAUVILLE_WALLYS_UNCLE
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLYS_UNCLE
	setflag FLAG_DEFEATED_WALLY_MAUVILLE
	setvar VAR_WALLY_CALL_STEP_COUNTER, 0
	setflag FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL
	call_if_eq VAR_FACING, DIR_NORTH, MauvilleCity_EventScript_ScottApproachPlayerNorth
	call_if_eq VAR_FACING, DIR_EAST, MauvilleCity_EventScript_ScottApproachPlayerEast
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox MauvilleCity_Text_ScottYouDidntHoldBack, MSGBOX_DEFAULT
	closemessage
	addvar VAR_SCOTT_STATE, 1
	call_if_eq VAR_FACING, DIR_NORTH, MauvilleCity_EventScript_ScottExitNorth
	call_if_eq VAR_FACING, DIR_EAST, MauvilleCity_EventScript_ScottExitEast
	removeobject LOCALID_MAUVILLE_SCOTT
	releaseall
	end

MauvilleCity_EventScript_ScottApproachPlayerNorth::
	addobject LOCALID_MAUVILLE_SCOTT
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottApproachPlayerNorth
	waitmovement 0
	return

MauvilleCity_EventScript_ScottApproachPlayerEast::
	setobjectxyperm LOCALID_MAUVILLE_SCOTT, 12, 13
	addobject LOCALID_MAUVILLE_SCOTT
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottApproachPlayerEast
	waitmovement 0
	return

MauvilleCity_EventScript_ScottExitNorth::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchScottExitNorth
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottExitNorth
	waitmovement 0
	return

MauvilleCity_EventScript_ScottExitEast::
	applymovement LOCALID_PLAYER, MauvilleCity_Movement_PlayerWatchScottExitEast
	applymovement LOCALID_MAUVILLE_SCOTT, MauvilleCity_Movement_ScottExitEast
	waitmovement 0
	return

MauvilleCity_EventScript_BattleWally::
	msgbox MauvilleCity_Text_WallyHereICome, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_WALLY_MAUVILLE, MauvilleCity_Text_WallyDefeat
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_WallyIllGoBackToVerdanturf, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MauvilleCity_Text_ThankYouNotEnoughToBattle, MSGBOX_DEFAULT
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox MauvilleCity_Text_UncleNoNeedToBeDown, MSGBOX_DEFAULT
	return

MauvilleCity_EventScript_DeclineWallyBattle::
	setflag FLAG_DECLINED_WALLY_BATTLE_MAUVILLE
	msgbox MauvilleCity_Text_WallyMyUncleWontKnowImStrong, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_WallyRequestBattleAgain::
	applymovement LOCALID_MAUVILLE_WALLY, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MauvilleCity_Text_WallyPleaseBattleMe, MSGBOX_YESNO
	goto MauvilleCity_EventScript_BattleWallyPrompt
	end

MauvilleCity_Movement_WallyExitNorth1:
	walk_left
	walk_left
	walk_down
	walk_down
	walk_left
	step_end

MauvilleCity_Movement_WallyExitEast1:
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_WallyExitNorth2:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	delay_8
	step_end

MauvilleCity_Movement_WallyExitEast2:
	delay_16
	delay_16
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	delay_8
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitNorth2:
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitEast2:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchScottExitNorth:
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchScottExitEast:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitEast1:
	delay_16
	walk_in_place_faster_down
	step_end

MauvilleCity_Movement_PlayerWatchWallyExitNorth1:
	delay_16
	walk_in_place_faster_left
	step_end

MauvilleCity_Movement_WallysUncleExitNorth1:
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

MauvilleCity_Movement_WallysUncleExitEast1:
	walk_left
	walk_down
	walk_down
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_PlayerFaceUncleNorth:
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_down
	step_end

MauvilleCity_Movement_WallysUncleApproachPlayerNorth:
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

MauvilleCity_Movement_WallysUncleApproachPlayerEast:
	walk_right
	walk_up
	step_end

MauvilleCity_Movement_WallysUncleExitNorth2:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_WallysUncleExitEast2:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_ScottApproachPlayerNorth:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_up
	step_end

MauvilleCity_Movement_ScottApproachPlayerEast:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

MauvilleCity_Movement_ScottExitNorth:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_Movement_ScottExitEast:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

MauvilleCity_EventScript_Wattson::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON, MauvilleCity_EventScript_ReceivedThunderbolt
	goto_if_eq VAR_NEW_MAUVILLE_STATE, 2, MauvilleCity_EventScript_CompletedNewMauville
	goto_if_set FLAG_GOT_BASEMENT_KEY_FROM_WATTSON, MauvilleCity_EventScript_BegunNewMauville
	msgbox MauvilleCity_Text_WattsonNeedFavorTakeKey, MSGBOX_DEFAULT
	giveitem ITEM_BASEMENT_KEY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BASEMENT_KEY_FROM_WATTSON
	msgbox MauvilleCity_Text_WattsonWontBeChallenge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_BegunNewMauville::
	msgbox MauvilleCity_Text_WattsonWontBeChallenge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_CompletedNewMauville::
	msgbox MauvilleCity_Text_WattsonThanksTakeTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_THUNDERBOLT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM_THUNDERBOLT_FROM_WATTSON
	msgbox MauvilleCity_Text_WattsonYoungTakeCharge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_ReceivedThunderbolt::
	msgbox MauvilleCity_Text_WattsonYoungTakeCharge, MSGBOX_DEFAULT
	release
	end

MauvilleCity_EventScript_RegisterWallyCall::
	lockall
	pokenavcall MauvilleCity_Text_WallyPokenavCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MauvilleCity_Text_RegisteredWally, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WALLY_MATCH_CALL
	clearflag FLAG_ENABLE_FIRST_WALLY_POKENAV_CALL
	releaseall
	end

MauvilleCity_Text_UncleHesTooPeppy:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Supongo que es gracias\n"
	.string "a los Pokémon que este\l"
	.string "chico tiene más energía…\l"
	.string "Pero se ha vuelto demasiado enérgico…$"

MauvilleCity_Text_WallyWantToChallengeGym:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Venga, TÍO, ¿porfa?\p"
	.string "Quiero desafiar a este Gimnasio y\n"
	.string "ver cuánto he mejorado.\p"
	.string "¿Porfa? ¿Puedo, porfa?$"

MauvilleCity_Text_UncleYourePushingIt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Espera un momento, Blasco.\p"
	.string "Desde que vives con Pokémon,\n"
	.string "te has hecho bastante más fuerte.\p"
	.string "¿Pero no crees que es demasiado\n"
	.string "desafiar de repente a un Gimnasio?$"

MauvilleCity_Text_WallyWeCanBeatAnyone:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No es demasiado.\p"
	.string "¡Si Ralts y yo unimos fuerzas,\n"
	.string "podemos ganar a cualquiera!$"

MauvilleCity_Text_WallyWillYouBattleMe:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Hola, {PLAYER}!\p"
	.string "Me he hecho mucho más fuerte desde\n"
	.string "que nos conocimos.\p"
	.string "{PLAYER}, quiero que tú y mi TÍO\n"
	.string "lo entiendan.\p"
	.string "{PLAYER}, por favor, ¿quieres\n"
	.string "combatir conmigo?$"

MauvilleCity_Text_WallyMyUncleWontKnowImStrong:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Si no combates conmigo,\n"
	.string "{PLAYER}, mi TÍO no sabrá que me he\l"
	.string "hecho fuerte de verdad.$"

MauvilleCity_Text_UncleCanYouBattleWally:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿verdad?\n"
	.string "En nombre de Blasco, ¿puedo pedirte que\l"
	.string "combatas con él solo esta vez?\p"
	.string "Tal como está ahora, no creo que\n"
	.string "atienda a razones.$"

MauvilleCity_Text_WallyPleaseBattleMe:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}, por favor!\n"
	.string "Combate conmigo, por favor.$"

MauvilleCity_Text_WallyHereICome:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, gracias.\p"
	.string "Vale… ¡Allá voy!$"

MauvilleCity_Text_WallyDefeat:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} … … … … … … …\p"
	.string "… … … … … … … …\p"
	.string "He perdido…$"

MauvilleCity_Text_WallyIllGoBackToVerdanturf:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} TÍO… Volveré a Verdegal…$"

MauvilleCity_Text_ThankYouNotEnoughToBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, gracias.\n"
	.string "Entrenar Pokémon es difícil, ¿verdad?\p"
	.string "No basta con tener Pokémon y hacerlos\n"
	.string "combatir. Ser de verdad Entrenador\l"
	.string "no consiste en eso.$"

MauvilleCity_Text_UncleNoNeedToBeDown:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Blasco, no hace falta que te\n"
	.string "desanimes tanto.\p"
	.string "¿Qué te impide hacerte cada vez\n"
	.string "más fuerte?\p"
	.string "Venga, vámonos a casa.\n"
	.string "Todos te están esperando.$"

MauvilleCity_Text_UncleVisitUsSometime:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, acabo de caer en que tú\n"
	.string "debes de ser quien acompañó a Blasco\l"
	.string "cuando atrapó a su Pokémon.\p"
	.string "¿Por qué no vienes a visitarnos\n"
	.string "a Verdegal algún día?\l"
	.string "Seguro que a Blasco le encantaría.$"


MauvilleCity_Text_WallyPokenavCall:
	.string "… … … … … …\n"
	.string "… … … … … ¡Bip!\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, hola, {PLAYER}!\p"
	.string "¡Solo quería contarte que mi tío me\n"
	.string "ha comprado un PokéNav!\p"
	.string "¡Ahora puedo hablar contigo cuando\n"
	.string "quiera, {PLAYER}!\p"
	.string "… … … … … …\n"
	.string "… … … … … ¡Clic!$"

MauvilleCity_Text_RegisteredWally:
	.string "Has registrado a Blasco en el PokéNav.$"

MauvilleCity_Text_ScottYouDidntHoldBack:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jeje… ¡He visto el combate!\p"
	.string "Tú y ese chico, Blasco, son amigos,\n"
	.string "¿verdad?\p"
	.string "Pero no te has contenido nada y le has\n"
	.string "ganado de forma impresionante.\p"
	.string "¡Sí! ¡De eso van los combates\n"
	.string "Pokémon de verdad!\p"
	.string "¡Admiro a la gente que entrena así!\p"
	.string "… … … … … …\n"
	.string "¡Te estaré animando!$"

MauvilleCity_Text_WattsonNeedFavorTakeKey:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, {PLAYER}! ¡Se te ve con mucha\n"
	.string "chispa! ¡Eso está muy bien, uajajajaja!\p"
	.string "¡Bien! ¡Ya lo he decidido!\n"
	.string "¡Necesito un favor, {PLAYER}!\p"
	.string "Ciudad Malvalona tiene un sector\n"
	.string "subterráneo llamado Nueva Malvalona.\p"
	.string "{PLAYER}, me gustaría que fueras allí\n"
	.string "y apagaras el GENERADOR.\p"
	.string "El GENERADOR se ha vuelto un poco loco.\n"
	.string "Empieza a ser peligroso.\p"
	.string "Toma, esta es la LLAVE para entrar\n"
	.string "en Nueva Malvalona.$"

MauvilleCity_Text_WattsonWontBeChallenge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No te preocupes.\n"
	.string "No te costará nada.\p"
	.string "La entrada a Nueva Malvalona está a un\n"
	.string "poco de SURF desde la Ruta 110.\p"
	.string "¡Pues ya está, confío en ti!\n"
	.string "¡Uajajajaja!$"

MauvilleCity_Text_WattsonThanksTakeTM:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uajajajaja!\p"
	.string "¡Lo sabía, {PLAYER}! ¡Sabía que había\n"
	.string "acertado al pedírtelo!\p"
	.string "Como agradecimiento, toma una MT\n"
	.string "que contiene RAYO.\p"
	.string "¡Venga, te la has ganado!$"

MauvilleCity_Text_WattsonYoungTakeCharge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erico:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uajajajaja!\p"
	.string "¡No sabes lo que me alegra ver a\n"
	.string "los jóvenes dar un paso al frente\l"
	.string "y tomar las riendas!$"

MauvilleCity_Text_NurseHurtMonBackToHealth:
	.string "Mira, está muy bien tener combates\n"
	.string "Pokémon y todo eso…\p"
	.string "Pero si tu Pokémon sale herido, tienes\n"
	.string "que cuidarlo hasta que se recupere.$"

MauvilleCity_Text_AllSortsOfPeopleComeThrough:
	.string "Las calles de esta ciudad van de norte\n"
	.string "a sur y de este a oeste.\p"
	.string "Por eso pasa por aquí gente de\n"
	.string "todo tipo.$"

MauvilleCity_Text_RydelVeryGenerous:
	.string "¿Has ido ya a Bicicletas Rydel?\p"
	.string "Rydel, el dueño, es un hombre muy\n"
	.string "generoso.$"

MauvilleCity_Text_PokemonCanJumpYouOnBike:
	.string "Aunque vayas en BICI, los Pokémon\n"
	.string "salvajes pueden saltarte encima.$"

MauvilleCity_Text_CitySign:
	.string "Ciudad Malvalona\n"
	.string "“¡La ciudad brillante y divertida!”$"

MauvilleCity_Text_GymSign:
	.string "GIMNASIO POKéMON de Ciudad Malvalona\n"
	.string "Líder: Erico\l"
	.string "“¡El hombre alegre y electrizante!”$"

MauvilleCity_Text_BikeShopSign:
	.string "“¡Rueda por la grava y sacude tu alma!”\n"
	.string "Bicicletas Rydel$"

MauvilleCity_Text_GameCornerSign:
	.string "“¡Diversión para todos!”\n"
	.string "Casino de Malvalona$"

MauvilleCity_Text_ExplainTV:
	.string "Hola, ¿ves la tele alguna vez?\p"
	.string "Hace poco han añadido un montón de\n"
	.string "programas nuevos muy chulos.\p"
	.string "La tele mola. He visto a mis amigos en\n"
	.string "la tele sin venir a cuento.\p"
	.string "Y a veces hasta te sacan en la\n"
	.string "tele sin avisarte.\p"
	.string "Ojalá saliera yo en la tele algún día.\p"
	.string "Por eso creo que deberías ver la\n"
	.string "tele siempre que puedas.$"

MauvilleCity_Text_BeenCheckingOutTV:
	.string "Hola, ¿has estado viendo la tele?$"
