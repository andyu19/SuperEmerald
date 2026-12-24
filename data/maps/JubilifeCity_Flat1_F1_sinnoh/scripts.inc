JubilifeCity_Flat1_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Flat1_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Flat1_F1_Text_PtNpc1::
	.string "Conseguí a mi Pikachu en un intercambio\n"
	.string "con alguien de algún lugar del mundo.\p"
	.string "Crece deprisa, así que también sube\n"
	.string "rápido de nivel.\p"
	.string "Pero no siempre me hace caso…\p"
	.string "Es porque solo tengo una Medalla.\p"
	.string "A veces nos cuesta entendernos,\n"
	.string "¡pero es mi compañero insustituible!$"

JubilifeCity_Flat1_F1_EventScript_PtNpc2::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc2, MSGBOX_DEFAULT
	waitmoncry
	release
	end

JubilifeCity_Flat1_F1_Text_PtNpc2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikapikapikaaah!$"

JubilifeCity_Flat1_F1_EventScript_PtNpc3::
	msgbox JubilifeCity_Flat1_F1_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Flat1_F1_Text_PtNpc3::
	.string "Trabajo en la tele.\n"
	.string "Son muchas horas, ¡pero es divertido!$"
