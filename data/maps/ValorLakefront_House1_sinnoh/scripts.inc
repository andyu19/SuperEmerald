ValorLakefront_House1_sinnoh_MapScripts::
	.byte 0


ValorLakefront_House1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_GRAND_LAKE_VALOR_LAKEFRONT_EAST_HOUSE_WHITE_FLUTE, ValorLakefront_House1_EventScript_PtNpc1_BlowToAttractPokemon
	msgbox ValorLakefront_House1_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_WHITE_FLUTE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_GRAND_LAKE_VALOR_LAKEFRONT_EAST_HOUSE_WHITE_FLUTE
	release
	end

ValorLakefront_House1_Text_PtNpc1_0::
	.string "¡Alguien de Hoenn, qué ilusión!\p"
	.string "Me traje esta flauta de un viaje allí.\n"
	.string "¿La quieres?$"

ValorLakefront_House1_EventScript_PtNpc1_BlowToAttractPokemon::
	msgbox ValorLakefront_House1_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

ValorLakefront_House1_Text_PtNpc1_1::
	.string "Toca la FLAUTA BLANCA si quieres\n"
	.string "atraer a más Pokémon salvajes.\p"
	.string "Está hecha con ceniza volcánica\n"
	.string "de Hoenn.$"
