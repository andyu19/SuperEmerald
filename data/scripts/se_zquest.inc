@ Super Emerald: Kukui and Burnet's expedition in Sevii.
@ Hau meets the player on One Island, Kukui gives the Z-Power Ring and a first Z-Crystal in House2,
@ Hau teaches Z-Moves outside, seven trials wait on the seven isles (Mallow, Lana, Olivia and Mina
@ came first; Ilima, Kiawe and Sophocles joined later), and Burnet's report brings out the Tapus and
@ the Ultra Beasts. 18 type Z-Crystals are spread over the seven isles.

@ ---------------------------------------------------------------------------------------------
@ One Island: Hau by the harbor (VAR_TEMP_1 = 1 set by One Island's OnTransition)

SE_ZQ_EventScript_HauArrival::
	lockall
	setvar VAR_TEMP_1, 0
	textcolor NPC_TEXT_COLOR_MALE
	call SE_ZQ_EventScript_FaceHau
	playse SE_PIN
	applymovement LOCALID_ONE_ISLAND_HAU_ARRIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_ONE_ISLAND_HAU_ARRIVAL, Common_Movement_Delay48
	waitmovement 0
	msgbox SE_ZQ_Text_HauArrival
	msgbox SE_ZQ_Text_HauOfferToGuide, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_HauExploreFirst
	msgbox SE_ZQ_Text_HauFollowMe
	closemessage
	setvar VAR_SE_ZQ_STATE, 1
	fadescreen FADE_TO_BLACK
	warp MAP_ONE_ISLAND_HOUSE2, 0
	waitstate
	releaseall
	end

SE_ZQ_EventScript_HauExploreFirst::
	msgbox SE_ZQ_Text_HauSeeYouThere
	closemessage
	applymovement LOCALID_ONE_ISLAND_HAU_ARRIVAL, SE_ZQ_Movement_HauRunOff
	waitmovement 0
	removeobject LOCALID_ONE_ISLAND_HAU_ARRIVAL
	setvar VAR_SE_ZQ_STATE, 1
	releaseall
	end

@ The player and Hau turn to face each other, wherever the player came in from
SE_ZQ_EventScript_FaceHau::
	getdirectiontoface VAR_0x8005, LOCALID_PLAYER, LOCALID_ONE_ISLAND_HAU_ARRIVAL
	call_if_eq VAR_0x8005, DIR_NORTH, SE_ZQ_EventScript_PlayerFaceUp
	call_if_eq VAR_0x8005, DIR_SOUTH, SE_ZQ_EventScript_PlayerFaceDown
	call_if_eq VAR_0x8005, DIR_WEST, SE_ZQ_EventScript_PlayerFaceLeft
	call_if_eq VAR_0x8005, DIR_EAST, SE_ZQ_EventScript_PlayerFaceRight
	getdirectiontoface VAR_0x8005, LOCALID_ONE_ISLAND_HAU_ARRIVAL, LOCALID_PLAYER
	call_if_eq VAR_0x8005, DIR_NORTH, SE_ZQ_EventScript_HauFaceUp
	call_if_eq VAR_0x8005, DIR_SOUTH, SE_ZQ_EventScript_HauFaceDown
	call_if_eq VAR_0x8005, DIR_WEST, SE_ZQ_EventScript_HauFaceLeft
	call_if_eq VAR_0x8005, DIR_EAST, SE_ZQ_EventScript_HauFaceRight
	return
SE_ZQ_EventScript_PlayerFaceUp:
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	return
SE_ZQ_EventScript_PlayerFaceDown:
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	return
SE_ZQ_EventScript_PlayerFaceLeft:
	applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
	waitmovement 0
	return
SE_ZQ_EventScript_PlayerFaceRight:
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
	waitmovement 0
	return
SE_ZQ_EventScript_HauFaceUp:
	turnobject LOCALID_ONE_ISLAND_HAU_ARRIVAL, DIR_NORTH
	return
SE_ZQ_EventScript_HauFaceDown:
	turnobject LOCALID_ONE_ISLAND_HAU_ARRIVAL, DIR_SOUTH
	return
SE_ZQ_EventScript_HauFaceLeft:
	turnobject LOCALID_ONE_ISLAND_HAU_ARRIVAL, DIR_WEST
	return
SE_ZQ_EventScript_HauFaceRight:
	turnobject LOCALID_ONE_ISLAND_HAU_ARRIVAL, DIR_EAST
	return

SE_ZQ_Movement_HauRunOff::
	walk_fast_up
	walk_fast_up
	walk_fast_left
	walk_fast_left
	walk_fast_up
	set_invisible
	step_end

@ Talking to him before the scene runs (should not happen, but costs nothing)
SE_ZQ_EventScript_HauArrivalTalk::
	lockall
	setvar VAR_TEMP_1, 1
	releaseall
	goto SE_ZQ_EventScript_HauArrival

SE_ZQ_Text_HauArrival::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! Entrenas Pokémon, ¿verdad?\n"
	.string "¡Soy Tilo! ¡Encantado!\p"
	.string "He venido de Alola con el profesor\n"
	.string "Kukui y la profesora Pimpinela.\p"
	.string "¡Están estudiando a los Pokémon de\n"
	.string "Alola que viven en estas islas!$"

SE_ZQ_Text_HauOfferToGuide::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Están en la casa al oeste del\n"
	.string "Centro Pokémon. ¿Quieres que te lleve?$"

SE_ZQ_Text_HauFollowMe::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Genial! ¡Vamos, por aquí!$"

SE_ZQ_Text_HauSeeYouThere::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sin problema! Date una vuelta.\p"
	.string "Es la casa al oeste del Centro Pokémon.\n"
	.string "¡Les diré a los profesores que vas a ir!$"

@ The neighbour by the harbor points at the house while the player hasn't met the expedition
SE_ZQ_EventScript_OneIslandOldMan::
	lock
	faceplayer
	goto_if_ge VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_OneIslandOldManUsual
	msgbox SE_ZQ_Text_OldManPointsHouse
	release
	end

SE_ZQ_EventScript_OneIslandOldManUsual::
	release
	goto OneIsland_EventScript_OldMan

SE_ZQ_Text_OldManPointsHouse::
	.string "Unos visitantes de Alola han alquilado\n"
	.string "la casa al oeste del Centro Pokémon.\p"
	.string "Un profesor, su mujer y un chico muy\n"
	.string "alegre. ¡Buscan Entrenadores!$"

@ The lass who lived in House2 now enjoys the island outside
SE_ZQ_EventScript_OneIslandLass::
	msgbox SE_ZQ_Text_OneIslandLass, MSGBOX_NPC
	end

SE_ZQ_Text_OneIslandLass::
	.string "Les he dejado mi casa a los visitantes\n"
	.string "de Alola. ¡Son animadísimos!\p"
	.string "Todos los jóvenes quieren irse a las\n"
	.string "grandes ciudades. ¡Pero yo quiero\l"
	.string "quedarme aquí para siempre!$"

@ ---------------------------------------------------------------------------------------------
@ House2: the introduction (VAR_TEMP_1 = 1 set by House2's OnTransition while VAR_SE_ZQ_STATE < 2)

SE_ZQ_EventScript_HouseIntro::
	lockall
	setvar VAR_TEMP_1, 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_ZQ_Text_IntroHau
	applymovement LOCALID_ONE_ISLAND_HOUSE2_KUKUI, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox SE_ZQ_Text_IntroKukui
	textcolor NPC_TEXT_COLOR_FEMALE
	applymovement LOCALID_ONE_ISLAND_HOUSE2_BURNET, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox SE_ZQ_Text_IntroBurnet
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_ZQ_Text_IntroZMoves
	giveitem ITEM_Z_POWER_RING
	call_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_RingPending
	special SE_ZQ_ChooseKukuiCrystal
	bufferitemname STR_VAR_1, VAR_SE_ZQ_KUKUI_CRYSTAL
	msgbox SE_ZQ_Text_IntroCrystal
	giveitem VAR_SE_ZQ_KUKUI_CRYSTAL
	call_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_CrystalPending
	msgbox SE_ZQ_Text_IntroHowToHold
	msgbox SE_ZQ_Text_IntroHauPractice
	closemessage
	applymovement LOCALID_ONE_ISLAND_HOUSE2_HAU, SE_ZQ_Movement_HauLeaveHouse
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_ONE_ISLAND_HOUSE2_HAU
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_ZQ_Text_IntroTrials
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_ZQ_Text_IntroNearestTrial
	setvar VAR_SE_ZQ_STATE, 2
	releaseall
	end

SE_ZQ_EventScript_RingPending::
	setflag FLAG_SE_ZQ_RING_PENDING
	msgbox SE_ZQ_Text_BagFullComeBack
	return

SE_ZQ_EventScript_CrystalPending::
	setflag FLAG_SE_ZQ_CRYSTAL_PENDING
	msgbox SE_ZQ_Text_BagFullComeBack
	return

SE_ZQ_Movement_HauLeaveHouse::
	walk_down
	walk_left
	set_invisible
	step_end

SE_ZQ_Text_IntroHau::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Profesores! ¡He encontrado a\n"
	.string "alguien que entrena, en el puerto!$"

SE_ZQ_Text_IntroKukui::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola!\n"
	.string "Soy Kukui, profesor Pokémon.\p"
	.string "Esta es mi mujer, la profesora Pimpinela.\n"
	.string "¡Venimos nada menos que de Alola!$"

SE_ZQ_Text_IntroBurnet::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\p"
	.string "Los barcos de Alola han atracado\n"
	.string "aquí durante generaciones.\p"
	.string "Los Pokémon que iban a bordo se\n"
	.string "quedaron, y sus formas de Alola echaron\l"
	.string "raíces en todas las Islas Sete.\p"
	.string "¡Queremos averiguar cómo se adaptaron,\n"
	.string "isla por isla!$"

SE_ZQ_Text_IntroZMoves::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Y donde hay Pokémon de Alola,\n"
	.string "hay combates al estilo Alola!\p"
	.string "¿Has oído hablar de los movimientos Z?\n"
	.string "¡Son el gran final de un combate\l"
	.string "de Alola!\p"
	.string "Dale un Cristal Z a un Pokémon que sepa\n"
	.string "un movimiento del tipo del cristal.\p"
	.string "Ponte una Superpulsera Z ¡y ese\n"
	.string "movimiento podrá convertirse en\l"
	.string "un movimiento Z!\p"
	.string "Exige todo lo que tú y tus Pokémon\n"
	.string "tienen, así que solo hay un movimiento\l"
	.string "Z por combate. ¡Elige el momento!\p"
	.string "¡Toma, esto es para ti!$"

SE_ZQ_Text_IntroCrystal::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Y un cristal a juego!\n"
	.string "{STR_VAR_1} le va bien a tu equipo.$"

SE_ZQ_Text_IntroHowToHold::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Abre la Mochila, elige el cristal\n"
	.string "y DÁSELO a tu Pokémon.\p"
	.string "En combate, elige un movimiento\n"
	.string "del mismo tipo y pulsa START para\l"
	.string "convertirlo en un movimiento Z.$"

SE_ZQ_Text_IntroHauPractice::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vamos a probarlo de verdad!\n"
	.string "¡Te espero junto a la puerta!$"

SE_ZQ_Text_IntroTrials::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Una cosa más!\p"
	.string "Han venido siete amigos de Alola,\n"
	.string "uno por isla, y cada uno tiene una\l"
	.string "prueba para ti.\p"
	.string "Kiawe está en la cima del Monte Ascuas,\n"
	.string "aquí mismo, en Isla Prima.\p"
	.string "Chrys está en Cabo Extremo, en Isla\n"
	.string "Secunda. Lulú está en el Bosque Baya,\l"
	.string "en Isla Tera.\p"
	.string "Nereida está junto a la\n"
	.string "Cueva Helada, en Isla Quarta.\l"
	.string "Liam está en el pueblo de Isla Quinta.\p"
	.string "Mayla está en el Valle Ruinas,\n"
	.string "en Isla Exta. Y Rika está en Isla Sétima.\p"
	.string "El mapa de la pared muestra dónde\n"
	.string "están. ¡Puedes hacerlas en el orden\l"
	.string "que quieras!\p"
	.string "Ven a contármelo cuando hayas\n"
	.string "superado las siete, ¿vale?$"

SE_ZQ_Text_IntroNearestTrial::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La más cercana es la\n"
	.string "de Kiawe, en el Monte Ascuas.\l"
	.string "¡La subida es parte de su prueba!\p"
	.string "Las siete pruebas se pueden hacer en\n"
	.string "cualquier orden. ¡Ve adonde quieras!$"

SE_ZQ_Text_BagFullComeBack::
	.string "¡Oh, tienes la Mochila llena!\n"
	.string "Vuelve a por ello cuando tengas sitio.$"

@ ---------------------------------------------------------------------------------------------
@ House2: Kukui

SE_ZQ_EventScript_Kukui::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	call_if_set FLAG_SE_ZQ_RING_PENDING, SE_ZQ_EventScript_GiveRingAgain
	call_if_set FLAG_SE_ZQ_CRYSTAL_PENDING, SE_ZQ_EventScript_GiveCrystalAgain
	call_if_set FLAG_SE_ZQ_KUKUI_BURNET_WON, SE_ZQ_EventScript_KukuiCheckReward
	goto_if_ge VAR_SE_ZQ_STATE, 3, SE_ZQ_EventScript_KukuiMenuReported
	msgbox SE_ZQ_Text_KukuiHello
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_ChoiceZMoves, SE_ZQ_Text_ChoiceStarters, SE_ZQ_Text_ChoiceBye
	goto_if_eq VAR_RESULT, 0, SE_ZQ_EventScript_KukuiZMoves
	goto_if_eq VAR_RESULT, 1, SE_ZQ_EventScript_KukuiStarters
	goto SE_ZQ_EventScript_KukuiBye

SE_ZQ_EventScript_KukuiMenuReported::
	msgbox SE_ZQ_Text_KukuiHello
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_ChoiceZMoves, SE_ZQ_Text_ChoiceStarters, SE_ZQ_Text_ChoiceDouble, SE_ZQ_Text_ChoiceBye
	goto_if_eq VAR_RESULT, 0, SE_ZQ_EventScript_KukuiZMoves
	goto_if_eq VAR_RESULT, 1, SE_ZQ_EventScript_KukuiStarters
	goto_if_eq VAR_RESULT, 2, SE_ZQ_EventScript_KukuiDouble
	goto SE_ZQ_EventScript_KukuiBye

SE_ZQ_EventScript_GiveRingAgain::
	giveitem ITEM_Z_POWER_RING
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_StillNoRoom
	clearflag FLAG_SE_ZQ_RING_PENDING
	return

SE_ZQ_EventScript_GiveCrystalAgain::
	bufferitemname STR_VAR_1, VAR_SE_ZQ_KUKUI_CRYSTAL
	msgbox SE_ZQ_Text_HereIsYourCrystal
	giveitem VAR_SE_ZQ_KUKUI_CRYSTAL
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_StillNoRoom
	clearflag FLAG_SE_ZQ_CRYSTAL_PENDING
	msgbox SE_ZQ_Text_IntroHowToHold
	return

SE_ZQ_EventScript_KukuiCheckReward::
	goto_if_unset FLAG_SE_ZQ_GOT_DOUBLE_REWARD, SE_ZQ_EventScript_KukuiDoubleReward
	return

SE_ZQ_EventScript_StillNoRoom::
	msgbox SE_ZQ_Text_BagFullComeBack
	release
	end

SE_ZQ_EventScript_KukuiZMoves::
	msgbox SE_ZQ_Text_KukuiZMovesAgain
	release
	end

SE_ZQ_EventScript_KukuiStarters::
	release
	goto SE_EventScript_Starters_ALOLA

SE_ZQ_EventScript_KukuiBye::
	msgbox SE_ZQ_Text_KukuiBye
	release
	end

SE_ZQ_EventScript_KukuiDouble::
	msgbox SE_ZQ_Text_KukuiDoubleOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_KukuiBye
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SE_ZQ_EventScript_KukuiNeedTwo
	msgbox SE_ZQ_Text_KukuiDoubleGo
	closemessage
	cleartrainerflag TRAINER_PROF_KUKUI
	cleartrainerflag TRAINER_PROF_BURNET
	setflag FLAG_SE_NO_WHITEOUT
	trainerbattle_two_trainers_sn TRAINER_PROF_KUKUI, SE_ZQ_Text_KukuiDefeat, TRAINER_PROF_BURNET, SE_ZQ_Text_BurnetDefeat
	clearflag FLAG_SE_NO_WHITEOUT
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, SE_ZQ_EventScript_KukuiDoubleLost
	special HealPlayerParty
	msgbox SE_ZQ_Text_KukuiDoubleWon
	setflag FLAG_SE_ZQ_KUKUI_BURNET_WON
	goto_if_set FLAG_SE_ZQ_GOT_DOUBLE_REWARD, SE_ZQ_EventScript_KukuiBye
SE_ZQ_EventScript_KukuiDoubleReward::
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_StillNoRoom
	setflag FLAG_SE_ZQ_GOT_DOUBLE_REWARD
	msgbox SE_ZQ_Text_KukuiDoubleReward
	release
	end

SE_ZQ_EventScript_KukuiDoubleLost::
	special HealPlayerParty
	msgbox SE_ZQ_Text_KukuiDoubleLost
	release
	end

SE_ZQ_EventScript_KukuiNeedTwo::
	msgbox SE_ZQ_Text_KukuiNeedTwo
	release
	end

SE_ZQ_Text_ChoiceZMoves::
	.string "Movimientos Z$"
SE_ZQ_Text_ChoiceStarters::
	.string "Iniciales de Alola$"
SE_ZQ_Text_ChoiceDouble::
	.string "Combate doble$"
SE_ZQ_Text_ChoiceBye::
	.string "Hasta luego$"

SE_ZQ_Text_KukuiHello::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! ¿Qué tal todo?$"

SE_ZQ_Text_HereIsYourCrystal::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ya tienes sitio en la Mochila?\n"
	.string "¡Pues aquí tienes: {STR_VAR_1}!$"

SE_ZQ_Text_KukuiZMovesAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un movimiento Z necesita\n"
	.string "tres cosas:\p"
	.string "La Superpulsera Z, un Cristal Z que\n"
	.string "lleve tu Pokémon y un movimiento\l"
	.string "del tipo del cristal.\p"
	.string "Elige ese movimiento, pulsa START ¡y a\n"
	.string "por todas! Solo una vez por combate,\l"
	.string "así que guárdalo para el momento justo.$"

SE_ZQ_Text_KukuiBye::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sigue dándolo todo!$"

SE_ZQ_Text_KukuiDoubleOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado las pruebas!\p"
	.string "Pimpinela y yo formamos muy buen\n"
	.string "equipo, ¿sabes?\p"
	.string "¿Quieres enfrentarte a nosotros\n"
	.string "en un combate doble?$"

SE_ZQ_Text_KukuiDoubleGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uuuh! ¡Dalo todo!$"

SE_ZQ_Text_KukuiDefeat::
	.string "¡Sí! ¡A eso lo llamo yo un combate!$"

SE_ZQ_Text_BurnetDefeat::
	.string "¡Luchamos como uno solo y aun\n"
	.string "así perdimos!$"

SE_ZQ_Text_KukuiDoubleWon::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu equipo se compenetra de\n"
	.string "maravilla! ¡Vuelve a por la revancha\l"
	.string "cuando quieras!$"

SE_ZQ_Text_KukuiDoubleReward::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es un pequeño agradecimiento\n"
	.string "de parte de los dos!$"

SE_ZQ_Text_KukuiDoubleLost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buen combate! ¡Aquí estaremos\n"
	.string "cuando quieras volver a intentarlo!$"

SE_ZQ_Text_KukuiNeedTwo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kukui:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Necesitas al menos dos Pokémon\n"
	.string "que puedan combatir!$"

@ ---------------------------------------------------------------------------------------------
@ House2: Burnet, the wall map and the notes

SE_ZQ_EventScript_Burnet::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_ge VAR_SE_ZQ_STATE, 3, SE_ZQ_EventScript_BurnetReported
	special SE_ZQ_CountTrials
	goto_if_eq VAR_RESULT, 7, SE_ZQ_EventScript_BurnetReport
	msgbox SE_ZQ_Text_BurnetTrialsLeft
	call SE_ZQ_EventScript_ListBurnetTrials
	release
	end

SE_ZQ_EventScript_BurnetReport::
	msgbox SE_ZQ_Text_BurnetReport
	setflag FLAG_SE_ZQ_REPORTED
	setflag FLAG_SE_ZQ_SEVEN_THANKED
	setvar VAR_SE_ZQ_STATE, 3
	msgbox SE_ZQ_Text_BurnetKukuiWantsBattle
	release
	end

@ Saves that reported with the first four trials keep their report (Tapus, Ultra Beasts, the
@ Alola cup); the three new trials are an extra part of the expedition.
SE_ZQ_EventScript_BurnetReported::
	goto_if_set FLAG_SE_ZQ_SEVEN_THANKED, SE_ZQ_EventScript_BurnetHints
	special SE_ZQ_CountTrials
	goto_if_eq VAR_RESULT, 7, SE_ZQ_EventScript_BurnetSevenDone
	msgbox SE_ZQ_Text_BurnetNewFriends
	call SE_ZQ_EventScript_ListBurnetTrials
SE_ZQ_EventScript_BurnetHints::
	msgbox SE_ZQ_Text_BurnetHints
	release
	end

SE_ZQ_EventScript_BurnetSevenDone::
	msgbox SE_ZQ_Text_BurnetSevenDone
	setflag FLAG_SE_ZQ_SEVEN_THANKED
	goto SE_ZQ_EventScript_BurnetHints

SE_ZQ_EventScript_ListTrials::
	setvar VAR_0x8005, FALSE
	goto SE_ZQ_EventScript_ListTrialsCommon

SE_ZQ_EventScript_ListBurnetTrials::
	setvar VAR_0x8005, TRUE
	call SE_ZQ_EventScript_ListTrialsCommon
	setvar VAR_0x8005, FALSE
	return

SE_ZQ_EventScript_ListTrialsCommon::
	call_if_unset FLAG_SE_ZQ_TRIAL_KIAWE, SE_ZQ_EventScript_ListKiawe
	call_if_unset FLAG_SE_ZQ_TRIAL_SOPHOCLES, SE_ZQ_EventScript_ListSophocles
	call_if_unset FLAG_SE_ZQ_TRIAL_MALLOW, SE_ZQ_EventScript_ListMallow
	call_if_unset FLAG_SE_ZQ_TRIAL_LANA, SE_ZQ_EventScript_ListLana
	call_if_unset FLAG_SE_ZQ_TRIAL_ILIMA, SE_ZQ_EventScript_ListIlima
	call_if_unset FLAG_SE_ZQ_TRIAL_OLIVIA, SE_ZQ_EventScript_ListOlivia
	call_if_unset FLAG_SE_ZQ_TRIAL_MINA, SE_ZQ_EventScript_ListMina
	return

SE_ZQ_EventScript_ListMallow::
	loadword 0, SE_ZQ_Text_ListMallow
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListLana::
	loadword 0, SE_ZQ_Text_ListLana
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListOlivia::
	loadword 0, SE_ZQ_Text_ListOlivia
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListMina::
	loadword 0, SE_ZQ_Text_ListMina
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListSophocles::
	loadword 0, SE_ZQ_Text_ListSophocles
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListIlima::
	loadword 0, SE_ZQ_Text_ListIlima
	goto SE_ZQ_EventScript_PrintTrialHint
SE_ZQ_EventScript_ListKiawe::
	loadword 0, SE_ZQ_Text_ListKiawe
	goto SE_ZQ_EventScript_PrintTrialHint

SE_ZQ_EventScript_PrintTrialHint::
	call_if_eq VAR_0x8005, TRUE, SE_ZQ_EventScript_SetBurnetSpeaker
	callstd MSGBOX_DEFAULT
	return

SE_ZQ_EventScript_SetBurnetSpeaker::
	setspeaker SE_ZQ_Text_SpeakerBurnet
	return

SE_ZQ_Text_SpeakerBurnet:
	.string "Pimpinela$"

SE_ZQ_EventScript_WallMap::
	lockall
	goto_if_ge VAR_SE_ZQ_STATE, 3, SE_ZQ_EventScript_WallMapReported
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_WallMapEmpty
	msgbox SE_ZQ_Text_WallMapTrials
	special SE_ZQ_CountTrials
	goto_if_eq VAR_RESULT, 7, SE_ZQ_EventScript_WallMapAllDone
	call SE_ZQ_EventScript_ListTrials
	releaseall
	end

SE_ZQ_EventScript_WallMapAllDone::
	msgbox SE_ZQ_Text_WallMapAllDone
	releaseall
	end

SE_ZQ_EventScript_WallMapEmpty::
	msgbox SE_ZQ_Text_WallMapEmpty
	releaseall
	end

SE_ZQ_EventScript_WallMapReported::
	special SE_ZQ_CountTrials
	call_if_lt VAR_RESULT, 7, SE_ZQ_EventScript_WallMapPendingTrials
	msgbox SE_ZQ_Text_WallMapGuardians
	releaseall
	end

SE_ZQ_EventScript_WallMapPendingTrials::
	msgbox SE_ZQ_Text_WallMapTrials
	call SE_ZQ_EventScript_ListTrials
	return

SE_ZQ_EventScript_Notes::
	lockall
	goto_if_ge VAR_SE_ZQ_STATE, 3, SE_ZQ_EventScript_NotesReported
	msgbox SE_ZQ_Text_NotesForms
	releaseall
	end

SE_ZQ_EventScript_NotesReported::
	msgbox SE_ZQ_Text_NotesAnomalies
	releaseall
	end

SE_ZQ_Text_BurnetTrialsLeft::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué tal van las pruebas?\n"
	.string "Te quedan estas:$"

SE_ZQ_Text_ListMallow::
	.string "Lulú, Bosque Baya,\n"
	.string "Isla Tera.$"
SE_ZQ_Text_ListLana::
	.string "Nereida, junto a la Cueva Helada,\n"
	.string "Isla Quarta.$"
SE_ZQ_Text_ListOlivia::
	.string "Mayla, Valle Ruinas,\n"
	.string "Isla Exta.$"
SE_ZQ_Text_ListMina::
	.string "Rika, Isla Sétima.$"
SE_ZQ_Text_ListSophocles::
	.string "Chrys, Cabo Extremo,\n"
	.string "Isla Secunda.$"
SE_ZQ_Text_ListIlima::
	.string "Liam, el pueblo de\n"
	.string "Isla Quinta.$"
SE_ZQ_Text_ListKiawe::
	.string "Kiawe, cima del Monte Ascuas,\n"
	.string "Isla Prima.$"

SE_ZQ_Text_BurnetReport::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has superado las siete\n"
	.string "pruebas? ¡Es increíble!\p"
	.string "Y justo a tiempo. Nuestros sensores\n"
	.string "han detectado dos cosas.\p"
	.string "Primero, a los guardianes de las islas,\n"
	.string "los Tapus, se los ha visto por las Islas\l"
	.string "Sete, cada uno en un lugar distinto.\p"
	.string "Segundo, anomalías extrañas,\n"
	.string "como las de los Ultraentes en Alola,\l"
	.string "en varias islas.\p"
	.string "Samina fue a Cabo Extremo,\n"
	.string "en Isla Secunda, a investigar una.\p"
	.string "¡He marcado todo lo que sabemos en\n"
	.string "el mapa y en mis notas!$"

SE_ZQ_Text_BurnetKukuiWantsBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, y Kukui se muere de ganas\n"
	.string "de combatir contigo. ¡Ve a saludarlo!$"

SE_ZQ_Text_BurnetNewFriends::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tres amigos más de Alola han\n"
	.string "venido a ayudar: Liam, Kiawe y Chrys.\l"
	.string "¡Cada uno tiene también una prueba!\p"
	.string "Te quedan estas:$"

SE_ZQ_Text_BurnetSevenDone::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado\n"
	.string "las siete pruebas!\l"
	.string "Una en cada una de las Islas Sete.\p"
	.string "Gracias a ti, sabemos cómo viven\n"
	.string "en ellas los Pokémon de Alola.\l"
	.string "¡La expedición está completa!$"

SE_ZQ_Text_BurnetHints::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pimpinela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} A los guardianes les\n"
	.string "gustan los lugares que les recuerdan\l"
	.string "a su hogar.\p"
	.string "Un largo camino de aguas termales,\n"
	.string "un bosque lleno de bayas,\l"
	.string "una playa a la que llegan objetos,\l"
	.string "un monumento junto al mar…\p"
	.string "En cuanto a las anomalías,\n"
	.string "¡mis notas tienen todas las lecturas\l"
	.string "que hemos obtenido!$"

SE_ZQ_Text_WallMapEmpty::
	.string "Es un mapa de las Islas Sete, lleno de\n"
	.string "notas sobre las formas de Alola.$"

SE_ZQ_Text_WallMapTrials::
	.string "Un mapa de las Islas Sete.\n"
	.string "Las chinchetas marcan las pruebas\l"
	.string "que quedan:$"

SE_ZQ_Text_WallMapAllDone::
	.string "Las siete chinchetas están marcadas.\n"
	.string "¡Hay que decírselo a Pimpinela!$"

SE_ZQ_Text_WallMapGuardians::
	.string "Chinchetas nuevas en el mapa…\p"
	.string "Guardianes: Camino Candente, Bosque\n"
	.string "Baya, Playa Tesoro, Pilar Recuerdo.\p"
	.string "Anomalías: Cabo Extremo, Monte Ascuas,\n"
	.string "Playa Tesoro, Bosque Baya, Bosque\l"
	.string "Trazado, Vía Acuática, Cañón Sétimo.$"

SE_ZQ_Text_NotesForms::
	.string "Notas de Pimpinela: “Raichu, Exeggutor\n"
	.string "y Marowak de Alola aparecen cuando los\l"
	.string "suyos evolucionan en estas islas.\p"
	.string "Los Pokémon salvajes de las Islas Sete\n"
	.string "llevan algo de Alola, como cuentan los\l"
	.string "viejos marineros del puerto”.$"

SE_ZQ_Text_NotesAnomalies::
	.string "Notas de Pimpinela: “Las lecturas son\n"
	.string "más fuertes en Cabo Extremo.\p"
	.string "Samina dice que las anomalías van y\n"
	.string "vienen donde la tierra parece fuera de\l"
	.string "lugar: la cima de un volcán, un cañón,\l"
	.string "un bosque de dibujos extraños,\l"
	.string "mar abierto…”$"

@ ---------------------------------------------------------------------------------------------
@ One Island: Hau's Z-Move practice outside House2

SE_ZQ_EventScript_HauOutside::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_ZQ_PRACTICE_WON, SE_ZQ_EventScript_HauRematch
	special SE_ZQ_CheckPractice
	goto_if_eq VAR_RESULT, 0, SE_ZQ_EventScript_HauGiveCrystalFirst
	goto_if_eq VAR_RESULT, 2, SE_ZQ_EventScript_HauWrongMove
	goto_if_eq VAR_RESULT, 3, SE_ZQ_EventScript_HauMissingRing
	goto_if_eq VAR_RESULT, 4, SE_ZQ_EventScript_HauNeedsRecovery
	msgbox SE_ZQ_Text_HauReady, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_HauLater
	goto SE_ZQ_EventScript_HauBattle

SE_ZQ_EventScript_HauRematch::
	msgbox SE_ZQ_Text_HauRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_HauLater
SE_ZQ_EventScript_HauBattle::
	msgbox SE_ZQ_Text_HauGo
	closemessage
	cleartrainerflag TRAINER_HAU_PRACTICE
	setflag FLAG_SE_NO_WHITEOUT
	trainerbattle_no_intro TRAINER_HAU_PRACTICE, SE_ZQ_Text_HauDefeat
	clearflag FLAG_SE_NO_WHITEOUT
	specialvar VAR_RESULT, GetBattleOutcome
	special HealPlayerParty
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, SE_ZQ_EventScript_HauLost
	setflag FLAG_SE_ZQ_PRACTICE_WON
	msgbox SE_ZQ_Text_HauWon
	release
	end

SE_ZQ_EventScript_HauLost::
	msgbox SE_ZQ_Text_HauLost
	release
	end

SE_ZQ_EventScript_HauLater::
	msgbox SE_ZQ_Text_HauLater
	release
	end

SE_ZQ_EventScript_HauGiveCrystalFirst::
	msgbox SE_ZQ_Text_HauGiveCrystalFirst
	release
	end

SE_ZQ_EventScript_HauWrongMove::
	msgbox SE_ZQ_Text_HauWrongMove
	release
	end

SE_ZQ_EventScript_HauMissingRing::
	msgbox SE_ZQ_Text_HauMissingRing
	release
	end

SE_ZQ_EventScript_HauNeedsRecovery::
	msgbox SE_ZQ_Text_HauNeedsRecovery
	release
	end

SE_ZQ_Text_HauMissingRing::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Primero necesitas una\n"
	.string "Superpulsera Z!\p"
	.string "Ve a ver al profesor Kukui, dentro.\n"
	.string "¡Aquí estaré cuando quieras!$"

SE_ZQ_Text_HauNeedsRecovery::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tienes el movimiento adecuado!\p"
	.string "Comprueba que el Pokémon que lleva\n"
	.string "el cristal pueda combatir y que a ese\l"
	.string "movimiento le queden PP. ¡Y a practicar!$"

SE_ZQ_Text_HauReady::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Practicamos los movimientos Z?\p"
	.string "Elige un movimiento del tipo de tu\n"
	.string "cristal y pulsa START antes de usarlo.\l"
	.string "¡Yo también te enseñaré el mío!$"

SE_ZQ_Text_HauRematch::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Otra vez?\n"
	.string "¡He estado practicando mi movimiento Z!$"

SE_ZQ_Text_HauGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! ¡Allá voy!$"

SE_ZQ_Text_HauDefeat::
	.string "¡Hala! ¡Menudo movimiento Z!$"

SE_ZQ_Text_HauWon::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo tienes dominado!\p"
	.string "Recuerda, solo uno por combate.\n"
	.string "¡Suerte con las pruebas!$"

SE_ZQ_Text_HauLost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué divertido! ¡Descansa y vuelve\n"
	.string "a intentarlo cuando quieras!$"

SE_ZQ_Text_HauLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sin problema! Estaré aquí.$"

SE_ZQ_Text_HauGiveCrystalFirst::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Espera! Ninguno de tus Pokémon\n"
	.string "lleva un Cristal Z.\p"
	.string "Abre la Mochila, elige el cristal y\n"
	.string "DÁSELO a un Pokémon.\p"
	.string "¡Luego vuelve y practicamos!$"

SE_ZQ_Text_HauWrongMove::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tilo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu cristal necesita un movimiento\n"
	.string "de tipo {STR_VAR_1} para funcionar!\p"
	.string "Dáselo a un Pokémon que sepa uno,\n"
	.string "o enséñale un movimiento de ese tipo.$"

@ ---------------------------------------------------------------------------------------------
@ Before Kukui's introduction, the captains send the player to One Island

SE_ZQ_EventScript_MallowNotYet::
	msgbox SE_ZQ_Text_MallowNotYet
	release
	end

SE_ZQ_Text_MallowNotYet::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! Soy Lulú, Capitana de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

SE_ZQ_EventScript_LanaNotYet::
	msgbox SE_ZQ_Text_LanaNotYet
	release
	end

SE_ZQ_Text_LanaNotYet::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Alola.\n"
	.string "Soy Nereida, Capitana de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

SE_ZQ_EventScript_OliviaNotYet::
	msgbox SE_ZQ_Text_OliviaNotYet
	release
	end

SE_ZQ_Text_OliviaNotYet::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, hola!\n"
	.string "Soy Mayla, Kahuna de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

SE_ZQ_EventScript_MinaNotYet::
	msgbox SE_ZQ_Text_MinaNotYet
	release
	end

SE_ZQ_Text_MinaNotYet::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, hola. Soy Rika.\n"
	.string "Pinto y, a veces, pongo pruebas.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

@ ---------------------------------------------------------------------------------------------
@ The seven trials. Each one: a question about the place, then a battle. The crystal is the reward.

SE_ZQ_EventScript_Mallow::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_MallowNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_MALLOW, SE_ZQ_EventScript_MallowDone
	msgbox SE_ZQ_Text_MallowIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_MallowQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_BerryCheri, SE_ZQ_Text_BerryChesto, SE_ZQ_Text_BerryPecha
	goto_if_ne VAR_RESULT, 1, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_MallowRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_MALLOW
	trainerbattle_no_intro TRAINER_CAPTAIN_MALLOW, SE_ZQ_Text_MallowDefeat
	setflag FLAG_SE_ZQ_TRIAL_MALLOW
	msgbox SE_ZQ_Text_MallowCleared
SE_ZQ_EventScript_MallowReward::
	giveitem ITEM_GRASSIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GOT_GRASSIUM
	setspeaker SE_ZQ_Text_SpeakerMallow
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_MallowDone::
	goto_if_unset FLAG_SE_ZC_GOT_GRASSIUM, SE_ZQ_EventScript_MallowReward
	msgbox SE_ZQ_Text_MallowDone
	release
	end

SE_ZQ_Text_MallowIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! Soy Lulú, Capitana.\n"
	.string "¡Lo mío es el tipo Planta!\p"
	.string "Este bosque es el sueño de cualquier\n"
	.string "cocinera, ¡hay bayas por todas partes!\p"
	.string "¿Quieres hacer mi prueba?$"

SE_ZQ_Text_MallowQuestion::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Primero, una pregunta de cocina!\n"
	.string "¿Qué baya despierta a un Pokémon\l"
	.string "dormido?$"

SE_ZQ_Text_BerryCheri::
	.string "Baya Zreza$"
SE_ZQ_Text_BerryChesto::
	.string "Baya Atania$"
SE_ZQ_Text_BerryPecha::
	.string "Baya Meloc$"

SE_ZQ_Text_MallowRight::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Correcto! Las Bayas Atania son\n"
	.string "duras, pero no fallan nunca.\p"
	.string "¡Y ahora, el plato fuerte!$"

SE_ZQ_Text_MallowDefeat::
	.string "¡Muy bien! ¡Un plato perfecto!$"

SE_ZQ_Text_MallowCleared::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado mi prueba!\n"
	.string "¡Aquí tienes el Fitostal Z!$"

SE_ZQ_Text_MallowDone::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lulú:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Prueba las bayas de por aquí.\n"
	.string "¡Algunas solo crecen en este bosque!$"

SE_ZQ_EventScript_Lana::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_LanaNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_LANA, SE_ZQ_EventScript_LanaDone
	msgbox SE_ZQ_Text_LanaIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_LanaQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_MonLapras, SE_ZQ_Text_MonSeel, SE_ZQ_Text_MonDelibird
	goto_if_ne VAR_RESULT, 2, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_LanaRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_LANA
	trainerbattle_no_intro TRAINER_CAPTAIN_LANA, SE_ZQ_Text_LanaDefeat
	setflag FLAG_SE_ZQ_TRIAL_LANA
	msgbox SE_ZQ_Text_LanaCleared
SE_ZQ_EventScript_LanaReward::
	giveitem ITEM_WATERIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GOT_WATERIUM
	setspeaker SE_ZQ_Text_SpeakerLana
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_LanaDone::
	goto_if_unset FLAG_SE_ZC_GOT_WATERIUM, SE_ZQ_EventScript_LanaReward
	msgbox SE_ZQ_Text_LanaDone
	release
	end

SE_ZQ_Text_LanaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Alola.\n"
	.string "Soy Nereida, Capitana de tipo Agua.\p"
	.string "La cueva que tengo detrás está llena\n"
	.string "de Pokémon que adoran el mar frío.\p"
	.string "¿Harás mi prueba?$"

SE_ZQ_Text_LanaQuestion::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cerca de la Cueva Helada viven\n"
	.string "tres Pokémon. ¿Cuál no es de tipo Agua?$"

SE_ZQ_Text_MonLapras::
	.string "Lapras$"
SE_ZQ_Text_MonSeel::
	.string "Seel$"
SE_ZQ_Text_MonDelibird::
	.string "Delibird$"

SE_ZQ_Text_LanaRight::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Correcto. Delibird es Hielo y\n"
	.string "Volador. Es que le gusta el frío.\p"
	.string "Ahora, combatamos.\n"
	.string "No te lo pondré fácil.$"

SE_ZQ_Text_LanaDefeat::
	.string "…He picado el anzuelo.$"

SE_ZQ_Text_LanaCleared::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Has aprobado.\n"
	.string "Este Hidrostal Z es tuyo.$"

SE_ZQ_Text_LanaDone::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Nereida:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dicen que en la cueva hay un\n"
	.string "cristal que brilla como el hielo.$"

SE_ZQ_EventScript_Olivia::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_OliviaNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_OLIVIA, SE_ZQ_EventScript_OliviaDone
	setvar VAR_RESULT, 0
	call_if_unset FLAG_SE_ZQ_OLIVIA_MARK_SUN, SE_ZQ_EventScript_OliviaNotRead
	call_if_unset FLAG_SE_ZQ_OLIVIA_MARK_MOON, SE_ZQ_EventScript_OliviaNotRead
	goto_if_eq VAR_RESULT, 255, SE_ZQ_EventScript_OliviaGoLook
	msgbox SE_ZQ_Text_OliviaIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_OliviaQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_MarksFireWater, SE_ZQ_Text_MarksSunMoon, SE_ZQ_Text_MarksTwoStars
	goto_if_ne VAR_RESULT, 1, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_OliviaRight
	closemessage
	cleartrainerflag TRAINER_KAHUNA_OLIVIA
	trainerbattle_no_intro TRAINER_KAHUNA_OLIVIA, SE_ZQ_Text_OliviaDefeat
	setflag FLAG_SE_ZQ_TRIAL_OLIVIA
	msgbox SE_ZQ_Text_OliviaCleared
SE_ZQ_EventScript_OliviaReward::
	setvar VAR_0x8004, ITEM_ROCKIUM_Z
	special SE_ZQ_PickPrimaCrystal
	copyvar VAR_0x8004, VAR_RESULT
	giveitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	special SE_ZQ_MarkPrimaCrystal
	setflag FLAG_SE_ZC_OLIVIA_REWARD
	setspeaker SE_ZQ_Text_SpeakerOlivia
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

@ Ruin Valley (AUDIT pass 41): Olivia asks about the two carved stones by the Dotted Hole
SE_ZQ_EventScript_OliviaNotRead::
	setvar VAR_RESULT, 255
	return

SE_ZQ_EventScript_OliviaGoLook::
	goto_if_set FLAG_SE_ZQ_OLIVIA_ASKED, SE_ZQ_EventScript_OliviaGoLookAgain
	msgbox SE_ZQ_Text_OliviaGoLook
	setflag FLAG_SE_ZQ_OLIVIA_ASKED
	release
	end

SE_ZQ_EventScript_OliviaGoLookAgain::
	msgbox SE_ZQ_Text_OliviaGoLookAgain
	release
	end

SE_ZQ_EventScript_MarkSun::
	msgbox SE_ZQ_Text_MarkSun, MSGBOX_SIGN
	goto_if_unset FLAG_SE_ZQ_OLIVIA_ASKED, SE_ZQ_EventScript_End
	setflag FLAG_SE_ZQ_OLIVIA_MARK_SUN
	end

SE_ZQ_EventScript_MarkMoon::
	msgbox SE_ZQ_Text_MarkMoon, MSGBOX_SIGN
	goto_if_unset FLAG_SE_ZQ_OLIVIA_ASKED, SE_ZQ_EventScript_End
	setflag FLAG_SE_ZQ_OLIVIA_MARK_MOON
	end

SE_ZQ_EventScript_OliviaDone::
	goto_if_unset FLAG_SE_ZQ_OLIVIA_MARK_SUN, SE_ZQ_EventScript_OliviaDoneOld
	goto_if_unset FLAG_SE_ZC_OLIVIA_REWARD, SE_ZQ_EventScript_OliviaReward
	msgbox SE_ZQ_Text_OliviaDone
	release
	end

@ A save that beat her before pass 41 (when her trial was elsewhere): she only says it was passed, and
@ gives a pending prize here. Her trial only exists in Ruin Valley now.
SE_ZQ_EventScript_OliviaDoneOld::
	msgbox SE_ZQ_Text_OliviaDoneOld
	goto_if_unset FLAG_SE_ZC_OLIVIA_REWARD, SE_ZQ_EventScript_OliviaReward
	release
	end

SE_ZQ_Text_OliviaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has leído las dos piedras?\n"
	.string "¡Pues a ver qué vista tienes!\p"
	.string "¿Empezamos mi prueba?$"

SE_ZQ_Text_OliviaGoLook::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, hola!\n"
	.string "Soy Mayla, Kahuna de Alola.\p"
	.string "Estas ruinas son tan antiguas como las\n"
	.string "rocas de mi isla. ¡Me encantan!\p"
	.string "Esta es mi prueba: dos piedras de este\n"
	.string "valle tienen grabados antiguos.\p"
	.string "¡Encuéntralas, léelas y vuelve conmigo!$"

SE_ZQ_Text_OliviaGoLookAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dos piedras grabadas, en algún\n"
	.string "lugar de estas ruinas. ¡Fíjate bien!$"

SE_ZQ_Text_OliviaQuestion::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué muestran los grabados\n"
	.string "de las dos piedras?$"

SE_ZQ_Text_MarksFireWater::
	.string "Fuego y agua$"
SE_ZQ_Text_MarksSunMoon::
	.string "El sol y la luna$"
SE_ZQ_Text_MarksTwoStars::
	.string "Dos estrellas$"

SE_ZQ_Text_MarkSun::
	.string "Hay un sol grabado en esta piedra.\n"
	.string "Sus rayos se alzan hacia el cielo.$"

SE_ZQ_Text_MarkMoon::
	.string "Hay una luna creciente grabada en esta\n"
	.string "piedra, pulida por el tiempo.$"

SE_ZQ_Text_OliviaRight::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vista de lince! ¡Ahora enséñame\n"
	.string "de qué es capaz tu equipo!$"

SE_ZQ_Text_OliviaDefeat::
	.string "Sólido como una roca.\n"
	.string "¡Me has impresionado!$"

SE_ZQ_Text_OliviaCleared::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Toma este cristal.\n"
	.string "¡Haz que brille!$"

SE_ZQ_Text_OliviaDone::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El sol y la luna… Dicen que dos\n"
	.string "Pokémon de luz duermen en este valle.$"

SE_ZQ_Text_OliviaDoneOld::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mayla:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, eres tú!\n"
	.string "Ya superaste mi prueba. ¡Como una roca!\p"
	.string "Qué bonitas son estas ruinas, ¿verdad?$"

SE_ZQ_EventScript_Mina::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_MinaNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_MINA, SE_ZQ_EventScript_MinaDone
	msgbox SE_ZQ_Text_MinaIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_MinaQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_MonJigglypuff, SE_ZQ_Text_MonClefairy, SE_ZQ_Text_MonSnubbull
	goto_if_ne VAR_RESULT, 0, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_MinaRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_MINA
	trainerbattle_no_intro TRAINER_CAPTAIN_MINA, SE_ZQ_Text_MinaDefeat
	setflag FLAG_SE_ZQ_TRIAL_MINA
	msgbox SE_ZQ_Text_MinaCleared
SE_ZQ_EventScript_MinaReward::
	giveitem ITEM_FAIRIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GOT_FAIRIUM
	setspeaker SE_ZQ_Text_SpeakerMina
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_MinaDone::
	goto_if_unset FLAG_SE_ZC_GOT_FAIRIUM, SE_ZQ_EventScript_MinaReward
	msgbox SE_ZQ_Text_MinaDone
	release
	end

SE_ZQ_Text_MinaIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, hola. Soy Rika.\n"
	.string "Pinto y, a veces, pongo pruebas.\p"
	.string "Estoy pintando un Pokémon de tipo\n"
	.string "Hada, pero aún no está terminado.\p"
	.string "¿Quieres hacer mi prueba?$"

SE_ZQ_Text_MinaQuestion::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mira mi cuadro. Es redondo y rosa,\n"
	.string "tiene los ojos grandes y está durmiendo\l"
	.string "a todos con su canto.\p"
	.string "¿Quién es?$"

SE_ZQ_Text_MonJigglypuff::
	.string "Jigglypuff$"
SE_ZQ_Text_MonClefairy::
	.string "Clefairy$"
SE_ZQ_Text_MonSnubbull::
	.string "Snubbull$"

SE_ZQ_Text_MinaRight::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eso es. Tienes buen ojo.\n"
	.string "Ahora, a ver cómo combates.$"

SE_ZQ_Text_MinaDefeat::
	.string "Bonitos colores. Me gusta tu estilo.$"

SE_ZQ_Text_MinaCleared::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Prueba superada.\n"
	.string "Toma, el Feeristal Z.$"

SE_ZQ_Text_MinaDone::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Rika:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora pintaré a tu equipo.\n"
	.string "No te muevas… Es broma.$"

SE_ZQ_EventScript_TrialLater::
	msgbox SE_ZQ_Text_TrialLater
	release
	end

SE_ZQ_EventScript_TrialWrong::
	msgbox SE_ZQ_Text_TrialWrong
	release
	end

SE_ZQ_EventScript_TrialNoRoom::
	msgbox SE_ZQ_Text_TrialNoRoom
	release
	end

SE_ZQ_Text_TrialLater::
	.string "¡Vuelve cuando quieras!$"

SE_ZQ_Text_TrialWrong::
	.string "Mmm, ¡no exactamente!\n"
	.string "Piénsalo y habla conmigo otra vez.$"

SE_ZQ_Text_TrialNoRoom::
	.string "¡Tienes la Mochila llena!\n"
	.string "Haz sitio y vuelve a por tu cristal.$"

SE_ZQ_Text_SpeakerMallow:
	.string "Lulú$"

SE_ZQ_Text_SpeakerLana:
	.string "Nereida$"

SE_ZQ_Text_SpeakerOlivia:
	.string "Mayla$"

SE_ZQ_Text_SpeakerMina:
	.string "Rika$"

SE_ZQ_Text_SpeakerSophocles:
	.string "Chrys$"

SE_ZQ_Text_SpeakerIlima:
	.string "Liam$"

SE_ZQ_Text_SpeakerKiawe:
	.string "Kiawe$"

SE_ZQ_Text_TrialReturnToBurnet::
	.string "¡Dile a Pimpinela que has superado\n"
	.string "esta prueba!$"

@ ---------------------------------------------------------------------------------------------
@ Z-Crystals found on the isles (object flag = FLAG_SE_ZC_*)

@ Ruin Valley's crystal is an item ball again (AUDIT pass 41); Mt. Ember's crystal is Kiawe's reward
SE_ZQ_EventScript_ItemGroundium::
	finditem ITEM_GROUNDIUM_Z
	end

SE_ZQ_EventScript_End::
	end

SE_ZQ_EventScript_ItemBuginium::
	finditem ITEM_BUGINIUM_Z
	end
SE_ZQ_EventScript_ItemPoisonium::
	finditem ITEM_POISONIUM_Z
	end
SE_ZQ_EventScript_ItemIcium::
	finditem ITEM_ICIUM_Z
	end
SE_ZQ_EventScript_ItemDragonium::
	finditem ITEM_DRAGONIUM_Z
	end
SE_ZQ_EventScript_ItemSteelium::
	finditem ITEM_STEELIUM_Z
	end
SE_ZQ_EventScript_ItemFlyinium::
	finditem ITEM_FLYINIUM_Z
	end

@ Seven Island: the karate fan's errand (Fightinium Z)
SE_ZQ_EventScript_KarateFan::
	lock
	faceplayer
	goto_if_set FLAG_SE_ZC_FIGHTINIUM, SE_ZQ_EventScript_KarateFanDone
	msgbox SE_ZQ_Text_KarateFanAsk
	setvar VAR_0x8004, TYPE_FIGHTING
	special SE_ZQ_PartyKnowsMoveType
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_KarateFanNotYet
	msgbox SE_ZQ_Text_KarateFanThanks
	giveitem ITEM_FIGHTINIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_FIGHTINIUM
	release
	end

SE_ZQ_EventScript_KarateFanNotYet::
	msgbox SE_ZQ_Text_KarateFanNotYet
	release
	end

SE_ZQ_EventScript_KarateFanDone::
	msgbox SE_ZQ_Text_KarateFanDone
	release
	end

SE_ZQ_Text_KarateFanAsk::
	.string "¡He venido a las Islas Sete a entrenar\n"
	.string "como los Karatekas del cañón!\p"
	.string "¡Enséñame un Pokémon que sepa un\n"
	.string "movimiento de tipo Lucha!$"

SE_ZQ_Text_KarateFanNotYet::
	.string "¿Ninguno de tus Pokémon sabe uno?\n"
	.string "¡Vuelve cuando alguno lo sepa!$"

SE_ZQ_Text_KarateFanThanks::
	.string "¡Hiyah! ¡Qué estilo! ¡Toma este cristal,\n"
	.string "conmigo se desperdicia!$"

SE_ZQ_Text_KarateFanDone::
	.string "¡Algún día desataré mi propio\n"
	.string "movimiento Z! ¡Hiyah!$"

@ ---------------------------------------------------------------------------------------------
@ Lusamine: Two Island's market, then Cape Brink after the report

SE_ZQ_EventScript_LusamineTown::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_ZQ_Text_LusamineTown
	release
	end

SE_ZQ_EventScript_LusamineCape::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	goto_if_set FLAG_SE_ZQ_LUSAMINE_WON, SE_ZQ_EventScript_LusamineCheckReward
	call_if_unset FLAG_SE_LEG_NIHILEGO, SE_ZQ_EventScript_LusamineNihilegoPresent
	call_if_set FLAG_SE_LEG_NIHILEGO, SE_ZQ_EventScript_LusamineNihilegoCaught
	msgbox SE_ZQ_Text_LusamineAnomalyHints
	msgbox SE_ZQ_Text_LusamineOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_LusamineLater
	msgbox SE_ZQ_Text_LusamineGo
	closemessage
	cleartrainerflag TRAINER_LUSAMINE_CAPE
	trainerbattle_no_intro TRAINER_LUSAMINE_CAPE, SE_ZQ_Text_LusamineDefeat
	setflag FLAG_SE_ZQ_LUSAMINE_WON
	goto_if_set FLAG_SE_ZC_GOT_PSYCHIUM, SE_ZQ_EventScript_LusamineAfter
SE_ZQ_EventScript_LusamineReward::
	msgbox SE_ZQ_Text_LusamineReward
	giveitem ITEM_PSYCHIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GOT_PSYCHIUM
SE_ZQ_EventScript_LusamineAfter::
	msgbox SE_ZQ_Text_LusamineAfter
	release
	end

SE_ZQ_EventScript_LusamineCheckReward::
	goto_if_unset FLAG_SE_ZC_GOT_PSYCHIUM, SE_ZQ_EventScript_LusamineReward
	goto SE_ZQ_EventScript_LusamineAfter

SE_ZQ_EventScript_LusamineNihilegoPresent::
	msgbox SE_ZQ_Text_LusamineCape
	return

SE_ZQ_EventScript_LusamineNihilegoCaught::
	msgbox SE_ZQ_Text_LusamineNihilegoCaught
	return

SE_ZQ_EventScript_LusamineLater::
	msgbox SE_ZQ_Text_LusamineLater
	release
	end

SE_ZQ_Text_LusamineTown::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Samina, de la Fundación\n"
	.string "Aether.\p"
	.string "Vine con la expedición de Kukui para\n"
	.string "velar por los Pokémon de las Islas Sete.\p"
	.string "Este mercado vende cosas\n"
	.string "encantadoras… ¿No es adorable?$"

SE_ZQ_Text_LusamineCape::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, eres tú.\p"
	.string "Las lecturas de aquí no se parecen\n"
	.string "a nada en las Islas Sete.\p"
	.string "En Alola, estas anomalías\n"
	.string "abren paso a los Ultraentes,\l"
	.string "criaturas de otro mundo.\p"
	.string "Uno parece haberse instalado aquí\n"
	.string "mismo, en este cabo.$"

SE_ZQ_Text_LusamineNihilegoCaught::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, has atrapado al Nihilego\n"
	.string "de aquí.\p"
	.string "Aún queda mucho por aprender de\n"
	.string "las otras anomalías.$"

SE_ZQ_Text_LusamineAnomalyHints::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Otros Ultraentes podrían\n"
	.string "descansar donde la tierra se\l"
	.string "sienta extraña: una cima, un cañón,\l"
	.string "mar abierto…$"

SE_ZQ_Text_LusamineOffer::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Antes de que vayas a buscarlos,\n"
	.string "muéstrame cómo tratas a tus Pokémon.\l"
	.string "¿Combatirás conmigo?$"

SE_ZQ_Text_LusamineGo::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Qué delicia. Empecemos.$"

SE_ZQ_Text_LusamineDefeat::
	.string "Qué vínculos tan hermosos…$"

SE_ZQ_Text_LusamineReward::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te lo has ganado.$"

SE_ZQ_Text_LusamineAfter::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ten cuidado con los Ultraentes.\n"
	.string "No son de nuestro mundo.$"

SE_ZQ_Text_LusamineLater::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Como desees.$"

@ ---------------------------------------------------------------------------------------------
@ Gladion: Five Island, once Team Rocket's case is closed

SE_ZQ_EventScript_Gladion::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_ZQ_GLADION_WON, SE_ZQ_EventScript_GladionCheckReward
	msgbox SE_ZQ_Text_GladionIntro
	msgbox SE_ZQ_Text_GladionOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_GladionLater
	msgbox SE_ZQ_Text_GladionGo
	closemessage
	cleartrainerflag TRAINER_GLADION_FIVE_ISLAND
	trainerbattle_no_intro TRAINER_GLADION_FIVE_ISLAND, SE_ZQ_Text_GladionDefeat
	setflag FLAG_SE_ZQ_GLADION_WON
	goto_if_set FLAG_SE_ZC_GOT_DARKINIUM, SE_ZQ_EventScript_GladionAfter
SE_ZQ_EventScript_GladionReward::
	msgbox SE_ZQ_Text_GladionReward
	giveitem ITEM_DARKINIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GOT_DARKINIUM
SE_ZQ_EventScript_GladionAfter::
	msgbox SE_ZQ_Text_GladionAfter
	release
	end

SE_ZQ_EventScript_GladionCheckReward::
	goto_if_unset FLAG_SE_ZC_GOT_DARKINIUM, SE_ZQ_EventScript_GladionReward
	goto SE_ZQ_EventScript_GladionAfter

SE_ZQ_EventScript_GladionLater::
	msgbox SE_ZQ_Text_GladionLater
	release
	end

SE_ZQ_Text_GladionIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Así que fuiste tú quien echó\n"
	.string "al Team Rocket de estas islas.\p"
	.string "Soy Gladio. Vine con la expedición de\n"
	.string "Kukui, aunque no por la investigación.\p"
	.string "Mi madre dirige la Fundación Aether.\n"
	.string "Samina.\p"
	.string "Cuando algo despierta su interés,\n"
	.string "prefiero vigilarlo yo mismo.$"

SE_ZQ_Text_GladionOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Basta de charla.\n"
	.string "Combate conmigo.$"

SE_ZQ_Text_GladionGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No te contengas.$"

SE_ZQ_Text_GladionDefeat::
	.string "…No está mal. Nada mal.$"

SE_ZQ_Text_GladionReward::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Quédatelo. No necesito dos.$"

SE_ZQ_Text_GladionAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si ves a mi madre en Isla\n"
	.string "Secunda, dile… Olvídalo.$"

SE_ZQ_Text_GladionLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gladio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tch. Tú sabrás.$"

@ ---------------------------------------------------------------------------------------------
@ The three trials added later (AUDIT pass 39). Each one moves an island crystal to its reward:
@ Sophocles gives Cape Brink's Electrium Z and Ilima Lost Cave's Ghostium Z. Kiawe (on Mt. Ember's
@ summit since pass 41) gives Mt. Ember's crystal. A save that already took that crystal from the old
@ item ball gets a Bottle Cap.


@ Before Kukui's introduction they send the player to One Island
SE_ZQ_EventScript_SophoclesNotYet::
	msgbox SE_ZQ_Text_SophoclesNotYet
	release
	end

SE_ZQ_EventScript_IlimaNotYet::
	msgbox SE_ZQ_Text_IlimaNotYet
	release
	end

SE_ZQ_EventScript_KiaweNotYet::
	msgbox SE_ZQ_Text_KiaweNotYet
	release
	end

SE_ZQ_EventScript_PrizeNoRoom::
	msgbox SE_ZQ_Text_PrizeNoRoom
	release
	end

@ --- Sophocles, Cape Brink (Two Island): a sensor that reads wrong ----------------------------

SE_ZQ_EventScript_Sophocles::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_SophoclesNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_SOPHOCLES, SE_ZQ_EventScript_SophoclesDone
	goto_if_set FLAG_SE_ZQ_SOPH_EXPLAINED, SE_ZQ_EventScript_SophoclesQuestion
	goto_if_set FLAG_SE_ZQ_SOPH_STARTED, SE_ZQ_EventScript_SophoclesWaiting
	msgbox SE_ZQ_Text_SophoclesIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_SophoclesTask
	setflag FLAG_SE_ZQ_SOPH_STARTED
	release
	end

SE_ZQ_EventScript_SophoclesWaiting::
	special SE_ZQ_SensorsChecked
	goto_if_eq VAR_RESULT, TRUE, SE_ZQ_EventScript_SophoclesAskMolayne
	msgbox SE_ZQ_Text_SophoclesSensorsLeft
	release
	end

SE_ZQ_EventScript_SophoclesAskMolayne::
	msgbox SE_ZQ_Text_SophoclesAskMolayne
	release
	end

SE_ZQ_EventScript_SophoclesQuestion::
	msgbox SE_ZQ_Text_SophoclesQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_MonTogedemaru, SE_ZQ_Text_MonOricorio, SE_ZQ_Text_MonCharjabug
	goto_if_ne VAR_RESULT, 1, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_SophoclesRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_SOPHOCLES
	trainerbattle_no_intro TRAINER_CAPTAIN_SOPHOCLES, SE_ZQ_Text_SophoclesDefeat
	setflag FLAG_SE_ZQ_TRIAL_SOPHOCLES
	msgbox SE_ZQ_Text_SophoclesCleared
SE_ZQ_EventScript_SophoclesReward::
	goto_if_set FLAG_SE_ZC_ELECTRIUM, SE_ZQ_EventScript_SophoclesBottleCap
	giveitem ITEM_ELECTRIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_ELECTRIUM
	setflag FLAG_SE_ZC_GOT_SOPHOCLES
	setspeaker SE_ZQ_Text_SpeakerSophocles
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_SophoclesBottleCap::
	msgbox SE_ZQ_Text_AlreadyHaveCrystal
	giveitem ITEM_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_PrizeNoRoom
	setflag FLAG_SE_ZC_GOT_SOPHOCLES
	setspeaker SE_ZQ_Text_SpeakerSophocles
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_SophoclesDone::
	goto_if_unset FLAG_SE_ZC_GOT_SOPHOCLES, SE_ZQ_EventScript_SophoclesReward
	msgbox SE_ZQ_Text_SophoclesDone
	release
	end

@ The three sensors (bg events of Cape Brink)
SE_ZQ_EventScript_Sensor1::
	lockall
	call SE_ZQ_EventScript_SensorActive
	msgbox SE_ZQ_Text_SensorNormal
	setflag FLAG_SE_ZQ_SOPH_SENSOR_1
	releaseall
	end

SE_ZQ_EventScript_Sensor2::
	lockall
	call SE_ZQ_EventScript_SensorActive
	msgbox SE_ZQ_Text_SensorNormal
	setflag FLAG_SE_ZQ_SOPH_SENSOR_2
	releaseall
	end

SE_ZQ_EventScript_Sensor3::
	lockall
	call SE_ZQ_EventScript_SensorActive
	msgbox SE_ZQ_Text_SensorOdd
	setflag FLAG_SE_ZQ_SOPH_SENSOR_3
	releaseall
	end

@ Outside the trial the sensors just hum (the script stops here)
SE_ZQ_EventScript_SensorActive::
	goto_if_unset FLAG_SE_ZQ_SOPH_STARTED, SE_ZQ_EventScript_SensorIdle
	goto_if_set FLAG_SE_ZQ_TRIAL_SOPHOCLES, SE_ZQ_EventScript_SensorIdle
	return

SE_ZQ_EventScript_SensorIdle::
	msgbox SE_ZQ_Text_SensorIdle
	releaseall
	end

@ --- Molayne, Sophocles' cousin, reads the results ------------------------------------------

SE_ZQ_EventScript_Molayne::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_ZQ_TRIAL_SOPHOCLES, SE_ZQ_EventScript_MolayneOffer
	goto_if_set FLAG_SE_ZQ_SOPH_EXPLAINED, SE_ZQ_EventScript_MolayneTellSophocles
	goto_if_unset FLAG_SE_ZQ_SOPH_STARTED, SE_ZQ_EventScript_MolayneHello
	special SE_ZQ_SensorsChecked
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_MolayneCheckThem
	msgbox SE_ZQ_Text_MolayneReading
	setflag FLAG_SE_ZQ_SOPH_EXPLAINED
	release
	end

SE_ZQ_EventScript_MolayneHello::
	msgbox SE_ZQ_Text_MolayneHello
	release
	end

SE_ZQ_EventScript_MolayneCheckThem::
	msgbox SE_ZQ_Text_MolayneCheckThem
	release
	end

SE_ZQ_EventScript_MolayneTellSophocles::
	msgbox SE_ZQ_Text_MolayneTellSophocles
	release
	end

SE_ZQ_EventScript_MolayneOffer::
	msgbox SE_ZQ_Text_MolayneOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_MolayneGo
	closemessage
	cleartrainerflag TRAINER_ELITE_FOUR_MOLAYNE
	trainerbattle_no_intro TRAINER_ELITE_FOUR_MOLAYNE, SE_ZQ_Text_MolayneDefeat
	setflag FLAG_SE_ZQ_MOLAYNE_WON
	msgbox SE_ZQ_Text_MolayneAfter
	release
	end

@ --- Ilima, Five Island: which Alolan Pokémon settled in the meadow ---------------------------

SE_ZQ_EventScript_Ilima::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_IlimaNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_ILIMA, SE_ZQ_EventScript_IlimaDone
	goto_if_set FLAG_SE_ZQ_ILIMA_ASKED, SE_ZQ_EventScript_IlimaQuestion
	goto_if_set FLAG_SE_ZQ_ILIMA_STARTED, SE_ZQ_EventScript_IlimaWaiting
	msgbox SE_ZQ_Text_IlimaIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_IlimaTask
	setflag FLAG_SE_ZQ_ILIMA_STARTED
	release
	end

SE_ZQ_EventScript_IlimaWaiting::
	msgbox SE_ZQ_Text_IlimaWaiting
	release
	end

SE_ZQ_EventScript_IlimaQuestion::
	msgbox SE_ZQ_Text_IlimaQuestion
	dynmultichoice 0, 0, TRUE, 4, 0, DYN_MULTICHOICE_CB_NONE, SE_ZQ_Text_MonStufful, SE_ZQ_Text_MonRockruff, SE_ZQ_Text_MonYungoos
	goto_if_ne VAR_RESULT, 1, SE_ZQ_EventScript_TrialWrong
	msgbox SE_ZQ_Text_IlimaRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_ILIMA
	trainerbattle_no_intro TRAINER_CAPTAIN_ILIMA, SE_ZQ_Text_IlimaDefeat
	setflag FLAG_SE_ZQ_TRIAL_ILIMA
	msgbox SE_ZQ_Text_IlimaCleared
SE_ZQ_EventScript_IlimaReward::
	goto_if_set FLAG_SE_ZC_GHOSTIUM, SE_ZQ_EventScript_IlimaBottleCap
	giveitem ITEM_GHOSTIUM_Z
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	setflag FLAG_SE_ZC_GHOSTIUM
	setflag FLAG_SE_ZC_GOT_ILIMA
	setspeaker SE_ZQ_Text_SpeakerIlima
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_IlimaBottleCap::
	msgbox SE_ZQ_Text_AlreadyHaveCrystal
	giveitem ITEM_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_PrizeNoRoom
	setflag FLAG_SE_ZC_GOT_ILIMA
	setspeaker SE_ZQ_Text_SpeakerIlima
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_IlimaDone::
	goto_if_unset FLAG_SE_ZC_GOT_ILIMA, SE_ZQ_EventScript_IlimaReward
	msgbox SE_ZQ_Text_IlimaDone
	release
	end

@ The neighbour who looks after the meadow
SE_ZQ_EventScript_FiveIslandNeighbor::
	lock
	faceplayer
	goto_if_unset FLAG_SE_ZQ_ILIMA_STARTED, SE_ZQ_EventScript_NeighborUsual
	goto_if_set FLAG_SE_ZQ_TRIAL_ILIMA, SE_ZQ_EventScript_NeighborUsual
	msgbox SE_ZQ_Text_NeighborClue
	setflag FLAG_SE_ZQ_ILIMA_ASKED
	release
	end

SE_ZQ_EventScript_NeighborUsual::
	msgbox SE_ZQ_Text_NeighborUsual
	release
	end

@ --- Kiawe, Mt. Ember summit (One Island): the trial of flames (AUDIT pass 41) ---------------
@ Kiawe shows the order of the three fire vents of the summit; the player lights them in that order
@ (a mistake puts them out: start again), then Kiawe offers the battle. His reward is the Mt. Ember
@ crystal that lay in an item ball on the way up (FLAG_SE_ZC_MT_EMBER_BALL, the One Island trio).
@ Saves that cleared his Ruin Valley trial keep it, and get that crystal too if they never took the ball.

SE_ZQ_EventScript_Kiawe::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_lt VAR_SE_ZQ_STATE, 2, SE_ZQ_EventScript_KiaweNotYet
	goto_if_set FLAG_SE_ZQ_TRIAL_KIAWE, SE_ZQ_EventScript_KiaweDone
	goto_if_set FLAG_SE_ZQ_KIAWE_LIT, SE_ZQ_EventScript_KiaweOffer
	goto_if_set FLAG_SE_ZQ_KIAWE_STARTED, SE_ZQ_EventScript_KiaweAgain
	msgbox SE_ZQ_Text_KiaweIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	setflag FLAG_SE_ZQ_KIAWE_STARTED
	call SE_ZQ_EventScript_KiaweDemo
	release
	end

SE_ZQ_EventScript_KiaweAgain::
	msgbox SE_ZQ_Text_KiaweAgain, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SE_ZQ_EventScript_KiaweShowAgain
	msgbox SE_ZQ_Text_KiaweGoOn
	release
	end

SE_ZQ_EventScript_KiaweShowAgain::
	call SE_ZQ_EventScript_KiaweDemo
	release
	end

@ The order: Left vent, right vent, middle vent (VAR_TEMP_4 counts the vents lit, 0 when the map loads)
SE_ZQ_EventScript_KiaweDemo::
	setvar VAR_TEMP_4, 0
	call SE_ZQ_EventScript_DrawVents
	msgbox SE_ZQ_Text_KiaweDemo1
	setvar VAR_TEMP_4, 1
	call SE_ZQ_EventScript_DrawVents
	playse SE_M_EMBER
	waitse
	msgbox SE_ZQ_Text_KiaweDemo2
	setvar VAR_TEMP_4, 2
	call SE_ZQ_EventScript_DrawVents
	playse SE_M_EMBER
	waitse
	msgbox SE_ZQ_Text_KiaweDemo3
	setvar VAR_TEMP_4, 3
	call SE_ZQ_EventScript_DrawVents
	playse SE_M_EMBER
	waitse
	msgbox SE_ZQ_Text_KiaweDemo4
	setvar VAR_TEMP_4, 0
	call SE_ZQ_EventScript_DrawVents
	return

SE_ZQ_EventScript_DrawVents::
	special SE_ZQ_UpdateKiaweVents
	special DrawWholeMapView
	return

SE_ZQ_EventScript_KiaweOffer::
	msgbox SE_ZQ_Text_KiaweOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_TrialLater
	msgbox SE_ZQ_Text_KiaweRight
	closemessage
	cleartrainerflag TRAINER_CAPTAIN_KIAWE
	trainerbattle_no_intro TRAINER_CAPTAIN_KIAWE, SE_ZQ_Text_KiaweDefeat
	setflag FLAG_SE_ZQ_TRIAL_KIAWE
	msgbox SE_ZQ_Text_KiaweCleared
SE_ZQ_EventScript_KiaweReward::
	goto_if_set FLAG_SE_ZC_MT_EMBER_BALL, SE_ZQ_EventScript_KiaweBottleCap
	setvar VAR_0x8004, ITEM_FIRIUM_Z
	special SE_ZQ_PickPrimaCrystal
	goto_if_eq VAR_RESULT, ITEM_NONE, SE_ZQ_EventScript_KiaweBottleCap
	copyvar VAR_0x8004, VAR_RESULT
	giveitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_TrialNoRoom
	special SE_ZQ_MarkPrimaCrystal
	setflag FLAG_SE_ZC_MT_EMBER_BALL
	setflag FLAG_SE_ZC_GOT_KIAWE
	setspeaker SE_ZQ_Text_SpeakerKiawe
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

SE_ZQ_EventScript_KiaweBottleCap::
	msgbox SE_ZQ_Text_AlreadyHaveCrystal
	giveitem ITEM_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_PrizeNoRoom
	setflag FLAG_SE_ZC_MT_EMBER_BALL
	setflag FLAG_SE_ZC_GOT_KIAWE
	setspeaker SE_ZQ_Text_SpeakerKiawe
	msgbox SE_ZQ_Text_TrialReturnToBurnet
	release
	end

@ Saves that cleared his trial before pass 41 (Groundium Z) still find Mt. Ember's crystal with him;
@ he only says the trial was cleared
SE_ZQ_EventScript_KiaweDone::
	goto_if_unset FLAG_SE_ZC_GOT_KIAWE, SE_ZQ_EventScript_KiaweReward
	goto_if_unset FLAG_SE_ZC_MT_EMBER_BALL, SE_ZQ_EventScript_KiaweEmberCrystal
	msgbox SE_ZQ_Text_KiaweDone
	release
	end

SE_ZQ_EventScript_KiaweEmberCrystal::
	setvar VAR_0x8004, ITEM_FIRIUM_Z
	special SE_ZQ_PickPrimaCrystal
	goto_if_eq VAR_RESULT, ITEM_NONE, SE_ZQ_EventScript_KiaweEmberNone
	msgbox SE_ZQ_Text_KiaweFoundOnTheWay
	copyvar VAR_0x8004, VAR_RESULT
	giveitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, SE_ZQ_EventScript_PrizeNoRoom
	special SE_ZQ_MarkPrimaCrystal
SE_ZQ_EventScript_KiaweEmberNone::
	setflag FLAG_SE_ZC_MT_EMBER_BALL
	msgbox SE_ZQ_Text_KiaweDone
	release
	end

@ The three fire vents of the summit (bg events): 1 left, 2 right, 3 middle
SE_ZQ_EventScript_VentLeft::
	lockall
	setvar VAR_0x8005, 1
	goto SE_ZQ_EventScript_Vent

SE_ZQ_EventScript_VentRight::
	lockall
	setvar VAR_0x8005, 2
	goto SE_ZQ_EventScript_Vent

SE_ZQ_EventScript_VentMiddle::
	lockall
	setvar VAR_0x8005, 3
	goto SE_ZQ_EventScript_Vent

SE_ZQ_EventScript_Vent::
	goto_if_unset FLAG_SE_ZQ_KIAWE_STARTED, SE_ZQ_EventScript_VentUsual
	goto_if_set FLAG_SE_ZQ_KIAWE_LIT, SE_ZQ_EventScript_VentBurning
	goto_if_set FLAG_SE_ZQ_TRIAL_KIAWE, SE_ZQ_EventScript_VentUsual
	@ the expected vent is the next one in the order: 1, 2, 3
	copyvar VAR_0x8006, VAR_TEMP_4
	addvar VAR_0x8006, 1
	goto_if_ne VAR_0x8005, VAR_0x8006, SE_ZQ_EventScript_VentWrong
	addvar VAR_TEMP_4, 1
	call SE_ZQ_EventScript_DrawVents
	playse SE_M_EMBER
	waitse
	goto_if_eq VAR_TEMP_4, 3, SE_ZQ_EventScript_VentAllLit
	msgbox SE_ZQ_Text_VentLit
	releaseall
	end

SE_ZQ_EventScript_VentAllLit::
	setflag FLAG_SE_ZQ_KIAWE_LIT
	msgbox SE_ZQ_Text_VentAllLit
	releaseall
	end

SE_ZQ_EventScript_VentWrong::
	setvar VAR_TEMP_4, 0
	call SE_ZQ_EventScript_DrawVents
	playse SE_M_HAZE
	waitse
	msgbox SE_ZQ_Text_VentWrong
	releaseall
	end

SE_ZQ_EventScript_VentBurning::
	msgbox SE_ZQ_Text_VentBurning
	releaseall
	end

SE_ZQ_EventScript_VentUsual::
	msgbox SE_ZQ_Text_VentUsual
	releaseall
	end

@ --- Kahili, Alola's Elite Four, on Bond Bridge (Three Island) -------------------------------

SE_ZQ_EventScript_Kahili::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_ZQ_Text_KahiliHello
	goto_if_unset FLAG_SE_ZQ_REPORTED, SE_ZQ_EventScript_KahiliEnd
	msgbox SE_ZQ_Text_KahiliOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_ZQ_EventScript_KahiliLater
	msgbox SE_ZQ_Text_KahiliGo
	closemessage
	cleartrainerflag TRAINER_ELITE_FOUR_KAHILI
	trainerbattle_no_intro TRAINER_ELITE_FOUR_KAHILI, SE_ZQ_Text_KahiliDefeat
	setflag FLAG_SE_ZQ_KAHILI_WON
	msgbox SE_ZQ_Text_KahiliAfter
SE_ZQ_EventScript_KahiliEnd::
	release
	end

SE_ZQ_EventScript_KahiliLater::
	msgbox SE_ZQ_Text_KahiliLater
	release
	end

@ --- Texts ------------------------------------------------------------------------------------

SE_ZQ_Text_SophoclesNotYet::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! H-hola.\n"
	.string "Soy Chrys, Capitán de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

SE_ZQ_Text_IlimaNotYet::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola! Soy Liam, Capitán de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes con\n"
	.string "él. Está en Isla Prima, en la casa al\l"
	.string "oeste del Centro Pokémon.$"

SE_ZQ_Text_KiaweNotYet::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Alola. Soy Kiawe, Capitán de Alola.\p"
	.string "El profesor Kukui ha organizado un\n"
	.string "desafío en las Islas Sete: ¡siete\l"
	.string "pruebas con Cristales Z como premio!\p"
	.string "Si quieres participar, habla antes\n"
	.string "con él. Está abajo, en el pueblo de\l"
	.string "Isla Prima, en la casa al oeste del\l"
	.string "Centro Pokémon. ¡Consigue allí tu\l"
	.string "Superpulsera Z y vuelve a subir!$"

SE_ZQ_Text_AlreadyHaveCrystal::
	.string "Este cristal estaba tirado en la isla…\n"
	.string "¿y ya lo has encontrado?\p"
	.string "¡Entonces, toma esto en su lugar!$"

SE_ZQ_Text_PrizeNoRoom::
	.string "¡Tienes la Mochila llena!\n"
	.string "Haz sitio y vuelve a por tu premio.$"

SE_ZQ_Text_SophoclesIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eres quien está haciendo las\n"
	.string "pruebas? ¡En buen momento!\p"
	.string "Hice unos sensores para el estudio de\n"
	.string "Pimpinela y puse tres en el cabo.\p"
	.string "Pero uno no deja de enviar números\n"
	.string "absurdos, ¡y no sé cuál es!\p"
	.string "¿Harás mi prueba y me ayudarás a\n"
	.string "averiguarlo?$"

SE_ZQ_Text_SophoclesTask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias! Los sensores son\n"
	.string "postes pequeños con pegatinas rojas.\p"
	.string "Uno está al oeste de la casa del norte,\n"
	.string "otro en la hierba del camino del\l"
	.string "oeste y otro junto a los escalones,\l"
	.string "a media subida.\p"
	.string "Mira los tres y enséñale las\n"
	.string "lecturas a mi primo Denio.\l"
	.string "¡Se le da genial leer datos!$"

SE_ZQ_Text_SophoclesSensorsLeft::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Busca los postes rojos: al oeste\n"
	.string "de la casa, en la hierba del camino del\l"
	.string "oeste y junto a los escalones del medio.\p"
	.string "¡Mira los tres y habla con Denio!$"

SE_ZQ_Text_SophoclesAskMolayne::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tienes las tres lecturas?\n"
	.string "¡Enséñaselas a Denio!$"

SE_ZQ_Text_SophoclesQuestion::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Denio lo ha descubierto?\n"
	.string "¡Así que el sensor no está roto!\p"
	.string "Entonces, dime: ¿qué Pokémon causaba\n"
	.string "los números absurdos?$"

SE_ZQ_Text_MonTogedemaru::
	.string "Togedemaru$"
SE_ZQ_Text_MonOricorio::
	.string "Oricorio$"
SE_ZQ_Text_MonCharjabug::
	.string "Charjabug$"

SE_ZQ_Text_SophoclesRight::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Correcto! ¡Un Oricorio Animado\n"
	.string "que bailaba sobre mi sensor!\p"
	.string "Vinieron por las flores y ahora viven\n"
	.string "aquí. ¡Eso sí que son datos!\p"
	.string "Vale… Ahora, la parte del combate.\n"
	.string "¡Mis Pokémon Eléctricos están listos!$"

SE_ZQ_Text_SophoclesDefeat::
	.string "Mis cálculos fallaron…$"

SE_ZQ_Text_SophoclesCleared::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado mi prueba!\n"
	.string "¡Aquí tienes tu premio!$"

SE_ZQ_Text_SophoclesDone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chrys:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Voy a añadir un filtro\n"
	.string "de Oricorio a mis sensores.\l"
	.string "¡Se acabaron los números absurdos!$"

SE_ZQ_Text_SensorIdle::
	.string "Un poste pequeño con una pegatina\n"
	.string "que dice “Chrys”. Zumba bajito.$"

SE_ZQ_Text_SensorNormal::
	.string "Has mirado el sensor.\n"
	.string "Las lecturas parecen estables.$"

SE_ZQ_Text_SensorOdd::
	.string "Has mirado el sensor.\n"
	.string "¡Las lecturas suben y bajan sin parar!\p"
	.string "Hay plumas de colores vivos alrededor\n"
	.string "del poste…$"

SE_ZQ_Text_MolayneHello::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola. Soy Denio, del Alto\n"
	.string "Mando de Alola.\p"
	.string "Mi primo Chrys me pidió\n"
	.string "ayuda con sus sensores.\l"
	.string "Es un genio, pero se preocupa mucho.$"

SE_ZQ_Text_MolayneCheckThem::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Necesitaré las lecturas de los\n"
	.string "tres sensores para saber qué falla.$"

SE_ZQ_Text_MolayneReading::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} A ver…\n"
	.string "Dos sensores dan lecturas estables.\l"
	.string "El que está junto a las rocas da saltos.\p"
	.string "Saltos de electricidad estática, plumas\n"
	.string "de colores y un campo lleno de flores…\p"
	.string "Un Pokémon Eléctrico de Alola que\n"
	.string "baila sobre las flores.\p"
	.string "El sensor funciona bien. ¡Un Pokémon\n"
	.string "ha hecho de este sitio su hogar!\p"
	.string "Ve a decírselo a Chrys.\n"
	.string "Le quitarás un peso de encima.$"

SE_ZQ_Text_MolayneTellSophocles::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuéntale a Chrys\n"
	.string "lo que hemos descubierto.\l"
	.string "La parte del combate es cosa suya.$"

SE_ZQ_Text_MolayneOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gracias por ayudar a mi primo.\p"
	.string "Sus sensores me han dado ideas\n"
	.string "para mis Pokémon de Acero.\l"
	.string "¿Quieres verlos en combate?$"

SE_ZQ_Text_MolayneGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues hagamos la prueba!$"

SE_ZQ_Text_MolayneDefeat::
	.string "Los datos no mienten.\n"
	.string "Tienes mucha fuerza.$"

SE_ZQ_Text_MolayneAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Denio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve cuando quieras para\n"
	.string "otra prueba.$"

SE_ZQ_Text_IlimaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Alola!\n"
	.string "Soy Liam, Capitán en Isla Quinta.\p"
	.string "Mi prueba es un estudio de campo:\n"
	.string "un buen Entrenador conoce a los\l"
	.string "Pokémon que lo rodean.\p"
	.string "¿La aceptas?$"

SE_ZQ_Text_IlimaTask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Espléndido!\n"
	.string "Un Pokémon de Alola se ha instalado en\l"
	.string "el prado al este del pueblo. ¿Cuál es?\p"
	.string "La señora que cuida del prado vive al\n"
	.string "oeste del pueblo, cerca del pescador.\l"
	.string "¡Pregúntale!$"

SE_ZQ_Text_IlimaWaiting::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La señora que cuida del\n"
	.string "prado está al oeste del pueblo.\l"
	.string "¡Pregúntale por el prado!$"

SE_ZQ_Text_IlimaQuestion::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has hablado con ella?\n"
	.string "Entonces, dime: ¿qué Pokémon se\l"
	.string "instaló en el prado?$"

SE_ZQ_Text_MonStufful::
	.string "Stufful$"
SE_ZQ_Text_MonRockruff::
	.string "Rockruff$"
SE_ZQ_Text_MonYungoos::
	.string "Yungoos$"

SE_ZQ_Text_IlimaRight::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Exacto! Rockruff, el perrito\n"
	.string "con un collar de roca.\p"
	.string "¡Ahora veamos si combates tan bien\n"
	.string "como observas!$"

SE_ZQ_Text_IlimaDefeat::
	.string "¡Espléndido! Cuánta fuerza tienes.$"

SE_ZQ_Text_IlimaCleared::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado mi prueba!\n"
	.string "Encontré este cristal en la Cueva\l"
	.string "Perdida. ¡Es tuyo!$"

SE_ZQ_Text_IlimaDone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liam:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Anoto todo lo que aprendo sobre\n"
	.string "esta isla. ¡Qué lugar tan espléndido!$"

SE_ZQ_Text_NeighborClue::
	.string "¿El prado? Paseo por allí todos\n"
	.string "los días.\p"
	.string "Hace unos años llegaron desde el puerto\n"
	.string "unos perritos con un collar de roca.\p"
	.string "¡Ahora hay toda una manada!\n"
	.string "Al anochecer, todos aúllan al cielo.$"

SE_ZQ_Text_NeighborUsual::
	.string "Cuido del prado al este del pueblo. Los\n"
	.string "Pokémon de allí son como de la familia.$"

SE_ZQ_Text_KiaweIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Alola. Soy Kiawe, Capitán y\n"
	.string "bailarín del fuego.\p"
	.string "La subida hasta aquí\n"
	.string "era parte de la prueba.\l"
	.string "¡Ahora llega la prueba de las llamas!\p"
	.string "¿La aceptas?$"

SE_ZQ_Text_KiaweDemo1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tres respiraderos de\n"
	.string "fuego humean en esta cima.\l"
	.string "¡Fíjate bien en el orden!\p"
	.string "Primero, el que está junto a las\n"
	.string "rocas de la izquierda…$"

SE_ZQ_Text_KiaweDemo2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Luego, el de la derecha…$"

SE_ZQ_Text_KiaweDemo3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Y por último, el del centro!$"

SE_ZQ_Text_KiaweDemo4::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Izquierda, derecha, centro.\n"
	.string "Enciéndelos en ese orden y el fuego\l"
	.string "de la montaña te responderá.$"

SE_ZQ_Text_KiaweAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te muestro otra vez el orden\n"
	.string "de los respiraderos?$"

SE_ZQ_Text_KiaweGoOn::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Enciende los tres respiraderos\n"
	.string "en el orden correcto. ¡Te estoy mirando!$"

SE_ZQ_Text_KiaweOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Toda la cima está ardiendo!\n"
	.string "Llevas el ritmo del fuego.\p"
	.string "¿Combates conmigo ahora?$"

SE_ZQ_Text_KiaweRight::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces enfréntate al fuego\n"
	.string "de mis propios Pokémon!$"

SE_ZQ_Text_KiaweDefeat::
	.string "Mis llamas… se han consumido.$"

SE_ZQ_Text_KiaweCleared::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado mi prueba!\n"
	.string "Esto estaba en el camino que sube\l"
	.string "a la montaña.$"

SE_ZQ_Text_KiaweFoundOnTheWay::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya superaste mi prueba, ¿verdad?\p"
	.string "Encontré esto subiendo la montaña.\n"
	.string "¡Quédatelo!$"

SE_ZQ_Text_KiaweDone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kiawe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Desde aquí se ve toda Isla Prima.\n"
	.string "El fuego de esta montaña le da calor.$"

SE_ZQ_Text_VentUsual::
	.string "Sale aire caliente de una grieta\n"
	.string "en la roca.$"

SE_ZQ_Text_VentLit::
	.string "¡Salen llamaradas del respiradero!$"

SE_ZQ_Text_VentAllLit::
	.string "¡Salen llamaradas del respiradero!\p"
	.string "Los tres respiraderos arden a la vez.\n"
	.string "¡Kiawe te espera!$"

SE_ZQ_Text_VentWrong::
	.string "Las llamas chisporrotean y se apagan…\p"
	.string "Ese no era el orden correcto. ¡Vuelve a\n"
	.string "empezar por el primer respiradero!$"

SE_ZQ_Text_VentBurning::
	.string "El respiradero arde con fuerza.$"

SE_ZQ_Text_KahiliHello::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kahili:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Alola. Soy Kahili,\n"
	.string "del Alto Mando de Alola.\p"
	.string "He volado de isla en isla con mis\n"
	.string "Pokémon ave para llegar aquí.\p"
	.string "Los Pikipek de aquí anidan\n"
	.string "en los pilares del puente.\l"
	.string "En casa usan los árboles.\p"
	.string "Las aves siempre encuentran la forma\n"
	.string "de hacer suyo un lugar nuevo.$"

SE_ZQ_Text_KahiliOffer::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kahili:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pimpinela me habló de tu informe.\n"
	.string "¿Combatirías conmigo?$"

SE_ZQ_Text_KahiliGo::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kahili:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces, que decida el viento!$"

SE_ZQ_Text_KahiliDefeat::
	.string "Un golpe limpio. Bien jugado.$"

SE_ZQ_Text_KahiliAfter::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kahili:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me quedaré aquí un tiempo más.\n"
	.string "Combate conmigo cuando quieras.$"

SE_ZQ_Text_KahiliLater::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kahili:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En otra ocasión, entonces.$"
