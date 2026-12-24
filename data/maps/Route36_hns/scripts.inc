Route36_hns_MapScripts::
	.byte 0

Route36_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Route36_EventScript_Lass2
	msgbox Route36_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route36_Text_Lass1::
	.string "¡Ten cuidado de noche en esta ruta!\p"
	.string "Vi un Pokémon que se parecía a\n"
	.string "Growlithe, pero tenía un aura que\l"
	.string "daba miedo.$"

Route36_EventScript_Lass2::
	msgbox Route36_Text_Lass2_ClearedSudowoodo, MSGBOX_DEFAULT
	closemessage
	release
	end

Route36_Text_Lass2_ClearedSudowoodo::
	.string "Ese árbol raro desapareció sin\n"
	.string "dejar rastro.\p"
	.string "¡Oh! ¿De verdad el árbol era un Pokémon?$"

Route36_Text_MeetArthur::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Arthur:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El jueves es mío.\p"
    .string "Cada uno de mis hermanos y\n"
    .string "hermanas tiene su lugar favorito.\l"
    .string "El mío es la Ruta 36.$"

SE_J_Route36_hns_Route36_EventScript_Arthur::
	msgbox Route36_Text_MeetArthur, MSGBOX_NPC
	end

Route36_Text_RockSmashGuy1::
	.string "¡Uaaah!\p"
	.string "Iba a partir ese árbol de un\n"
	.string "puñetazo directo.\p"
	.string "¡Pero no pude! ¡Soy un fracaso!$"

SE_J_Route36_hns_Route36_EventScript_RockSmashGuy::
	msgbox Route36_Text_RockSmashGuy1, MSGBOX_NPC
	end

Route36_EventScript_Mark::
	trainerbattle_single TRAINER_MARK_HNS, Route36_Text_PsychicMarkSeen, Route36_Text_PsychicMarkBeaten
	msgbox Route36_Text_PsychicMarkAfter, MSGBOX_AUTOCLOSE
	end

Route36_Text_PsychicMarkAfter::
	.string "Sería fuerte si supiera lo que\n"
	.string "piensa mi rival.$"

Route36_Text_PsychicMarkBeaten::
	.string "¡Te he leído mal!$"

Route36_Text_PsychicMarkSeen::
	.string "¡Voy a leerte la mente!$"

Route36_Text_SchoolboyAlan1Seen::
	.string "¡Con lo que he estudiado, estoy listo\n"
	.string "para cualquier Pokémon!$"

Route36_Text_SchoolboyAlan1Beaten::
	.string "¡Uy! ¿Error de cálculo?$"

Route36_Text_SchoolboyAlanAfter::
	.string "Porras. Y eso que estudio cinco\n"
	.string "horas al día.\p"
	.string "Aprender es más que leer libros.$"

SE_J_Route36_hns_Route36_EventScript_Schoolboy::
	trainerbattle_single TRAINER_ALAN_HNS, Route36_Text_SchoolboyAlan1Seen, Route36_Text_SchoolboyAlan1Beaten
	msgbox Route36_Text_SchoolboyAlanAfter, MSGBOX_AUTOCLOSE
	end

Route36_EventScript_Sign::
	lock
	msgbox Route36_Text_Sign_RuinsNorth, MSGBOX_SIGN
	closemessage
	release
	end

Route36_Text_Sign_RuinsNorth::
	.string "Ruinas Alfa\n"
	.string "ENTRADA NORTE$"

Route36_EventScript_Sign2::
	lock
	msgbox Route36_Text_Tips1, MSGBOX_SIGN
	closemessage
	release
	end

Route36_Text_Tips1::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Las características de los POKéMON\n"
	.string "varían incluso dentro de la misma\l"
	.string "especie.\p"
	.string "Al principio pueden ser parecidas.\p"
	.string "Pero las diferencias se notan cada\n"
	.string "vez más a medida que crecen.$"
