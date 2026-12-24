HearthomeCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Flat2_F1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc1_0::
	.string "¡Están los concursos!\n"
	.string "¡Y también la Plaza Amistad!\p"
	.string "A Corazón viene gente de todas partes,\n"
	.string "¡así que hay que tenerlo todo\l"
	.string "bien limpio!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc2_0::
	.string "En todo el mundo se siguen los\n"
	.string "concursos Pokémon.\p"
	.string "¿Qué hago? ¡Podría cautivar al\n"
	.string "mundo entero!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_SHROOMISH, CRY_MODE_NORMAL
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Shroomish:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pofuaaah!$"

HearthomeCity_Flat2_F1_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_Flat2_F1_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F1_Text_PtNpc4_0::
	.string "Mi Shroomish encuentra Bayas y otras\n"
	.string "cosas en la Plaza Amistad.$"
