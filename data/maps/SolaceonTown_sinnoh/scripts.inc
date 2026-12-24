SolaceonTown_sinnoh_MapScripts::
	.byte 0

SolaceonTown_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE3_GET, SolaceonTown_EventScript_PtNpc1_SNVar0
	msgbox SolaceonTown_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Text_PtNpc1::
	.string "Muy buenas. Tómatelo con calma,\n"
	.string "despacio y sin agobios.$"

SolaceonTown_EventScript_PtNpc1_SNVar0::
	msgbox SolaceonTown_Text_PtNpc1_SNVar0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_Text_PtNpc1_SNVar0::
	.string "Muy buenas. Aquí no hay nada.\p"
	.string "Bueno, nada más que tiempo de\n"
	.string "sobra para pensar.\p"
	.string "Ah, sí. Tenemos las ruinas.\n"
	.string "¿Por qué no das una vuelta por allí?$"

SolaceonTown_EventScript_PtNpc2::
	msgbox SolaceonTown_Text_PtNpc2, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc2::
	.string "Aún soy pequeño y no sé luchar muy bien.\p"
	.string "La señora de la Guardería, que es muy\n"
	.string "buena, me cría mis Pokémon.$"

SolaceonTown_EventScript_PtNpc3::
	msgbox SolaceonTown_Text_PtNpc3, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc3::
	.string "Respirar este aire tan fresco…\n"
	.string "¿No crees que anima a los Pokémon?$"

SolaceonTown_EventScript_PtNpc4::
	msgbox SolaceonTown_Text_PtNpc4, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc4::
	.string "Todos los domingos visito la Torre\n"
	.string "Perdida…$"

SolaceonTown_EventScript_PtNpc5::
	msgbox SolaceonTown_Text_PtNpc5, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc5::
	.string "Tus encuentros con Pokémon son la\n"
	.string "historia que compartes con ellos.\p"
	.string "Tu Pokédex registra las especies\n"
	.string "que has atrapado.\p"
	.string "A mí también me gusta anotar en un\n"
	.string "diario dónde conocí a cada compañero.$"

SolaceonTown_EventScript_PtNpc6::
	msgbox SolaceonTown_Text_PtNpc6, MSGBOX_NPC
	end

SolaceonTown_Text_PtNpc6::
	.string "Antes aquí solo había un camino\n"
	.string "que pasaba de largo.\p"
	.string "Con el tiempo se reunieron Pokémon y\n"
	.string "personas, y así nació el pueblo.$"

SolaceonTown_EventScript_SNMon1Buneary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMon1Buneary_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMon1Buneary_Text::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bun! ¡Buneary!$"

SolaceonTown_EventScript_SNMon2Buneary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMon2Buneary_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMon2Buneary_Text::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bun! ¡Buneary!$"

SolaceonTown_EventScript_SNMonPachirisu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox SolaceonTown_EventScript_SNMonPachirisu_Text, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SolaceonTown_EventScript_SNMonPachirisu_Text::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pachi! ¡Pachiri!$"

SolaceonTown_EventScript_PtSign1::
	msgbox SolaceonTown_Text_PtSign1, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign1::
	.string "Pueblo Sosiego ¡Libre de\n"
	.string "preocupaciones!$"

SolaceonTown_EventScript_PtSign2::
	msgbox SolaceonTown_Text_PtSign2, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign2::
	.string "Guardería POKéMON ¡Criamos tus\n"
	.string "POKéMON!$"

SolaceonTown_EventScript_PtSign3::
	msgbox SolaceonTown_Text_PtSign3, MSGBOX_SIGN
	end

SolaceonTown_Text_PtSign3::
	.string "Diario POKéMON ¡Se buscan expertos\n"
	.string "en atrapar POKéMON!$"
