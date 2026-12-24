TinTower_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_EventScript_TinTower1FOnTransition
	.byte 0


TinTower_1F_Sage2_Text::
	.string "Cuentan que, cuando ardió la TORRE\n"
	.string "DE LATÓN, murieron tres Pokémon sin\l"
	.string "nombre. Fue trágico.\p"
	.string "Sin embargo…\p"
	.string "Un Pokémon de los colores del arcoíris…\n"
	.string "Es decir…\p"
	.string "Ho-Oh bajó del cielo y dio nueva vida\n"
	.string "a los tres Pokémon.\p"
	.string "Son… Suicune, Entei y Raikou.\p"
	.string "Eso es lo que cuentan.$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageB::
	msgbox TinTower_1F_Sage2_Text, MSGBOX_NPC
	end

TinTower_1F_Sage4_Text2::
	.string "Se dice que los Pokémon legendarios\n"
	.string "encarnan tres poderes…\p"
	.string "El rayo que cayó en la TORRE.\n"
	.string "El fuego que la quemó.\p"
	.string "Y la lluvia que apagó el fuego…$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageA::
	msgbox TinTower_1F_Sage4_Text2, MSGBOX_NPC
	end

TinTower_1F_Sage6_Text2::
	.string "De los Pokémon legendarios, dicen que\n"
	.string "Suicune es el más cercano a Ho-Oh.\p"
	.string "Fíjate en el camino a la torre. Suicune\n"
	.string "se mueve como el viento del norte.$"

SE_J_TinTower_1F_hns_TinTower_1F_EventScript_SageC::
	msgbox TinTower_1F_Sage6_Text2, MSGBOX_NPC
	end
