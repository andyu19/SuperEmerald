PastoriaCity_House1_sinnoh_MapScripts::
	.byte 0


PastoriaCity_House1_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PastoriaCity_House1_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc1_0::
	.string "En el Gran Pantano se usan tranvías\n"
	.string "sobre raíles para moverse.\p"
	.string "Así no se daña el ecosistema del\n"
	.string "GRAN PANTANO.$"

PastoriaCity_House1_EventScript_PtNpc2::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox PastoriaCity_House1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc2_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Guah!?$"

PastoriaCity_House1_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox PastoriaCity_House1_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

PastoriaCity_House1_Text_PtNpc3_0::
	.string "Los llaman “rápidos”, ¡pero de\n"
	.string "rápidos no tienen nada!\p"
	.string "Son los tranvías que cruzan el\n"
	.string "Gran Pantano.$"
