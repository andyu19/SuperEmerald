AquaHideout_B2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AquaHideout_B2F_OnTransition
	.byte 0

AquaHideout_B2F_OnTransition:
	call_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, AquaHideout_B2F_EventScript_PreventMattNoticing
	end

AquaHideout_B2F_EventScript_PreventMattNoticing::
	setvar VAR_TEMP_1, 1
	return

AquaHideout_B2F_EventScript_MattNoticePlayer::
	lockall
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	playse SE_PIN
	applymovement VAR_0x8008, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	setvar VAR_TEMP_1, 1
	releaseall
	end

AquaHideout_B2F_EventScript_Matt::
	trainerbattle_single TRAINER_MATT, AquaHideout_B2F_Text_MattIntro, AquaHideout_B2F_Text_MattDefeat, AquaHideout_B2F_EventScript_SubmarineEscape
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_SubmarineEscape::
	setvar VAR_0x8008, LOCALID_AQUA_HIDEOUT_MATT
	setvar VAR_0x8009, LOCALID_AQUA_HIDEOUT_SUBMARINE
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_OurBossGotThroughHisPreparations, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_0x8008, Common_Movement_WalkInPlaceFasterLeft
	applymovement VAR_0x8009, AquaHideout_B2F_Movement_SumbarineDepartLeft
	waitmovement 0
	removeobject VAR_0x8009
	delay 20
	applymovement VAR_0x8008, Common_Movement_FacePlayer
	waitmovement 0
	msgbox AquaHideout_B2F_Text_MattPostBattle, MSGBOX_DEFAULT
	setflag FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE
	setflag FLAG_HIDE_LILYCOVE_CITY_AQUA_GRUNTS
	release
	end

AquaHideout_B2F_Movement_SumbarineDepartLeft:
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

@ Unused
AquaHideout_B2F_Movement_SumbarineDepartRight:
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

AquaHideout_B2F_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4, AquaHideout_B2F_Text_Grunt4Intro, AquaHideout_B2F_Text_Grunt4Defeat, AquaHideout_B2F_EventScript_Grunt4Defeated
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt4Defeated::
	msgbox AquaHideout_B2F_Text_Grunt4PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_B2F_EventScript_Grunt6::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6, AquaHideout_B2F_Text_Grunt6Intro, AquaHideout_B2F_Text_Grunt6Defeat
	msgbox AquaHideout_B2F_Text_Grunt6PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_EventScript_Grunt8::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_8, AquaHideout_B2F_Text_Grunt8Intro, AquaHideout_B2F_Text_Grunt8Defeat
	msgbox AquaHideout_B2F_Text_Grunt8PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_B2F_Text_MattIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matías:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jejeje…\p"
	.string "¿Ya has llegado?\n"
	.string "¡Te hemos subestimado!\p"
	.string "¡Pero hasta aquí has llegado!\p"
	.string "Estoy muy por encima de los SOLDADOS\n"
	.string "que has visto hasta ahora.\p"
	.string "No intento ganar tiempo.\n"
	.string "¡Voy a pulverizarte!$"

AquaHideout_B2F_Text_MattDefeat:
	.string "Jejeje… Así que yo también he perdido…$"

AquaHideout_B2F_Text_OurBossGotThroughHisPreparations:
	.string "¡Jejeje!\p"
	.string "¡Mientras jugaba contigo, nuestro JEFE\n"
	.string "ha terminado sus preparativos!$"

AquaHideout_B2F_Text_MattPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matías:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jejeje!\p"
	.string "¡Nuestro JEFE ya se ha ido a una\n"
	.string "cueva bajo el mar!\p"
	.string "Si vas a perseguirlo, más te vale\n"
	.string "buscar en el inmenso mar que hay\l"
	.string "más allá de Calagua.\p"
	.string "¿Pero la encontrarás? ¡Jejeje!$"

AquaHideout_B2F_Text_Grunt4Intro:
	.string "¡Juajuajua, me he cansado de esperar!\n"
	.string "¡Tú también me debes un combate!$"

AquaHideout_B2F_Text_Grunt4Defeat:
	.string "Cansancio de esperar…\n"
	.string "Derrota y aturdimiento…$"

AquaHideout_B2F_Text_Grunt4PostBattle:
	.string "JEFE… ¿Es suficiente con esto?$"

AquaHideout_B2F_Text_Grunt6Intro:
	.string "¡Los paneles de teletransporte,\n"
	.string "el orgullo de la GUARIDA!\p"
	.string "No tienes ni idea de dónde estás,\n"
	.string "¿verdad?\p"
	.string "¡Agobiar y cansar al enemigo\n"
	.string "y luego darle el golpe final!\l"
	.string "¡Ese es nuestro plan!$"

AquaHideout_B2F_Text_Grunt6Defeat:
	.string "¿Qué te pasa? ¡No te cansas nada!$"

AquaHideout_B2F_Text_Grunt6PostBattle:
	.string "Eso me recuerda… No me acuerdo de\n"
	.string "dónde puse la Master Ball.\p"
	.string "Si no la vigilo, el JEFE me echará\n"
	.string "la bronca…$"

AquaHideout_B2F_Text_Grunt8Intro:
	.string "Cuando entré en el Equipo Aqua,\n"
	.string "lo primero que tuve que aprender fue\l"
	.string "cómo se conectaban estos paneles\l"
	.string "de teletransporte.$"

AquaHideout_B2F_Text_Grunt8Defeat:
	.string "Estaba demasiado ocupado pensando en\n"
	.string "los paneles de teletransporte…$"

AquaHideout_B2F_Text_Grunt8PostBattle:
	.string "Tendré que aprender a combatir de\n"
	.string "forma más eficaz…$"
