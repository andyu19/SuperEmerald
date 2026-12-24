PastoriaCity_Mart_sinnoh_MapScripts::
	.byte 0


PastoriaCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Mart_Text_PtNpc1_0::
	.string "El Pokémon Croagunk es la mascota\n"
	.string "oficial de la ciudad.\p"
	.string "Qué salao es Croagunk.\n"
	.string "Ojalá se haga famoso en tol mundo.$"

PastoriaCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Mart_Text_PtNpc2_0::
	.string "Pones Sellos en la Cápsula,\n"
	.string "la Cápsula en una Poké Ball…\p"
	.string "¡Y listo! ¡Otra Poké Ball hecha por mí!\n"
	.string "¡Es única!\p"
	.string "Ji, ji… ¿Tú usas Cápsulas de Ball?$"

PastoriaCity_Mart_EventScript_PtSign1::
	msgbox PastoriaCity_Mart_Text_PtSign1, MSGBOX_SIGN
	end

PastoriaCity_Mart_Text_PtSign1::
	.string "Es una talla de madera del POKéMON\n"
	.string "Croagunk.\p"
	.string "Aunque es de madera, parece que\n"
	.string "rezuma veneno…$"
