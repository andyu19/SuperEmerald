BlackthornCity_House1_hns_MapScripts::
	.byte 0


BlackthornCity_House1EventScript_Granny::
	msgbox BlackthornCity_House1_Text_Granny, MSGBOX_NPC
	end

BlackthornCity_House1_Text_Granny::
	.string "Aquí, en Endrino, vive un clan de\n"
	.string "Entrenadores capaces de dominar\l"
	.string "dragones.\p"
	.string "Por eso en este pueblo hay muchas\n"
	.string "leyendas sobre ellos.$"

BlackthornCity_House1EventScript_Dratini::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DRATINI, CRY_MODE_NORMAL
	msgbox BlackthornCity_House1_Text_Dratini, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BlackthornCity_House1_Text_Dratini::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dratini:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Draa!$"
