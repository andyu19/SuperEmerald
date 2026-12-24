JubilifeCity_PoketchCompany_F2_sinnoh_MapScripts::
	.byte 0


JubilifeCity_PoketchCompany_F2_EventScript_PtNpc1::
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc1::
	.string "Intentamos pensar como un Entrenador\n"
	.string "para saber qué aplicaciones del\l"
	.string "PokéNav vendrían bien.$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc2::
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc2::
	.string "Mi hijo lleva la sucursal PokéNav\n"
	.string "de aquí, de Jubileo.\p"
	.string "Nos visita gente de Hoenn que ya se\n"
	.string "sabe todos los menús.\p"
	.string "¡Yo todavía pido ayuda a veces para\n"
	.string "encontrar el mapa!$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Cleffy?$"

JubilifeCity_PoketchCompany_F2_EventScript_PtNpc4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox JubilifeCity_PoketchCompany_F2_Text_PtNpc4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_PoketchCompany_F2_Text_PtNpc4::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Patchii?$"
