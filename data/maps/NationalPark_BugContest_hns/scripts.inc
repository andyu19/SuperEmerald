NationalPark_BugContest_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NationalPark_BugContest_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, NationalPark_BugContest_OnFrame
	.byte 0

NationalPark_BugContest_OnTransition::
	goto_if_eq VAR_BUG_CONTEST_STATE, 3, NationalPark_BugContest_EventScript_JudgeScene
	end

NationalPark_BugContest_OnFrame::
	map_script_2 VAR_BUG_CONTEST_STATE, 1, NationalPark_BugContest_EventScript_Enter
	map_script_2 VAR_BUG_CONTEST_STATE, 5, NationalPark_BugContest_EventScript_EnterSide
	map_script_2 VAR_BUG_CONTEST_STATE, 3, NationalPark_BugContest_EventScript_JudgeSceneActivate
	.2byte 0


NationalPark_BugContest_EventScript_BC1::
	lock
	faceplayer
	msgbox NationalParkBugContest_Text_ContestantShaun, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_BugContest_EventScript_BC2::
	lock
	faceplayer
	msgbox NationalParkBugContest_Text_Contestant2A, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_BugContest_EventScript_Belinda::
	lock
	faceplayer
	msgbox NationalParkBugContest_Text_ContestantBelinda, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_BugContest_EventScript_Boy::
	lock
	faceplayer
	msgbox NationalParkBugContest_Text_Contestant6A, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_BugContest_EventScript_RelaxationSquare::
	lock
	msgbox NationalParkBugContest_Text_Sign_RelaxationSquare, MSGBOX_SIGN
	closemessage
	release
	end

NationalPark_BugContest_EventScript_BattleSign::
	lock
	msgbox NationalParkBugContest_Text_Sign_BattleNotice, MSGBOX_SIGN
	closemessage
	release
	end

NationalPark_BugContest_EventScript_TrainerTips::
	lock
	msgbox NationalParkBugContest_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

NationalPark_BugContest_EventScript_Trash::
	lock
	msgbox NationalPark_BugContest_Text_Trash, MSGBOX_SIGN
	closemessage
	release
	end

NationalPark_BugContest_EventScript_JudgeScene::
	special ShowBugContestChosenMon
	setobjectxyperm VAR_RESULT, 20, 29
	setobjectxyperm LOCALID_BUGCONTEST_BUG1, 24, 29
	setobjectxyperm LOCALID_BUGCONTEST_BUG2, 22, 29
	setobjectxyperm LOCALID_BUGCONTEST_BUG3, 18, 29
	setobjectxyperm LOCALID_BUGCONTEST_BUG4, 16, 29

	setobjectxyperm LOCALID_BUGCONTEST_GIRL, 18, 28
	setobjectxyperm LOCALID_BUGCONTEST_BC1, 22, 28
	setobjectxyperm LOCALID_BUGCONTEST_BC2, 24, 28
	setobjectxyperm LOCALID_BUGCONTEST_BOY, 16, 28
	setobjectxyperm LOCALID_BUGCONTEST_ATTENDANT, 20, 26

	setobjectmovementtype LOCALID_BUGCONTEST_GIRL, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_BUGCONTEST_BC1, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_BUGCONTEST_BC2, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_BUGCONTEST_BOY, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_BUGCONTEST_ATTENDANT, MOVEMENT_TYPE_FACE_DOWN
	end

NationalPark_BugContest_EventScript_JudgeSceneActivate::
	lockall
	turnobject OBJ_EVENT_ID_PLAYER, DIR_NORTH
	goto BugContestEventScript_Judging
	end


NationalPark_BugContest_EventScript_Enter::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	setvar VAR_BUG_CONTEST_STATE, 2
	msgbox NationlParkBugContest_Text_EnjoyTheContest, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

NationalPark_BugContest_EventScript_EnterSide::
	lockall
	turnobject OBJ_EVENT_ID_PLAYER, DIR_WEST
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkLeft1
	waitmovement 0
	delay 20
	clearflag FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE
	addobject LOCALID_BUGCONTEST_ATTENDANT_SIDE
	setvar VAR_TEMP_1, 1
	setvar VAR_BUG_CONTEST_STATE, 2
	msgbox NationlParkBugContest_Text_EnjoyTheContest, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

NationalPark_BugContest_EventScript_Trigger::
	lock
	turnobject LOCALID_BUGCONTEST_ATTENDANT, DIR_EAST
	goto NationalPark_BugContest_EventScript_RetireChoice
NationalPark_BugContest_EventScript_Attendant::
	lock
	faceplayer
	msgbox NationalParkBugContest_Text_Attendant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, BugContest_EventScript_TimesUp
	msgbox NationlParkBugContest_Text_EnjoyTheContest, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_BugContest_EventScript_RetireChoice::
	msgbox NationalParkBugContest_Text_Attendant, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, BugContest_EventScript_TimesUp
	msgbox NationlParkBugContest_Text_EnjoyTheContest, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkUp1
	waitmovement 0
	release
	end

NationalPark_BugContest_Movement_AttendantSide:
	walk_in_place_left
	step_end

NationalPark_BugContest_Text_Trash:
	.string "Aquí no hay nada.$"

NationlParkBugContest_Text_EnjoyTheContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Encargado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Disfruta del Concurso!$"

NationalParkBugContest_Text_Attendant:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Encargado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Quieres terminar ya\n"
	.string "el concurso?$"

NationalParkBugContest_Text_ContestantBelinda:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Belinda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Voy a ganar!\n"
	.string "No me molestes.$"

NationalParkBugContest_Text_Contestant2A:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Ed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi Parasect duerme a los Pokémon\n"
	.string "con ESPORA.$"

NationalParkBugContest_Text_ContestantShaun:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Shaun:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me preocupa ganar.\p"
	.string "Solo busco Pokémon raros.$"

NationalParkBugContest_Text_Contestant6A:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Barry:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Primero debilita a los\n"
	.string "Pokémon bicho\p"
	.string "y luego lanza una BALL.$"

NationalParkBugContest_Text_Contestant7A:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Cindy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me encantan los Pokémon bicho.\p"
	.string "Supongo que a ti también.$"

NationalParkBugContest_Text_Contestant8A:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Josh:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Colecciono Pokémon bicho\n"
	.string "desde que era un bebé.\p"
	.string "¡No pienso perder!$"

NationalParkBugContest_Text_Contestant9A:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Samuel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si tienes tiempo de charlar,\n"
	.string "ve a buscar Pokémon bicho.$"

NationalParkBugContest_Text_Contestant10A:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Kipp:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He estudiado mucho los\n"
	.string "Pokémon bicho.\p"
	.string "Voy a ganar seguro.$"

NationalParkBugContest_Text_Sign_RelaxationSquare:
	.string "PLAZA DEL RELAX\n"
	.string "Parque Nacional$"

NationalParkBugContest_Text_Sign_BattleNotice:
	.string "¿Qué dice este aviso?\p"
	.string "Se ruega combatir solo en la hierba.\p"
	.string "OFICINA DEL GUARDA del Parque Nacional$"

NationalParkBugContest_Text_TrainerTips:
	.string "En el Parque Nacional hay otros POKéMON\n"
	.string "durante el CONCURSO DE CAZABICHOS.$"

