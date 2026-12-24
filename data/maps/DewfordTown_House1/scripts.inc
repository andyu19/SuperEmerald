DewfordTown_House1_MapScripts::
	.byte 0

DewfordTown_House1_EventScript_Man::
	msgbox DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Woman::
	msgbox DewfordTown_House1_Text_LifeGoesSlowlyOnIsland, MSGBOX_NPC
	end

DewfordTown_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox DewfordTown_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

DewfordTown_House1_Text_LotToBeSaidForLivingOnIsland:
	.string "Vivir en una islita como esta en\n"
	.string "armonía con los Pokémon y la familia\l"
	.string "tiene muchas ventajas.$"

DewfordTown_House1_Text_LifeGoesSlowlyOnIsland:
	.string "Dejé la gran ciudad portuaria de\n"
	.string "Portual cuando me casé con mi marido,\l"
	.string "que es de aquí.\p"
	.string "La vida pasa despacio en esta islita.\n"
	.string "Pero estar rodeada de este mar tan\l"
	.string "bonito también es felicidad.$"

DewfordTown_House1_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guguuh!$"

