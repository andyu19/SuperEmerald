FloaromaTown_FlowerShop_sinnoh_MapScripts::
	.byte 0


FloaromaTown_FlowerShop_EventScript_Florist::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_FLOAROMA_BERRY, FloaromaTown_FlowerShop_EventScript_FloristAfter
	msgbox FloaromaTown_FlowerShop_Text_Florist, MSGBOX_DEFAULT
	giveitem ITEM_ORAN_BERRY, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FLOAROMA_BERRY
	release
	end

FloaromaTown_FlowerShop_Text_Florist::
	.string "¡Esta es la FLORISTERÍA MIL COLORES!\n"
	.string "¡Toma unas bayas como regalo de\l"
	.string "bienvenida!$"

FloaromaTown_FlowerShop_EventScript_FloristAfter::
	msgbox FloaromaTown_FlowerShop_Text_FloristAfter, MSGBOX_DEFAULT
	release
	end

FloaromaTown_FlowerShop_Text_FloristAfter::
	.string "Las bayas crecen mejor en tierra blanda\n"
	.string "y fértil. ¡Cuídalas bien!$"

FloaromaTown_FlowerShop_EventScript_SNSprayduckDone::
	msgbox FloaromaTown_FlowerShop_Text_SNSpray2, MSGBOX_DEFAULT
	release
	end

FloaromaTown_FlowerShop_EventScript_SNSprayduck::
	lock
	faceplayer
	checkitem ITEM_WAILMER_PAIL
	goto_if_eq VAR_RESULT, TRUE, FloaromaTown_FlowerShop_EventScript_SNSprayduckDone
	msgbox FloaromaTown_FlowerShop_Text_SNSpray1, MSGBOX_DEFAULT
	giveitem ITEM_WAILMER_PAIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_SPRAYDUCK
	goto FloaromaTown_FlowerShop_EventScript_SNSprayduckDone

FloaromaTown_FlowerShop_Text_SNSpray1::
	.string "Por favor, riega las Bayas con esta\n"
	.string "regadera, la Psydugadera.$"

FloaromaTown_FlowerShop_Text_SNSpray2::
	.string "Usa esa Psydugadera para regar la\n"
	.string "tierra donde has plantado Bayas.\p"
	.string "Riégalas también mientras crecen.$"
