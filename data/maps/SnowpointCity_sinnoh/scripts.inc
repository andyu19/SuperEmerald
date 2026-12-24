SnowpointCity_sinnoh_MapScripts::
	.byte 0

SnowpointCity_EventScript_FerrySailor::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, SnowpointCity_EventScript_FerryNotYet
	msgbox SnowpointCity_Text_SailToBattleZone, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SnowpointCity_EventScript_FerryNo
	msgbox SnowpointCity_Text_LetsSetSail, MSGBOX_DEFAULT
	closemessage
	warp MAP_FIGHT_AREA_SINNOH, 19, 18
	waitstate
	release
	end

SnowpointCity_Text_LetsSetSail::
	.string "¡A la orden! ¡Zarpemos!$"

SnowpointCity_EventScript_FerryNo::
	msgbox SnowpointCity_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc1::
	.string "Aquí no hay nada excepcional.\n"
	.string "Eso hace única a Puntaneva.\p"
	.string "Yo no tengo nada excepcional.\n"
	.string "¡Eso es lo que me hace destacar!$"

SnowpointCity_Text_SailToBattleZone::
	.string "¿Qué hay? ¿Quieres zarpar hacia el\n"
	.string "Área de Lucha?$"

SnowpointCity_EventScript_FerryNotYet::
	msgbox SnowpointCity_Text_GreatTrainer, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_GreatTrainer::
	.string "Alguien reconocido por la Liga Pokémon…\p"
	.string "¡Ojalá pueda llevar a una persona\n"
	.string "así en este barco!$"

SnowpointCity_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc2_0::
	.string "Brrr… En esta ciudad nevada siempre\n"
	.string "hace un frío que pela.\p"
	.string "Pero el espíritu de los Entrenadores\n"
	.string "y sus Pokémon arde con fuerza.\p"
	.string "Sobre todo el de la Líder del Gimnasio.$"

SnowpointCity_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc3_0::
	.string "Tu bufanda parece muy calentita.\n"
	.string "Ojalá yo tuviera una igual.$"

@ Super Emerald: she stands in front of the right half of the temple door. After letting the
@ player pass she steps aside (once per visit), so the door is clear on both tiles.
SnowpointCity_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc4, MSGBOX_DEFAULT
	closemessage
	goto_if_set FLAG_TEMP_1, SnowpointCity_EventScript_PtNpc4End
	setflag FLAG_TEMP_1
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8004, 18, SnowpointCity_EventScript_PtNpc4StepLeft
	applymovement VAR_LAST_TALKED, SnowpointCity_Movement_PtNpc4StepRight
	waitmovement 0
SnowpointCity_EventScript_PtNpc4End::
	release
	end

SnowpointCity_EventScript_PtNpc4StepLeft::
	applymovement VAR_LAST_TALKED, SnowpointCity_Movement_PtNpc4StepLeft
	waitmovement 0
	release
	end

SnowpointCity_Movement_PtNpc4StepRight:
	walk_right
	face_left
	step_end

SnowpointCity_Movement_PtNpc4StepLeft:
	walk_left
	face_right
	step_end

SnowpointCity_Text_PtNpc4::
	.string "Solo quienes han sido elegidos pueden\n"
	.string "entrar en el Templo Puntaneva.\p"
	.string "…¿Ganaste la Liga de Hoenn? Entonces\n"
	.string "puedes pasar. Ten cuidado ahí dentro.$"

SnowpointCity_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox SnowpointCity_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_PtNpc5_0::
	.string "Inverna me está enseñando cosas\n"
	.string "de los Pokémon.\p"
	.string "Dice que hay que empezar por hacerse\n"
	.string "amigo de ellos.$"

SnowpointCity_EventScript_SNPtSNOWPOINTNPCM::
	msgbox SnowpointCity_EventScript_SNPtSNOWPOINTNPCM_Text, MSGBOX_NPC
	end

SnowpointCity_EventScript_SNPtSNOWPOINTNPCM_Text::
	.string "Dicen que unos Pokémon arrastraron\n"
	.string "Ciudad Puntaneva hasta aquí.\p"
	.string "Y que descansan en el Templo\n"
	.string "Puntaneva.\p"
	.string "Me gustaría echar un vistazo al templo.\p"
	.string "Pero solo dejan entrar a Entrenadores\n"
	.string "muy fuertes.$"

SnowpointCity_EventScript_PtSign1::
	msgbox SnowpointCity_Text_PtSign1, MSGBOX_SIGN
	end

SnowpointCity_Text_PtSign1::
	.string "Ciudad Puntaneva La ciudad de la nieve$"

SnowpointCity_EventScript_PtSign2::
	msgbox SnowpointCity_Text_PtSign2, MSGBOX_SIGN
	end

SnowpointCity_Text_PtSign2::
	.string "GIMNASIO POKéMON de Ciudad Puntaneva\n"
	.string "LÍDER: Inverna ¡La chica del polvo\l"
	.string "de diamante!$"
