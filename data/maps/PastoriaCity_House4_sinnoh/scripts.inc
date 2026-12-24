PastoriaCity_House4_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House4_EventScript_SNMoveRelearner::
	lockall
	faceplayer
	goto_if_set FLAG_TEMP_1, FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	msgbox PastoriaCity_House4_Text_SNIntro, MSGBOX_DEFAULT
	setflag FLAG_TEMP_1
	goto FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	end

PastoriaCity_House4_Text_SNIntro::
	.string "Todos me llaman el Loco\n"
	.string "de los Movimientos.\l"
	.string "Yo prefiero Tutor de Movimientos.\p"
	.string "Puedo enseñar a tu Pokémon un\n"
	.string "Movimiento Huevo que podría\l"
	.string "aprender por crianza.\p"
	.string "Tráeme una ESCAMA CORAZÓN por\n"
	.string "movimiento.$"

PastoriaCity_House4_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PastoriaCity_House4_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House4_Text_PtNpc2_0::
	.string "Voy a menudo a Pueblo Sosiego por\n"
	.string "mi hermano mayor.\p"
	.string "El periódico de allí me da Escamas\n"
	.string "Corazón por hacer recados.$"
