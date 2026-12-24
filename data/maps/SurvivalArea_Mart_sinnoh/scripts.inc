SurvivalArea_Mart_sinnoh_MapScripts::
	.byte 0


SurvivalArea_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SurvivalArea_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Mart_Text_PtNpc1_0::
	.string "Llevaba una racha de 54 victorias… Si\n"
	.string "hubiera usado ese movimiento cuando…$"

SurvivalArea_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SurvivalArea_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Mart_Text_PtNpc2_0::
	.string "¡Un consejo de un viejo hombre\n"
	.string "de montaña!\p"
	.string "El Monte Riguroso es un lugar durísimo,\n"
	.string "plagado de Pokémon de tipo Fuego.\p"
	.string "Con Pokémon y movimientos de tipo\n"
	.string "Agua será más llevadero.\p"
	.string "Ese es mi consejo.\n"
	.string "¡Y más te vale seguirlo!$"
