@ Super Emerald: Hearthome's Contest Hall uses Lilycove's contest lobby scripts (contests,
@ BERRY BLENDERS for POKéBLOCKS, contest artist). FLAG_SE_HEARTHOME_CONTEST sends the player
@ back here after a contest, and makes the opponents Sinnoh's GYM LEADERS and ELITE FOUR.
HearthomeCity_ContestLobby_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, HearthomeCity_ContestLobby_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LilycoveCity_ContestLobby_OnFrame
	.byte 0

HearthomeCity_ContestLobby_OnTransition:
	setflag FLAG_SE_HEARTHOME_CONTEST
	goto SE_ContestLobby_OnTransition


SE_LisiaTour_Hearthome::
	goto_if_set FLAG_SE_LISIA_TOUR_DONE, SE_LisiaTour_LisiaAfter
	goto_if_unset FLAG_SE_LISIA_TOUR_LILYCOVE, SE_LisiaTour_LisiaBefore
	lock
	faceplayer
	msgbox SE_LisiaTour_Text_LisiaInvite, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SE_LisiaTour_Enter
	release
	end

SE_LisiaTour_LisiaBefore:
	msgbox SE_LisiaTour_Text_LisiaBefore, MSGBOX_NPC
	end

SE_LisiaTour_LisiaAfter:
	msgbox SE_LisiaTour_Text_LisiaAfter, MSGBOX_NPC
	end

SE_LisiaTour_Text_LisiaBefore:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Galano me ayuda a organizar una\n"
	.string "gira de Concursos. ¡Pregúntale por el\l"
	.string "primer espectáculo, en Ciudad Calagua!$"

SE_LisiaTour_Text_LisiaInvite:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has venido! Altaria y yo\n"
	.string "practicamos desde lo de Calagua.\p"
	.string "Queda en primer lugar en este Concurso\n"
	.string "de Dulzura para acabar la gira.\p"
	.string "¿Sales ya al escenario?$"

SE_LisiaTour_Text_LisiaAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ariana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Al público le encantó tu final!\n"
	.string "Esta noche se lo contaré a Galano\l"
	.string "por carta.\p"
	.string "Vuelve para un Concurso normal.\n"
	.string "¡Nos encantaría compartir escenario\l"
	.string "otra vez!$"
