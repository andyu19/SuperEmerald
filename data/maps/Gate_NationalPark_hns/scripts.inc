Gate_NationalPark_hns_MapScripts::
	.byte 0

Gate_NationalPark_EventScript_Attendant::
	lockall
	faceplayer
	goto_if_set FLAG_DAILY_BUG_CONTEST_COMPLETED, Gate_NationalPark_EventScript_AttendantAlreadyPlayed
	msgbox Route35NationalParkGate_Text_OfficerAskToParticipate, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Gate_NationalPark_EventScript_AttendantStart
	msgbox Route35NationalParkGate_Text_TakePartInFuture, MSGBOX_DEFAULT
	releaseall
	end

Gate_NationalPark_EventScript_AttendantStart::
	playbgm MUS_HG_BUG_CONTEST_PREP, FALSE
	msgbox Route35NationalParkGate_Text_OfficerAskToUseFirstMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Gate_NationalPark_EventScript_AttendantCancel
	checkitemspace ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	goto_if_eq VAR_RESULT, FALSE, Gate_NationalPark_EventScript_NoBallSpace
	getpartysize
	call_if_eq VAR_RESULT, PARTY_SIZE, Gate_NationalPark_EventScript_CheckStorage
	goto_if_eq VAR_RESULT, 0, Gate_NationalPark_EventScript_NoCatchSpace
	call_if_eq VAR_RESULT, 1, Gate_NationalPark_EventScript_OnlyOneMon
	msgbox Route35NationalParkGate_Text_OfficerHoldYourMon, MSGBOX_DEFAULT
	closemessage
	special SavePlayerParty
	special SE_BugContestKeepFirstMon
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Gate_NationalPark_EventScript_AttendantFaint
	playfanfare MUS_OBTAIN_ITEM
	message Route35NationalParkGate_Text_MonLeftWithHelper
	waitfanfare
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerGiveSportBalls, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerExplainRules, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_WEST, Gate_NationalPark_EventScript_AttendantEnterTop
	call_if_eq VAR_FACING, DIR_NORTH, Gate_NationalPark_EventScript_AttendantEnterBot
	playse SE_EXIT
	clearflag FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE
	special EnterBugContestMode
	setvar VAR_BUG_CONTEST_GATE, 1
	setvar VAR_BUG_CONTEST_STATE, 1
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 1
	waitstate
	end

Gate_NationalPark_EventScript_OnlyOneMon::
	special SavePlayerParty
	special SE_BugContestKeepFirstMon
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Gate_NationalPark_EventScript_AttendantFaint
	msgbox Route35NationalParkGate_Text_OfficerGiveSportBalls, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerExplainRules, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_WEST, Gate_NationalPark_EventScript_AttendantEnterTop
	call_if_eq VAR_FACING, DIR_NORTH, Gate_NationalPark_EventScript_AttendantEnterBot
	playse SE_EXIT
	clearflag FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE
	special EnterBugContestMode
	setvar VAR_BUG_CONTEST_GATE, 1
	setvar VAR_BUG_CONTEST_STATE, 1
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 1
	waitstate
	end

Gate_NationalPark_EventScript_AttendantEnterTop::
	applymovement OBJ_EVENT_ID_PLAYER, Gate_NationalPark_Movement_Player_EnterParkTop
	waitmovement 0
	return

Gate_NationalPark_EventScript_AttendantEnterBot::
	applymovement OBJ_EVENT_ID_PLAYER, Gate_NationalPark_Movement_Player_EnterParkBot
	waitmovement 0
	return


Gate_NationalPark_EventScript_CheckStorage::
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	setvar VAR_RESULT, PARTY_SIZE
	return

Gate_NationalPark_EventScript_NoCatchSpace::
	msgbox Route35NationalParkGate_Text_MakeRoom
	fadedefaultbgm
	releaseall
	end

Gate_NationalPark_EventScript_NoBallSpace::
	call Common_EventScript_BagIsFull
	fadedefaultbgm
	releaseall
	end

Gate_NationalPark_EventScript_AttendantFaint::	
	msgbox Route35NationalParkGate_Text_FirstMonCantBattle, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	release
	end	

Gate_NationalPark_EventScript_AttendantCancel::	
	msgbox Route35NationalParkGate_Text_TakePartInFuture, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	release
	end

Gate_NationalPark_EventScript_AttendantAlreadyPlayed::
	msgbox Route35NationalParkGate_Text_ContestIsOver, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_NationalPark_Movement_Player_EnterParkTop:
	walk_down
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

Gate_NationalPark_Movement_Player_EnterParkBot:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_up
	step_end

Gate_NationalPark_EventScript_BAttendant::
	lockall
	faceplayer
	goto_if_set FLAG_DAILY_BUG_CONTEST_COMPLETED, Gate_NationalPark_EventScript_AttendantAlreadyPlayed
	msgbox Route35NationalParkGate_Text_OfficerAskToParticipate, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Gate_NationalPark_EventScript_BAttendantStart
	msgbox Route35NationalParkGate_Text_TakePartInFuture, MSGBOX_DEFAULT
	releaseall
	end

Gate_NationalPark_EventScript_BAttendantStart::
	playbgm MUS_HG_BUG_CONTEST_PREP, FALSE
	msgbox Route35NationalParkGate_Text_OfficerAskToUseFirstMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, Gate_NationalPark_EventScript_AttendantCancel
	checkitemspace ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	goto_if_eq VAR_RESULT, FALSE, Gate_NationalPark_EventScript_NoBallSpace
	getpartysize
	call_if_eq VAR_RESULT, PARTY_SIZE, Gate_NationalPark_EventScript_CheckStorage
	goto_if_eq VAR_RESULT, 0, Gate_NationalPark_EventScript_NoCatchSpace
	call_if_eq VAR_RESULT, 1, Gate_NationalPark_EventScript_OnlyOneMonB
	msgbox Route35NationalParkGate_Text_OfficerHoldYourMon, MSGBOX_DEFAULT
	closemessage
	special SavePlayerParty
	special SE_BugContestKeepFirstMon
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Gate_NationalPark_EventScript_AttendantFaint
	playfanfare MUS_OBTAIN_ITEM
	message Route35NationalParkGate_Text_MonLeftWithHelper
	waitfanfare
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerGiveSportBalls, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerExplainRules, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, Gate_NationalPark_EventScript_AttendantBEnterTop
	call_if_eq VAR_FACING, DIR_NORTH, Gate_NationalPark_EventScript_AttendantBEnterBot
	playse SE_EXIT
	special EnterBugContestMode
	setflag FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE
	setvar VAR_BUG_CONTEST_GATE, 2
	setvar VAR_BUG_CONTEST_STATE, 5
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 40, 19
	waitstate
	end

Gate_NationalPark_EventScript_OnlyOneMonB::
	special SavePlayerParty
	special SE_BugContestKeepFirstMon
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Gate_NationalPark_EventScript_AttendantFaint
	msgbox Route35NationalParkGate_Text_OfficerGiveSportBalls, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_SPORT_BALL, BUG_CONTEST_SPORT_BALLS
	closemessage
	msgbox Route35NationalParkGate_Text_OfficerExplainRules, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_EAST, Gate_NationalPark_EventScript_AttendantBEnterTop
	call_if_eq VAR_FACING, DIR_NORTH, Gate_NationalPark_EventScript_AttendantBEnterBot
	playse SE_EXIT
	special EnterBugContestMode
	setflag FLAG_HIDE_BUG_CONTEST_ATTENDANT_SIDE
	setvar VAR_BUG_CONTEST_GATE, 2
	setvar VAR_BUG_CONTEST_STATE, 5
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 40, 19
	waitstate
	end

Gate_NationalPark_EventScript_AttendantBEnterTop::
	applymovement OBJ_EVENT_ID_PLAYER, Gate_NationalPark_Movement_Player_EnterParkTopB
	waitmovement 0
	return

Gate_NationalPark_EventScript_AttendantBEnterBot::
	applymovement OBJ_EVENT_ID_PLAYER, Gate_NationalPark_Movement_Player_EnterParkBotB
	waitmovement 0
	return

Gate_NationalPark_Movement_Player_EnterParkTopB:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_in_place_left
	step_end

Gate_NationalPark_Movement_Player_EnterParkBotB:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_left
	step_end

Route35NationalParkGate_Text_OfficerAskToParticipate:
	.string "¡Hola! Hoy se celebra el Concurso\n"
	.string "de Cazabichos.\p"
	.string "Las reglas son sencillas.\p"
	.string "Con uno de tus Pokémon, atrapa un\n"
	.string "Pokémon bicho para que lo valoremos.\p"
	.string "¿Quieres probar?$"

Route35NationalParkGate_Text_OfficerGiveSportBalls:
	.string "Si guardas y sigues más tarde,\n"
	.string "saldrás con tu equipo original.\p"
	.string "La EXP. que gane tu Pokémon en el\n"
	.string "concurso se perderá al salir.\p"
	.string "Aquí tienes las COMPETI BALLS\n"
	.string "del Concurso.$"

Route35NationalParkGate_Text_ReceivedSportBalls:
	.string "{PLAYER} recibió COMPETI BALLS.$"

Route35NationalParkGate_Text_OfficerExplainRules:
	.string "Gana quien consiga el Pokémon\n"
	.string "bicho más fuerte.\p"
	.string "Si se te acaban las COMPETI BALLS,\n"
	.string "has terminado.\p"
	.string "Puedes atrapar hasta 5 Pokémon.\n"
	.string "Solo te quedas con el último,\l"
	.string "que será el que concurse.\p"
	.string "¡Ve a atrapar el Pokémon bicho más\n"
	.string "fuerte que encuentres!$"

Route35NationalParkGate_Text_OfficerAskToUseFirstMon:
	.string "Si llevas más de un Pokémon, tendrás\n"
	.string "que usar el primero de tu equipo.\p"
	.string "¿Te parece bien?$"

Route35NationalParkGate_Text_OfficerHoldYourMon:
	.string "Bien, cuidaremos de tus otros Pokémon\n"
	.string "mientras participas.$"

Route35NationalParkGate_Text_MonLeftWithHelper:
	.string "{PLAYER} dejó a sus Pokémon con el\n"
	.string "AYUDANTE del concurso.$"

Route35NationalParkGate_Text_ChooseMonAndComeBack:
	.string "Elige el Pokémon que usarás en el\n"
	.string "Concurso y vuelve a hablar conmigo.$"

Route35NationalParkGate_Text_TakePartInFuture:
	.string "De acuerdo. Esperamos que participes\n"
	.string "otro día.$"

Route35NationalParkGate_Text_FirstMonCantBattle:
	.string "Oh, oh… El primer Pokémon de tu equipo\n"
	.string "no puede combatir.\p"
	.string "Cámbialo por el que quieras usar y\n"
	.string "vuelve a hablar conmigo.$"

Route35NationalParkGate_Text_MakeRoom:
	.string "Oh, oh… Tu equipo y tu CAJA del PC\n"
	.string "están llenos.\p"
	.string "No tienes sitio para el Pokémon\n"
	.string "bicho que atrapes.\p"
	.string "Haz sitio en el equipo o en la CAJA del\n"
	.string "PC y vuelve a hablar conmigo.$"

Route35NationalParkGate_Text_EggAsFirstMon:
	.string "Oh, oh… El primero de tu equipo\n"
	.string "es un Huevo.\p"
	.string "Cámbialo por el Pokémon que quieras\n"
	.string "usar y vuelve a hablar conmigo.$"

Route35NationalParkGate_Text_ContestIsOver:
	.string "El Concurso de hoy ha terminado.\n"
	.string "Esperamos que participes otro día.$"

Route35NationalParkGate_EventScript_Policeman::
	lock
	faceplayer
	msgbox Route35NationalParkGate_Text_WeHoldContests, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35NationalParkGate_EventScript_BC1::
	lock
	faceplayer
	msgbox Route35NationalParkGate_Text_YoungsterWonders, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35NationalParkGate_EventScript_BC2::
	lock
	faceplayer
	msgbox Route35NationalParkGate_Text_BC2, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35NationalParkGate_EventScript_Rocker::
	lock
	faceplayer
	msgbox Route35NationalParkGate_Text_Rocker, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35NationalParkGate_EventScript_Beauty::
	lock
	faceplayer
	msgbox Route35NationalParkGate_Text_Beauty, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35NationalParkGate_Text_Rocker:
	.string "¡Me encantan los Pokémon ave!\n"
	.string "¡Anoche encontré uno de tipo\l"
	.string "SINIESTRO en el parque!$"

Route35NationalParkGate_Text_BC2:
	.string "¡He atrapado un Scyther enorme!$"

Route35NationalParkGate_Text_Beauty:
	.string "¡Siempre gana él estos concursos!$"

Route35NationalParkGate_Text_WeHoldContests:
	.string "Celebramos Concursos a menudo en el\n"
	.string "PARQUE. Deberías probar.$"

Route35NationalParkGate_Text_YoungsterWonders:
	.string "¿Cuándo será el próximo Concurso\n"
	.string "de Cazabichos?$"

Route35NationalParkGate_Text_ContestExplanation:
	.string "El Concurso de Cazabichos se celebra\n"
	.string "los martes, jueves y sábados.\p"
	.string "No solo te dan un premio por participar,\p"
	.string "también te quedas con el Pokémon\n"
	.string "bicho que tengas al final.$"
