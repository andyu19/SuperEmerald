ViridianCity_School_Frlg_MapScripts::
	.byte 0

ViridianCity_School_EventScript_Lass::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_TryingToMemorizeNotes
	closemessage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Woman::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_ReadBlackboardCarefully
	closemessage
	applymovement LOCALID_SCHOOL_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_NotebookFirstPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookSecondPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookThirdPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookFourthPage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox ViridianCity_School_Text_HeyDontLookAtMyNotes
	releaseall
	end

ViridianCity_School_EventScript_StopReadingNotebook::
	releaseall
	end

ViridianCity_School_EventScript_Blackboard::
	lockall
	msgbox ViridianCity_School_Text_BlackboardListsStatusProblems
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ChooseBlackboardTopic::
	message ViridianCity_School_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, ViridianCity_School_EventScript_ReadSleep
	case 1, ViridianCity_School_EventScript_ReadPoison
	case 2, ViridianCity_School_EventScript_ReadParalysis
	case 3, ViridianCity_School_EventScript_ReadBurn
	case 4, ViridianCity_School_EventScript_ReadFreeze
	case 5, ViridianCity_School_EventScript_ExitBlackboard
	case 127, ViridianCity_School_EventScript_ExitBlackboard
	end

ViridianCity_School_EventScript_ReadSleep::
	msgbox ViridianCity_School_Text_ExplainSleep
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadBurn::
	msgbox ViridianCity_School_Text_ExplainBurn
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadPoison::
	msgbox ViridianCity_School_Text_ExplainPoison
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadFreeze::
	msgbox ViridianCity_School_Text_ExplainFreeze
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadParalysis::
	msgbox ViridianCity_School_Text_ExplainParalysis
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ExitBlackboard::
	releaseall
	end

ViridianCity_School_Text_TryingToMemorizeNotes::
	.string "¡Uf! Intento memorizar todos mis\n"
	.string "apuntes.$"

ViridianCity_School_Text_ReadBlackboardCarefully::
	.string "¡Vale!\p"
	.string "¡Lee con atención lo que pone en\n"
	.string "la pizarra!$"

ViridianCity_School_Text_NotebookFirstPage::
	.string "Vamos a mirar el cuaderno.\p"
	.string "Primera página…\p"
	.string "Las Poké Balls sirven para atrapar\n"
	.string "Pokémon.\p"
	.string "Puedes llevar hasta seis Pokémon\n"
	.string "en tu equipo.\p"
	.string "La gente que cría Pokémon y combate\n"
	.string "con ellos se llama Entrenadores.$"

ViridianCity_School_Text_NotebookSecondPage::
	.string "Segunda página…\p"
	.string "Un Pokémon sano puede ser difícil de\n"
	.string "atrapar, así que debilítalo antes.\p"
	.string "Envenénalo, quémalo o cáusale otro\n"
	.string "problema de estado.$"

ViridianCity_School_Text_NotebookThirdPage::
	.string "Tercera página…\p"
	.string "Los Entrenadores buscan a otros para\n"
	.string "tener combates Pokémon.\p"
	.string "Para ellos, la victoria es muy dulce.\p"
	.string "En los Gimnasios Pokémon se libran\n"
	.string "combates sin parar.$"

ViridianCity_School_Text_NotebookFourthPage::
	.string "Cuarta página…\p"
	.string "La meta final de todo Entrenador\n"
	.string "Pokémon es sencilla.\p"
	.string "Vencer a los ocho mejores Líderes\n"
	.string "de Gimnasio.\p"
	.string "Así se gana el derecho a enfrentarse…\p"
	.string "¡al Alto Mando de la LIGA Pokémon!$"

ViridianCity_School_Text_TurnThePage::
	.string "¿Pasas la página?$"

ViridianCity_School_Text_HeyDontLookAtMyNotes::
	.string "Chica: ¡Eh!\n"
	.string "¡No mires mis apuntes!$"

ViridianCity_School_Text_BlackboardListsStatusProblems::
	.string "En la pizarra están los problemas\n"
	.string "de ESTADO de los Pokémon en combate.$"

ViridianCity_School_Text_ReadWhichTopic::
	.string "¿Qué tema quieres leer?$"

ViridianCity_School_Text_ExplainSleep::
	.string "Un Pokémon dormido no puede atacar.\p"
	.string "Sigue dormido incluso después\n"
	.string "del combate.\p"
	.string "Usa DESPERTAR para despertarlo.$"

ViridianCity_School_Text_ExplainBurn::
	.string "Las quemaduras reducen el ATAQUE y\n"
	.string "además hacen perder PS.\p"
	.string "Siguen tras el combate.\n"
	.string "Usa ANTIQUEMAR para curarlas.$"

ViridianCity_School_Text_ExplainPoison::
	.string "Un Pokémon envenenado va perdiendo\n"
	.string "salud.\p"
	.string "El veneno sigue tras el combate.\n"
	.string "¡Usa un ANTÍDOTO para curarlo!$"

ViridianCity_School_Text_ExplainFreeze::
	.string "Un Pokémon congelado queda inmóvil\n"
	.string "del todo.\p"
	.string "Sigue congelado incluso al acabar\n"
	.string "el combate.\p"
	.string "Usa ANTIHIELO para descongelar\n"
	.string "al pobre Pokémon.$"

ViridianCity_School_Text_ExplainParalysis::
	.string "La parálisis reduce la VELOCIDAD y\n"
	.string "puede impedir que el Pokémon se mueva.\p"
	.string "Sigue tras el combate.\n"
	.string "Usa ANTIPARALIZADOR para curarla.$"

