VioletCity_Gym_hns_MapScripts::
	.byte 0


VioletGym_Text_Falkner_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pegaso:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Pegaso, el Líder del\n"
	.string "Gimnasio Pokémon de Malva!\p"
	.string "Dicen que a los Pokémon de tipo VOLADOR\n"
	.string "se les cortan las alas\p"
	.string "con una descarga eléctrica…\n"
	.string "¡No permitiré tales insultos a los\l"
	.string "Pokémon ave!\p"
	.string "¡Te enseñaré el verdadero poder de\n"
	.string "los magníficos Pokémon ave!$"

SE_J_VioletCity_Gym_hns_VioletCity_Gym_EventScript_Falkner::
	msgbox VioletGym_Text_Falkner_Intro, MSGBOX_NPC
	end

VioletCity_Gym_EventScript_Abe::
	trainerbattle_single TRAINER_ABE_HNS, VioletGym_Text_BirdKeeperAbe_Seen, VioletGym_Text_BirdKeeperAbe_Beaten
	msgbox VioletGym_Text_BirdKeeperAbe_After, MSGBOX_AUTOCLOSE
	end

VioletGym_Text_BirdKeeperAbe_After::
	.string "Qué patético, perder contra alguien\n"
	.string "que está empezando…$"

VioletGym_Text_BirdKeeperAbe_Beaten::
	.string "¡No puede ser verdad!$"

VioletGym_Text_BirdKeeperAbe_Seen::
	.string "¡A ver si estás a la altura de Pegaso!$"

VioletCity_Gym_EventScript_Rod::
	trainerbattle_single TRAINER_ROD_HNS, VioletGym_Text_BirdKeeperRod_Seen, VioletGym_Text_BirdKeeperRod_Beaten
	msgbox VioletGym_Text_BirdKeeperRod_After, MSGBOX_AUTOCLOSE
	end

VioletGym_Text_BirdKeeperRod_After::
	.string "¡Lo de Pegaso va en serio!\p"
	.string "¡No te confíes solo por haberme ganado!$"

VioletGym_Text_BirdKeeperRod_Beaten::
	.string "¡Gaaah!$"

VioletGym_Text_BirdKeeperRod_Seen::
	.string "¡La clave es tener agallas!\p"
	.string "Aquí entrenamos noche y día para ser\n"
	.string "maestros de los Pokémon ave.\p"
	.string "¡Vamos!$"

VioletCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE1_GET, VioletCity_Gym_EventScript_GymGuy2
	msgbox VioletGym_Text_GymGuide_Intro, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletGym_Text_GymGuide_Intro::
	.string "Las aves de Pegaso atacan en\n"
	.string "picado muy rápido.\p"
	.string "Guarda un movimiento ELÉCTRICO o de\n"
	.string "ROCA para su Pidgeot. ¡Lleva una baya!$"

VioletCity_Gym_EventScript_GymGuy2::
	msgbox VioletGym_Text_GymGuide_Win, MSGBOX_DEFAULT
	release
	end	

VioletGym_Text_GymGuide_Win::
	.string "¡Has bajado a tierra al equipo\n"
	.string "de Pegaso!\p"
	.string "Esa MEDALLA CÉFIRO te queda bien,\n"
	.string "{PLAYER}.$"

VioletCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE1_GET, VioletCity_Gym_EventScript_Statue2
	msgbox VioletCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Entrenadores certificados por Pegaso:\n"
	.string "Oro$"

VioletCity_Gym_EventScript_Statue2::
	msgbox VioletCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Entrenadores certificados por Pegaso:\n"
	.string "Oro, {PLAYER}$"
