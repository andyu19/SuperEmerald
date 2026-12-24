MtPyre_3F_MapScripts::
	.byte 0

MtPyre_3F_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM, MtPyre_3F_Text_WilliamIntro, MtPyre_3F_Text_WilliamDefeat
	msgbox MtPyre_3F_Text_WilliamPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Kayla::
	trainerbattle_single TRAINER_KAYLA, MtPyre_3F_Text_KaylaIntro, MtPyre_3F_Text_KaylaDefeat
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_EventScript_Gabrielle::
	trainerbattle_single TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleIntro, MtPyre_3F_Text_GabrielleDefeat, MtPyre_3F_EventScript_RegisterGabrielle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MtPyre_3F_EventScript_RematchGabrielle
	msgbox MtPyre_3F_Text_GabriellePostBattle, MSGBOX_DEFAULT
	release
	end

MtPyre_3F_EventScript_RegisterGabrielle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MtPyre_3F_Text_GabrielleRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GABRIELLE_1
	release
	end

MtPyre_3F_EventScript_RematchGabrielle::
	trainerbattle_rematch TRAINER_GABRIELLE_1, MtPyre_3F_Text_GabrielleRematchIntro, MtPyre_3F_Text_GabrielleRematchDefeat
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
	end

MtPyre_3F_Text_WilliamIntro:
	.string "¡El ambiente tan intenso de la montaña\n"
	.string "ha elevado mis poderes psíquicos!\p"
	.string "Una simple criatura como tú…\n"
	.string "¿Sueñas con ganar?$"

MtPyre_3F_Text_WilliamDefeat:
	.string "Me ahogo en la autocompasión…$"

MtPyre_3F_Text_WilliamPostBattle:
	.string "Mis poderes psíquicos sin duda se\n"
	.string "han multiplicado, pero…$"

MtPyre_3F_Text_KaylaIntro:
	.string "¡Ajajajaja!\p"
	.string "Este no es lugar para críos,\n"
	.string "¡y menos para ti!$"

MtPyre_3F_Text_KaylaDefeat:
	.string "He perdido limpiamente…$"

MtPyre_3F_Text_KaylaPostBattle:
	.string "Esto significa que mi entrenamiento\n"
	.string "aún no es suficiente…\p"
	.string "Tengo que seguir avanzando hacia\n"
	.string "la cima…\p"
	.string "¡Vamos, tú puedes!$"

MtPyre_3F_Text_GabrielleIntro:
	.string "¿Por qué has venido aquí?$"

MtPyre_3F_Text_GabrielleDefeat:
	.string "¡Ha sido increíble!\n"
	.string "Tienes algo muy especial.$"

MtPyre_3F_Text_GabriellePostBattle:
	.string "Los Pokémon que ya no\n"
	.string "están en este mundo.\l"
	.string "Los Pokémon que te acompañan ahora.\p"
	.string "Y los Pokémon que conocerás en\n"
	.string "el futuro…\p"
	.string "Todos merecen el mismo cariño.\n"
	.string "Por favor, recuérdalo.$"

MtPyre_3F_Text_GabrielleRegister:
	.string "Me gustaría ver a tus Pokémon cuando\n"
	.string "crezcan un poco más…\p"
	.string "Por favor, necesito ver tu PokéNav.$"

MtPyre_3F_Text_GabrielleRematchIntro:
	.string "Oh, eres tú…\p"
	.string "¿Has venido a enseñarme cuánto han\n"
	.string "crecido tus Pokémon?$"

MtPyre_3F_Text_GabrielleRematchDefeat:
	.string "¡Qué increíble!\n"
	.string "Eres una persona especial.$"

MtPyre_3F_Text_GabriellePostRematch:
	.string "Los Pokémon que ya no\n"
	.string "están en este mundo.\l"
	.string "Los Pokémon que te acompañan ahora.\p"
	.string "Y los Pokémon que conocerás en\n"
	.string "el futuro…\p"
	.string "Todos merecen el mismo cariño.\n"
	.string "Veo que lo has recordado.$"

