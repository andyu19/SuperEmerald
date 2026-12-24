JubilifeCity_PokemonSchool_sinnoh_MapScripts::
	.byte 0

JubilifeCity_PokemonSchool_EventScript_PtNpc1::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc1::
	.string "Está muy bien que cada Entrenador y\n"
	.string "cada Pokémon avance a su ritmo.\p"
	.string "Si hay algo que no conozcas,\n"
	.string "aquí puedes consultarlo.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc2::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc2::
	.string "Hoy hemos estudiado los tipos de\n"
	.string "Pokémon. Eeeh…\p"
	.string "¡Planta es débil contra Fuego, Fuego\n"
	.string "contra Agua y Agua contra Planta!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc3::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc3::
	.string "Los Pokémon son listos y saben usar\n"
	.string "los objetos que llevan.\p"
	.string "Pero no sabrían qué hacer con\n"
	.string "objetos hechos por el hombre,\l"
	.string "como Pociones o Antídotos.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc4::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_PokemonSchool_Text_PtNpc4::
	.string "He escrito en mi cuaderno una redacción\n"
	.string "sobre qué hace falta para ser un\l"
	.string "verdadero Entrenador Pokémon.$"

JubilifeCity_PokemonSchool_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_PokemonSchool_EventScript_PtNpc5_No
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc5_Yes::
	.string "¡Adelante! ¡Adelante, mi Pokémon!\p"
	.string "…¿Eh? Dice el profe que no se lucha\n"
	.string "en los pupitres.\p"
	.string "¡Lucha mejor contra los estudiantes\n"
	.string "de allí!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc5_No::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc5_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc5_No::
	.string "¡Jo! ¡Pero si luchando es como más se\n"
	.string "aprende sobre los Pokémon!$"

JubilifeCity_PokemonSchool_Text_PtNpc5::
	.string "¡La mejor forma de aprender es\n"
	.string "practicar! ¿Luchas con nosotros?$"

JubilifeCity_PokemonSchool_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_PokemonSchool_EventScript_PtNpc6_No
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc6_Yes::
	.string "¡Tengo que probar lo que he aprendido\n"
	.string "antes de que se me olvide!\p"
	.string "…Oh, pero el profe está mirando.\n"
	.string "¡Quizá después de clase!$"

JubilifeCity_PokemonSchool_EventScript_PtNpc6_No::
	msgbox JubilifeCity_PokemonSchool_Text_PtNpc6_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_PokemonSchool_Text_PtNpc6_No::
	.string "¡Bu! ¿Dónde está tu espíritu\n"
	.string "aventurero?\p"
	.string "¡No te dé vergüenza hablar con la\n"
	.string "gente ni luchar!$"

JubilifeCity_PokemonSchool_Text_PtNpc6::
	.string "Acabo de hacerme amigo de mis Pokémon.\p"
	.string "No sé si sabremos hacerlo bien,\n"
	.string "¿pero luchamos?$"

JubilifeCity_PokemonSchool_EventScript_Harrison::
	trainerbattle_single TRAINER_DAISY_SINNOH, JubilifeCity_PokemonSchool_Text_HarrisonIntro, JubilifeCity_PokemonSchool_Text_HarrisonDefeat
	msgbox JubilifeCity_PokemonSchool_Text_HarrisonPost, MSGBOX_AUTOCLOSE
	end

JubilifeCity_PokemonSchool_Text_HarrisonPost::
	.string "¡Lo de los tipos es más difícil de\n"
	.string "lo que parece!$"

JubilifeCity_PokemonSchool_Text_HarrisonDefeat::
	.string "Tengo que estudiar más…$"

JubilifeCity_PokemonSchool_Text_HarrisonIntro::
	.string "¡Probemos lo que hemos aprendido\n"
	.string "en clase!$"

JubilifeCity_PokemonSchool_EventScript_Christine::
	trainerbattle_single TRAINER_JOHANNA_SINNOH, JubilifeCity_PokemonSchool_Text_ChristineIntro, JubilifeCity_PokemonSchool_Text_ChristineDefeat
	msgbox JubilifeCity_PokemonSchool_Text_ChristinePost, MSGBOX_AUTOCLOSE
	end

JubilifeCity_PokemonSchool_Text_ChristinePost::
	.string "¡Repasaré mis apuntes y lo intentaré\n"
	.string "otra vez!$"

JubilifeCity_PokemonSchool_Text_ChristineDefeat::
	.string "Quizá no soy quien mejores notas saca…$"

JubilifeCity_PokemonSchool_Text_ChristineIntro::
	.string "¡Aquí nadie saca mejores notas que yo!\n"
	.string "¡Luchemos!$"
