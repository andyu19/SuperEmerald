.equ REQUIRED_CAUGHT_MONS, 30

Route11_EastEntrance_2F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_2F_EventScript_LeftBinoculars::
	lockall
	goto_if_set FLAG_WOKE_UP_ROUTE_12_SNORLAX, Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
	msgbox Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad
	releaseall
	end

Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone::
	msgbox Route11_EastEntrance_2F_Text_WhatABreathtakingView
	releaseall
	end

Route11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender, MSGBOX_SIGN
	end

Route11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINOA
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_NINA_TRADE, Route11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route11_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_NINA_TRADE
	release
	end

Route11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

Route11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

Route11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_ITEMFINDER, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	msgbox Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route11_EastEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide, ITEM_DOWSING_MACHINE
	setflag FLAG_GOT_ITEMFINDER
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder::
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_DOWSING_MACHINE
	return

Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30::
	.string "¡Hola! Ayudo al Prof.\n"
	.string "Oak a estudiar los Pokémon de Kanto.\p"
	.string "Si tu Pokédex de Kanto tiene\n"
	.string "datos de {STR_VAR_1} especies,\l"
	.string "debo darte un premio.\p"
	.string "El Prof. Oak me confió esto para ti:\n"
	.string "{STR_VAR_2}.\p"
	.string "Así que dime, {PLAYER}.\p"
	.string "¿Has reunido datos de al menos\n"
	.string "{STR_VAR_1} especies de Pokémon?$"

Route11_EastEntrance_2F_Text_GreatHereYouGo::
	.string "¡Genial! ¡Has atrapado o tenido\n"
	.string "{STR_VAR_3} especies de Pokémon!\p"
	.string "¡Enhorabuena! ¡Aquí tienes!$"

Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide::
	.string "¡{PLAYER} recibió {STR_VAR_2}\n"
	.string "del AYUDANTE!$"

Route11_EastEntrance_2F_Text_ExplainItemfinder::
	.string "En el suelo hay objetos que quizá\n"
	.string "no se vean.\p"
	.string "Usa el ZAHORÍ para encontrar los\n"
	.string "que tengas cerca.\p"
	.string "La máquina es algo limitada:\n"
	.string "no indica el lugar exacto.\p"
	.string "Lo que hace es mostrar en qué\n"
	.string "dirección está el objeto.\p"
	.string "Oriéntate con ella y luego busca a\n"
	.string "mano por la zona.$"

Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad::
	.string "A ver qué se ve por los prismáticos…\p"
	.string "¡Un Pokémon enorme duerme en un camino!$"

Route11_EastEntrance_2F_Text_WhatABreathtakingView::
	.string "A ver qué se ve por los prismáticos…\p"
	.string "¡Qué vista tan impresionante!$"

Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender::
	.string "A ver qué se ve por los prismáticos…\p"
	.string "Para ir de Ciudad Celeste a Pueblo\n"
	.string "Lavanda…\p"
	.string "Parece que el Túnel Roca es un\n"
	.string "buen camino.$"

