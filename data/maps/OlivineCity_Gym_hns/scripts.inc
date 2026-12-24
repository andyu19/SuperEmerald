OlivineCity_Gym_hns_MapScripts::
	.byte 0


OlivineCity_Gym_Text_JasmineSteelTypeIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Yasmina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Gracias por tu ayuda\n"
	.string "en el FARO…\p"
	.string "Pero esto es distinto.\n"
	.string "Permite que me presente.\p"
	.string "Soy Yasmina, la Líder del Gimnasio.\n"
	.string "Uso el tipo ACERO.\p"
	.string "…¿Conoces el tipo ACERO?\p"
	.string "Es un tipo descubierto hace poco.\p"
	.string "…Esto… ¿Puedo empezar?$"

SE_J_OlivineCity_Gym_hns_OlivineCity_Gym_EventScript_Jasmine::
	msgbox OlivineCity_Gym_Text_JasmineSteelTypeIntro, MSGBOX_NPC
	end

OlivineCity_Gym_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Lass2
	msgbox OlivineCity_Gym_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Lass::
	.string "Yasmina es tan dulce fuera del Gimnasio.\n"
	.string "¡Espera a verla combatir!$"

OlivineCity_Gym_EventScript_Lass2::
	msgbox OlivineCity_Gym_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Lass2::
	.string "Eres increíble… Con ese potencial,\n"
	.string "deberías aspirar aún más alto.\p"
	.string "¿Has estado en Pueblo Caoba?$"

OlivineCity_Gym_EventScript_Gent::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Gent2
	msgbox OlivineCity_Gym_Text_Gent, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Gent::
	.string "Escucha con atención cuando\n"
	.string "hable Yasmina.\p"
	.string "Tiene la voz suave, pero sus Pokémon\n"
	.string "nunca se pierden una orden.$"

OlivineCity_Gym_EventScript_Gent2::
	msgbox OlivineCity_Gym_Text_Gent2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_Gent2::
	.string "¡Impresionante! Deberías seguir\n"
	.string "viajando a otros lugares.\p"
	.string "Ya que puedes usar SURF, ¿por qué no\n"
	.string "lo pruebas en el Lago de la Furia?$"

OlivineCity_Gym_Text_GymGuideText::
	.string "El Skarmory de Yasmina esparce púas.\p"
	.string "Cuanto más cambies de Pokémon,\n"
	.string "más daño te harán.\p"
	.string "¡Y guarda fuerzas para Steelix!$"

SE_J_OlivineCity_Gym_hns_OlivineCity_Gym_EventScript_GymGuide::
	msgbox OlivineCity_Gym_Text_GymGuideText, MSGBOX_NPC
	end

OlivineCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE6_GET, OlivineCity_Gym_EventScript_Statue2
	msgbox OlivineCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Olivo\p"
	.string "Entrenadores certificados por Yasmina:\n"
	.string "Oro$"

OlivineCity_Gym_EventScript_Statue2::
	msgbox OlivineCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Olivo\p"
	.string "Entrenadores certificados por Yasmina:\n"
	.string "Oro, {PLAYER}$"
