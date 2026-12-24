Route210_Cafe_sinnoh_MapScripts::
	.byte 0


Route210_Cafe_EventScript_Fernando::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_2_SINNOH, Route210_Cafe_Text_FernandoIntro, Route210_Cafe_Text_FernandoDefeat
	msgbox Route210_Cafe_Text_FernandoPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_FernandoPost::
	.string "¡Sé más que nadie!\p"
	.string "¡Tengo un Pokémon raro!\p"
	.string "Pero luchando soy muy malo…\n"
	.string "Así somos los Coleccionistas Pokémon…$"

Route210_Cafe_Text_FernandoDefeat::
	.string "El conocimiento no lo es todo, ¿sabes…?$"

Route210_Cafe_Text_FernandoIntro::
	.string "Teníamos una discusión acalorada sobre\n"
	.string "Pokémon, como buenos Coleccionistas.$"

Route210_Cafe_EventScript_Edwin::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_3_SINNOH, Route210_Cafe_Text_EdwinIntro, Route210_Cafe_Text_EdwinDefeat
	msgbox Route210_Cafe_Text_EdwinPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_EdwinPost::
	.string "Me costó muchísimo atrapar a mi\n"
	.string "Pokémon.\p"
	.string "Pero, como no lo he criado, sigue tan\n"
	.string "débil como cuando lo atrapé.$"

Route210_Cafe_Text_EdwinDefeat::
	.string "¿¡Qué le has hecho a mi Pokémon!?\p"
	.string "¡Tardé una eternidad en atraparlo\n"
	.string "con Miel!$"

Route210_Cafe_Text_EdwinIntro::
	.string "¡Soy Coleccionista y me encanta\n"
	.string "la MIEL!$"

Route210_Cafe_EventScript_Kati::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_4_SINNOH, Route210_Cafe_Text_KatiIntro, Route210_Cafe_Text_KatiDefeat
	msgbox Route210_Cafe_Text_KatiPost, MSGBOX_AUTOCLOSE
	end

Route210_Cafe_Text_KatiPost::
	.string "Tras un combate, ¡nada como una Leche\n"
	.string "Mu-mu para quitar la sed!\p"
	.string "¡De un trago! ¡Glu, glu!$"

Route210_Cafe_Text_KatiDefeat::
	.string "¡Yo pierdo con una sonrisa enorme!\n"
	.string "¿Te parece raro?$"

Route210_Cafe_Text_KatiIntro::
	.string "¡Pasa, pasa!\n"
	.string "¡Este sitio es mi mayor orgullo!$"

Route210_Cafe_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_PtNpc1_0::
	.string "¡Muy buenas!\p"
	.string "Algunos clientes son alborotadores\n"
	.string "y quieren luchar.\p"
	.string "Haz lo que quieras con ellos.\n"
	.string "A mí no me importa.$"

Route210_Cafe_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_Cafe_EventScript_MilkNo
	checkmoney 500
	goto_if_eq VAR_RESULT, FALSE, Route210_Cafe_EventScript_MilkNoMoney
	checkitemspace ITEM_MOOMOO_MILK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removemoney 500
	giveitem ITEM_MOOMOO_MILK
	msgbox Route210_Cafe_Text_MilkThanks, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_EventScript_MilkNo::
	msgbox Route210_Cafe_Text_MilkNo, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_EventScript_MilkNoMoney::
	msgbox Route210_Cafe_Text_MilkNoMoney, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_MilkThanks::
	.string "¡Muchas gracias! ¡Vuelve pronto!$"

Route210_Cafe_Text_MilkNo::
	.string "Muy bien. ¡Tómate tu tiempo!$"

Route210_Cafe_Text_MilkNoMoney::
	.string "Oh, vaya. No tienes dinero suficiente.$"

Route210_Cafe_Text_PtNpc2::
	.string "¿Qué tal todo? ¿Qué va a ser?\p"
	.string "Bueno, aquí solo tenemos LECHE MU-MU.\p"
	.string "Leche Mu-mu, a 500 ¥ la botella.\p"
	.string "¿Quieres añadir unas cuantas a\n"
	.string "tus provisiones?$"

Route210_Cafe_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox Route210_Cafe_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route210_Cafe_Text_PtNpc3_0::
	.string "Oye, ¿sabes lo de los Psyduck que\n"
	.string "se juntaban ahí fuera?\p"
	.string "Los Psyduck sufren dolores de\n"
	.string "cabeza crónicos…\p"
	.string "Por suerte, esos se recuperaron y\n"
	.string "siguieron su camino.$"
