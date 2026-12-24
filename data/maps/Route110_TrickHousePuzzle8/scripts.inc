Route110_TrickHousePuzzle8_MapScripts::
	.byte 0

Route110_TrickHousePuzzle8_EventScript_Scroll::
	lockall
	goto_if_eq VAR_TRICK_HOUSE_PUZZLE_8_STATE, 0, Route110_TrickHousePuzzle8_EventScript_FoundScroll
	goto Route110_TrickHousePuzzle_EventScript_ReadScrollAgain
	end

Route110_TrickHousePuzzle8_EventScript_FoundScroll::
	setvar VAR_TRICK_HOUSE_PUZZLE_8_STATE, 1
	goto Route110_TrickHousePuzzle_EventScript_FoundScroll
	end

Route110_TrickHousePuzzle8_EventScript_Vincent::
	trainerbattle_single TRAINER_VINCENT, Route110_TrickHousePuzzle8_Text_VincentIntro, Route110_TrickHousePuzzle8_Text_VincentDefeat
	msgbox Route110_TrickHousePuzzle8_Text_VincentPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Keira::
	trainerbattle_single TRAINER_KEIRA, Route110_TrickHousePuzzle8_Text_KeiraIntro, Route110_TrickHousePuzzle8_Text_KeiraDefeat
	msgbox Route110_TrickHousePuzzle8_Text_KeiraPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_EventScript_Leroy::
	trainerbattle_single TRAINER_LEROY, Route110_TrickHousePuzzle8_Text_LeroyIntro, Route110_TrickHousePuzzle8_Text_LeroyDefeat
	msgbox Route110_TrickHousePuzzle8_Text_LeroyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_TrickHousePuzzle8_Text_WroteSecretCodeLockOpened::
	.string "{PLAYER} ha escrito el código secreto\n"
	.string "en la puerta.\p"
	.string "“Al MAESTRO TRAMPA amo.”\n"
	.string "… … … … … … … …\p"
	.string "¡La cerradura se ha abierto con un clic!$"

Route110_TrickHousePuzzle8_Text_VincentIntro:
	.string "No mucha gente ha llegado hasta aquí.$"

Route110_TrickHousePuzzle8_Text_VincentDefeat:
	.string "Eso significa que tú también debes\n"
	.string "de tener mucha fuerza…$"

Route110_TrickHousePuzzle8_Text_VincentPostBattle:
	.string "¿Has vencido a quien ostenta el\n"
	.string "Campeonato de la Liga Pokémon?\l"
	.string "¡Es demasiado!$"

Route110_TrickHousePuzzle8_Text_KeiraIntro:
	.string "¡Considera una suerte combatir\n"
	.string "contra mí!$"

Route110_TrickHousePuzzle8_Text_KeiraDefeat:
	.string "¡Esto no está bien! ¡No puedo perder!$"

Route110_TrickHousePuzzle8_Text_KeiraPostBattle:
	.string "Es un milagro que me hayas ganado.\n"
	.string "Puedes presumir de ello.$"

Route110_TrickHousePuzzle8_Text_LeroyIntro:
	.string "Tú también te has estado abriendo paso\n"
	.string "por el desafío de la CASA TRAMPA.$"

Route110_TrickHousePuzzle8_Text_LeroyDefeat:
	.string "Ya veo… Tienes un estilo\n"
	.string "extraordinario.$"

Route110_TrickHousePuzzle8_Text_LeroyPostBattle:
	.string "Ver a alguien como tú debería complacer\n"
	.string "al MAESTRO TRAMPA.$"

