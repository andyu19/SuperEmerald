PastoriaCity_GreatMarshGate_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PastoriaCity_GreatMarshGate_OnFrame
	.byte 0

@ Super Emerald: the Great Marsh Safari Game (as in Platinum)
PastoriaCity_GreatMarshGate_OnFrame::
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_MANUAL_EXIT, PastoriaCity_GreatMarshGate_EventScript_SNExitEarly
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS, PastoriaCity_GreatMarshGate_EventScript_SNGameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS, PastoriaCity_GreatMarshGate_EventScript_SNGameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE, PastoriaCity_GreatMarshGate_EventScript_SNGameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING, PastoriaCity_GreatMarshGate_EventScript_SNGameOver
	map_script_2 VAR_SAFARI_WARP_STATE, SAFARI_WARP_WHITEOUT, PastoriaCity_GreatMarshGate_EventScript_SNGameOver
	.2byte 0

PastoriaCity_GreatMarshGate_EventScript_SNCheckFive::
	specialvar VAR_RESULT, SinnohCountAllMons
	subvar VAR_RESULT, VAR_SN_SAFARI_START
	goto_if_lt VAR_RESULT, 5, Common_EventScript_NopReturn
	setflag FLAG_SN_MARSH_FIVE
	return

PastoriaCity_GreatMarshGate_EventScript_SNGameOver::
	lockall
	call PastoriaCity_GreatMarshGate_EventScript_SNCheckFive
	msgbox PastoriaCity_GreatMarshGate_Text_SNGameOver, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, PastoriaCity_GreatMarshGate_Movement_SNExit
	waitmovement 0
	setvar VAR_SAFARI_WARP_STATE, 0
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_SNExitEarly::
	lockall
	msgbox PastoriaCity_GreatMarshGate_Text_SNLeaveEarly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_GreatMarshGate_EventScript_SNReturnToMarsh
	call PastoriaCity_GreatMarshGate_EventScript_SNCheckFive
	msgbox PastoriaCity_GreatMarshGate_Text_SNReturnBalls, MSGBOX_DEFAULT
	closemessage
	applymovement OBJ_EVENT_ID_PLAYER, PastoriaCity_GreatMarshGate_Movement_SNExit
	waitmovement 0
	safari_exitnowarp
	setvar VAR_SAFARI_WARP_STATE, 0
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_SNReturnToMarsh::
	closemessage
	warp MAP_GREAT_MARSH_SINNOH, 37, 86
	waitstate
	end

PastoriaCity_GreatMarshGate_EventScript_SNCounter::
	lockall
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmoneybox 0, 0
	msgbox PastoriaCity_GreatMarshGate_Text_SNAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_GreatMarshGate_EventScript_SNBack
	getpartysize
	goto_if_ne VAR_RESULT, PARTY_SIZE, PastoriaCity_GreatMarshGate_EventScript_SNRoom
	specialvar VAR_RESULT, ScriptCheckFreePokemonStorageSpace
	goto_if_eq VAR_RESULT, TRUE, PastoriaCity_GreatMarshGate_EventScript_SNRoom
	msgbox PastoriaCity_GreatMarshGate_Text_SNFull, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_SNBack

PastoriaCity_GreatMarshGate_EventScript_SNRoom::
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, PastoriaCity_GreatMarshGate_EventScript_SNNoMoney
	playse SE_SHOP
	removemoney 500
	updatemoneybox
	msgbox PastoriaCity_GreatMarshGate_Text_SNPay, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message PastoriaCity_GreatMarshGate_Text_SNBalls
	waitfanfare
	msgbox PastoriaCity_GreatMarshGate_Text_SNEnjoyMarsh, MSGBOX_DEFAULT
	closemessage
	hidemoneybox
	specialvar VAR_RESULT, SinnohCountAllMons
	copyvar VAR_SN_SAFARI_START, VAR_RESULT
	applymovement OBJ_EVENT_ID_PLAYER, PastoriaCity_GreatMarshGate_Movement_SNEnter
	waitmovement 0
	safari_enter SAFARI_EVENT_SINNOH
	warp MAP_GREAT_MARSH_SINNOH, 37, 86
	waitstate
	end

PastoriaCity_GreatMarshGate_EventScript_SNNoMoney::
	msgbox PastoriaCity_GreatMarshGate_Text_SNNoMoney, MSGBOX_DEFAULT
PastoriaCity_GreatMarshGate_EventScript_SNBack::
	closemessage
	hidemoneybox
	applymovement OBJ_EVENT_ID_PLAYER, PastoriaCity_GreatMarshGate_Movement_SNBack
	waitmovement 0
	releaseall
	end

PastoriaCity_GreatMarshGate_Movement_SNBack:
	walk_down
	step_end

PastoriaCity_GreatMarshGate_Movement_SNEnter:
	walk_up
	step_end

PastoriaCity_GreatMarshGate_Movement_SNExit:
	walk_down
	walk_down
	step_end

PastoriaCity_GreatMarshGate_Text_SNAsk:
	.string "¿Quieres jugar al Safari?\n"
	.string "Cuesta 500 ¥.$"

PastoriaCity_GreatMarshGate_Text_SNPay:
	.string "Son 500 ¥, por favor.\p"
	.string "Aquí tienes tus SAFARI BALLS.$"

PastoriaCity_GreatMarshGate_Text_SNBalls:
	.string "¡{PLAYER} ha recibido 30 SAFARI BALLS!$"

PastoriaCity_GreatMarshGate_Text_SNEnjoyMarsh:
	.string "¡Disfruta del Gran Pantano!$"

PastoriaCity_GreatMarshGate_Text_SNFull:
	.string "Las cajas de tu PC están llenas.\n"
	.string "Haz sitio antes de jugar, por favor.$"

PastoriaCity_GreatMarshGate_Text_SNNoMoney:
	.string "Lo siento, pero no tienes dinero\n"
	.string "suficiente.$"

PastoriaCity_GreatMarshGate_Text_SNGameOver:
	.string "Tu Safari ha terminado.\n"
	.string "¡Vuelve pronto!$"

PastoriaCity_GreatMarshGate_Text_SNLeaveEarly:
	.string "¿Vas a salir ya del\n"
	.string "Gran Pantano?$"

PastoriaCity_GreatMarshGate_Text_SNReturnBalls:
	.string "Devuelve las SAFARI BALLS\n"
	.string "que te queden, por favor.$"


PastoriaCity_GreatMarshGate_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_MARSH_FIVE_PRIZE, PastoriaCity_GreatMarshGate_EventScript_PtNpc1_ExplainMatchupChecker
	goto_if_set FLAG_SN_MARSH_FIVE, PastoriaCity_GreatMarshGate_EventScript_SNCowgirlPrize
	msgbox PastoriaCity_GreatMarshGate_Text_PtNpc1_0, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_PtNpc1_CowgirlEnd

PastoriaCity_GreatMarshGate_EventScript_PtNpc1_CowgirlEnd::
	release
	end

PastoriaCity_GreatMarshGate_Text_PtNpc1_0::
	.string "Muy buenas. ¿Vas a jugar al Safari?\p"
	.string "¿Qué te parece probar a la vez mi juego?\p"
	.string "La regla, sí, solo hay una,\n"
	.string "es muy sencilla.\p"
	.string "Solo tienes que atrapar cinco o más\n"
	.string "Pokémon en un mismo Safari.\p"
	.string "Si lo logras, ¡te daré algo muy raro!$"

PastoriaCity_GreatMarshGate_EventScript_SNCowgirlPrize::
	msgbox PastoriaCity_GreatMarshGate_Text_SNCowgirlWin, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_MARSH_FIVE_PRIZE
	goto PastoriaCity_GreatMarshGate_EventScript_PtNpc1_ExplainMatchupChecker

PastoriaCity_GreatMarshGate_EventScript_PtNpc1_ExplainMatchupChecker::
	msgbox PastoriaCity_GreatMarshGate_Text_PtNpc1_1, MSGBOX_DEFAULT
	goto PastoriaCity_GreatMarshGate_EventScript_PtNpc1_CowgirlEnd

PastoriaCity_GreatMarshGate_Text_PtNpc1_1::
	.string "Los Caramelos Raros fortalecen a un\n"
	.string "Pokémon en un santiamén.\p"
	.string "Úsalos bien y vuelve al Gran Pantano\n"
	.string "cuando quieras, ¿eh?$"

PastoriaCity_GreatMarshGate_Text_SNCowgirlWin::
	.string "A ver, ¿cuántos Pokémon has atrapado\n"
	.string "en el Safari? ¿Al menos cinco?\p"
	.string "¡Sí, señor! ¡Los tienes!\n"
	.string "¡Qué barbaridad!\p"
	.string "Pues aquí tienes.$"

PastoriaCity_GreatMarshGate_EventScript_SNAttendant::
	lock
	faceplayer
	msgbox PastoriaCity_GreatMarshGate_Text_SNFirst, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_GreatMarshGate_EventScript_SNNotFirst
	msgbox PastoriaCity_GreatMarshGate_Text_SNExplain, MSGBOX_DEFAULT
	release
	end

PastoriaCity_GreatMarshGate_Text_SNExplain::
	.string "Al entrar en el Gran Pantano empiezas\n"
	.string "con 30 Safari Balls.\p"
	.string "Son las únicas Balls que se pueden\n"
	.string "usar en el Safari.\p"
	.string "El juego acaba cuando te quedas sin\n"
	.string "Safari Balls o cuando has dado\p"
	.string "500 pasos.\p"
	.string "¡Disfruta de la naturaleza salvaje\n"
	.string "del Gran Pantano!$"

PastoriaCity_GreatMarshGate_EventScript_SNNotFirst::
	msgbox PastoriaCity_GreatMarshGate_Text_SNEnjoy, MSGBOX_DEFAULT
	release
	end

PastoriaCity_GreatMarshGate_Text_SNEnjoy::
	.string "Ya veo. ¡Disfruta del Safari!$"

PastoriaCity_GreatMarshGate_Text_SNFirst::
	.string "¡Este es el Gran Pantano!\n"
	.string "¿Es tu primer Safari?$"

PastoriaCity_GreatMarshGate_EventScript_SNBinoculars::
	lockall
	msgbox PastoriaCity_GreatMarshGate_EventScript_SNBinoculars_T1, MSGBOX_DEFAULT
	specialvar VAR_RESULT, SinnohMarshBinoculars
	goto_if_eq VAR_RESULT, SPECIES_NONE, PastoriaCity_GreatMarshGate_EventScript_SNBinocularsEmpty
	msgbox PastoriaCity_GreatMarshGate_EventScript_SNBinoculars_T2, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_GreatMarshGate_EventScript_SNBinocularsEmpty::
	msgbox PastoriaCity_GreatMarshGate_Text_SNBinocularsEmpty, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_GreatMarshGate_Text_SNBinocularsEmpty::
	.string "Todavía no se ve ningún Pokémon\n"
	.string "salvaje.$"

PastoriaCity_GreatMarshGate_EventScript_SNBinoculars_T2::
	.string "{PLAYER} miró por los prismáticos…\n"
	.string "¡Ahora mismo se ve un {STR_VAR_1}\l"
	.string "salvaje en el Gran Pantano!$"

PastoriaCity_GreatMarshGate_EventScript_SNBinoculars_T1::
	.string "Mira el Gran Pantano con unos\n"
	.string "prismáticos.\p"
	.string "Verás qué Pokémon se pueden atrapar\n"
	.string "y dónde están.$"
