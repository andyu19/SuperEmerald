Route104_MrBrineysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route104_MrBrineysHouse_OnTransition
	.byte 0

Route104_MrBrineysHouse_OnTransition:
	setflag FLAG_LANDMARK_MR_BRINEY_HOUSE
	call_if_eq VAR_BRINEY_HOUSE_STATE, 1, Route104_MrBrineysHouse_EventScript_SetBrineyPeekoPos
	call_if_set FLAG_RECEIVED_POKENAV, Route104_MrBrineysHouse_EventScript_HideRustboroRival
	end

Route104_MrBrineysHouse_EventScript_HideRustboroRival::
	setflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	return

Route104_MrBrineysHouse_EventScript_SetBrineyPeekoPos::
	setobjectxyperm LOCALID_BRINEYS_HOUSE_BRINEY, 9, 3
	setobjectmovementtype LOCALID_BRINEYS_HOUSE_BRINEY, MOVEMENT_TYPE_WALK_SEQUENCE_DOWN_LEFT_UP_RIGHT
	setobjectxyperm LOCALID_BRINEYS_HOUSE_PEEKO, 9, 6
	setobjectmovementtype LOCALID_BRINEYS_HOUSE_PEEKO, MOVEMENT_TYPE_WALK_SEQUENCE_LEFT_UP_RIGHT_DOWN
	return

Route104_MrBrineysHouse_EventScript_Briney::
	lock
	faceplayer
	call_if_set FLAG_SYS_GAME_CLEAR, SE_EventScript_BrineyOldSeaMap @ Super Emerald
	call_if_unset FLAG_MR_BRINEY_SAILING_INTRO, Route104_MrBrineysHouse_EventScript_SailingIntro
	goto_if_unset FLAG_DELIVERED_STEVEN_LETTER, Route104_MrBrineysHouse_EventScript_SailBothDeliveries
	goto_if_unset FLAG_DELIVERED_DEVON_GOODS, Route104_MrBrineysHouse_EventScript_SailDeliverPackage
	goto Route104_MrBrineysHouse_EventScript_WhereAreWeBound
	end

Route104_MrBrineysHouse_EventScript_SailingIntro::
	setflag FLAG_MR_BRINEY_SAILING_INTRO
	msgbox Route104_MrBrineysHouse_Text_WaitUpPeeko, MSGBOX_DEFAULT
	msgbox Route104_MrBrineysHouse_Text_ItsYouLetsSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route104_MrBrineysHouse_EventScript_DeclineDeliverySailing
	goto Route104_MrBrineysHouse_EventScript_SailToDewford
	end

Route104_MrBrineysHouse_EventScript_WhereAreWeBound::
	message Route104_MrBrineysHouse_Text_WhereAreWeBound
	waitmessage
	multichoicedefault 20, 8, MULTI_BRINEY_OFF_DEWFORD, 1, FALSE
	switch VAR_RESULT
	case 0, Route104_MrBrineysHouse_EventScript_SailToDewford
	case 1, Route104_MrBrineysHouse_EventScript_DeclineSailing
	case MULTI_B_PRESSED, Route104_MrBrineysHouse_EventScript_DeclineSailing
	end

Route104_MrBrineysHouse_EventScript_SailBothDeliveries::
	msgbox Route104_MrBrineysHouse_Text_NeedToMakeDeliveriesSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route104_MrBrineysHouse_EventScript_DeclineDeliverySailing
	goto Route104_MrBrineysHouse_EventScript_SailToDewford
	end

Route104_MrBrineysHouse_EventScript_SailDeliverPackage::
	msgbox Route104_MrBrineysHouse_Text_NeedToDeliverPackageSailToDewford, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route104_MrBrineysHouse_EventScript_DeclineDeliverySailing
	goto Route104_MrBrineysHouse_EventScript_SailToDewford
	end

Route104_MrBrineysHouse_EventScript_DeclineDeliverySailing::
	msgbox Route104_MrBrineysHouse_Text_DeclineDeliverySail, MSGBOX_DEFAULT
	release
	end

Route104_MrBrineysHouse_EventScript_DeclineSailing::
	msgbox Route104_MrBrineysHouse_Text_TellMeWheneverYouWantToSail, MSGBOX_DEFAULT
	release
	end

Route104_MrBrineysHouse_EventScript_SailToDewford::
	msgbox Route104_MrBrineysHouse_Text_SetSailForDewford, MSGBOX_DEFAULT
	call EventScript_BackupMrBrineyLocation
	setvar VAR_BOARD_BRINEY_BOAT_STATE, 1
	clearflag FLAG_HIDE_ROUTE_104_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	setflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_RUSTBORO_CITY_STATE, 8
	setvar VAR_ROUTE104_STATE, 2
	setflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	setflag FLAG_HIDE_ROUTE_104_RIVAL
	warp MAP_ROUTE104, 13, 51
	waitstate
	releaseall
	end

Route104_MrBrineysHouse_EventScript_Peeko::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route104_MrBrineysHouse_Text_Peeko, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route104_MrBrineysHouse_Text_WaitUpPeeko:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Espera, preciosa!\n"
	.string "¡Espérame, Peeko!$"

Route104_MrBrineysHouse_Text_ItsYouLetsSailToDewford:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hum? ¡Eres {PLAYER}{KUN}!\n"
	.string "¡Salvaste a mi querida Peeko!\l"
	.string "¡Te debemos muchísimo!\p"
	.string "¿Cómo dices? ¿Quieres navegar conmigo?\p"
	.string "Jum, jum…\p"
	.string "¿Así que llevas una CARTA para Azuliza\n"
	.string "y un paquete para Portual?\p"
	.string "¡Vaya vida tan ajetreada llevas!\p"
	.string "Pero, claro, lo que me pides no es\n"
	.string "ningún problema.\p"
	.string "¡Has venido al hombre adecuado!\n"
	.string "Pondremos rumbo a Azuliza.$"

Route104_MrBrineysHouse_Text_SetSailForDewford:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues a Azuliza!\p"
	.string "¡Leven anclas!\n"
	.string "¡Peeko, zarpamos, querida!$"

Route104_MrBrineysHouse_Text_DeclineDeliverySail:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, sí?\n"
	.string "¿Tus encargos pueden esperar?\p"
	.string "¡Avísame cuando quieras zarpar!$"

Route104_MrBrineysHouse_Text_NeedToMakeDeliveriesSailToDewford:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah del barco!\n"
	.string "¡Sé exactamente lo que quieres decirme!\p"
	.string "Tienes que entregar una CARTA en\n"
	.string "Azuliza y un paquete en Portual.\p"
	.string "Lo que necesitas no es ningún problema.\n"
	.string "¡Soy el hombre indicado!\p"
	.string "Primero, pondremos rumbo a Azuliza.$"

Route104_MrBrineysHouse_Text_NeedToDeliverPackageSailToDewford:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah del barco!\n"
	.string "¡Sé exactamente lo que quieres decirme!\p"
	.string "Tienes que entregarle un paquete al\n"
	.string "Capitán Stern en Portual.\p"
	.string "Lo que necesitas no es ningún problema.\n"
	.string "¡Soy el hombre indicado!\p"
	.string "Primero, pondremos rumbo a Azuliza.$"

Route104_MrBrineysHouse_Text_WhereAreWeBound:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah del barco!\n"
	.string "¡Por ti me hago a la mar cuando sea!\p"
	.string "Y bien, ¿adónde vamos?$"

Route104_MrBrineysHouse_Text_TellMeWheneverYouWantToSail:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, sí?\n"
	.string "Bueno, Peeko te debe la vida.\p"
	.string "¡Avísame cuando quieras zarpar!$"

Route104_MrBrineysHouse_Text_Peeko:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Peeko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pii piijoro!$"

