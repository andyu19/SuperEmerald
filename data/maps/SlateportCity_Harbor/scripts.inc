SlateportCity_Harbor_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SlateportCity_Harbor_OnTransition
	.byte 0

SlateportCity_Harbor_OnTransition:
	setescapewarp MAP_SLATEPORT_CITY, 28, 13
	setvar VAR_TEMP_1, 0
	call_if_eq VAR_SLATEPORT_HARBOR_STATE, 1, SlateportCity_Harbor_EventScript_ReadyAquaEscapeScene
	call_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_Harbor_EventScript_ShowSSTidal
	end

SlateportCity_Harbor_EventScript_ShowSSTidal::
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_SS_TIDAL
	return

SlateportCity_Harbor_EventScript_ReadyAquaEscapeScene::
	savebgm MUS_ENCOUNTER_AQUA
	setobjectxyperm LOCALID_SLATEPORT_HARBOR_CAPT_STERN, 12, 13
	setobjectmovementtype LOCALID_SLATEPORT_HARBOR_CAPT_STERN, MOVEMENT_TYPE_FACE_LEFT
	setflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	return

SlateportCity_Harbor_EventScript_AquaEscapeTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	end

SlateportCity_Harbor_EventScript_AquaEscapeTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	end

SlateportCity_Harbor_EventScript_AquaEscapeTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	end

SlateportCity_Harbor_EventScript_AquaEscapeTrigger3::
	lockall
	setvar VAR_0x8008, 3
	applymovement LOCALID_PLAYER, SlateportCity_Harbor_Movement_PlayerWalkUp
	waitmovement 0
	goto SlateportCity_Harbor_EventScript_AquaEscapeScene
	end

SlateportCity_Harbor_EventScript_AquaEscapeScene::
	applymovement LOCALID_SLATEPORT_HARBOR_ARCHIE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_SLATEPORT_HARBOR_GRUNT, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_Harbor_Text_ArchieYouAgainHideoutInLilycove, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_HARBOR_GRUNT, SlateportCity_Harbor_Movement_AquaBoardSub
	applymovement LOCALID_SLATEPORT_HARBOR_ARCHIE, SlateportCity_Harbor_Movement_AquaBoardSub
	applymovement LOCALID_SLATEPORT_HARBOR_SUBMARINE, SlateportCity_Harbor_Movement_SubmarineExit
	waitmovement 0
	removeobject LOCALID_SLATEPORT_HARBOR_GRUNT
	removeobject LOCALID_SLATEPORT_HARBOR_ARCHIE
	removeobject LOCALID_SLATEPORT_HARBOR_SUBMARINE
	setvar VAR_SLATEPORT_HARBOR_STATE, 2
	setflag FLAG_MET_TEAM_AQUA_HARBOR
	setflag FLAG_HIDE_LILYCOVE_MOTEL_SCOTT
	call_if_eq VAR_0x8008, 0, SlateportCity_Harbor_EventScript_SternApproachPlayer0
	call_if_eq VAR_0x8008, 1, SlateportCity_Harbor_EventScript_SternApproachPlayer1
	call_if_between VAR_0x8008, 2, 3, SlateportCity_Harbor_EventScript_SternApproachPlayer
	msgbox SlateportCity_Harbor_Text_CaptSternWhyStealMySubmarine, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_1_BLOCKING_ENTRANCE
	setflag FLAG_HIDE_AQUA_HIDEOUT_1F_GRUNT_2_BLOCKING_ENTRANCE
	copyobjectxytoperm LOCALID_SLATEPORT_HARBOR_CAPT_STERN
	setobjectmovementtype LOCALID_SLATEPORT_HARBOR_CAPT_STERN, MOVEMENT_TYPE_FACE_RIGHT
	releaseall
	end

SlateportCity_Harbor_EventScript_SternApproachPlayer0::
	applymovement LOCALID_SLATEPORT_HARBOR_CAPT_STERN, SlateportCity_Harbor_Movement_SternApproachPlayer0
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

SlateportCity_Harbor_EventScript_SternApproachPlayer1::
	applymovement LOCALID_SLATEPORT_HARBOR_CAPT_STERN, SlateportCity_Harbor_Movement_SternApproachPlayer1
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

SlateportCity_Harbor_EventScript_SternApproachPlayer::
	applymovement LOCALID_SLATEPORT_HARBOR_CAPT_STERN, SlateportCity_Harbor_Movement_SternApproachPlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

SlateportCity_Harbor_Movement_AquaBoardSub:
	delay_16
	delay_16
	jump_up
	set_invisible
	step_end

@ Unused, Archie instead shares above identical movement script with Grunt
SlateportCity_Harbor_Movement_ArchieBoardSub:
	delay_16
	delay_16
	jump_up
	set_invisible
	step_end

SlateportCity_Harbor_Movement_SubmarineExit:
	delay_16
	delay_16
	delay_16
	delay_16
	walk_right
	walk_right
	walk_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	walk_fast_right
	step_end

SlateportCity_Harbor_Movement_SternApproachPlayer0:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	step_end

SlateportCity_Harbor_Movement_SternApproachPlayer1:
	walk_left
	walk_left
	walk_up
	walk_left
	step_end

SlateportCity_Harbor_Movement_SternApproachPlayer:
	walk_left
	walk_left
	walk_left
	step_end

SlateportCity_Harbor_Movement_PlayerWalkUp:
	walk_up
	step_end

SlateportCity_Harbor_EventScript_FerryAttendant::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_Harbor_EventScript_AskForTicket
	msgbox SlateportCity_Harbor_Text_FerryServiceUnavailable, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_AskForTicket::
	msgbox SlateportCity_Harbor_Text_MayISeeYourTicket, MSGBOX_DEFAULT
	message SlateportCity_Harbor_Text_FlashedTicketWhereTo
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseDestination
	end

@ Super Emerald: one menu with LILYCOVE, the BATTLE FRONTIER (after meeting SCOTT) and the ships
@ to JOHTO, KANTO and SINNOH (data/scripts/se_ships.inc)
SlateportCity_Harbor_EventScript_ChooseDestination::
	goto SE_EventScript_SlateportShips
	end

@ Unused. Should be impossible for player to reach Ferry without having received SS Tidal ticket
SlateportCity_Harbor_EventScript_NoTicket::
	msgbox SlateportCity_Harbor_Text_YouMustHaveTicket, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_Lilycove::
	msgbox SlateportCity_Harbor_Text_LilycoveItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_Harbor_EventScript_ChooseNewDestination
	setvar VAR_SS_TIDAL_STATE, SS_TIDAL_BOARD_SLATEPORT
	call SlateportCity_Harbor_EventScript_BoardFerry
	warp MAP_SS_TIDAL_CORRIDOR, 1, 10
	waitstate
	release
	end

SlateportCity_Harbor_EventScript_BattleFrontier::
	msgbox SlateportCity_Harbor_Text_BattleFrontierItIs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_Harbor_EventScript_ChooseNewDestination
	call SlateportCity_Harbor_EventScript_BoardFerry
	warp MAP_BATTLE_FRONTIER_OUTSIDE_WEST, 19, 67
	waitstate
	release
	end

SlateportCity_Harbor_EventScript_ChooseNewDestination::
	message SlateportCity_Harbor_Text_WhereWouldYouLikeToGo
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseDestination
	end

SlateportCity_Harbor_EventScript_BoardFerry::
	msgbox SlateportCity_Harbor_Text_PleaseBoardFerry, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 30
	hideobjectat VAR_LAST_TALKED, MAP_SLATEPORT_CITY_HARBOR
	call_if_eq VAR_FACING, DIR_NORTH, SlateportCity_Harbor_EventScript_BoardFerryNorth
	call_if_eq VAR_FACING, DIR_EAST, SlateportCity_Harbor_EventScript_BoardFerryEast
	delay 30
	hideplayer
	setvar VAR_0x8004, LOCALID_SLATEPORT_HARBOR_SS_TIDAL
	call Common_EventScript_FerryDepart
	return

SlateportCity_Harbor_EventScript_CancelDestinationSelect::
	msgbox SlateportCity_Harbor_Text_SailAnotherTime, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_BoardFerryEast::
	applymovement LOCALID_PLAYER, SlateportCity_Harbor_Movement_BoardFerryEast
	waitmovement 0
	return

SlateportCity_Harbor_EventScript_BoardFerryNorth::
	applymovement LOCALID_PLAYER, SlateportCity_Harbor_Movement_BoardFerryNorth
	waitmovement 0
	return

SlateportCity_Harbor_Movement_BoardFerryEast:
	walk_right
	walk_in_place_faster_up
	step_end

SlateportCity_Harbor_Movement_BoardFerryNorth:
	walk_up
	step_end

SlateportCity_Harbor_EventScript_Sailor::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather
	setvar VAR_0x8004, 0
	call_if_set FLAG_DEFEATED_KYOGRE, SlateportCity_Harbor_EventScript_CountDefeatedLegendary
	call_if_set FLAG_DEFEATED_GROUDON, SlateportCity_Harbor_EventScript_CountDefeatedLegendary
	goto_if_eq VAR_0x8004, 2, SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather  @ Defeated both
	msgbox SlateportCity_Harbor_Text_AbnormalWeather, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_SailorNoAbnormalWeather::
	msgbox SlateportCity_Harbor_Text_LoveToGoDeepUnderwaterSomeday, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_CountDefeatedLegendary::
	addvar VAR_0x8004, 1
	return

SlateportCity_Harbor_EventScript_FatMan::
	msgbox SlateportCity_Harbor_Text_SubTooSmallForMe, MSGBOX_NPC
	end

SlateportCity_Harbor_EventScript_CaptStern::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, SlateportCity_Harbor_EventScript_CaptSternFerryOrScannerComment
	goto_if_set FLAG_EVIL_TEAM_ESCAPED_STERN_SPOKE, SlateportCity_Harbor_EventScript_NeedDive
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, SlateportCity_Harbor_EventScript_TeamAquaLeftNeedDive
	goto_if_eq VAR_SLATEPORT_HARBOR_STATE, 2, SlateportCity_Harbor_EventScript_WhyStealSubmarine
	msgbox SlateportCity_Harbor_Text_SameThugsTriedToRobAtMuseum, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_Harbor_EventScript_WhyStealSubmarine::
	msgbox SlateportCity_Harbor_Text_CaptSternWhyStealMySubmarine, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_TeamAquaLeftNeedDive::
	setflag FLAG_EVIL_TEAM_ESCAPED_STERN_SPOKE
	msgbox SlateportCity_Harbor_Text_TeamAquaLeftNeedDive, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_NeedDive::
	msgbox SlateportCity_Harbor_Text_NeedDiveToCatchSub, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_CaptSternFerryOrScannerComment::
	goto_if_eq VAR_TEMP_1, 1, SlateportCity_Harbor_EventScript_TradedScanner
	checkitem ITEM_SCANNER
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_Harbor_EventScript_AskToTradeScanner
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_Harbor_EventScript_FerryFinished
	msgbox SlateportCity_Harbor_Text_WontBeLongBeforeWeFinishFerry, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_FerryFinished::
	msgbox SlateportCity_Harbor_Text_FinishedMakingFerry, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_AskToTradeScanner::
	message SlateportCity_Harbor_Text_WouldYouTradeScanner
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseScannerTrade
	end

SlateportCity_Harbor_EventScript_ChooseScannerTrade::
	multichoice 0, 0, MULTI_STERN_DEEPSEA, FALSE
	switch VAR_RESULT
	case 0, SlateportCity_Harbor_EventScript_DeepSeaTooth
	case 1, SlateportCity_Harbor_EventScript_DeepSeaScale
	case 2, SlateportCity_Harbor_EventScript_DeclineTrade
	case MULTI_B_PRESSED, SlateportCity_Harbor_EventScript_DeclineTrade
	end

SlateportCity_Harbor_EventScript_DeepSeaTooth::
	msgbox SlateportCity_Harbor_Text_TradeForDeepSeaTooth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_Harbor_EventScript_ChooseDifferentTrade
	giveitem ITEM_DEEP_SEA_TOOTH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_SCANNER
	msgbox SlateportCity_Harbor_Text_HandedScannerToStern, MSGBOX_DEFAULT
	setflag FLAG_EXCHANGED_SCANNER
	goto SlateportCity_Harbor_EventScript_TradedScanner
	end

SlateportCity_Harbor_EventScript_DeepSeaScale::
	msgbox SlateportCity_Harbor_Text_TradeForDeepSeaScale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_Harbor_EventScript_ChooseDifferentTrade
	giveitem ITEM_DEEP_SEA_SCALE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_SCANNER
	msgbox SlateportCity_Harbor_Text_HandedScannerToStern, MSGBOX_DEFAULT
	setflag FLAG_EXCHANGED_SCANNER
	goto SlateportCity_Harbor_EventScript_TradedScanner
	end

SlateportCity_Harbor_EventScript_DeclineTrade::
	msgbox SlateportCity_Harbor_Text_IfYouWantToTradeLetMeKnow, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_EventScript_ChooseDifferentTrade::
	message SlateportCity_Harbor_Text_WhichOneDoYouWant
	waitmessage
	goto SlateportCity_Harbor_EventScript_ChooseScannerTrade
	end

SlateportCity_Harbor_EventScript_TradedScanner::
	setvar VAR_TEMP_1, 1
	msgbox SlateportCity_Harbor_Text_ThisWillHelpResearch, MSGBOX_DEFAULT
	release
	end

SlateportCity_Harbor_Text_FerryServiceUnavailable:
	.string "¿Perdón? ¿Buscas un barco?\p"
	.string "Lo siento, el servicio de ferry no\n"
	.string "está disponible por ahora…$"

SlateportCity_Harbor_Text_MayISeeYourTicket:
	.string "Hola, ¿vienes a tomar el ferry?\n"
	.string "¿Me enseñas tu TICKET?$"

SlateportCity_Harbor_Text_YouMustHaveTicket:
	.string "{PLAYER} no tiene el TICKET…\p"
	.string "Lo siento muchísimo.\p"
	.string "Para subir al ferry hace falta\n"
	.string "un TICKET.$"

SlateportCity_Harbor_Text_FlashedTicketWhereTo:
	.string "{PLAYER} ha enseñado el TICKET.\p"
	.string "¡Perfecto! ¡Es todo lo que necesitas!\p"
	.string "¿Y adónde te gustaría ir?$"

SlateportCity_Harbor_Text_SailAnotherTime:
	.string "¡Navega con nosotros en otra ocasión!$"

SlateportCity_Harbor_Text_LilycoveItIs:
	.string "¡A Ciudad Calagua, entonces!$"

SlateportCity_Harbor_Text_BattleFrontierItIs:
	.string "¡Al Frente Batalla, entonces!$"

SlateportCity_Harbor_Text_PleaseBoardFerry:
	.string "Sube al ferry y espera a la salida,\n"
	.string "por favor.$"

SlateportCity_Harbor_Text_WhereWouldYouLikeToGo:
	.string "Entonces, ¿adónde te gustaría ir?$"

SlateportCity_Harbor_Text_LoveToGoDeepUnderwaterSomeday:
	.string "Un viaje al fondo del mar… ¿Cómo será?\p"
	.string "Me encantaría bajar a esas\n"
	.string "profundidades algún día.$"

SlateportCity_Harbor_Text_AbnormalWeather:
	.string "¡Para que un barco navegue seguro,\n"
	.string "hay que conocer el tiempo!\p"
	.string "Hablando del tiempo, me contó algo un\n"
	.string "tipo del Instituto Meteorológico.\p"
	.string "Decía que se han registrado\n"
	.string "fenómenos meteorológicos anormales\l"
	.string "por todas partes.\p"
	.string "¡Deberías ir al Instituto Meteorológico\n"
	.string "a preguntar!$"

SlateportCity_Harbor_Text_SubTooSmallForMe:
	.string "Quería acompañar al Capitán Stern en\n"
	.string "la exploración del fondo marino.\p"
	.string "Pero el submarino es demasiado\n"
	.string "pequeño para mí.\p"
	.string "Si me meto yo, no quedaría sitio\n"
	.string "para el CAPITÁN…$"

SlateportCity_Harbor_Text_SameThugsTriedToRobAtMuseum:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esos maleantes…\p"
	.string "Son los mismos que intentaron robar\n"
	.string "las PIEZAS DEVON en el MUSEO.$"

SlateportCity_Harbor_Text_ArchieYouAgainHideoutInLilycove:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¿Otra vez tú…?\p"
	.string "Hay que reconocer que eres tenaz\n"
	.string "para seguirnos hasta aquí.\p"
	.string "Pero ahora… ¡Nadie puede detenernos!\n"
	.string "¡Nadie!\p"
	.string "¿O vas a seguirnos hasta nuestra\n"
	.string "GUARIDA de Ciudad Calagua?\p"
	.string "Fuajajajaja…$"

SlateportCity_Harbor_Text_CaptSternWhyStealMySubmarine:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Por qué…?\p"
	.string "¿Por qué querría el Equipo Aqua robar\n"
	.string "mi SUBMARINO EXPLORADOR 1?\p"
	.string "No pueden ir detrás del Pokémon que\n"
	.string "duerme en el fondo del mar…\p"
	.string "Pero aunque los persiguiera, no tendría\n"
	.string "ninguna posibilidad contra ellos…$"

SlateportCity_Harbor_Text_TeamAquaLeftNeedDive:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, {PLAYER}…\p"
	.string "Vaya… Así que el Equipo Aqua se fue\n"
	.string "antes de que pudieras detenerlos…\p"
	.string "Oh, no, no te culpes.\n"
	.string "No es responsabilidad tuya.\p"
	.string "Intentar alcanzar un submarino…\n"
	.string "Es imposible para casi todo el mundo.\p"
	.string "Haría falta un Pokémon que sepa BUCEO…\p"
	.string "Quizá si fueras a Ciudad Algaria…\p"
	.string "Allí viven muchos buceadores,\n"
	.string "así que alguien podría enseñarte…$"

SlateportCity_Harbor_Text_NeedDiveToCatchSub:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Intentar alcanzar un\n"
	.string "submarino… Es imposible.\p"
	.string "Haría falta un Pokémon que sepa BUCEO…\p"
	.string "Quizá si fueras a Ciudad Algaria…\p"
	.string "Allí viven muchos buceadores,\n"
	.string "así que alguien podría enseñarte…$"

SlateportCity_Harbor_Text_WontBeLongBeforeWeFinishFerry:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, sí. El Sr.\n"
	.string "Arenque vino a nuestro ASTILLERO.\p"
	.string "¡Ya no falta mucho para que\n"
	.string "terminemos el ferry!$"

SlateportCity_Harbor_Text_FinishedMakingFerry:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\p"
	.string "¡Por fin hemos terminado el ferry S.S.\n"
	.string "Marea!\p"
	.string "No lo habríamos logrado sin tu\n"
	.string "amigo el Sr. Arenque.\p"
	.string "¡Date un pequeño crucero en él!$"

SlateportCity_Harbor_Text_WouldYouTradeScanner:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh?\n"
	.string "{PLAYER}, ese objeto que tienes…\p"
	.string "¡Es un ESCÁNER! Nos vendría muy bien\n"
	.string "para nuestras exploraciones.\p"
	.string "{PLAYER}, ¿me cambiarías tu ESCÁNER\n"
	.string "por algo?\p"
	.string "Por ejemplo, ¿por un DIENTE MARINO o\n"
	.string "una ESCAMA MARINA que tengo?$"

SlateportCity_Harbor_Text_IfYouWantToTradeLetMeKnow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Seguro?\n"
	.string "A ti no te sirve de nada, {PLAYER}…\p"
	.string "Bueno, de acuerdo.\n"
	.string "Si quieres cambiar tu ESCÁNER, avísame.$"

SlateportCity_Harbor_Text_TradeForDeepSeaTooth:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Entonces me lo cambias\n"
	.string "por mi DIENTE MARINO?$"

SlateportCity_Harbor_Text_TradeForDeepSeaScale:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Entonces me lo cambias\n"
	.string "por mi ESCAMA MARINA?$"

SlateportCity_Harbor_Text_WhichOneDoYouWant:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cuál quieres?$"

SlateportCity_Harbor_Text_HandedScannerToStern:
	.string "{PLAYER} le ha dado el ESCÁNER al\n"
	.string "Capitán Stern.$"

SlateportCity_Harbor_Text_ThisWillHelpResearch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, {PLAYER}! ¡Esto\n"
	.string "ayudará mucho a nuestra investigación!$"
