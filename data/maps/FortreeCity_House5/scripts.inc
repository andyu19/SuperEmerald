FortreeCity_House5_MapScripts::
	.byte 0

FortreeCity_House5_EventScript_PokefanF::
	msgbox FortreeCity_House5_Text_TreeHousesAreGreat, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Man::
	msgbox FortreeCity_House5_Text_AdaptedToNature, MSGBOX_NPC
	end

FortreeCity_House5_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House5_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House5_Text_TreeHousesAreGreat:
	.string "¡Las casas en los árboles de Arborada\n"
	.string "son geniales!\p"
	.string "Creo que es la mejor ciudad para vivir\n"
	.string "junto a los Pokémon.$"

FortreeCity_House5_Text_AdaptedToNature:
	.string "Los Pokémon y las personas se\n"
	.string "han adaptado a la naturaleza para\l"
	.string "sobrevivir.\p"
	.string "No hace falta obligar a la naturaleza a\n"
	.string "adaptarse a como queremos vivir.$"

FortreeCity_House5_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bufuu!$"

