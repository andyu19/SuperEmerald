Route202_sinnoh_MapScripts::
	.byte 0

Route202_EventScript_Tristan::
	trainerbattle_single TRAINER_BILLY_SINNOH, Route202_Text_TristanIntro, Route202_Text_TristanDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route202_EventScript_Tristan_Rematch
	msgbox Route202_Text_TristanPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_TristanPost::
	.string "No te dé vergüenza hablar con quien\n"
	.string "quieras luchar.\p"
	.string "Los Pokémon se hacen cada vez más\n"
	.string "fuertes luchando.$"

Route202_EventScript_Tristan_Rematch::
	trainerbattle_rematch TRAINER_BILLY_SINNOH, Route202_Text_TristanIntro, Route202_Text_TristanDefeat
	msgbox Route202_Text_TristanPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_TristanDefeat::
	.string "¡Demasiada fuerza! ¡Demasiada!$"

Route202_Text_TristanIntro::
	.string "¡Tú entrenas Pokémon y yo también!\n"
	.string "¡Nos hemos mirado, así que a luchar!$"

Route202_EventScript_Natalie::
	trainerbattle_single TRAINER_JOEY_SINNOH, Route202_Text_NatalieIntro, Route202_Text_NatalieDefeat
	msgbox Route202_Text_NataliePost, MSGBOX_AUTOCLOSE
	end

Route202_Text_NataliePost::
	.string "¡Mis Pokémon están agotados!\n"
	.string "¡Tengo que ir a un CENTRO Pokémon!$"

Route202_Text_NatalieDefeat::
	.string "¡Oh, jo! ¡No puedo ganar!$"

Route202_Text_NatalieIntro::
	.string "Veo, veo… ¡A alguien que entrena!\p"
	.string "¡Un combate, por favor!$"

Route202_EventScript_Logan::
	trainerbattle_single TRAINER_TIMMY_SINNOH, Route202_Text_LoganIntro, Route202_Text_LoganDefeat
	msgbox Route202_Text_LoganPost, MSGBOX_AUTOCLOSE
	end

Route202_Text_LoganPost::
	.string "¡Qué divertido es luchar! ¡Sí!\n"
	.string "¡Voy a luchar contra todo el mundo!$"

Route202_Text_LoganDefeat::
	.string "¿¡Me has ganado!? ¡Tienes talento!$"

Route202_Text_LoganIntro::
	.string "¡Hagamos un combate Pokémon! ¡Bah!\n"
	.string "¡Pero voy a ganar yo!$"

Route202_EventScript_PtNpc1::
	msgbox Route202_Text_PtNpc1, MSGBOX_NPC
	end

Route202_Text_PtNpc1::
	.string "Algunos Pokémon solo aparecen\n"
	.string "por la mañana.\p"
	.string "Otros solo salen de noche.\p"
	.string "¡Seguiré buscando hasta verlos todos!$"

Route202_EventScript_Sign1::
	msgbox Route202_Text_Sign1, MSGBOX_SIGN
	end

Route202_Text_Sign1::
	.string "Ruta 202\p"
	.string "Norte: Ciudad Jubileo Sur:\n"
	.string "Pueblo Arena$"

Route202_EventScript_Sign2::
	msgbox Route202_Text_Sign2, MSGBOX_SIGN
	end

Route202_Text_Sign2::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "¡Un POKéMON dormido o paralizado es\n"
	.string "más fácil de atrapar!$"

Route202_EventScript_Sign3::
	msgbox Route202_Text_Sign3, MSGBOX_SIGN
	end

Route202_Text_Sign3::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Los ENTRENADORES te desafiarán\n"
	.string "en cuanto se crucen sus miradas.\l"
	.string "¡Prepárate!$"
