MahoganyTown_Gym_hns_MapScripts::
	.byte 0


MahoganyTown_Gym_EventScript_Clarissa::
	trainerbattle_single TRAINER_CLARISSA_HNS, MahoganyTown_Gym_Text_SkierClarissaSeen, MahoganyTown_Gym_Text_SkierClarissaBeaten
	msgbox MahoganyTown_Gym_Text_SkierClarissaAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_SkierClarissaAfter::
    .string "No tendría que haber presumido de\n"
    .string "lo bien que esquío…$"

MahoganyTown_Gym_Text_SkierClarissaBeaten::
    .string "¡No! ¡Me has hecho caer!$"

MahoganyTown_Gym_Text_SkierClarissaSeen::
    .string "¡Mira mi giro en paralelo!$"

MahoganyTown_Gym_EventScript_Brad::
	trainerbattle_single TRAINER_BRAD_HNS, MahoganyTown_Gym_Text_BoarderBradSeen, MahoganyTown_Gym_Text_BoarderBradBeaten
	msgbox MahoganyTown_Gym_Text_BoarderBradAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderBradAfter::
    .string "Este Gimnasio es genial.\n"
    .string "¡Me encanta hacer snowboard\l"
    .string "con mis Pokémon!$"

MahoganyTown_Gym_Text_BoarderBradBeaten::
    .string "¿Ves lo en serio que vamos?$"

MahoganyTown_Gym_Text_BoarderBradSeen::
    .string "El suelo de este Gimnasio resbala.\p"
    .string "¿A que es divertido?\p"
    .string "Pero, eh, ¡aquí no estamos jugando!$"

MahoganyTown_Gym_EventScript_Ronald::
	trainerbattle_single TRAINER_RONALD_HNS, MahoganyTown_Gym_Text_BoarderRonaldSeen, MahoganyTown_Gym_Text_BoarderRonaldBeaten
	msgbox MahoganyTown_Gym_Text_BoarderRonaldAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderRonaldAfter::
    .string "Creo que hay un movimiento que se\n"
    .string "puede usar estando congelado.$"

MahoganyTown_Gym_Text_BoarderRonaldBeaten::
    .string "Porras. No he podido hacer nada.$"

MahoganyTown_Gym_Text_BoarderRonaldSeen::
    .string "¡Congelaré a tus Pokémon y no\n"
    .string "podrás hacer nada!$"

MahoganyTown_Gym_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS_HNS, MahoganyTown_Gym_Text_BoarderDouglasSeen, MahoganyTown_Gym_Text_BoarderDouglasBeaten
	msgbox MahoganyTown_Gym_Text_BoarderDouglasAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_BoarderDouglasAfter::
    .string "El secreto del poder de Fredo…\p"
    .string "Medita cada día bajo una cascada para\n"
    .string "fortalecer mente y cuerpo.$"

MahoganyTown_Gym_Text_BoarderDouglasBeaten::
    .string "Vale. Te contaré el secreto de Fredo.$"

MahoganyTown_Gym_Text_BoarderDouglasSeen::
    .string "Conozco el secreto de Fredo.$"

MahoganyTown_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_HNS, MahoganyTown_Gym_Text_SkierRoxanneSeen, MahoganyTown_Gym_Text_SkierRoxanneBeaten
	msgbox MahoganyTown_Gym_Text_SkierRoxanneAfter, MSGBOX_AUTOCLOSE
	end

MahoganyTown_Gym_Text_SkierRoxanneAfter::
    .string "Si no patinas con precisión,\n"
    .string "no llegarás lejos en este Gimnasio.$"

MahoganyTown_Gym_Text_SkierRoxanneBeaten::
    .string "¡Esquiando no me ganarías!$"

MahoganyTown_Gym_Text_SkierRoxanneSeen::
    .string "Para llegar hasta Fredo, nuestro Líder,\n"
    .string "hay que pensar antes de patinar.$"

MahoganyTown_Gym_Text_PryceIntro::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fredo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon viven muchas\n"
    .string "experiencias, igual que nosotros.\p"
    .string "Yo también he visto y sufrido\n"
    .string "mucho en mi vida.\p"
    .string "Como soy mayor que tú, te enseñaré\n"
    .string "a qué me refiero.\p"
    .string "Estoy con los Pokémon desde antes\n"
    .string "de que nacieras.\p"
    .string "No pierdo fácilmente.\p"
    .string "¡Yo, FREDO, el Entrenador del invierno,\n"
    .string "te mostraré mi poder!$"

SE_J_MahoganyTown_Gym_hns_MahoganyTown_Gym_EventScript_Pryce::
	msgbox MahoganyTown_Gym_Text_PryceIntro, MSGBOX_NPC
	end

MahoganyTown_GymEventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE7_GET, MahoganyTown_Gym_EventScript_GymGuy2
	msgbox MahoganyTown_Gym_Text_Guide, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_Guide::
    .string "Fredo es un veterano que lleva unos\n"
    .string "50 años entrenando.\p"
    .string "Tiene un equipo sólido para cubrir\n"
    .string "todo lo que le eches.\p"
    .string "¿Piensas usar FUEGO? ¡Cuidado con el\n"
    .string "SURF de Dewgong y Walrein!$"

MahoganyTown_Gym_EventScript_GymGuy2::
	msgbox MahoganyTown_Gym_Text_GuideWin, MSGBOX_DEFAULT
	release
	end	

MahoganyTown_Gym_Text_GuideWin::
    .string "¡Fredo es increíble, pero tú lo\n"
    .string "eres aún más!\p"
    .string "¡Un combate ardiente que ha unido\n"
    .string "dos generaciones!$"

MahoganyTown_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE7_GET,  MahoganyTown_Gym_EventScript_Statue2
	msgbox MahoganyTown_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Pueblo Caoba\p"
	.string "Entrenadores certificados por Fredo:\n"
	.string "Oro$"

MahoganyTown_Gym_EventScript_Statue2::
	msgbox MahoganyTown_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

MahoganyTown_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Pueblo Caoba\p"
	.string "Entrenadores certificados por Fredo:\n"
	.string "Oro, {PLAYER}$"
