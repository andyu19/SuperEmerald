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

SnowpointCity_EventScript_TempleIntercept::
	lockall
	applymovement LOCALID_SNOWPOINT_TEMPLE_GUARD, Common_Movement_FaceLeft
	waitmovement 0
	goto SnowpointCity_EventScript_TempleWelcome

SnowpointCity_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SE_SNOWPOINT_TEMPLE_APPROVED, SnowpointCity_EventScript_TempleWelcomeBack
SnowpointCity_EventScript_TempleWelcome::
	msgbox SnowpointCity_Text_PtNpc4, MSGBOX_DEFAULT
	setflag FLAG_SE_SNOWPOINT_TEMPLE_APPROVED
	releaseall
	end

SnowpointCity_EventScript_TempleWelcomeBack::
	msgbox SnowpointCity_Text_TempleWelcomeBack, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Text_TempleWelcomeBack::
	.string "Hola de nuevo. Ten cuidado ahí dentro.$"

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
