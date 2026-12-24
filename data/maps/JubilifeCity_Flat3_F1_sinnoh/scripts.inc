JubilifeCity_Flat3_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Flat3_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_Flat3_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Flat3_F1_Text_PtNpc1::
	.string "Oh, hola, tesoro.\n"
	.string "¿A que mi PokéNav es divino?\p"
	.string "Es el último diseño, recién salido.\n"
	.string "Lo conseguí al instante, claro.\p"
	.string "Al fin y al cabo, sin un PokéNav no\n"
	.string "se va a ninguna parte.$"

JubilifeCity_Flat3_F1_EventScript_PtNpc2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat3_F1_Text_PtNpc2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat3_F1_Text_PtNpc2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Pachipachii?$"

JubilifeCity_Flat3_F1_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat3_F1_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat3_F1_Text_PtNpc3::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Piika pi!$"

JubilifeCity_Flat3_F1_EventScript_PtNpc4::
	msgbox JubilifeCity_Flat3_F1_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_Flat3_F1_Text_PtNpc4::
	.string "Me mudé aquí por las vistas de las\n"
	.string "luces de la ciudad de noche.$"
