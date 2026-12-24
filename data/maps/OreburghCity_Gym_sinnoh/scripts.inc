OreburghCity_Gym_sinnoh_MapScripts::
	.byte 0


OreburghCity_Gym_Text_RoarkPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En la región de Sinnoh hay otros\n"
	.string "siete Líderes de Gimnasio.\p"
	.string "Te aviso: ¡son mucho más duros que yo!$"

SE_S_OreburghCity_Gym_OreburghCity_Gym_EventScript_Roark::
	msgbox OreburghCity_Gym_Text_RoarkPost, MSGBOX_NPC
	end

OreburghCity_Gym_EventScript_Jonathon::
	trainerbattle_single TRAINER_JOSH_SINNOH, OreburghCity_Gym_Text_JonathonIntro, OreburghCity_Gym_Text_JonathonDefeat
	msgbox OreburghCity_Gym_Text_JonathonPost, MSGBOX_AUTOCLOSE
	end

OreburghCity_Gym_Text_JonathonPost::
	.string "¡Por el camino de detrás de las rocas\n"
	.string "no te habría visto!$"

OreburghCity_Gym_Text_JonathonDefeat::
	.string "Ahora entiendo por qué decidiste\n"
	.string "luchar conmigo.$"

OreburghCity_Gym_Text_JonathonIntro::
	.string "¿Has venido directamente por la\n"
	.string "excavación? ¡Entonces quieres luchar!$"

OreburghCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_TOMMY_SINNOH, OreburghCity_Gym_Text_DariusIntro, OreburghCity_Gym_Text_DariusDefeat
	msgbox OreburghCity_Gym_Text_DariusPost, MSGBOX_AUTOCLOSE
	end

OreburghCity_Gym_Text_DariusPost::
	.string "Algún día tendré tanta fuerza como tú.$"

OreburghCity_Gym_Text_DariusDefeat::
	.string "Gggh… ¡Qué humillación!$"

OreburghCity_Gym_Text_DariusIntro::
	.string "¡Solo quien quiere ganar puede desafiar\n"
	.string "un Gimnasio Pokémon!$"

OreburghCity_Gym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE1_GET, OreburghCity_Gym_EventScript_GuideWon
	msgbox OreburghCity_Gym_Text_Guide, MSGBOX_DEFAULT
	msgbox OreburghCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

OreburghCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "El Líder es Roco, el alumno modelo que\n"
	.string "adora las rocas. También es el joven\l"
	.string "jefe de la Mina Pirita.\p"
	.string "Usa Pokémon de tipo Roca como Geodude,\n"
	.string "Onix y su compañero Cranidos.\p"
	.string "¡El tipo Roca es débil contra los\n"
	.string "movimientos de Agua, Planta, Lucha,\l"
	.string "Tierra y Acero!\p"
	.string "Este Gimnasio es una excavación.\n"
	.string "En dos puntos las rocas estrechan el\l"
	.string "túnel, y alguien vigila el paso.\p"
	.string "Si cruzas por ahí, tendrás que luchar.\p"
	.string "Pero cada montón de rocas esconde un\n"
	.string "pequeño rodeo. Por él puedes llegar\l"
	.string "hasta Roco sin luchar. ¡Tú decides!$"

OreburghCity_Gym_Text_Guide::
	.string "¡Muy buenas! ¿Cómo va todo,\n"
	.string "leyenda de la Liga?\p"
	.string "El Líder del Gimnasio usa Pokémon\n"
	.string "de tipo Roca.\p"
	.string "Escucha. Los Pokémon de tipo Roca\n"
	.string "odian el agua, ¿vale?\p"
	.string "También son débiles contra los\n"
	.string "movimientos de tipo Planta.\p"
	.string "¡Sí que tienen puntos débiles!\p"
	.string "Pero no creas que será fácil.\p"
	.string "Nadie llega a ser Líder sin cubrir\n"
	.string "sus debilidades.\p"
	.string "Y enfrentar un Pokémon de tipo Fuego\n"
	.string "a uno de Roca tampoco\p"
	.string "será fácil.\p"
	.string "Eso es todo lo que puedo decirte.\n"
	.string "¡Gracias por escucharme!$"

OreburghCity_Gym_EventScript_GuideWon::
	msgbox OreburghCity_Gym_Text_GuideWon, MSGBOX_DEFAULT
	release
	end

OreburghCity_Gym_Text_GuideWon::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Te has ocupado del Líder del Gimnasio!\p"
	.string "Qué, ¿te sirvió mi consejo o no?\p"
	.string "Si te fue útil, ¡sería genial que te\n"
	.string "hicieras fan mío!$"

OreburghCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE1_GET, OreburghCity_Gym_EventScript_GymStatuePostVictory
	msgbox OreburghCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

OreburghCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Pirita\n"
	.string "Líder: Roco\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

OreburghCity_Gym_EventScript_GymStatuePostVictory::
	msgbox OreburghCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

OreburghCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Ciudad Pirita\n"
	.string "Líder: Roco\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
