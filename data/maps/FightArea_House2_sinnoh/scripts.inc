FightArea_House2_sinnoh_MapScripts::
	.byte 0


FightArea_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FightArea_House2_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc1_0::
	.string "Antes, la Zona de Combate solo atraía\n"
	.string "a los Entrenadores más curtidos.\p"
	.string "Se los tenía por excéntricos por\n"
	.string "reunirse en un sitio así.\p"
	.string "Cuesta creer cuánto ha cambiado\n"
	.string "desde entonces.\p"
	.string "Lugares como el Área de Lucha y el Área\n"
	.string "Supervivencia parecieron surgir\p"
	.string "de la noche a la mañana.$"

FightArea_House2_EventScript_PtNpc2::
	lock
	faceplayer
	playmoncry SPECIES_TORCHIC, CRY_MODE_NORMAL
	msgbox FightArea_House2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc2_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Torchic:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chiic chic!$"

FightArea_House2_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox FightArea_House2_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

FightArea_House2_Text_PtNpc3_0::
	.string "Él fue uno de aquellos excéntricos\n"
	.string "de los primeros tiempos\p"
	.string "de la Zona de Combate.\n"
	.string "Bueno, yo también.$"

FightArea_House2_EventScript_PtNpc4::
	msgbox FightArea_House2_Text_PtNpc4, MSGBOX_NPC
	end

FightArea_House2_Text_PtNpc4::
	.string "¡Soy el Experto en Objetos!\n"
	.string "¡Domino el arte de los objetos!\p"
	.string "Tus Pokémon… ¿llevan objetos?\p"
	.string "Cuanto mejor sea el objeto,\n"
	.string "más fuertes serán.\p"
	.string "Para potencia bruta, la VIDASFERA.\n"
	.string "Para velocidad, el PAÑUELO ELECCIÓN.\l"
	.string "Para aguantar, los RESTOS. ¡Elige bien!$"
