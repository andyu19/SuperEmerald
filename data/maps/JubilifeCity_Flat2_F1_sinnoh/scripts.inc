JubilifeCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Flat2_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Flat2_F1_Text_PtNpc1::
	.string "Los Pokémon son criaturas maravillosas\n"
	.string "y llenas de misterio.\p"
	.string "Pero, para un Entrenador,\n"
	.string "lo fundamental es luchar con ellos.\p"
	.string "A eso se reduce todo.$"

JubilifeCity_Flat2_F1_EventScript_PtNpc2::
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Flat2_F1_Text_PtNpc2::
	.string "¡Muy buenas!\p"
	.string "Si te atascas y no sabes qué hacer…\p"
	.string "¡Habla con la gente!\n"
	.string "¡Habla con todo el mundo!\p"
	.string "¡Ve a sitios! ¡Ve adonde puedas!\p"
	.string "Solo con eso descubrirás muchos\n"
	.string "lugares nuevos.$"

JubilifeCity_Flat2_F1_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat2_F1_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat2_F1_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kukkuuh!$"
