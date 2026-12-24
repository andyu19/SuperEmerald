Route203_sinnoh_MapScripts::
	.byte 0

Route203_EventScript_Sebastian::
	trainerbattle_single TRAINER_EDDIE_SINNOH, Route203_Text_SebastianIntro, Route203_Text_SebastianDefeat
	msgbox Route203_Text_SebastianPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_SebastianPost::
	.string "Supongo que sin una sola Medalla\n"
	.string "no eres nadie…$"

Route203_Text_SebastianDefeat::
	.string "Será que aún no estoy listo para\n"
	.string "desafiar el Gimnasio…$"

Route203_Text_SebastianIntro::
	.string "¡Antes de desafiar al Líder del\n"
	.string "Gimnasio, probaré mi fuerza contigo!$"

Route203_EventScript_Michael::
	trainerbattle_single TRAINER_ALLEN_SINNOH, Route203_Text_MichaelIntro, Route203_Text_MichaelDefeat
	msgbox Route203_Text_MichaelPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MichaelPost::
	.string "¿No pisar la hierba o esquivar las\n"
	.string "miradas de los Entrenadores…?\p"
	.string "Siempre me cuesta decidirme.$"

Route203_Text_MichaelDefeat::
	.string "¡Aaah! Mis Pokémon…$"

Route203_Text_MichaelIntro::
	.string "¡Mis Pokémon me dan toda la energía!\p"
	.string "¡Allá vamos! ¡Kricketot! ¡Zubat!$"

Route203_EventScript_Kaitlin::
	trainerbattle_single TRAINER_DILLON_SINNOH, Route203_Text_KaitlinIntro, Route203_Text_KaitlinDefeat
	msgbox Route203_Text_KaitlinPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_KaitlinPost::
	.string "Camino por la hierba alta hasta que\n"
	.string "encuentro el Pokémon que quiero.$"

Route203_Text_KaitlinDefeat::
	.string "¿Eh? ¿Ya se ha acabado?$"

Route203_Text_KaitlinIntro::
	.string "¡Buscaba Pokémon y te he encontrado\n"
	.string "a ti!$"

Route203_EventScript_Dallas::
	trainerbattle_single TRAINER_JAYLEN_SINNOH, Route203_Text_DallasIntro, Route203_Text_DallasDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route203_EventScript_Dallas_Rematch
	msgbox Route203_Text_DallasPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_DallasPost::
	.string "No guardo rencor por perder. ¡Pero\n"
	.string "prometo hacerme más fuerte!$"

Route203_EventScript_Dallas_Rematch::
	trainerbattle_rematch TRAINER_JAYLEN_SINNOH, Route203_Text_DallasIntro, Route203_Text_DallasDefeat
	msgbox Route203_Text_DallasPost, MSGBOX_AUTOCLOSE
	end

Route203_Text_DallasDefeat::
	.string "Qué triste… Y qué aplastante…$"

Route203_Text_DallasIntro::
	.string "Nunca me separo de mi Shinx.\n"
	.string "¡Nuestro vínculo es fuerte!$"

Route203_EventScript_Madeline::
	trainerbattle_single TRAINER_TRAVIS_SINNOH, Route203_Text_MadelineIntro, Route203_Text_MadelineDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route203_EventScript_Madeline_Rematch
	msgbox Route203_Text_MadelinePost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MadelinePost::
	.string "Estoy reuniendo muchas Medallas.\n"
	.string "¡Son tan brillantes y bonitas!$"

Route203_EventScript_Madeline_Rematch::
	trainerbattle_rematch TRAINER_TRAVIS_SINNOH, Route203_Text_MadelineIntro, Route203_Text_MadelineDefeat
	msgbox Route203_Text_MadelinePost, MSGBOX_AUTOCLOSE
	end

Route203_Text_MadelineDefeat::
	.string "¡Oh, he perdido! ¡Lalalá!$"

Route203_Text_MadelineIntro::
	.string "¡El Líder de Ciudad Pirita me dio una\n"
	.string "Medalla chulísima!$"

Route203_EventScript_PtNpc1::
	msgbox Route203_Text_PtNpc1, MSGBOX_NPC
	end

Route203_Text_PtNpc1::
	.string "Pon a tu Pokémon favorito arriba a la\n"
	.string "izquierda en la lista del equipo.\p"
	.string "Así será el primero en salir a luchar.$"

Route203_EventScript_Sign1::
	msgbox Route203_Text_Sign1, MSGBOX_SIGN
	end

Route203_Text_Sign1::
	.string "Ruta 203\p"
	.string "Oeste: Ciudad Jubileo Este: PUERTA\n"
	.string "Pirita$"

Route203_EventScript_Sign2::
	msgbox Route203_Text_Sign2, MSGBOX_SIGN
	end

Route203_Text_Sign2::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Hay objetos que solo se\n"
	.string "encuentran buscando bien.\l"
	.string "¡Fíjate en los sitios raros!$"

Route203_EventScript_Sign3::
	msgbox Route203_Text_Sign3, MSGBOX_SIGN
	end

Route203_Text_Sign3::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "En las cuevas oscuras hay Zubat.\n"
	.string "El REPELENTE aleja a los POKéMON\l"
	.string "salvajes débiles.$"

Route203_EventScript_Sign4::
	msgbox Route203_Text_Sign4, MSGBOX_SIGN
	end

Route203_Text_Sign4::
	.string "Puerta Pirita\p"
	.string "El túnel de delante lleva a CIUDAD\n"
	.string "Pirita.$"
