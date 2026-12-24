Route225_House_sinnoh_MapScripts::
	.byte 0


Route225_House_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_ROUTE_225_HOUSE_FRESH_WATER, Route225_House_EventScript_PtNpc1_WellspringOfLife
	msgbox Route225_House_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_FRESH_WATER, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_225_HOUSE_FRESH_WATER
	goto Route225_House_EventScript_PtNpc1_WellspringOfLife

Route225_House_EventScript_PtNpc1_WellspringOfLife::
	msgbox Route225_House_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

Route225_House_Text_PtNpc1_1::
	.string "El agua es la fuente de la vida.\p"
	.string "Dicho esto, nadie sabe dónde\n"
	.string "surgieron los Pokémon.$"

Route225_House_Text_PtNpc1_0::
	.string "¿A que hace calor en la Zona de\n"
	.string "Combate? ¿Por qué no les das esto\l"
	.string "de beber a tus Pokémon?$"
