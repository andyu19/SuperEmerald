GoldenrodCity_RadioTower_1F_hns_MapScripts::
	.byte 0

RadioTower1F_EventScript_Youngster::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_Text_Youngster::
    .string "Me encanta Mary, la de la CHARLA\n"
    .string "Pokémon.\p"
    .string "Aunque solo conozco su voz.$"

RadioTower1F_EventScript_Lass::
	lock
	faceplayer
	msgbox RadioTower1F_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

RadioTower1F_Text_Lass::
    .string "Ben es un DJ fabuloso.\p"
    .string "¡Su dulce voz me derrite!$"

GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket::
	.string "Este es el RINCÓN DE LA LOTERÍA\n"
	.string "Pokémon.\p"
	.string "Si el número del BOLETO coincide con\n"
	.string "el n.º de ID de alguno de tus Pokémon,\l"
	.string "te llevarás un premio fabuloso.\p"
	.string "¿Quieres sacar un BOLETO de la\n"
	.string "Lotería Pokémon?$"

SE_J_GoldenrodCity_RadioTower_1F_hns_GoldenrodCity_RadioTower_1F_EventScript_LotteryClerk::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, LilycoveCity_DepartmentStore_1F_EventScript_GivePrizeFromEarlier
	goto_if_set FLAG_DAILY_PICKED_LOTO_TICKET, LilycoveCity_DepartmentStore_1F_EventScript_ComeBackTomorrow
	msgbox GoldenrodCity_RadioTower_1F_Text_LotteryCornerDrawTicket, MSGBOX_YESNO
	goto LilycoveCity_DepartmentStore_1F_EventScript_DrawTicketAnswer
	end

RadioTower1F_Text_ReceptionistWelcome::
    .string "¡Hola!$"

SE_J_GoldenrodCity_RadioTower_1F_hns_RadioTower1F_EventScript_Reception::
	msgbox RadioTower1F_Text_ReceptionistWelcome, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_1F_EventScript_Sign::
	lock
	msgbox RadioTower1F_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

RadioTower1F_Text_Directory::
    .string "1P RECEPCIÓN 2P VENTAS\p"
    .string "3P PERSONAL 4P PRODUCCIÓN\p"
    .string "5P DESPACHO DEL DIRECTOR$"
