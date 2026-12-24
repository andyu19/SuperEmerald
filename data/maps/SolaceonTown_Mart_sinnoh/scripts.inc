SolaceonTown_Mart_sinnoh_MapScripts::
	.byte 0


SolaceonTown_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SolaceonTown_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Mart_Text_PtNpc1_0::
	.string "Alguien me dio una Caja Sellos.\n"
	.string "Ahora voy a un Centro Pokémon.\p"
	.string "Verás, hace falta un PC para poner\n"
	.string "Sellos en las Poké Balls.$"

SolaceonTown_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Mart_Text_PtNpc2_0::
	.string "Si el REPELENTE no te convence del\n"
	.string "todo, pásate al SUPERREPELENTE.$"
