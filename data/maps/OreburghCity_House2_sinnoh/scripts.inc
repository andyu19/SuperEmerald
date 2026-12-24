OreburghCity_House2_sinnoh_MapScripts::
	.byte 0


OreburghCity_House2_EventScript_PtNpc1::
	msgbox OreburghCity_House2_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_House2_Text_PtNpc1::
	.string "¿Has visto u oído hablar de Pokémon\n"
	.string "de otro color?\p"
	.string "Por ejemplo, un Pikachu normal tiene\n"
	.string "el cuerpo amarillo, ¿verdad?\p"
	.string "Pues el Pikachu de otro color lo tiene\n"
	.string "más bien anaranjado.$"

OreburghCity_House2_EventScript_PtNpc2::
	msgbox OreburghCity_House2_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_House2_Text_PtNpc2::
	.string "¿Sabes que los Pokémon tienen\n"
	.string "naturalezas, como nosotros\l"
	.string "personalidades?\p"
	.string "No me extraña que haya Pokémon de\n"
	.string "distintos colores.$"

OreburghCity_House2_EventScript_PtNpc3::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox OreburghCity_House2_Text_PtNpc3, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_House2_Text_PtNpc3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikaaah!$"
