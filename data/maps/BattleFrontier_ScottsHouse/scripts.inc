BattleFrontier_ScottsHouse_MapScripts::
	.byte 0

BattleFrontier_ScottsHouse_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_TEMP_4, BattleFrontier_ScottsHouse_EventScript_GivenBerry
	goto_if_set FLAG_TEMP_3, BattleFrontier_ScottsHouse_EventScript_GivenShield
	goto_if_set FLAG_TEMP_2, BattleFrontier_ScottsHouse_EventScript_GivenBattlePoints
	goto BattleFrontier_ScottsHouse_EventScript_CheckGiveItems
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveItems::
	goto_if_unset FLAG_SCOTT_GIVES_BATTLE_POINTS, BattleFrontier_ScottsHouse_EventScript_WelcomeToFrontier
	goto_if_unset FLAG_COLLECTED_ALL_SILVER_SYMBOLS, BattleFrontier_ScottsHouse_EventScript_CheckSilverSymbols
	goto_if_unset FLAG_COLLECTED_ALL_GOLD_SYMBOLS, BattleFrontier_ScottsHouse_EventScript_CheckGoldSymbols
	goto BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveShield::
	goto_if_unset FLAG_RECEIVED_SILVER_SHIELD, BattleFrontier_ScottsHouse_EventScript_CheckGiveSilverShield
	goto_if_unset FLAG_RECEIVED_GOLD_SHIELD, BattleFrontier_ScottsHouse_EventScript_CheckGiveGoldShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_CheckSilverSymbols::
	goto_if_unset FLAG_SYS_TOWER_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_SILVER, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	msgbox BattleFrontier_ScottsHouse_Text_YouveCollectedAllSilverSymbols, MSGBOX_DEFAULT
	giveitem ITEM_LANSAT_BERRY
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_SILVER_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGoldSymbols::
	goto_if_unset FLAG_SYS_TOWER_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_DOME_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PALACE_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_ARENA_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_FACTORY_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PIKE_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	goto_if_unset FLAG_SYS_PYRAMID_GOLD, BattleFrontier_ScottsHouse_EventScript_CheckGiveShield
	msgbox BattleFrontier_ScottsHouse_Text_YouveCollectedAllGoldSymbols, MSGBOX_DEFAULT
	giveitem ITEM_STARF_BERRY
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_BerryPocketFull
	setflag FLAG_COLLECTED_ALL_GOLD_SYMBOLS
	setflag FLAG_TEMP_4
	release
	end

BattleFrontier_ScottsHouse_EventScript_BerryPocketFull::
	msgbox BattleFrontier_ScottsHouse_Text_BerryPocketStuffed, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_GivenBerry::
	msgbox BattleFrontier_ScottsHouse_Text_SoGladIBroughtYouHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_RandomComment::
	random 3
	goto_if_eq VAR_RESULT, 1, BattleFrontier_ScottsHouse_EventScript_FrontierBrainComment
	goto_if_eq VAR_RESULT, 2, BattleFrontier_ScottsHouse_EventScript_ArtisanCaveComment
	msgbox BattleFrontier_ScottsHouse_Text_WhyIGoSeekingTrainers, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_FrontierBrainComment::
	msgbox BattleFrontier_ScottsHouse_Text_HaveYouMetFrontierBrain, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_ArtisanCaveComment::
	msgbox BattleFrontier_ScottsHouse_Text_MayFindWildMonsInFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveSilverShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, BattleFrontier_ScottsHouse_EventScript_GiveSilverShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 50, BattleFrontier_ScottsHouse_EventScript_GiveSilverShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_GiveSilverShield::
	msgbox BattleFrontier_ScottsHouse_Text_Beat50TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_SILVER_SHIELD
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_SILVER_SHIELD
	setflag FLAG_TEMP_3
	goto BattleFrontier_ScottsHouse_EventScript_GivenShield
	end

BattleFrontier_ScottsHouse_EventScript_NoRoomForShield::
	msgbox BattleFrontier_ScottsHouse_Text_ComeBackForThisLater, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_GivenShield::
	msgbox BattleFrontier_ScottsHouse_Text_ExpectingToHearEvenGreaterThings, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_CheckGiveGoldShield::
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_50
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, BattleFrontier_ScottsHouse_EventScript_GiveGoldShield
	frontier_set FRONTIER_DATA_LVL_MODE, FRONTIER_LVL_OPEN
	tower_get TOWER_DATA_WIN_STREAK
	goto_if_ge VAR_RESULT, 100, BattleFrontier_ScottsHouse_EventScript_GiveGoldShield
	goto BattleFrontier_ScottsHouse_EventScript_RandomComment
	end

BattleFrontier_ScottsHouse_EventScript_GiveGoldShield::
	msgbox BattleFrontier_ScottsHouse_Text_Beat100TrainersInARow, MSGBOX_DEFAULT
	givedecoration DECOR_GOLD_SHIELD
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_ScottsHouse_EventScript_NoRoomForShield
	setflag FLAG_RECEIVED_GOLD_SHIELD
	setflag FLAG_TEMP_3
	goto BattleFrontier_ScottsHouse_EventScript_GivenShield
	end

BattleFrontier_ScottsHouse_EventScript_GivenBattlePoints::
	msgbox BattleFrontier_ScottsHouse_Text_ExpectingGreatThings, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ScottsHouse_EventScript_WelcomeToFrontier::
	msgbox BattleFrontier_ScottsHouse_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	closemessage
	delay 30
	call_if_eq VAR_FACING, DIR_NORTH, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayNorth
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwaySouth
	call_if_eq VAR_FACING, DIR_EAST, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayEast
	call_if_eq VAR_FACING, DIR_WEST, BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayWest
	msgbox BattleFrontier_ScottsHouse_Text_HowMuchEffortItTookToMakeReal, MSGBOX_DEFAULT
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox BattleFrontier_ScottsHouse_Text_HaveThisAsMementoOfOurPathsCrossing, MSGBOX_DEFAULT
	goto_if_eq VAR_SCOTT_STATE, 13, BattleFrontier_ScottsHouse_EventScript_Give4BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 9, BattleFrontier_ScottsHouse_EventScript_Give3BattlePoints
	goto_if_ge VAR_SCOTT_STATE, 6, BattleFrontier_ScottsHouse_EventScript_Give2BattlePoints
	goto BattleFrontier_ScottsHouse_EventScript_Give1BattlePoint
	end

BattleFrontier_ScottsHouse_EventScript_Give4BattlePoints::
	buffernumberstring STR_VAR_1, 4
	setvar VAR_0x8004, 4
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give3BattlePoints::
	buffernumberstring STR_VAR_1, 3
	setvar VAR_0x8004, 3
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give2BattlePoints::
	buffernumberstring STR_VAR_1, 2
	setvar VAR_0x8004, 2
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_Give1BattlePoint::
	buffernumberstring STR_VAR_1, 1
	setvar VAR_0x8004, 1
	goto BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints
	end

BattleFrontier_ScottsHouse_EventScript_GiveBattlePoints::
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_ScottsHouse_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	msgbox BattleFrontier_ScottsHouse_Text_ExplainBattlePoints, MSGBOX_DEFAULT
	setflag FLAG_SCOTT_GIVES_BATTLE_POINTS
	setflag FLAG_TEMP_2
	release
	end

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayNorth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwaySouth::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayEast::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

BattleFrontier_ScottsHouse_EventScript_ScottFaceAwayWest::
	applymovement LOCALID_SCOTTS_HOUSE_SCOTT, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

BattleFrontier_ScottsHouse_Text_WelcomeToBattleFrontier:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Te doy la bienvenida!\n"
	.string "Jeje… Perdona lo pequeño que es esto.\p"
	.string "En fin, {PLAYER}, deja que te dé\n"
	.string "formalmente la bienvenida al\l"
	.string "Frente Batalla.\p"
	.string "Es mi sueño hecho realidad.\n"
	.string "Me ha llevado años y años, pero por\l"
	.string "fin he dado forma a mi sueño.$"

BattleFrontier_ScottsHouse_Text_HowMuchEffortItTookToMakeReal:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pensándolo bien,\n"
	.string "fue un viaje larguísimo…\p"
	.string "Me marché de casa a buscar gente\n"
	.string "fuerte que entrenara.\p"
	.string "Nadie puede imaginarse cuánto esfuerzo\n"
	.string "y tiempo me costó hacer esto realidad.$"

BattleFrontier_ScottsHouse_Text_HaveThisAsMementoOfOurPathsCrossing:
	.string "Pero todo eso es pasado.\n"
	.string "¡No sirve de nada darle vueltas!\p"
	.string "Solo quiero que disfrutes combatiendo\n"
	.string "aquí todo lo que quieras.\p"
	.string "{PLAYER}, quiero que te quedes esto\n"
	.string "como recuerdo de todas las veces\l"
	.string "que nuestros caminos se cruzaron\l"
	.string "en nuestros viajes.$"

BattleFrontier_ScottsHouse_Text_ObtainedXBattlePoints:
	.string "¡{PLAYER} ha obtenido\n"
	.string "{STR_VAR_1} Puntos Batalla!$"

BattleFrontier_ScottsHouse_Text_ExplainBattlePoints:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Puedes consultar tus Puntos\n"
	.string "Batalla en tu PASE FRENTE.\p"
	.string "Cuantos más éxitos tengas aquí,\n"
	.string "en el Frente Batalla, más Puntos\l"
	.string "Batalla reunirás.\p"
	.string "Usa tus Puntos Batalla como mejor te\n"
	.string "parezca, por ejemplo canjeándolos\l"
	.string "por objetos.$"

BattleFrontier_ScottsHouse_Text_ExpectingGreatThings:
	.string "¡Espero grandes cosas de ti!$"

BattleFrontier_ScottsHouse_Text_WhyIGoSeekingTrainers:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cada persona que entrena es\n"
	.string "única. Cada una vive su propia vida.\p"
	.string "Pero, en un combate, da igual quién sea.\p"
	.string "¡Todas son iguales!\p"
	.string "Me encanta la pureza del combate,\n"
	.string "donde todo el mundo es igual.\p"
	.string "Por eso voy a todas partes buscando a\n"
	.string "quienes se toman en serio el combate\l"
	.string "y los invito aquí.$"

BattleFrontier_ScottsHouse_Text_HaveYouMetFrontierBrain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has conocido a algún\n"
	.string "CEREBRO DEL FRENTE?\p"
	.string "Mejor aún, ¿has obtenido algún\n"
	.string "símbolo de ellos?\p"
	.string "Elegí a dedo a los CEREBROS DEL\n"
	.string "FRENTE por ser las figuras más\l"
	.string "duras que existen.\p"
	.string "¡Pero seguro que hasta ellos se\n"
	.string "sorprenden al ver lo duro de tu nivel!$"

BattleFrontier_ScottsHouse_Text_MayFindWildMonsInFrontier:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No solo entrenas para combatir,\n"
	.string "¿verdad?\p"
	.string "Creo recordar que también estabas\n"
	.string "completando una Pokédex.\p"
	.string "Pues, ¿sabes qué?\p"
	.string "Puede que te encuentres Pokémon\n"
	.string "salvajes en algún lugar del Frente\l"
	.string "Batalla… ¡Fufufu!$"

BattleFrontier_ScottsHouse_Text_YouveCollectedAllSilverSymbols:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Disfrutas del Frente Batalla?\p"
	.string "…Un momento… ¡Oh!\p"
	.string "¡Tu PASE FRENTE! ¡Has reunido todos\n"
	.string "los símbolos de plata!\p"
	.string "¡Es más que impresionante! ¡Tienes\n"
	.string "muchísimo nivel, tal y como sospechaba!\p"
	.string "Normalmente no haría algo así,\n"
	.string "¡pero esta es una ocasión especial!\p"
	.string "Quiero que tengas esto.\n"
	.string "Seguro que le darás un buen uso.$"

BattleFrontier_ScottsHouse_Text_YouveCollectedAllGoldSymbols:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Espero que disfrutes de todo\n"
	.string "lo que hay en el Frente Batalla.\p"
	.string "…Un momento…\n"
	.string "¡Oh, no doy crédito a mis ojos!\p"
	.string "¡Tu PASE FRENTE!\n"
	.string "¡Has reunido todos los símbolos de oro!\p"
	.string "¡Es más que extraordinario!\n"
	.string "¡Eres increíble, tal y como sospechaba!\p"
	.string "… … … … … …\p"
	.string "¡{PLAYER}, tienes que aceptar esto!\p"
	.string "¡Creo que sabrás apreciar el valor\n"
	.string "de mi regalo!$"

BattleFrontier_ScottsHouse_Text_SoGladIBroughtYouHere:
	.string "Debo decir que tengo un don para\n"
	.string "reconocer a quien entrena bien en\l"
	.string "cuanto lo veo.\p"
	.string "¡Me alegro muchísimo de haber tenido\n"
	.string "la previsión de traerte aquí!$"

BattleFrontier_ScottsHouse_Text_BerryPocketStuffed:
	.string "Parece que tu BOLSILLO de bayas\n"
	.string "está lleno.$"

BattleFrontier_ScottsHouse_Text_Beat50TrainersInARow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, me han hablado de ti! ¡De\n"
	.string "cómo dominaste la Torre Batalla! ¿Has\l"
	.string "vencido a más de 50 rivales seguidos?\p"
	.string "¡Es fantástico!\n"
	.string "¡Quiero que tengas esto!$"

BattleFrontier_ScottsHouse_Text_Beat100TrainersInARow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Madre mía!\n"
	.string "¡Me han hablado de ti! ¡De cómo\l"
	.string "arrasaste en la Torre Batalla! ¿Has\l"
	.string "vencido a más de 100 rivales seguidos?\p"
	.string "¡Es espectacular hasta lo absurdo!\n"
	.string "¡Tienes que quedarte esto!$"

BattleFrontier_ScottsHouse_Text_ExpectingToHearEvenGreaterThings:
	.string "¡A partir de ahora espero oír cosas\n"
	.string "aún más grandes de ti!$"

BattleFrontier_ScottsHouse_Text_ComeBackForThisLater:
	.string "Uy, bueno, si llevas demasiadas cosas,\n"
	.string "vuelve más tarde a por esto.$"

