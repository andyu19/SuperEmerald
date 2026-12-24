Route213_House3_sinnoh_MapScripts::
	.byte 0


Route213_House3_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_GRAND_LAKE_ROUTE_213_NORTHWEST_HOUSE_TM92, Route213_House3_EventScript_PtNpc1_ExplainTrickRoom
	msgbox Route213_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_TM92, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_GRAND_LAKE_ROUTE_213_NORTHWEST_HOUSE_TM92
	goto Route213_House3_EventScript_PtNpc1_ExplainTrickRoom

Route213_House3_EventScript_PtNpc1_ExplainTrickRoom::
	msgbox Route213_House3_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

Route213_House3_Text_PtNpc1_1::
	.string "ESPACIO RARO es un movimiento\n"
	.string "extrañísimo que altera el tiempo.\p"
	.string "Al usarlo, durante un rato, ¡los Pokémon\n"
	.string "más lentos se mueven primero!\p"
	.string "¡Antes de que se muevan los rápidos,\n"
	.string "el más lento ataca!\p"
	.string "Cómo lo uses es cosa tuya…$"

Route213_House3_Text_PtNpc1_0::
	.string "Somos una compañía de artistas\n"
	.string "callejeros.\p"
	.string "En lugar de una presentación formal,\n"
	.string "¡toma esto!$"

Route213_House3_EventScript_PtNpc2::
	msgbox Route213_House3_Text_PtNpc2, MSGBOX_NPC
	end

Route213_House3_Text_PtNpc2::
	.string "A lo largo de los años he mirado\n"
	.string "muchos ojos, de personas\p"
	.string "y de Pokémon…\p"
	.string "Pero en los tuyos se arremolinan\n"
	.string "compasión, fuerza, alegría, pena y más…\p"
	.string "Sus colores siempre cambiantes son\n"
	.string "difíciles de leer…$"

Route213_House3_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox Route213_House3_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route213_House3_Text_PtNpc3_0::
	.string "Yo soy un tipo sencillo.\n"
	.string "Dejo que hable mi guitarra.\p"
	.string "Solo necesito música y Pokémon.\p"
	.string "Con eso puedo brillar vaya donde vaya.\p"
	.string "Dicen que hay gente como yo\n"
	.string "recorriendo los Centros Pokémon.$"
