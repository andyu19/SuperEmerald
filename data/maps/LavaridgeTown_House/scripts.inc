LavaridgeTown_House_MapScripts::
	.byte 0

LavaridgeTown_House_EventScript_OldMan::
	msgbox LavaridgeTown_House_Text_WifeWarmingEggInHotSprings, MSGBOX_NPC
	end

LavaridgeTown_House_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox LavaridgeTown_House_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

LavaridgeTown_House_Text_WifeWarmingEggInHotSprings:
	.string "Mi mujer está calentando un\n"
	.string "huevo en las aguas termales.\l"
	.string "Esto es lo que me contó.\p"
	.string "Dejó dos Pokémon en la Guardería.\n"
	.string "¡Y encontraron ese huevo!$"

LavaridgeTown_House_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pshuu!$"

