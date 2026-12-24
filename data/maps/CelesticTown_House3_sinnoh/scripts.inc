CelesticTown_House3_sinnoh_MapScripts::
	.byte 0


CelesticTown_House3_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CelesticTown_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_House3_Text_PtNpc1_0::
	.string "El Monte Corona se alza en el\n"
	.string "centro de Sinnoh.\p"
	.string "En cierto modo, es el lugar de la región\n"
	.string "más cercano al cielo y al espacio.$"

CelesticTown_House3_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CelesticTown_House3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_House3_Text_PtNpc2_0::
	.string "Si subo a la cima del Monte Corona,\n"
	.string "¿podré ver todo Sinnoh?$"
