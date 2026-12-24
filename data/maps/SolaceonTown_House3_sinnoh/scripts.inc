SolaceonTown_House3_sinnoh_MapScripts::
	.byte 0


SolaceonTown_House3_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SolaceonTown_House3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House3_Text_PtNpc1_0::
	.string "De vez en cuando aparece un huevo\n"
	.string "en la Guardería Pokémon.\p"
	.string "Y nadie sabe cómo llegó hasta allí.\p"
	.string "Es un misterio eterno.\n"
	.string "¿Los dejará alguien?$"

SolaceonTown_House3_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_House3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_House3_Text_PtNpc2_0::
	.string "Dicen que nadie ha visto nunca a un\n"
	.string "Pokémon poner un huevo.\p"
	.string "Así que no está demostrado que\n"
	.string "los pongan.$"
