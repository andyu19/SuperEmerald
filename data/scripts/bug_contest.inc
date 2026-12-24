BugContest_EventScript_Start::
	end

BugContest_EventScript_WhiteOut::
	lockall
	delay 200
	msgbox BugContest_Text_WhiteOut, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	msgbox BugContest_Text_TimesUp, MSGBOX_DEFAULT
	closemessage
	waitse
	getpartysize
	goto_if_lt VAR_RESULT, 2, BugContest_EventScript_Didntcatch
	fadescreen FADE_TO_BLACK
	setvar VAR_BUG_CONTEST_STATE, 3

	msgbox BugContest_Text_Judging0, MSGBOX_DEFAULT
	closemessage
	BugContest_EventScript_TimesUp2::
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, BugContest_EventScript_ConfirmNoSubmission
	copyvar VAR_0x800A, VAR_0x8004
	goto_if_eq VAR_0x8004, 0, BugContest_EventScript_WrongChoiceMon
	fadescreen FADE_TO_BLACK
	warp MAP_NATIONAL_PARK_BUG_CONTEST_HNS, 5
	waitstate
	delay 90
	end

BugContest_EventScript_ConfirmNoSubmission::
	msgbox BugContest_Text_ConfirmNoSubmission, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BugContest_EventScript_TimesUp2
	closemessage
	fadescreen FADE_TO_BLACK
	goto BugContest_EventScript_End
	end

BugContest_Text_ConfirmNoSubmission:
	.string "¿Irte sin quedarte con ningún Pokémon\n"
	.string "de este concurso?$"

BugContest_EventScript_WrongChoiceMon::
	msgbox BugContest_Text_WrongChoiceMon, MSGBOX_DEFAULT
	goto BugContest_EventScript_TimesUp2
	end

BugContestEventScript_Judging::
	msgbox BugContest_Text_Judging1, MSGBOX_DEFAULT
	closemessage
	special JudgeBugContestMon
	call_if_eq VAR_RESULT, 1, BugContest_EventScript_First
	call_if_eq VAR_RESULT, 2, BugContest_EventScript_Second
	call_if_eq VAR_RESULT, 3, BugContest_EventScript_Third
	special TransferBugContestMon
	call BugContest_EventScript_ShowTransferResult
	delay 20
	giveitem VAR_0x8005
	playse SE_SUCCESS
	waitse
	msgbox BugContest_Text_TakePartInFuture, MSGBOX_DEFAULT
	closemessage
	goto BugContest_EventScript_End
	end

BugContest_EventScript_ShowTransferResult::
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, BugContest_EventScript_TransferToParty
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, BugContest_EventScript_NoRoomForCatch
BugContest_EventScript_TransferToPC::
	msgbox BugContest_Text_TransferAndReturn, MSGBOX_DEFAULT
	return

BugContest_EventScript_TransferToParty::
	msgbox BugContest_Text_TransferToParty, MSGBOX_DEFAULT
	return

BugContest_EventScript_NoRoomForCatch::
	msgbox BugContest_Text_NoRoomForCatch, MSGBOX_DEFAULT
	return

BugContest_EventScript_Didntcatch::
	msgbox BugContest_Text_DidntCatch, MSGBOX_DEFAULT
	playse SE_SUCCESS
	closemessage
	fadescreen FADE_TO_BLACK
	goto BugContest_EventScript_End
	end

BugContest_EventScript_First::
	msgbox BugContest_Text_First1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_First2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_First3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_Second::
	msgbox BugContest_Text_Second1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Second2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Second3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_Third::
	msgbox BugContest_Text_Third1, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Third2, MSGBOX_DEFAULT
	playfanfare MUS_LEVEL_UP
	waitfanfare
	msgbox BugContest_Text_Third3, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	closemessage
	return

BugContest_EventScript_End::
	setflag FLAG_DAILY_BUG_CONTEST_COMPLETED
	special LoadPlayerParty
	special HealPlayerParty
	special ExitBugContestMode
	setvar VAR_BUG_CONTEST_STATE, 0
	special RemoveSportBalls
	goto_if_eq VAR_BUG_CONTEST_GATE, 2, BugContest_EventScript_SideEnd
	goto_if_eq VAR_BUG_CONTEST_GATE, 1, BugContest_EventScript_SouthEnd
	goto_if_eq VAR_TEMP_1, 1, BugContest_EventScript_SideEnd
BugContest_EventScript_SouthEnd::
	setvar VAR_BUG_CONTEST_GATE, 0
	warp MAP_GATE_NATIONAL_PARK_HNS, 7, 2
	waitstate
	releaseall
	end

BugContest_EventScript_SideEnd::
	setvar VAR_BUG_CONTEST_GATE, 0
	warp MAP_GATE_NATIONAL_PARK_HNS, 35, 7
	waitstate
	releaseall
	end

BugContest_Text_Judging0::
	.string "El concurso ha terminado. Elige el\n"
	.string "Pokémon con el que quieres quedarte y\l"
	.string "que quieres presentar al jurado.$"

BugContest_Text_Judging1::
	.string "Ahora valoraremos los Pokémon que\n"
	.string "han atrapado.\p"
	.string "……………….\n"
	.string "……………….\p"
	.string "¡Ya tenemos los resultados!\n"
	.string "¿Todo listo?$"

BugContest_Text_WrongChoiceMon:
	.string "Elige el Pokémon con el que quieres\n"
	.string "quedarte y que quieres presentar\l"
	.string "al jurado.$"

BugContest_Text_DidntCatch:
	.string "¡Oh, no!\n"
	.string "No has atrapado ningún Pokémon.\l"
	.string "Quedas fuera de la competición.\p"
	.string "Ahora te devolveremos tu equipo.$"

BugContest_Text_TimesUp:
	.string "¡Ding, dong! ¡Se acabó el tiempo!$"

BugContest_Text_WhiteOut:
	.string "{PLAYER} no tiene más\n"
	.string "Pokémon que puedan combatir.\l"
	.string "{PLAYER} abandona el concurso.$"

BugContest_Text_First1:
	.string "¡El tercer puesto es para la\n"
	.string "ENTRENADORA GUAY Belinda,\l"
	.string "que atrapó un inquieto Butterfree!$"
BugContest_Text_First2:
	.string "¡El segundo puesto es para el\n"
	.string "CAZABICHOS Shaun, que atrapó un\l"
	.string "furioso Pinsir!$"
BugContest_Text_First3:
	.string "El primer puesto del Concurso de\n"
	.string "Captura de Bichos es para…\p"
	.string "¡{PLAYER}, con un descomunal\n"
	.string "{STR_VAR_1}!$"

BugContest_Text_Second1:
	.string "¡El tercer puesto es para la\n"
	.string "ENTRENADORA GUAY Belinda,\l"
	.string "que atrapó un inquieto Butterfree!$"
BugContest_Text_Second2:
	.string "¡El segundo puesto es para {PLAYER},\n"
	.string "con un furioso {STR_VAR_1}!$"
BugContest_Text_Second3:
	.string "El primer puesto del Concurso de\n"
	.string "Captura de Bichos es para…\p"
	.string "¡El CAZABICHOS Shaun, con un\n"
	.string "descomunal Pinsir!$"

BugContest_Text_Third1:
	.string "¡El tercer puesto es para {PLAYER},\n"
	.string "con un inquieto {STR_VAR_1}!$"
BugContest_Text_Third2:
	.string "¡El segundo puesto es para\n"
	.string "la ENTRENADORA GUAY Belinda,\l"
	.string "que atrapó un furioso Butterfree!$"
BugContest_Text_Third3:
	.string "El primer puesto del Concurso de\n"
	.string "Captura de Bichos es para…\p"
	.string "¡El CAZABICHOS Shaun, con un\n"
	.string "descomunal Pinsir!$"

BugContest_Text_TakePartInFuture:
	.string "¡Gracias por participar!\n"
	.string "Esperamos verte de nuevo.$"

BugContest_Text_TransferAndReturn:
	.string "Enviaremos al PC el Pokémon BICHO\n"
	.string "que has elegido y te devolveremos\l"
	.string "tu equipo.$"

BugContest_Text_TransferToParty:
	.string "Tu PC está lleno, así que tu captura\n"
	.string "se unirá a tu equipo.$"

BugContest_Text_NoRoomForCatch:
	.string "Tu PC y tu equipo están llenos,\n"
	.string "así que no podemos enviarte el\l"
	.string "Pokémon que atrapaste.$"
