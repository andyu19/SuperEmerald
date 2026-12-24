SurvivalArea_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SurvivalArea_OnTransition
	.byte 0

SurvivalArea_OnTransition::
	call_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_HideRival
	end

SurvivalArea_EventScript_PtNpc1::
	msgbox SurvivalArea_Text_PtNpc1, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc1::
	.string "Acepto los desafíos del Frente para\n"
	.string "conseguir estampas conmemorativas.$"

SurvivalArea_EventScript_PtNpc2::
	msgbox SurvivalArea_Text_PtNpc2, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc2::
	.string "Los Entrenadores que pierden en el\n"
	.string "FRENTE Batalla vienen aquí a entrenar.$"

SurvivalArea_EventScript_PtNpc3::
	msgbox SurvivalArea_Text_PtNpc3, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc3::
	.string "Eh, oye. ¿Esa Mochila tan grande va\n"
	.string "llena de objetos?\p"
	.string "¿O va llena de sueños?$"

SurvivalArea_EventScript_PtNpc4::
	msgbox SurvivalArea_Text_PtNpc4, MSGBOX_NPC
	end

SurvivalArea_Text_PtNpc4::
	.string "Soy Cámara, como salta a la vista.\p"
	.string "¿Has visto el programa “¡En busca\n"
	.string "del Gyarados rojo!”?\p"
	.string "¡Sí, ese documental extraordinario!\n"
	.string "¡Lo grabé yo!$"

SurvivalArea_EventScript_SNBarry_B0::
	trainerbattle_no_intro TRAINER_PABLO_1_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BARRY, SurvivalArea_EventScript_SNBarry_Done
	msgbox SurvivalArea_EventScript_SNBarry_Intro, MSGBOX_DEFAULT
	closemessage
	switch VAR_SN_STARTER_MON
	case 0, SurvivalArea_EventScript_SNBarry_B0
	case 1, SurvivalArea_EventScript_SNBarry_B1
	case 2, SurvivalArea_EventScript_SNBarry_B2
	goto SurvivalArea_EventScript_SNBarry_B0

SurvivalArea_EventScript_SNBarry_B2::
	trainerbattle_no_intro TRAINER_ISAIAH_3_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry_After::
	setflag FLAG_DAILY_SN_BARRY
	msgbox SurvivalArea_EventScript_SNBarry_Post, MSGBOX_DEFAULT
	release
	end

SurvivalArea_EventScript_SNBarry_Post::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…!\p"
	.string "Bueno, no pasa nada.\n"
	.string "Sigue haciéndote más fuerte, {PLAYER}.\p"
	.string "Cuanto más fuerte te hagas,\n"
	.string "más fuertes seremos mis Pokémon y yo.\p"
	.string "Lo de los Pokémon no tiene fin.\n"
	.string "¡Eso es lo que digo, {PLAYER}!$"

SurvivalArea_EventScript_SNBarry_Defeat::
	.string "Israel: ¡…!$"

SurvivalArea_EventScript_SNBarry_B1::
	trainerbattle_no_intro TRAINER_ISAIAH_2_SINNOH, SurvivalArea_EventScript_SNBarry_Defeat
	goto SurvivalArea_EventScript_SNBarry_After

SurvivalArea_EventScript_SNBarry_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! Tú ganaste la Liga de Hoenn,\n"
	.string "¿verdad? ¡Soy Israel!\p"
	.string "¡Voy a ser el mejor Entrenador de todos\n"
	.string "los tiempos! ¡Luchemos! ¡Vamos!$"

SurvivalArea_EventScript_SNBarry_Done::
	special SinnohDayOfWeek
	switch VAR_RESULT
	case 1, SurvivalArea_EventScript_SNBarry_Done1
	case 3, SurvivalArea_EventScript_SNBarry_Done1
	case 5, SurvivalArea_EventScript_SNBarry_Done1
	case 2, SurvivalArea_EventScript_SNBarry_Done2
	case 4, SurvivalArea_EventScript_SNBarry_Done2
	msgbox SurvivalArea_EventScript_SNBarry_DoneT, MSGBOX_DEFAULT
	release
	end

SurvivalArea_EventScript_SNBarry_DoneT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Israel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}! ¿Qué tal?\p"
	.string "¿Yo? ¿Hace falta preguntarlo?\n"
	.string "¡Acumulando victorias en la Torre\l"
	.string "Batalla!\p"
	.string "¿Eh? ¿Mi racha más larga?\n"
	.string "¿Qué es esto, un interrogatorio?$"

SurvivalArea_EventScript_SNBarry_Done2::
	msgbox SurvivalArea_Text_SNBarryTalk2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Text_SNBarryTalk2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…! Oh, eres tú, {PLAYER}.\p"
	.string "¿Sabes? Los mejores Entrenadores\n"
	.string "quieren a los Pokémon de corazón.\p"
	.string "Hablo de gente como los Líderes\n"
	.string "de Gimnasio, claro.\p"
	.string "Y como el Magnate de la Torre y los\n"
	.string "demás Ases del Frente.\p"
	.string "Al luchar contra ellos se nota que\n"
	.string "quieren a los Pokémon.\p"
	.string "¡Pero no pienso ceder ante ellos\n"
	.string "ni ante ti!\p"
	.string "¡Porque voy a ser el mejor Entrenador\n"
	.string "de todos los tiempos!$"

SurvivalArea_EventScript_SNBarry_Done1::
	msgbox SurvivalArea_Text_SNBarryTalk1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Text_SNBarryTalk1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, eres tú, {PLAYER}.\p"
	.string "¿Has luchado con todos?\p"
	.string "¿No te parece genial?\p"
	.string "¡Cuando la gente habla de Pokémon,\n"
	.string "siempre empieza a sonreír!$"

SurvivalArea_EventScript_PtSign1::
	msgbox SurvivalArea_Text_PtSign1, MSGBOX_SIGN
	end

SurvivalArea_Text_PtSign1::
	.string "Área Supervivencia Punto de partida$"
