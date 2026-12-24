SurvivalArea_Battleground_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SurvivalArea_Battleground_OnTransitionSN
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SurvivalArea_Battleground_OnFrameSN
	.byte 0

@ Super Emerald: daily visitors of the Battleground (from the Sinnoh repo)
SurvivalArea_Battleground_OnTransitionSN::
	setflag FLAG_SN_VISITED_BATTLEGROUND
	clearflag FLAG_SN_HIDE_BG_ROARK
	clearflag FLAG_SN_HIDE_BG_GARDENIA
	clearflag FLAG_SN_HIDE_BG_FANTINA
	clearflag FLAG_SN_HIDE_BG_MAYLENE
	clearflag FLAG_SN_HIDE_BG_WAKE
	clearflag FLAG_SN_HIDE_BG_BYRON
	clearflag FLAG_SN_HIDE_BG_CANDICE
	clearflag FLAG_SN_HIDE_BG_VOLKNER
	clearflag FLAG_SN_HIDE_BG_BUCK
	clearflag FLAG_SN_HIDE_BG_CHERYL
	clearflag FLAG_SN_HIDE_BG_RILEY
	clearflag FLAG_SN_HIDE_BG_MARLEY
	clearflag FLAG_SN_HIDE_BG_MIRA
	special SinnohBattlegroundSelect
	special SinnohBattlegroundMsgSet
	setflag FLAG_SN_HIDE_BG_BUCK_INTRO
	goto_if_set FLAG_SN_BG_BUCK_LEFT, SurvivalArea_Battleground_OnTransitionSN_Welcome
	clearflag FLAG_SN_HIDE_BG_BUCK_INTRO
SurvivalArea_Battleground_OnTransitionSN_Welcome::
	setvar VAR_TEMP_3, 0
	goto_if_set FLAG_SN_BG_WELCOMED, SurvivalArea_Battleground_OnTransitionSN_End
	setvar VAR_TEMP_3, 1
SurvivalArea_Battleground_OnTransitionSN_End::
	end

SurvivalArea_Battleground_OnFrameSN::
	map_script_2 VAR_TEMP_3, 1, SurvivalArea_Battleground_EventScript_SNWelcome
	.2byte 0

SurvivalArea_Battleground_EventScript_SNWelcome::
	lockall
	setvar VAR_TEMP_3, 0
	setflag FLAG_SN_BG_WELCOMED
	applymovement LOCALID_BG_EXPERT, Common_Movement_ExclamationMark
	waitmovement 0
	sn_walktoplayer LOCALID_BG_EXPERT, SN_SPEED_NORMAL, 0, 0
	waitmovement LOCALID_BG_EXPERT
	sn_playerface LOCALID_BG_EXPERT, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox SurvivalArea_Battleground_Text_SNWelcome, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_BG_EXPERT, 9, 3, SN_SPEED_NORMAL, DIR_SOUTH, 0, 0
	waitmovement LOCALID_BG_EXPERT
	releaseall
	end

SurvivalArea_Battleground_Text_SNWelcome::
	.string "¿Oh? ¡Tú tienes que ser quien ganó\n"
	.string "la Liga de Hoenn! Los Líderes me lo\l"
	.string "han contado todo de ti.\p"
	.string "Pues bien, ¡desde ahora puedes venir\n"
	.string "siempre que quieras!\p"
	.string "Este es un club privado, solo para\n"
	.string "los Líderes de Sinnoh o para quien\l"
	.string "venga avalado por ellos.\p"
	.string "Es un lugar donde los mejores\n"
	.string "buscan superarse.\p"
	.string "¡Esto es el Campo de Batalla!$"


SurvivalArea_Battleground_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_BATTLED_STARK_MOUNTAIN_ROOM_3_HEATRAN, SurvivalArea_Battleground_EventScript_PtNpc1_MakeYourselfAtHome
	msgbox SurvivalArea_Battleground_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_PtNpc1_0::
	.string "¿De qué hablamos hoy? …Ah, ya sé.\p"
	.string "Te contaré la historia del volcán\n"
	.string "llamado Monte Riguroso.\p"
	.string "Ese volcán es de cuando Sinnoh nació\n"
	.string "de la fusión del tiempo y el espacio.\p"
	.string "La lava ardiente se derramó, se acumuló\n"
	.string "y se convirtió en un Pokémon.\p"
	.string "Dicen que usaron la Piedra Ígnea\n"
	.string "para mantenerlo sujeto.\p"
	.string "Así el Pokémon no arrasaba con todo ni\n"
	.string "el volcán entraba en erupción.$"

SurvivalArea_Battleground_EventScript_PtNpc1_MakeYourselfAtHome::
	msgbox SurvivalArea_Battleground_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_Text_PtNpc1_1::
	.string "¡Aquí tienes el Campo de Batalla!\n"
	.string "Ponte a tus anchas, como siempre.$"

SurvivalArea_Battleground_EventScript_SNRoark::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_ROARK, SurvivalArea_Battleground_EventScript_SNRoark_Done
	call SurvivalArea_Battleground_EventScript_SNRoark_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNRoark_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNRoark_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRoark_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_ROARK_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_ROARK_REMATCH, SurvivalArea_Battleground_EventScript_SNRoark_Lose
	setflag FLAG_DAILY_SN_BG_ROARK
	goto SurvivalArea_Battleground_EventScript_SNRoark_Done
	end

SurvivalArea_Battleground_EventScript_SNRoark_Done::
	goto_if_set FLAG_SN_HIDE_BG_BYRON, SurvivalArea_Battleground_EventScript_SNRoark_DoneNormal
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_DefeatByronPresent, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRoark_Text_DefeatByronPresent::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Al hacerme Líder de Gimnasio,\n"
	.string "por fin vi lo grande que es mi padre.\p"
	.string "Aunque jamás se lo diría a él, claro.$"

SurvivalArea_Battleground_EventScript_SNRoark_DoneNormal::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRoark_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRoark_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Ahí hemos perdido el control.\p"
	.string "La próxima vez me gustaría retarte\n"
	.string "a una carrera de excavar Fósiles\l"
	.string "bajo tierra.$"

SurvivalArea_Battleground_EventScript_SNRoark_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRoark_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pokémon de tiempos remotos…\p"
	.string "Fósiles aún por descubrir…\p"
	.string "¿Encontraré Fósiles nuevos si excavo\n"
	.string "por todo Sinnoh?$"

SurvivalArea_Battleground_EventScript_SNRoark_Lose::
	.string "Roco: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNRoark_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Voy a sacar un Tyranitar.\p"
	.string "¡Es más duro incluso que el Aggron\n"
	.string "de mi padre!$"

SurvivalArea_Battleground_EventScript_SNRoark_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Allá voy! ¡Estos son mis Pokémon\n"
	.string "de roca, mi mayor orgullo!$"

SurvivalArea_Battleground_EventScript_SNRoark_No::
	setflag FLAG_TEMP_11
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRoark_No2
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRoark_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cambiando de tema, ¿conoces esas\n"
	.string "Esferas que se desentierran?\p"
	.string "Sí, esas Esferas. Las del SUBSUELO.\p"
	.string "¿Por qué crees que crecen si las\n"
	.string "dejas enterradas?\p"
	.string "No es que sea muy importante,\n"
	.string "pero ¿no te parece raro?$"

SurvivalArea_Battleground_EventScript_SNRoark_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRoark_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm… Esa respuesta me parte\n"
	.string "el corazón.$"

SurvivalArea_Battleground_EventScript_SNRoark_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRoark_Ask2
	goto_if_set FLAG_TEMP_11, SurvivalArea_Battleground_EventScript_SNRoark_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He bajado al SUBSUELO todos\n"
	.string "los días.\p"
	.string "Fortalecí a mis Pokémon desenterrando\n"
	.string "Fósiles sin parar.\p"
	.string "¿Puedo mostrarte en combate lo\n"
	.string "fuertes que son?$"

SurvivalArea_Battleground_EventScript_SNRoark_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, ¿tienes un momento?\p"
	.string "Qué suerte haberte encontrado aquí.\n"
	.string "¿Puedo desafiarte a un combate?$"

SurvivalArea_Battleground_EventScript_SNRoark_Ask2::
	goto_if_set FLAG_TEMP_11, SurvivalArea_Battleground_EventScript_SNRoark_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Quieres luchar?\p"
	.string "Verás a un Roco distinto del que\n"
	.string "viste en mi Gimnasio.$"

SurvivalArea_Battleground_EventScript_SNRoark_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRoark_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿entonces sí quieres luchar?$"

SurvivalArea_Battleground_EventScript_SNGardenia::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_GARDENIA, SurvivalArea_Battleground_EventScript_SNGardenia_Done
	call SurvivalArea_Battleground_EventScript_SNGardenia_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNGardenia_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNGardenia_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNGardenia_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_GARDENIA_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_GARDENIA_REMATCH, SurvivalArea_Battleground_EventScript_SNGardenia_Lose
	setflag FLAG_DAILY_SN_BG_GARDENIA
	goto SurvivalArea_Battleground_EventScript_SNGardenia_Done
	end

SurvivalArea_Battleground_EventScript_SNGardenia_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNGardenia_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNGardenia_Text_Defeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Fuera del Gimnasio,\n"
	.string "un Líder es un Entrenador más.\p"
	.string "Pero, vaya donde vaya, intento ser\n"
	.string "lo más fuerte que puedo.\p"
	.string "No sería justo para mis Pokémon que\n"
	.string "perdiéramos por mi culpa.$"

SurvivalArea_Battleground_EventScript_SNGardenia_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNGardenia_Text_Defeat2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por cierto…\n"
	.string "¿Has estado en la Vieja Mansión?\p"
	.string "¿Yo? Eh, bueno, ya sabes,\n"
	.string "con mi trabajo de Líder y eso…\p"
	.string "La verdad es que estoy\n"
	.string "aquí entrenando…\l"
	.string "…Estoy aquí solo por gusto…\p"
	.string "¡Ja, ja, ja! ¡No me hagas caso!$"

SurvivalArea_Battleground_EventScript_SNGardenia_Lose::
	.string "Gardenia: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNGardenia_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_Intro2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No niego que los Pokémon\n"
	.string "de tipo Planta tienen muchos\l"
	.string "puntos débiles.\p"
	.string "¡Pero te enseñaré que eso no es lo\n"
	.string "único que decide quién gana!$"

SurvivalArea_Battleground_EventScript_SNGardenia_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_Intro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí, eso es!\p"
	.string "¡Un combate te dice si alguien a quien\n"
	.string "no veías está bien!$"

SurvivalArea_Battleground_EventScript_SNGardenia_No::
	setflag FLAG_TEMP_12
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNGardenia_No2
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNGardenia_Text_DeclinedBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No luchas?\n"
	.string "No tienes ganas, ¿eh?\p"
	.string "Pues ¿por qué no les sacas\n"
	.string "brillo a tus Medallas?\l"
	.string "Quizá también le dé brillo a tu día.$"

SurvivalArea_Battleground_EventScript_SNGardenia_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNGardenia_Text_DeclinedBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jo, ¿de verdad?\p"
	.string "Con lo bien y lo fuertes que crecen\n"
	.string "mis Pokémon de planta…$"

SurvivalArea_Battleground_EventScript_SNGardenia_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNGardenia_Ask2
	goto_if_set FLAG_TEMP_12, SurvivalArea_Battleground_EventScript_SNGardenia_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola, ¿qué tal todo?\p"
	.string "¡Vayamos a lo bueno! ¡A luchar!$"

SurvivalArea_Battleground_EventScript_SNGardenia_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattleAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¿Sí quieres luchar?$"

SurvivalArea_Battleground_EventScript_SNGardenia_Ask2::
	goto_if_set FLAG_TEMP_12, SurvivalArea_Battleground_EventScript_SNGardenia_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis Pokémon de tipo Planta\n"
	.string "crecen sanos y fuertes.\p"
	.string "También me interesa qué Pokémon\n"
	.string "tienes tú.\p"
	.string "¿Luchamos? ¿Uno rapidito?$"

SurvivalArea_Battleground_EventScript_SNGardenia_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNGardenia_Text_AskBattleAgain2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis Pokémon de tipo Planta\n"
	.string "crecen sanos y fuertes.\p"
	.string "¡Venga, luchemos! Uno rapidito, ¿vale?$"

SurvivalArea_Battleground_EventScript_SNFantina::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_FANTINA, SurvivalArea_Battleground_EventScript_SNFantina_Done
	call SurvivalArea_Battleground_EventScript_SNFantina_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNFantina_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNFantina_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNFantina_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_FANTINA_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_FANTINA_REMATCH, SurvivalArea_Battleground_EventScript_SNFantina_Lose
	setflag FLAG_DAILY_SN_BG_FANTINA
	goto SurvivalArea_Battleground_EventScript_SNFantina_Done
	end

SurvivalArea_Battleground_EventScript_SNFantina_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNFantina_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNFantina_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eres una persona asombrosa!\n"
	.string "Très fantastique!\p"
	.string "¡Estoy encantada, pues ahora tengo\n"
	.string "un propósito!\p"
	.string "Mi propósito es… ¡vencerte!\n"
	.string "¡Es un regalo que tú me haces!$"

SurvivalArea_Battleground_EventScript_SNFantina_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNFantina_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Deseo luchar como si bailara.$"

SurvivalArea_Battleground_EventScript_SNFantina_Lose::
	.string "Fantina: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNFantina_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los combates Pokémon son\n"
	.string "divertidos, siempre, sin falta.\p"
	.string "¿Por qué, preguntas? Porque es en esos\n"
	.string "momentos cuando más en serio vamos.$"

SurvivalArea_Battleground_EventScript_SNFantina_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_Intro::
	.string "¡¡Jo, jo, jo!!$"

SurvivalArea_Battleground_EventScript_SNFantina_No::
	setflag FLAG_TEMP_13
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNFantina_No2
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNFantina_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú… Tú me decepcionas.\n"
	.string "Es muy triste.\p"
	.string "Pero, atención, no me has vencido\n"
	.string "si te niegas.$"

SurvivalArea_Battleground_EventScript_SNFantina_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNFantina_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No? Bueno, también está bien.\p"
	.string "Solo con ver tu cara ya soy feliz.$"

SurvivalArea_Battleground_EventScript_SNFantina_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNFantina_Ask2
	goto_if_set FLAG_TEMP_13, SurvivalArea_Battleground_EventScript_SNFantina_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Por fin has llegado!\p"
	.string "Así que tú me desafiarás. Y yo ganaré.\p"
	.string "¡Te asombrará cuánto más fuerte\n"
	.string "me he hecho!$"

SurvivalArea_Battleground_EventScript_SNFantina_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esta vez me desafiarás, ¿sí?\p"
	.string "Pero ganaré yo.\p"
	.string "¡Te asombrará cuánto más fuerte\n"
	.string "me he hecho!$"

SurvivalArea_Battleground_EventScript_SNFantina_Ask2::
	goto_if_set FLAG_TEMP_13, SurvivalArea_Battleground_EventScript_SNFantina_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¿Eres tú?\n"
	.string "¿No participas en los concursos?\p"
	.string "Si te interesan los concursos,\n"
	.string "deberías desafiarme.$"

SurvivalArea_Battleground_EventScript_SNFantina_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNFantina_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sí, ¿qué hay?\n"
	.string "¡Si me desafías, acepto!$"

SurvivalArea_Battleground_EventScript_SNMaylene::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MAYLENE, SurvivalArea_Battleground_EventScript_SNMaylene_Done
	call SurvivalArea_Battleground_EventScript_SNMaylene_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMaylene_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNMaylene_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMaylene_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_MAYLENE_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_MAYLENE_REMATCH, SurvivalArea_Battleground_EventScript_SNMaylene_Lose
	setflag FLAG_DAILY_SN_BG_MAYLENE
	goto SurvivalArea_Battleground_EventScript_SNMaylene_Done
	end

SurvivalArea_Battleground_EventScript_SNMaylene_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMaylene_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMaylene_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me encanta venir aquí.\p"
	.string "El abuelo de Centeno nos cocina,\n"
	.string "y todo está delicioso.\p"
	.string "¡Y eso no es todo! Podemos comer cuanto\n"
	.string "queramos. ¿A que es increíble, {PLAYER}?$"

SurvivalArea_Battleground_EventScript_SNMaylene_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMaylene_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}!\p"
	.string "He oído que es más sano ir sin zapatos.\p"
	.string "Ahora que lo pienso, todos los\n"
	.string "Pokémon van descalzos.$"

SurvivalArea_Battleground_EventScript_SNMaylene_Lose::
	.string "Brega: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNMaylene_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale, allá vamos, {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMaylene_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale! ¡Rei!\n"
	.string "Ah, es mi saludo antes de un combate.\p"
	.string "{PLAYER}, ¡voy a darlo todo contra ti!$"

SurvivalArea_Battleground_EventScript_SNMaylene_No::
	setflag FLAG_TEMP_14
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMaylene_No2
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMaylene_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ay…\p"
	.string "Me había preparado para luchar.\n"
	.string "Me he desinflado un poco…$"

SurvivalArea_Battleground_EventScript_SNMaylene_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMaylene_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale! ¡Entendido!\p"
	.string "Entrenaremos mucho más para poder\n"
	.string "luchar contigo, {PLAYER}.$"

SurvivalArea_Battleground_EventScript_SNMaylene_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMaylene_Ask2
	goto_if_set FLAG_TEMP_14, SurvivalArea_Battleground_EventScript_SNMaylene_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que no pasa nada por perder\n"
	.string "una y otra vez contra la misma persona.\p"
	.string "Luchar contra ella me dice cuánto hemos\n"
	.string "cambiado mis Pokémon y yo.\p"
	.string "Por eso ahora me gustaría pedirte\n"
	.string "la revancha, {PLAYER}.$"

SurvivalArea_Battleground_EventScript_SNMaylene_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sí, ¿qué pasa, {PLAYER}?\n"
	.string "¿Quizá quieres luchar?$"

SurvivalArea_Battleground_EventScript_SNMaylene_Ask2::
	goto_if_set FLAG_TEMP_14, SurvivalArea_Battleground_EventScript_SNMaylene_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estar con los Pokémon me dio\n"
	.string "fuerzas para seguir adelante.\p"
	.string "¡Por favor, {PLAYER}, acepta mi desafío!$"

SurvivalArea_Battleground_EventScript_SNMaylene_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMaylene_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "Sé que soy una pesada, pero, por favor,\p"
	.string "¡acepta nuestro desafío!$"

SurvivalArea_Battleground_EventScript_SNWake::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_WAKE, SurvivalArea_Battleground_EventScript_SNWake_Done
	call SurvivalArea_Battleground_EventScript_SNWake_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNWake_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNWake_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNWake_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_WAKE_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_WAKE_REMATCH, SurvivalArea_Battleground_EventScript_SNWake_Lose
	setflag FLAG_DAILY_SN_BG_WAKE
	goto SurvivalArea_Battleground_EventScript_SNWake_Done
	end

SurvivalArea_Battleground_EventScript_SNWake_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNWake_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNWake_Text_Defeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Combates que acaban con los\n"
	.string "dos lados disfrutando, sin importar\p"
	.string "quién gane o pierda…\p"
	.string "Eso es lo que busco.\p"
	.string "Algún día espero luchar contra\n"
	.string "todo el mundo…\p"
	.string "¿¡A que sí, {PLAYER}!?$"

SurvivalArea_Battleground_EventScript_SNWake_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNWake_Text_Defeat2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por mucho que entrene,\n"
	.string "aún hay mucha gente más fuerte que yo.\p"
	.string "Cuanto más fuerte me hago,\n"
	.string "más lejos parece la meta.\p"
	.string "El camino es duro y largo. No tiene fin.\p"
	.string "Pero a mi lado siempre están mis\n"
	.string "Pokémon. ¡En cada paso del camino!$"

SurvivalArea_Battleground_EventScript_SNWake_Lose::
	.string "Mananti: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNWake_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_Intro2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ese es el espíritu! ¡Venga!$"

SurvivalArea_Battleground_EventScript_SNWake_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_Intro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mis Pokémon han aprendido\n"
	.string "nuevos movimientos de tipo Agua!\p"
	.string "¡A ver cómo los aguantas!$"

SurvivalArea_Battleground_EventScript_SNWake_No::
	setflag FLAG_TEMP_15
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNWake_No2
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNWake_Text_DeclinedBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues entonces escucharás\n"
	.string "mi canción! ¡Ejem!\p"
	.string "El ring es mi mar embravecido.\n"
	.string "Las altas olas me han curtido.\p"
	.string "¡Gran! ¡Gran! ¡Gran Mananti! ¡Gran!\n"
	.string "¡Gran! ¡Gran Mananti!\p"
	.string "¡Soy el maremoto de poder que te\n"
	.string "va a barrer!\p"
	.string "¡Apaga el fuego, Gran Mananti!\n"
	.string "¡Huye de la electricidad, Gran Mananti!\p"
	.string "¡Ah, ah, aaah! El ring es mi mar.$"

SurvivalArea_Battleground_EventScript_SNWake_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNWake_Text_DeclinedBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uy!\p"
	.string "¿Te me escurres?\n"
	.string "¡Eres como un pez, {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNWake_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNWake_Ask2
	goto_if_set FLAG_TEMP_15, SurvivalArea_Battleground_EventScript_SNWake_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué podemos hacer aquí\n"
	.string "los Entrenadores?\p"
	.string "¡A mí me parece que solo luchar!$"

SurvivalArea_Battleground_EventScript_SNWake_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattleAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las palabras sobran.\p"
	.string "¡Nos entendemos luchando!\p"
	.string "¡Eso es lo que nos hace Entrenadores!$"

SurvivalArea_Battleground_EventScript_SNWake_Ask2::
	goto_if_set FLAG_TEMP_15, SurvivalArea_Battleground_EventScript_SNWake_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muy bien! ¿Qué tal todo?\p"
	.string "¡Mis Pokémon se curtieron en aguas\n"
	.string "bravas y tormentosas!\p"
	.string "¡Aguantarán todo lo que les eches\n"
	.string "y luego te hundirán!\p"
	.string "¡La victoria será nuestra!\n"
	.string "¡Venga, vamos allá!$"

SurvivalArea_Battleground_EventScript_SNWake_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNWake_Text_AskBattleAgain2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, ¿qué? ¿Vamos a luchar?$"

SurvivalArea_Battleground_EventScript_SNByron::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_BYRON, SurvivalArea_Battleground_EventScript_SNByron_Done
	call SurvivalArea_Battleground_EventScript_SNByron_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNByron_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNByron_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNByron_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_BYRON_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_BYRON_REMATCH, SurvivalArea_Battleground_EventScript_SNByron_Lose
	setflag FLAG_DAILY_SN_BG_BYRON
	goto SurvivalArea_Battleground_EventScript_SNByron_Done
	end

SurvivalArea_Battleground_EventScript_SNByron_Done::
	goto_if_set FLAG_SN_HIDE_BG_ROARK, SurvivalArea_Battleground_EventScript_SNByron_DoneNormal
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_DefeatRoarkPresent, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNByron_Text_DefeatRoarkPresent::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Que Roco se cree capaz\n"
	.string "de superar a su viejo?\p"
	.string "Me temo que aún tengo que pulirme…\p"
	.string "¡Ah, eres tú! No me hagas caso.\n"
	.string "Ponte a tus anchas.$"

SurvivalArea_Battleground_EventScript_SNByron_DoneNormal::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNByron_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNByron_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Entrené en la Isla Hierro\n"
	.string "golpeando acero sin parar junto a mis\p"
	.string "Pokémon…\p"
	.string "¡Juajajajajá!\n"
	.string "¡Aún me falta endurecerme más!$"

SurvivalArea_Battleground_EventScript_SNByron_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNByron_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Agh…\n"
	.string "Otra vez me he quedado corto…\p"
	.string "¿Le digo a mi hijo Roco que entrenemos\n"
	.string "juntos…?\p"
	.string "No, qué vergüenza… Mmm… Menudo dilema…$"

SurvivalArea_Battleground_EventScript_SNByron_Lose::
	.string "Acerón: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNByron_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias!\p"
	.string "¡Mis Pokémon ansiaban tanto como yo\n"
	.string "volver a luchar contigo!$"

SurvivalArea_Battleground_EventScript_SNByron_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_Intro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Luchar contra los fuertes\n"
	.string "nos templa y nos afila.\p"
	.string "¡Por nuestro duelo!$"

SurvivalArea_Battleground_EventScript_SNByron_No::
	setflag FLAG_TEMP_16
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNByron_No2
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNByron_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuando viniste al Gimnasio\n"
	.string "tenías un brillo que ahora se ha\l"
	.string "apagado.$"

SurvivalArea_Battleground_EventScript_SNByron_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNByron_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Juajajá!\n"
	.string "¡Qué decepción, pero está bien!\p"
	.string "Se aprende mucho luchando contigo.\n"
	.string "Nos habíamos hecho ilusiones.$"

SurvivalArea_Battleground_EventScript_SNByron_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNByron_Ask2
	goto_if_set FLAG_TEMP_16, SurvivalArea_Battleground_EventScript_SNByron_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me han desafiado muchas\n"
	.string "veces en mi Gimnasio.\p"
	.string "Entrené en la Isla Hierro, meditando\n"
	.string "días enteros sobre mi valía…\p"
	.string "Ahora sé que puedo derribar tus\n"
	.string "defensas.\p"
	.string "¿Puedo pedirte la revancha?$"

SurvivalArea_Battleground_EventScript_SNByron_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora sé que puedo derribar\n"
	.string "tus defensas.\p"
	.string "¿Puedo pedirte la revancha?$"

SurvivalArea_Battleground_EventScript_SNByron_Ask2::
	goto_if_set FLAG_TEMP_16, SurvivalArea_Battleground_EventScript_SNByron_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Desde que perdimos contra ti,\n"
	.string "no hemos dejado de entrenar.\p"
	.string "Creo que hemos corregido nuestros\n"
	.string "fallos.\p"
	.string "¿Puedo pedirte otra revancha?$"

SurvivalArea_Battleground_EventScript_SNByron_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNByron_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Puedo pedirte otra revancha?$"

SurvivalArea_Battleground_EventScript_SNCandice::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_CANDICE, SurvivalArea_Battleground_EventScript_SNCandice_Done
	call SurvivalArea_Battleground_EventScript_SNCandice_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNCandice_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNCandice_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCandice_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_CANDICE_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_CANDICE_REMATCH, SurvivalArea_Battleground_EventScript_SNCandice_Lose
	setflag FLAG_DAILY_SN_BG_CANDICE
	goto SurvivalArea_Battleground_EventScript_SNCandice_Done
	end

SurvivalArea_Battleground_EventScript_SNCandice_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCandice_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCandice_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, vaya, tu bufanda está\n"
	.string "superde moda.\p"
	.string "Ojalá tuviera una así.$"

SurvivalArea_Battleground_EventScript_SNCandice_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCandice_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jooo! ¡Se acabó!\p"
	.string "¡Voy a entrenar para dar un Puño\n"
	.string "Certero yo misma!$"

SurvivalArea_Battleground_EventScript_SNCandice_Lose::
	.string "Inverna: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNCandice_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale!\n"
	.string "¡Te enseñaré lo buena que es Inverna…\p"
	.string "digo, lo buenos que son mis Pokémon!$"

SurvivalArea_Battleground_EventScript_SNCandice_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Esta vez Inverna ganará\n"
	.string "a fuerza de voluntad!$"

SurvivalArea_Battleground_EventScript_SNCandice_No::
	setflag FLAG_TEMP_17
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCandice_No2
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCandice_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… ¿Te ha asustado mi\n"
	.string "fuerza de voluntad?$"

SurvivalArea_Battleground_EventScript_SNCandice_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCandice_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jooo!$"

SurvivalArea_Battleground_EventScript_SNCandice_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCandice_Ask2
	goto_if_set FLAG_TEMP_17, SurvivalArea_Battleground_EventScript_SNCandice_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola! ¿Qué tal?\p"
	.string "¡A que no adivinas lo que estoy\n"
	.string "pensando!\p"
	.string "Te diré la respuesta.\n"
	.string "¡Quiero luchar contigo!$"

SurvivalArea_Battleground_EventScript_SNCandice_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, oye. Lucharás contra\n"
	.string "Inverna, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNCandice_Ask2::
	goto_if_set FLAG_TEMP_17, SurvivalArea_Battleground_EventScript_SNCandice_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Inverna está que arde!\p"
	.string "¡Estoy al rojo vivo!\p"
	.string "¡Tanto que derretiría Pokémon\n"
	.string "de tipo Hielo!\p"
	.string "¡Necesito un combate para enfriarme!$"

SurvivalArea_Battleground_EventScript_SNCandice_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCandice_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes muchas ganas de\n"
	.string "luchar conmigo, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNVolkner::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_VOLKNER, SurvivalArea_Battleground_EventScript_SNVolkner_Done
	call SurvivalArea_Battleground_EventScript_SNVolkner_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNVolkner_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNVolkner_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNVolkner_Intro2
	closemessage
	cleartrainerflag TRAINER_SE_LEADER_VOLKNER_REMATCH
	trainerbattle_no_intro TRAINER_SE_LEADER_VOLKNER_REMATCH, SurvivalArea_Battleground_EventScript_SNVolkner_Lose
	setflag FLAG_DAILY_SN_BG_VOLKNER
	goto SurvivalArea_Battleground_EventScript_SNVolkner_Done
	end

SurvivalArea_Battleground_EventScript_SNVolkner_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNVolkner_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNVolkner_Text_Defeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ganar me alegra y perder\n"
	.string "me enfada…\p"
	.string "No es ninguna gran revelación,\n"
	.string "pero es lo que me hace más fuerte.$"

SurvivalArea_Battleground_EventScript_SNVolkner_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNVolkner_Text_Defeat2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hay Entrenadores con un\n"
	.string "Pokémon que no puede faltar en\l"
	.string "su equipo.\p"
	.string "Para mí, ese es Electivire…$"

SurvivalArea_Battleground_EventScript_SNVolkner_Lose::
	.string "Lectro: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNVolkner_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_Intro2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tú! ¡Y yo! ¡Que salten chispas!$"

SurvivalArea_Battleground_EventScript_SNVolkner_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_Intro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí!\n"
	.string "¡Qué emoción tan electrizante!\p"
	.string "¡Vamos allá!\n"
	.string "¡Haremos que salten chispas!$"

SurvivalArea_Battleground_EventScript_SNVolkner_No::
	setflag FLAG_TEMP_18
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNVolkner_No2
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNVolkner_Text_DeclinedBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, venga ya.\n"
	.string "No me decepciones…$"

SurvivalArea_Battleground_EventScript_SNVolkner_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNVolkner_Text_DeclinedBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, sí, un Electivire\n"
	.string "intimida. Te entiendo…$"

SurvivalArea_Battleground_EventScript_SNVolkner_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNVolkner_Ask2
	goto_if_set FLAG_TEMP_18, SurvivalArea_Battleground_EventScript_SNVolkner_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus Pokémon… ¡Noto su poder!\p"
	.string "Claro que tú también notas el de\n"
	.string "los míos, ¿verdad?\p"
	.string "¡Luchemos!$"

SurvivalArea_Battleground_EventScript_SNVolkner_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattleAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm? ¿Qué pasa?\n"
	.string "¿Sí quieres luchar?$"

SurvivalArea_Battleground_EventScript_SNVolkner_Ask2::
	goto_if_set FLAG_TEMP_18, SurvivalArea_Battleground_EventScript_SNVolkner_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi Electivire exige rivales\n"
	.string "duros.\p"
	.string "Te lo suplico si hace falta. ¡Luchemos!$"

SurvivalArea_Battleground_EventScript_SNVolkner_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNVolkner_Text_AskBattleAgain2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm? ¿Qué pasa?\n"
	.string "¿Te atreves con mi Electivire?\p"
	.string "¿Y a ayudarme a fortalecer a mis\n"
	.string "Pokémon?$"

SurvivalArea_Battleground_EventScript_SNBuck::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_BUCK, SurvivalArea_Battleground_EventScript_SNBuck_Done
	call SurvivalArea_Battleground_EventScript_SNBuck_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNBuck_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNBuck_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_7_SINNOH, SurvivalArea_Battleground_EventScript_SNBuck_Lose
	setflag FLAG_DAILY_SN_BG_BUCK
	goto SurvivalArea_Battleground_EventScript_SNBuck_Done
	end

SurvivalArea_Battleground_EventScript_SNBuck_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buf! ¡Es demasiado!\p"
	.string "Tendré que mejorar mi equipo en\n"
	.string "la Torre Batalla.$"

SurvivalArea_Battleground_EventScript_SNBuck_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buf! ¡Es demasiado!\p"
	.string "¡Tendré que mejorar mi equipo en\n"
	.string "el MONTE RIGUROSO!$"

SurvivalArea_Battleground_EventScript_SNBuck_Lose::
	.string "Centeno: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNBuck_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Noto a mis Pokémon temblar\n"
	.string "en sus Poké Balls!\p"
	.string "¡Es de emoción, no de miedo!$"

SurvivalArea_Battleground_EventScript_SNBuck_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_Intro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Te lo digo desde ya.\n"
	.string "Soy muy fuerte. ¡Pon cara de sorpresa!$"

SurvivalArea_Battleground_EventScript_SNBuck_No::
	setflag FLAG_TEMP_19
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_No2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh, qué?\n"
	.string "Me has quitado las ganas.\p"
	.string "Bueno, ya que estás aquí,\n"
	.string "ponte a tus anchas y todo eso.$"

SurvivalArea_Battleground_EventScript_SNBuck_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNBuck_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! ¡Este sitio se llama\n"
	.string "Campo de Batalla por algo!$"

SurvivalArea_Battleground_EventScript_SNBuck_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNBuck_Ask2
	goto_if_set FLAG_TEMP_19, SurvivalArea_Battleground_EventScript_SNBuck_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jejeje! ¡Por fin has venido!\n"
	.string "¡No perdamos tiempo! ¡A ello!$"

SurvivalArea_Battleground_EventScript_SNBuck_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué? ¿¡Qué!?\n"
	.string "¿Entonces vamos a luchar?$"

SurvivalArea_Battleground_EventScript_SNBuck_Ask2::
	goto_if_set FLAG_TEMP_19, SurvivalArea_Battleground_EventScript_SNBuck_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Uno: ¡con los Pokémon no\n"
	.string "hay atajos!\p"
	.string "Dos… Da igual, ¡a ello!$"

SurvivalArea_Battleground_EventScript_SNBuck_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNBuck_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué?\n"
	.string "¿Ahora sí te apetece luchar?$"

SurvivalArea_Battleground_EventScript_SNCheryl::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_CHERYL, SurvivalArea_Battleground_EventScript_SNCheryl_Done
	call SurvivalArea_Battleground_EventScript_SNCheryl_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNCheryl_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNCheryl_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_8_SINNOH, SurvivalArea_Battleground_EventScript_SNCheryl_Lose
	setflag FLAG_DAILY_SN_BG_CHERYL
	goto SurvivalArea_Battleground_EventScript_SNCheryl_Done
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, {PLAYER}!\p"
	.string "Gracias a ti, mis adorables Pokémon\n"
	.string "son un poco más fuertes.$"

SurvivalArea_Battleground_EventScript_SNCheryl_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ser Entrenadora no es fácil.\p"
	.string "Cuanto más luchas, más descubres.\p"
	.string "Pero ¿sabes? ¡También por eso me\n"
	.string "encantan los Pokémon!$"

SurvivalArea_Battleground_EventScript_SNCheryl_Lose::
	.string "Malta: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNCheryl_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Debo avisarte: mis Pokémon\n"
	.string "son bastante revoltosos.$"

SurvivalArea_Battleground_EventScript_SNCheryl_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis Pokémon se morían de\n"
	.string "ganas de luchar.$"

SurvivalArea_Battleground_EventScript_SNCheryl_No::
	setflag FLAG_TEMP_1A
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_No2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, pero si mis Pokémon se\n"
	.string "morían de ganas de luchar…$"

SurvivalArea_Battleground_EventScript_SNCheryl_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNCheryl_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ji, ji…\p"
	.string "Los Pokémon se agotarían si lucháramos\n"
	.string "todo el rato, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNCheryl_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNCheryl_Ask2
	goto_if_set FLAG_TEMP_1A, SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, hola. Debes de ser la leyenda\n"
	.string "de la que todos hablan.\p"
	.string "¿Quieres ser mi rival de hoy?$"

SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿puedo pedirte\n"
	.string "un combate?$"

SurvivalArea_Battleground_EventScript_SNCheryl_Ask2::
	goto_if_set FLAG_TEMP_1A, SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ha pasado mucho tiempo…\n"
	.string "¿Verdad?\p"
	.string "¿Te apetece luchar conmigo?$"

SurvivalArea_Battleground_EventScript_SNCheryl_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNCheryl_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Malta:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Sí?\n"
	.string "¿Al final te apetece luchar?$"

SurvivalArea_Battleground_EventScript_SNRiley::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_RILEY, SurvivalArea_Battleground_EventScript_SNRiley_Done
	call SurvivalArea_Battleground_EventScript_SNRiley_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNRiley_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNRiley_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_9_SINNOH, SurvivalArea_Battleground_EventScript_SNRiley_Lose
	setflag FLAG_DAILY_SN_BG_RILEY
	goto SurvivalArea_Battleground_EventScript_SNRiley_Done
	end

SurvivalArea_Battleground_EventScript_SNRiley_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Conoce a tu rival.\p"
	.string "Si sabes qué Pokémon tiene y qué\n"
	.string "movimientos usan…\p"
	.string "Con información así, tus posibilidades\n"
	.string "de ganar aumentan mucho.$"

SurvivalArea_Battleground_EventScript_SNRiley_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_Defeat2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si yo no hubiera estado en\n"
	.string "la Isla Hierro…\p"
	.string "Si tú no hubieras llegado a la\n"
	.string "Isla Hierro…\p"
	.string "Quizá nunca nos habríamos conocido.\n"
	.string "¿O habría sido en otro lugar?$"

SurvivalArea_Battleground_EventScript_SNRiley_Lose::
	.string "Quinoa: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNRiley_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Usaremos todos los medios\n"
	.string "para vencer a tus Pokémon.$"

SurvivalArea_Battleground_EventScript_SNRiley_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_Intro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Luchar es nuestra forma\n"
	.string "de saludar!$"

SurvivalArea_Battleground_EventScript_SNRiley_No::
	setflag FLAG_TEMP_1B
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_No2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Muy bien.\n"
	.string "Entonces, ¿qué me cuentas?$"

SurvivalArea_Battleground_EventScript_SNRiley_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNRiley_Text_DeclinedBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, de acuerdo.\n"
	.string "Esperaremos a que te prepares.$"

SurvivalArea_Battleground_EventScript_SNRiley_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNRiley_Ask2
	goto_if_set FLAG_TEMP_1B, SurvivalArea_Battleground_EventScript_SNRiley_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú y yo entrenamos Pokémon.\p"
	.string "Dejemos la charla y pasemos\n"
	.string "directamente al combate.\p"
	.string "¡Ese es mi estilo!$"

SurvivalArea_Battleground_EventScript_SNRiley_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ves? Si no luchamos,\n"
	.string "falta algo, ¿verdad?$"

SurvivalArea_Battleground_EventScript_SNRiley_Ask2::
	goto_if_set FLAG_TEMP_1B, SurvivalArea_Battleground_EventScript_SNRiley_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattle2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola. Cuánto tiempo.\p"
	.string "Si te parece bien, me gustaría\n"
	.string "desafiarte a un combate ahora mismo.$"

SurvivalArea_Battleground_EventScript_SNRiley_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNRiley_Text_AskBattleAgain2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esa mirada…\n"
	.string "¿Debo entender que ya podemos luchar?$"

SurvivalArea_Battleground_EventScript_SNMarley::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MARLEY, SurvivalArea_Battleground_EventScript_SNMarley_Done
	call SurvivalArea_Battleground_EventScript_SNMarley_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMarley_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNMarley_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_10_SINNOH, SurvivalArea_Battleground_EventScript_SNMarley_Lose
	setflag FLAG_DAILY_SN_BG_MARLEY
	goto SurvivalArea_Battleground_EventScript_SNMarley_Done
	end

SurvivalArea_Battleground_EventScript_SNMarley_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Qué fuerza tienes.\n"
	.string "Me hace feliz.\p"
	.string "…No sé por qué.\n"
	.string "Es una sensación extraña…$"

SurvivalArea_Battleground_EventScript_SNMarley_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_Defeat2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Quizá me guste luchar contigo.\p"
	.string "…Solo un poco. Un poquitín.$"

SurvivalArea_Battleground_EventScript_SNMarley_Lose::
	.string "Sémola: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNMarley_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. ¡No… perderé…!$"

SurvivalArea_Battleground_EventScript_SNMarley_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_Intro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Vale. Haré lo que pueda.$"

SurvivalArea_Battleground_EventScript_SNMarley_No::
	setflag FLAG_TEMP_1C
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_No2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Oh?\n"
	.string "…¿Puedes tener tan mala idea?$"

SurvivalArea_Battleground_EventScript_SNMarley_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMarley_Text_DeclinedBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Oh, ya te vale.\n"
	.string "Empiezas a caerme un poco mal.$"

SurvivalArea_Battleground_EventScript_SNMarley_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMarley_Ask2
	goto_if_set FLAG_TEMP_1C, SurvivalArea_Battleground_EventScript_SNMarley_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿P… Podemos luchar?$"

SurvivalArea_Battleground_EventScript_SNMarley_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Y bien? ¿Luchamos?$"

SurvivalArea_Battleground_EventScript_SNMarley_Ask2::
	goto_if_set FLAG_TEMP_1C, SurvivalArea_Battleground_EventScript_SNMarley_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattle2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¿Oh? ¿Un combate? ¿Conmigo?$"

SurvivalArea_Battleground_EventScript_SNMarley_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMarley_Text_AskBattleAgain2::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sémola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Si no luchas, quizá no vuelva…$"

SurvivalArea_Battleground_EventScript_SNMira::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_BG_MIRA, SurvivalArea_Battleground_EventScript_SNMira_Done
	call SurvivalArea_Battleground_EventScript_SNMira_Ask
	goto_if_eq VAR_RESULT, NO, SurvivalArea_Battleground_EventScript_SNMira_No
	call_if_eq VAR_TEMP_4, 0, SurvivalArea_Battleground_EventScript_SNMira_Intro1
	call_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Intro2
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_MAGMA_HIDEOUT_11_SINNOH, SurvivalArea_Battleground_EventScript_SNMira_Lose
	setflag FLAG_DAILY_SN_BG_MIRA
	goto SurvivalArea_Battleground_EventScript_SNMira_Done
	end

SurvivalArea_Battleground_EventScript_SNMira_Done::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Done2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}, por favor, enséñale a\n"
	.string "Maiza más cosas de los Pokémon!\p"
	.string "¡Maiza quiere hacerse muy, muy fuerte,\n"
	.string "como {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMira_Done2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_Defeat2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, siempre estás con\n"
	.string "tus Pokémon.\p"
	.string "Por eso tienes tanta fuerza.\n"
	.string "¡Maiza empieza a entenderlo!$"

SurvivalArea_Battleground_EventScript_SNMira_Lose::
	.string "Maiza: ¡Bien hecho!\n"
	.string "¡Ha sido un gran combate!$"

SurvivalArea_Battleground_EventScript_SNMira_Intro2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Intro2, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_Intro2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Maiza va a dejar de piedra\n"
	.string "a {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMira_Intro1::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_Intro, MSGBOX_DEFAULT
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\p"
	.string "¡Maiza te enseñará que Maiza ya no\n"
	.string "se pierde, {PLAYER}!$"

SurvivalArea_Battleground_EventScript_SNMira_No::
	setflag FLAG_TEMP_1D
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_No2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Maiza está un poco triste… Los\n"
	.string "Pokémon de Maiza ya son más fuertes.$"

SurvivalArea_Battleground_EventScript_SNMira_No2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle2, MSGBOX_DEFAULT
	release
	end

SurvivalArea_Battleground_EventScript_SNMira_Text_DeclinedBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Maiza se ha\n"
	.string "hecho fuerte de verdad.\l"
	.string "Maiza quería que {PLAYER} lo viera.$"

SurvivalArea_Battleground_EventScript_SNMira_Ask::
	goto_if_eq VAR_TEMP_4, 1, SurvivalArea_Battleground_EventScript_SNMira_Ask2
	goto_if_set FLAG_TEMP_1D, SurvivalArea_Battleground_EventScript_SNMira_AskAgain1
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ganaste la Liga!\n"
	.string "¡A Maiza se lo han contado!\p"
	.string "¡Por favor, enséñale a Maiza cosas\n"
	.string "de los Pokémon!$"

SurvivalArea_Battleground_EventScript_SNMira_AskAgain1::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿{PLAYER}, por favor? ¡Enséñale\n"
	.string "a Maiza cosas de los Pokémon!$"

SurvivalArea_Battleground_EventScript_SNMira_Ask2::
	goto_if_set FLAG_TEMP_1D, SurvivalArea_Battleground_EventScript_SNMira_AskAgain2
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattle2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "¡Maiza ya es más fuerte!\p"
	.string "¡Por favor! ¡Lucha contra Maiza!$"

SurvivalArea_Battleground_EventScript_SNMira_AskAgain2::
	msgbox SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain2, MSGBOX_YESNO
	return

SurvivalArea_Battleground_EventScript_SNMira_Text_AskBattleAgain2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maiza:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Lucharás contra Maiza?$"

SurvivalArea_Battleground_EventScript_SNBuckIntro::
	lock
	faceplayer
	msgbox SurvivalArea_Battleground_Text_SNBuckIntro, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_BG_BUCK_LEFT
	sn_walkto VAR_LAST_TALKED, 7, 8, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement 0
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_BG_BUCK_INTRO
	release
	end

SurvivalArea_Battleground_Text_SNBuckIntro::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Centeno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi local solo está abierto a\n"
	.string "los Entrenadores más duros, en serio.\p"
	.string "Se supone que tiene que presentarte\n"
	.string "un Líder, pero lo tuyo es especial.\p"
	.string "Bueno, me voy al Frente Batalla.\p"
	.string "Quiero ver hasta dónde llego en\n"
	.string "la Torre.$"
