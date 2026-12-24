HearthomeCity_Flat1_F1_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Flat1_F1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc1_0::
	.string "Vaya, vaya, ¿entrenas Pokémon?\p"
	.string "Entonces eres papá y mamá de tus\n"
	.string "Pokémon a la vez.\p"
	.string "¿Sabes que con Pokémon cerca siempre\n"
	.string "descubres cosas nuevas?\p"
	.string "Con los hijos pasa igual.\n"
	.string "Yo siempre aprendo de los míos.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc2_0::
	.string "¡Kuufu fuu!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Pikapii?$"

HearthomeCity_Flat1_F1_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc4_0::
	.string "Los bebés y los Pokémon se llevan\n"
	.string "de maravilla.\p"
	.string "Cuando los bebés duermen la siesta,\n"
	.string "los Pokémon se echan a su lado.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc5_0::
	.string "¡Cuando crezca, yo también entrenaré\n"
	.string "Pokémon!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc6_0::
	.string "De mayor quiero ser coordinadora\n"
	.string "Pokémon.$"

HearthomeCity_Flat1_F1_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc7_0::
	.string "Oh, vaya, entrenas Pokémon.\p"
	.string "Tener muchos Pokémon es una gran\n"
	.string "responsabilidad.\p"
	.string "¡Pero también es muy divertido!$"

HearthomeCity_Flat1_F1_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox HearthomeCity_Flat1_F1_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat1_F1_Text_PtNpc8_0::
	.string "…Mis hermanas hacen tanto ruido que\n"
	.string "nadie se fija en mí.$"
