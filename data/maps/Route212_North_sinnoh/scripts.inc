Route212_North_sinnoh_MapScripts::
	.byte 0


Route212_North_EventScript_Jason::
	trainerbattle_single TRAINER_ATSUSHI_SINNOH, Route212_North_Text_JasonIntro, Route212_North_Text_JasonDefeat
	msgbox Route212_North_Text_JasonPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JasonPost::
	.string "Oh, no. Mi Pokémon está agotado.\p"
	.string "Lo dejaré dormir en la cama que mandé\n"
	.string "traer del extranjero.$"

Route212_North_Text_JasonDefeat::
	.string "¿Qué? ¿Ya se acabó? Bueno, no importa.\p"
	.string "La gente rica como yo no pelea.$"

Route212_North_Text_JasonIntro::
	.string "Mi Pokémon duerme en una cama\n"
	.string "traída del extranjero.\p"
	.string "¡Soy muy rico, por si no lo habías\n"
	.string "notado!$"

Route212_North_EventScript_Melissa::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_7_SINNOH, Route212_North_Text_MelissaIntro, Route212_North_Text_MelissaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Melissa_Rematch
	msgbox Route212_North_Text_MelissaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_MelissaPost::
	.string "Vaya… Para luchar así, tendrás a\n"
	.string "alguien fantástico enseñándote.$"

Route212_North_EventScript_Melissa_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_AQUA_HIDEOUT_7_SINNOH, Route212_North_Text_MelissaIntro, Route212_North_Text_MelissaDefeat
	msgbox Route212_North_Text_MelissaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_MelissaDefeat::
	.string "¡Oh! Qué horror…$"

Route212_North_Text_MelissaIntro::
	.string "Me gustaría empezar ya. ¿Todo listo?$"

Route212_North_EventScript_Jeremy::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8_SINNOH, Route212_North_Text_JeremyIntro, Route212_North_Text_JeremyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Jeremy_Rematch
	msgbox Route212_North_Text_JeremyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JeremyPost::
	.string "¡Ja, ja, ja! Me ha invitado el dueño\n"
	.string "de la Mansión Pokémon.\p"
	.string "Ha prometido enseñarme su preciado\n"
	.string "jardín.$"

Route212_North_EventScript_Jeremy_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_AQUA_HIDEOUT_8_SINNOH, Route212_North_Text_JeremyIntro, Route212_North_Text_JeremyDefeat
	msgbox Route212_North_Text_JeremyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_JeremyDefeat::
	.string "¡Bravo! Tu técnica es impecable para\n"
	.string "lo joven que eres.$"

Route212_North_Text_JeremyIntro::
	.string "Si no te importa, ¿puedo desafiarte\n"
	.string "a un combate?$"

Route212_North_EventScript_Reina::
	trainerbattle_single TRAINER_DREW_SINNOH, Route212_North_Text_ReinaIntro, Route212_North_Text_ReinaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_North_EventScript_Reina_Rematch
	msgbox Route212_North_Text_ReinaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_ReinaPost::
	.string "Normalmente lucho con los miembros\n"
	.string "de mi club social.$"

Route212_North_EventScript_Reina_Rematch::
	trainerbattle_rematch TRAINER_DREW_SINNOH, Route212_North_Text_ReinaIntro, Route212_North_Text_ReinaDefeat
	msgbox Route212_North_Text_ReinaPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_ReinaDefeat::
	.string "Oh, vaya… No se ha parecido nada a\n"
	.string "luchar con mis amigas.$"

Route212_North_Text_ReinaIntro::
	.string "Nunca he luchado contra alguien tan\n"
	.string "joven. Estoy de los nervios.$"

Route212_North_EventScript_Bobby::
	trainerbattle_single TRAINER_BEAU_SINNOH, Route212_North_Text_BobbyIntro, Route212_North_Text_BobbyDefeat
	msgbox Route212_North_Text_BobbyPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_BobbyPost::
	.string "¿A estas horas por aquí? ¿Tu madre\n"
	.string "sabe que sigues fuera tan tarde?$"

Route212_North_Text_BobbyDefeat::
	.string "Llevas compañeros muy fuertes.\n"
	.string "Puedes seguir. Circula, circula.$"

Route212_North_Text_BobbyIntro::
	.string "¡Alto ahí! ¡Andar de noche por ahí\n"
	.string "es peligroso!$"

Route212_North_EventScript_Alex::
	trainerbattle_single TRAINER_LARRY_SINNOH, Route212_North_Text_AlexIntro, Route212_North_Text_AlexDefeat
	msgbox Route212_North_Text_AlexPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_AlexPost::
	.string "¡No te juntes con gente sospechosa!\n"
	.string "¿Me oyes?$"

Route212_North_Text_AlexDefeat::
	.string "Oye, espera. ¡Yo no he dicho que tú\n"
	.string "tuvieras pinta sospechosa!$"

Route212_North_Text_AlexIntro::
	.string "Vigilo por si hay algún delito.\n"
	.string "¿Hay alguien sospechoso por aquí?$"

Route212_North_EventScript_Dylan::
	trainerbattle_single TRAINER_SHANE_SINNOH, Route212_North_Text_DylanIntro, Route212_North_Text_DylanDefeat
	msgbox Route212_North_Text_DylanPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_DylanPost::
	.string "Uy, mejor vuelvo a mi ronda antes de\n"
	.string "que el jefe me llame por radio…$"

Route212_North_Text_DylanDefeat::
	.string "Tengo que explicarme, ¿vale?\n"
	.string "Estaba muy oscuro y no se veía bien.$"

Route212_North_Text_DylanIntro::
	.string "¡Un combate feroz con el frío viento de\n"
	.string "la noche! ¡Brrrr! ¡Qué refrescante!$"

Route212_North_EventScript_Caleb::
	trainerbattle_single TRAINER_JUSTIN_SINNOH, Route212_North_Text_CalebIntro, Route212_North_Text_CalebDefeat
	msgbox Route212_North_Text_CalebPost, MSGBOX_AUTOCLOSE
	end

Route212_North_Text_CalebPost::
	.string "¡Tu fuerza es excesiva!\n"
	.string "¡Estoy en un buen lío!$"

Route212_North_Text_CalebDefeat::
	.string "¡Gran problema! ¡Agente necesita ayuda!$"

Route212_North_Text_CalebIntro::
	.string "Haya problemas o no, se cometan delitos\n"
	.string "o no, yo siempre salgo de patrulla.$"

Route212_North_EventScript_PtNpc1::
	msgbox Route212_North_Text_PtNpc1, MSGBOX_NPC
	end

Route212_North_Text_PtNpc1::
	.string "El Sr. Fortuny, de la Mansión Pokémon,\n"
	.string "espera con ganas a las visitas.\p"
	.string "Tendrá tiempo de sobra porque quiere\n"
	.string "presumir de algo.$"

Route212_North_EventScript_PtNpc2::
	msgbox Route212_North_Text_PtNpc2, MSGBOX_NPC
	end

Route212_North_Text_PtNpc2::
	.string "Hay árboles que se pueden untar con\n"
	.string "MIEL y otros que no.\p"
	.string "Para atraer Pokémon raros, tienes que\n"
	.string "encontrar un árbol atractivo.$"

Route212_North_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 9
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route212_North_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route212_North_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route212_North_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 9
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route212_North_EventScript_SNHoneyTree_End::
	release
	end

Route212_North_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route212_North_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_North_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 9
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route212_North_EventScript_SNHoneyTree_End

Route212_North_EventScript_PtSign1::
	msgbox Route212_North_Text_PtSign1, MSGBOX_SIGN
	end

Route212_North_Text_PtSign1::
	.string "Rt. 212 Ciudad Corazón$"

Route212_North_EventScript_PtSign2::
	msgbox Route212_North_Text_PtSign2, MSGBOX_SIGN
	end

Route212_North_Text_PtSign2::
	.string "Mansión POKéMON ¡Visítanos y\n"
	.string "contempla los POKéMON!$"

Route212_North_EventScript_PtSign3::
	msgbox Route212_North_Text_PtSign3, MSGBOX_SIGN
	end

Route212_North_Text_PtSign3::
	.string "PISTAS para ENTRENADORES Puedes\n"
	.string "ordenar los objetos de la Mochila\l"
	.string "con SELECT.$"
