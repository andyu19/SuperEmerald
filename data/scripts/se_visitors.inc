@ Super Emerald: PWT stars with no gym on the map, visiting other regions (AUDIT pass 41). Greetings only, no battles.
@ They stand where they don't block doors, counters or paths, and they are always there, whatever
@ the order the regions are visited in. The PWT line changes once the player has reached Olivine
@ City, next to Route 40 and the PWT (FLAG_SE_VISITED_OLIVINE_CITY).

@ Kabu, Motostoke's Gym Leader (Galar), eating at Celadon's restaurant (Kanto)
SE_EventScript_VisitorKabu::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_Text_VisitorKabu, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorKabuPwt
	msgbox SE_Text_VisitorKabuNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorKabuPwt:
	msgbox SE_Text_VisitorKabuPwt, MSGBOX_DEFAULT
	release
	end

@ Kofu, Cascarrafa's Gym Leader (Paldea), buying ingredients at Veilstone's department store (Sinnoh)
SE_EventScript_VisitorKofu::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_Text_VisitorKofu, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorKofuPwt
	msgbox SE_Text_VisitorKofuNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorKofuPwt:
	msgbox SE_Text_VisitorKofuPwt, MSGBOX_DEFAULT
	release
	end

@ Iono, Levincia's Gym Leader, outside Hearthome's Contest Hall (Sinnoh)
SE_EventScript_VisitorIono::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_Text_VisitorIono, MSGBOX_DEFAULT
	goto_if_set FLAG_SE_VISITED_OLIVINE_CITY, SE_EventScript_VisitorIonoPwt
	msgbox SE_Text_VisitorIonoNoPwt, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VisitorIonoPwt:
	msgbox SE_Text_VisitorIonoPwt, MSGBOX_DEFAULT
	release
	end

@ Battle Park (Sinnoh): plans for more Battle Frontiers
SE_EventScript_BattleParkPlans::
	msgbox SE_Text_BattleParkPlans, MSGBOX_NPC
	end

SE_Text_VisitorKabu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Naboru, Líder de Gimnasio\n"
	.string "de Pistón, en la región de Galar.\p"
	.string "He venido a Kanto a correr por el Camino\n"
	.string "de Bicis, al oeste de esta ciudad.\p"
	.string "Después de una buena carrera,\n"
	.string "¡una buena comida es parte del\l"
	.string "entrenamiento!$"

SE_Text_VisitorKabuNoPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dicen que líderes de todas\n"
	.string "partes se reúnen en un torneo de Johto.\l"
	.string "Iré cuando esté preparado.$"

SE_Text_VisitorKabuPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Naboru:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que tú también conoces el\n"
	.string "PWT. Estaré en la copa de Líderes de\l"
	.string "Galar. ¡Mis llamas no se contendrán!$"

SE_Text_VisitorKofu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vámonos!\n"
	.string "¡Soy Fuco, Líder de Gimnasio de Cántara\l"
	.string "y cocinero de Paldea!\p"
	.string "Esta tienda de Rocavelo vende especias\n"
	.string "de todos los rincones de Sinnoh.\p"
	.string "¡Con ellas, mis platos de marisco\n"
	.string "tendrán un sabor completamente nuevo!$"

SE_Text_VisitorKofuNoPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora me voy a un torneo en Johto.\n"
	.string "¡Habrá líderes de todas las regiones!$"

SE_Text_VisitorKofuPwt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fuco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has estado en el PWT? Búscame\n"
	.string "en la copa de Líderes de Paldea.\l"
	.string "¡Te serviré un combate bien picante!$"

SE_Text_VisitorIono:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Holi, holi! ¡Aquí e-Nigma,\n"
	.string "streamer y Líder de Gimnasio de Paldea!\p"
	.string "Estoy haciendo un reportaje sobre los\n"
	.string "concursos de Sinnoh para mi canal.\p"
	.string "Movimientos dulces, movimientos\n"
	.string "con carisma… ¡Los concursos están\l"
	.string "hechos para el directo!$"

SE_Text_VisitorIonoNoPwt:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Después de esto me voy a un\n"
	.string "gran torneo en Johto. ¡No te lo pierdas!$"

SE_Text_VisitorIonoPwt:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}e-Nigma:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Próximo directo:\n"
	.string "¡la copa de Líderes de Paldea en el PWT!\l"
	.string "Ven a combatir conmigo en vivo, ¿vale?$"

SE_Text_BattleParkPlans:
	.string "He oído que planean ampliar este\n"
	.string "Parque Batalla.\p"
	.string "¡Y también el recinto del PWT de Johto!\n"
	.string "¡Los dos podrían ser Frentes de\l"
	.string "Batalla!$"
