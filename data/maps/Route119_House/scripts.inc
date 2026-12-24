Route119_House_MapScripts::
	.byte 0

Route119_House_EventScript_Woman::
	msgbox Route119_House_Text_RumorAboutCaveOfOrigin, MSGBOX_NPC
	end

Route119_House_EventScript_Wingull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
	msgbox Route119_House_Text_Wingull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route119_House_Text_RumorAboutCaveOfOrigin:
	.string "He oído hablar de una cueva llamada\n"
	.string "CUEVA ANCESTRAL.\p"
	.string "Se rumorea que allí reviven\n"
	.string "los espíritus de los Pokémon.\l"
	.string "¿Podría pasar algo así de verdad?$"

Route119_House_Text_Wingull:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Wingull:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pijioh!$"

