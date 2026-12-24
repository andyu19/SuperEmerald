ValorLakefront_sinnoh_MapScripts::
	.byte 0

ValorLakefront_EventScript_SNCynthia::
	lock
	faceplayer
	goto_if_set FLAG_SN_HIDE_VALOR_BARRY, ValorLakefront_EventScript_SNCynthia_NoBarry
	msgbox ValorLakefront_Text_SNIHadToTalk, MSGBOX_DEFAULT
	closemessage
	sn_walktoplayer LOCALID_SN_VALOR_BARRY, SN_SPEED_FAST, 0, 0
	waitmovement LOCALID_SN_VALOR_BARRY
	sn_playerface LOCALID_SN_VALOR_BARRY, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox ValorLakefront_Text_SNBarry0, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNSister, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNBarry1, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_SN_VALOR_BARRY, 46, 20, SN_SPEED_FAST, 0, 0, 0
	waitmovement LOCALID_SN_VALOR_BARRY
	removeobject LOCALID_SN_VALOR_BARRY
	setflag FLAG_SN_HIDE_VALOR_BARRY
	msgbox ValorLakefront_Text_SNHesYourFriend, MSGBOX_DEFAULT
	closemessage
	sn_playerface LOCALID_SN_VALOR_CYNTHIA, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	applymovement LOCALID_SN_VALOR_CYNTHIA, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ValorLakefront_Text_SNPsyduck, MSGBOX_YESNO
	goto ValorLakefront_EventScript_SNCynthia_Answer

ValorLakefront_EventScript_SNCynthia_Answer::
	goto_if_eq VAR_RESULT, YES, ValorLakefront_EventScript_SNCynthia_Seen
	msgbox ValorLakefront_Text_SNHaventSeen, MSGBOX_DEFAULT
	goto ValorLakefront_EventScript_SNCynthia_Potion

ValorLakefront_EventScript_SNCynthia_Potion::
	msgbox ValorLakefront_EventScript_SNCynthia_T2, MSGBOX_DEFAULT
	giveitem ITEM_SECRET_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_SECRET_POTION
	msgbox ValorLakefront_EventScript_SNCynthia_T3, MSGBOX_DEFAULT
	closemessage
	sn_walkto VAR_LAST_TALKED, 47, 18, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement VAR_LAST_TALKED
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_VALOR_CYNTHIA
	release
	end

ValorLakefront_EventScript_SNCynthia_T3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} De joven viví una gran aventura\n"
	.string "con una Pokédex.\p"
	.string "Ojalá llegues a conocer todas las\n"
	.string "especies de Pokémon que hay.\p"
	.string "Quizá te ayude con el secreto del\n"
	.string "Pokémon del espejismo.\p"
	.string "¡Hasta luego!$"

ValorLakefront_EventScript_SNCynthia_T2::
	.string "En fin, deberías usar esta medicina\n"
	.string "con los Psyduck.\p"
	.string "Estás completando una Pokédex,\n"
	.string "así que te merecerá la pena.$"

ValorLakefront_Text_SNHaventSeen::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿No los has visto?\n"
	.string "Junto al café de la Ruta 210.\p"
	.string "Hay un grupo de Psyduck apiñados,\n"
	.string "con la cabeza entre las, eh…\p"
	.string "¿manos?$"

ValorLakefront_EventScript_SNCynthia_Seen::
	msgbox ValorLakefront_EventScript_SNCynthia_T1, MSGBOX_DEFAULT
	goto ValorLakefront_EventScript_SNCynthia_Potion

ValorLakefront_EventScript_SNCynthia_T1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sí, eso es.\n"
	.string "Junto al café de la Ruta 210.\p"
	.string "Has visto ese grupo de Psyduck\n"
	.string "apiñados, con la cabeza entre las,\p"
	.string "eh… ¿manos?$"

ValorLakefront_Text_SNPsyduck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, volviendo a lo que\n"
	.string "empecé a decir antes…\p"
	.string "¿Has visto al grupo de Psyduck\n"
	.string "de la Ruta 210?$"

ValorLakefront_Text_SNHesYourFriend::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Es amigo tuyo?\p"
	.string "Más que enérgico, es impaciente,\n"
	.string "¿verdad?$"

ValorLakefront_Text_SNBarry1::
	.string "¿La explosión del GRAN PANTANO?\n"
	.string "No fue nada grave.\p"
	.string "Me lo dijo el Sr.\n"
	.string "Mananti para que te lo contara.\p"
	.string "Pero ese Equipo Galaxia… ¡Uf!\n"
	.string "¿Es que se han vuelto locos?\p"
	.string "¡La próxima vez que los vea,\n"
	.string "les daré una lección que no olvidarán!\p"
	.string "¡Nos vemos!$"

ValorLakefront_Text_SNSister::
	.string "¿Eh?\n"
	.string "¿Es tu hermana mayor?\p"
	.string "¿No? ¿No lo es?\n"
	.string "Ah, vale.$"

ValorLakefront_Text_SNBarry0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}!\n"
	.string "¿Adónde ha ido ese matón del Galaxia?$"

ValorLakefront_Text_SNIHadToTalk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, hola, cuánto tiempo!\n"
	.string "¿Cómo va tu Pokédex?\p"
	.string "He venido a investigar las leyendas\n"
	.string "del lago, pero…\p"
	.string "Bueno, parece que ahora el lago no\n"
	.string "está abierto al público.\p"
	.string "¿Conoces su leyenda?\p"
	.string "Dicen que hay una isla dentro del lago.\p"
	.string "Y que dentro de esa isla está el\n"
	.string "espejismo de un Pokémon.\p"
	.string "Nadie debe entrar en la cámara de\n"
	.string "ese Pokémon…\p"
	.string "¡Ah, es verdad!\n"
	.string "Tenía que hablarte de otra cosa…$"

ValorLakefront_EventScript_SNCynthia_NoBarry::
	msgbox ValorLakefront_Text_SNIHadToTalk, MSGBOX_DEFAULT
	msgbox ValorLakefront_Text_SNPsyduck, MSGBOX_YESNO
	goto ValorLakefront_EventScript_SNCynthia_Answer

ValorLakefront_EventScript_SNGrunt::
	trainerbattle_single TRAINER_ROBERT_2_SINNOH, ValorLakefront_EventScript_SNGrunt_Intro, ValorLakefront_EventScript_SNGrunt_Defeat, ValorLakefront_EventScript_SNGrunt_Won
	end

ValorLakefront_EventScript_SNNoCyn::
	fadescreen FADE_FROM_BLACK
	release
	end

ValorLakefront_EventScript_SNGrunt_Won::
	lock
	msgbox ValorLakefront_EventScript_SNGrunt_Post, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_VL_GRUNT
	goto_if_set FLAG_SN_RECEIVED_SECRET_POTION, ValorLakefront_EventScript_SNNoCyn
	clearflag FLAG_SN_HIDE_VALOR_CYNTHIA
	addobject LOCALID_SN_VALOR_CYNTHIA
	goto ValorLakefront_EventScript_SNNoCyn

ValorLakefront_EventScript_SNGrunt_Post::
	.string "No puedo seguir luchando…\n"
	.string "Estoy en las últimas…\p"
	.string "Tendré que darle esto al COMANDANTE…\p"
	.string "Ojalá… hubiera podido usarlo en el lago…$"

ValorLakefront_EventScript_SNGrunt_Defeat::
	.string "¡Aaay! Estoy en las últimas…$"

ValorLakefront_EventScript_SNGrunt_Intro::
	.string "Oh, no… ¿Aún me sigues…?\p"
	.string "El lago ya está a la vista…\p"
	.string "No me dejas opción…\n"
	.string "Mis POKéMON te dejarán KO…$"

ValorLakefront_EventScript_SNSuiteLady::
	lock
	faceplayer
	goto_if_set FLAG_SN_RETURNED_SUITE_KEY, ValorLakefront_EventScript_SNSuiteLady_After
	checkitem ITEM_SUITE_KEY
	goto_if_eq VAR_RESULT, TRUE, ValorLakefront_EventScript_SNSuiteLady_Key
	msgbox ValorLakefront_EventScript_SNSuiteLady_T1, MSGBOX_DEFAULT
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T1::
	.string "¿Qué hago…? He vuelto a perder mi\n"
	.string "LLAVE SUITE… Tiene que estar en algún\l"
	.string "sitio junto a la orilla del lago.$"

ValorLakefront_EventScript_SNSuiteLady_Key::
	msgbox ValorLakefront_EventScript_SNSuiteLady_T2, MSGBOX_DEFAULT
	giveitem ITEM_WHITE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_SUITE_KEY
	setflag FLAG_SN_RETURNED_SUITE_KEY
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T2::
	.string "¡Oh! ¡Es mi LLAVE SUITE!\n"
	.string "¡La has encontrado! ¡Muchas gracias!\l"
	.string "Acepta esto, por favor.$"

ValorLakefront_EventScript_SNSuiteLady_After::
	msgbox ValorLakefront_EventScript_SNSuiteLady_T3, MSGBOX_DEFAULT
	release
	end

ValorLakefront_EventScript_SNSuiteLady_T3::
	.string "Gracias otra vez por encontrar mi llave.\n"
	.string "A partir de ahora tendré más cuidado.$"


ValorLakefront_EventScript_PtSign1::
	msgbox ValorLakefront_Text_PtSign1, MSGBOX_SIGN
	end

ValorLakefront_Text_PtSign1::
	.string "Restaurante Siete Estrellas\n"
	.string "¡Más sabor del que puedas DESEAR!$"

ValorLakefront_EventScript_SNSuiteKey::
	goto_if_set FLAG_SN_SUITE_KEY_FOUND, ValorLakefront_EventScript_SNSuiteKey_End
	lockall
	finditem ITEM_SUITE_KEY
	setflag FLAG_SN_SUITE_KEY_FOUND
	releaseall

ValorLakefront_EventScript_SNSuiteKey_End::
	end
