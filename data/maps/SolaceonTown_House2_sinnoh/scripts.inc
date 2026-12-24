SolaceonTown_House2_sinnoh_MapScripts::
	.byte 0


SolaceonTown_House2_EventScript_PtNpc1::
	msgbox SolaceonTown_House2_Text_PtNpc1, MSGBOX_NPC
	end

SolaceonTown_House2_Text_PtNpc1::
	.string "¿Conoces la naturaleza de tus Pokémon?\p"
	.string "¿Sabes que la naturaleza de un Pokémon\n"
	.string "determina cómo crecerá?$"

SolaceonTown_House2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House2_Text_PtNpc2_0::
	.string "Antiguamente había muchos Pokémon\n"
	.string "por esta zona.\p"
	.string "Dicen que había grandes ranchos\n"
	.string "Pokémon por aquí.$"
