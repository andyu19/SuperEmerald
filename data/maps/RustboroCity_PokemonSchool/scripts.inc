RustboroCity_PokemonSchool_MapScripts::
	.byte 0

RustboroCity_PokemonSchool_EventScript_Blackboard::
	lockall
	msgbox RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic::
	message RustboroCity_PokemonSchool_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 8, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_PokemonSchool_EventScript_Poison
	case 1, RustboroCity_PokemonSchool_EventScript_Paralysis
	case 2, RustboroCity_PokemonSchool_EventScript_Sleep
	case 3, RustboroCity_PokemonSchool_EventScript_Burn
	case 4, RustboroCity_PokemonSchool_EventScript_Freeze
	case 5, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	case MULTI_B_PRESSED, RustboroCity_PokemonSchool_EventScript_ExitTopicSelect
	end

RustboroCity_PokemonSchool_EventScript_Poison::
	msgbox RustboroCity_PokemonSchool_Text_ExplainPoison, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Paralysis::
	msgbox RustboroCity_PokemonSchool_Text_ExplainParalysis, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Sleep::
	msgbox RustboroCity_PokemonSchool_Text_ExplainSleep, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Burn::
	msgbox RustboroCity_PokemonSchool_Text_ExplainBurn, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_Freeze::
	msgbox RustboroCity_PokemonSchool_Text_ExplainFreeze, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_ChooseBlackboardTopic
	end

RustboroCity_PokemonSchool_EventScript_ExitTopicSelect::
	releaseall
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid1::
	msgbox RustboroCity_PokemonSchool_Text_TradingRightNow, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_GameboyKid2::
	msgbox RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_RichBoy::
	msgbox RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_Lass::
	msgbox RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_SchoolKidM::
	msgbox RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry, MSGBOX_NPC
	end

RustboroCity_PokemonSchool_EventScript_StudentNotebook::
	msgbox RustboroCity_PokemonSchool_Text_StudentsNotes, MSGBOX_SIGN
	end

RustboroCity_PokemonSchool_EventScript_Teacher::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_QUICK_CLAW, RustboroCity_PokemonSchool_EventScript_GaveQuickClaw
	call_if_eq VAR_FACING, DIR_EAST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast
	call_if_eq VAR_FACING, DIR_WEST, RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest
	msgbox RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	setflag FLAG_RECEIVED_QUICK_CLAW
	release
	end

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsEast::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_TeacherCheckOnStudentsWest::
	applymovement VAR_LAST_TALKED, RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest
	waitmovement 0
	return

RustboroCity_PokemonSchool_EventScript_GaveQuickClaw::
	msgbox RustboroCity_PokemonSchool_Text_ExplainQuickClaw, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	release
	end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsWest:
	walk_left
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_left
	walk_left
	walk_up
	walk_up
	walk_right
	step_end

RustboroCity_PokemonSchool_Movement_TeacherCheckOnStudentsEast:
	walk_right
	walk_right
	walk_down
	walk_down
	walk_left
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	walk_down
	walk_in_place_faster_left
	delay_16
	delay_16
	walk_right
	delay_16
	delay_16
	delay_8
	walk_up
	walk_right
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

RustboroCity_PokemonSchool_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE, RustboroCity_PokemonSchool_EventScript_ScottWatchStudents
	goto_if_set FLAG_MET_SCOTT_RUSTBORO, RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_RUSTBORO
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottSpokeAlready::
	goto_if_set FLAG_BADGE01_GET, RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottGreetHasBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_ScottNoticeBadge::
	msgbox RustboroCity_PokemonSchool_Text_ScottStoneBadge, MSGBOX_DEFAULT
	goto RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge
	end

RustboroCity_PokemonSchool_EventScript_MetScottAfterBadge::
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_AFTER_OBTAINING_STONE_BADGE
	release
	end

RustboroCity_PokemonSchool_EventScript_ScottWatchStudents::
	msgbox RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown, MSGBOX_DEFAULT
	release
	end

RustboroCity_PokemonSchool_Text_BlackboardListsStatusChanges:
	.string "En la pizarra están los problemas\n"
	.string "de estado que pueden afectar a los\l"
	.string "Pokémon en combate.$"

RustboroCity_PokemonSchool_Text_ReadWhichTopic:
	.string "¿Qué tema quieres leer?$"

RustboroCity_PokemonSchool_Text_ExplainPoison:
	.string "Si un Pokémon está envenenado,\n"
	.string "irá perdiendo PS poco a poco.\p"
	.string "Los efectos del veneno duran\n"
	.string "después del combate.\p"
	.string "Un Pokémon envenenado perderá PS\n"
	.string "mientras viajas.\p"
	.string "Cura el envenenamiento con un\n"
	.string "ANTÍDOTO.$"

RustboroCity_PokemonSchool_Text_ExplainParalysis:
	.string "Si un Pokémon queda paralizado,\n"
	.string "su VELOCIDAD baja.\p"
	.string "Además, puede que no consiga\n"
	.string "moverse en combate.\p"
	.string "La parálisis dura después del combate.\n"
	.string "Cúrala con un ANTIPARALIZADOR.$"

RustboroCity_PokemonSchool_Text_ExplainSleep:
	.string "Si un Pokémon se duerme,\n"
	.string "no podrá atacar.\p"
	.string "Puede despertarse solo, pero si el\n"
	.string "combate termina mientras duerme,\l"
	.string "seguirá dormido.\p"
	.string "Despiértalo con un DESPERTAR.$"

RustboroCity_PokemonSchool_Text_ExplainBurn:
	.string "Una quemadura reduce el ATAQUE y\n"
	.string "quita PS poco a poco.\p"
	.string "Las quemaduras duran después del\n"
	.string "combate. Cúralas con un ANTIQUEMAR.$"

RustboroCity_PokemonSchool_Text_ExplainFreeze:
	.string "Si un Pokémon se congela,\n"
	.string "queda totalmente indefenso.\p"
	.string "Seguirá congelado después del combate.\n"
	.string "Descongélalo con un ANTIHIELO.$"

RustboroCity_PokemonSchool_Text_StudentsWhoDontStudyGetQuickClaw:
	.string "Los alumnos que no estudian prueban\n"
	.string "un poco de mi GARRA RÁPIDA.\p"
	.string "Si eres buen alumno o no, se verá en\n"
	.string "cómo usas este objeto.$"

RustboroCity_PokemonSchool_Text_ExplainQuickClaw:
	.string "Un Pokémon que lleve la GARRA\n"
	.string "RÁPIDA a veces se acelera y actúa\l"
	.string "antes que su rival.\p"
	.string "Hay muchos otros objetos pensados\n"
	.string "para que los lleven los Pokémon.\p"
	.string "¡Solo con ellos ya tienes muchos\n"
	.string "temas que estudiar!$"

RustboroCity_PokemonSchool_Text_TradingRightNow:
	.string "Ahora mismo estoy intercambiando\n"
	.string "Pokémon con mi amigo.$"

RustboroCity_PokemonSchool_Text_AlwaysWantedSeedot:
	.string "¡Siempre he querido un Seedot y por\n"
	.string "fin voy a tener uno!$"

RustboroCity_PokemonSchool_Text_PokemontCantUseManMadeItems:
	.string "Los Pokémon pueden llevar objetos,\n"
	.string "pero no saben qué hacer con\l"
	.string "objetos fabricados como la POCIÓN\l"
	.string "o el ANTÍDOTO.$"

RustboroCity_PokemonSchool_Text_ConfusedPokemonAttacksItself:
	.string "¿Sabes que algunos movimientos pueden\n"
	.string "confundir a un Pokémon?\p"
	.string "Un Pokémon confuso a veces se ataca\n"
	.string "a sí mismo sin querer.\p"
	.string "Pero en cuanto sale del combate,\n"
	.string "vuelve a la normalidad.$"

RustboroCity_PokemonSchool_Text_PokemonHealItselfWithBerry:
	.string "Un Pokémon que lleva una baya se\n"
	.string "cura solo…\p"
	.string "Hay muchos tipos de objetos que\n"
	.string "pueden llevar los Pokémon…\p"
	.string "Uf, qué difícil es tomar apuntes…$"

RustboroCity_PokemonSchool_Text_StudentsNotes:
	.string "Es el cuaderno de este alumno…\p"
	.string "Los Pokémon se atrapan con POKé BALLS.\p"
	.string "Un ENTRENADOR puede llevar hasta\n"
	.string "seis Pokémon.\p"
	.string "Un ENTRENADOR es alguien que atrapa\n"
	.string "Pokémon, los cría y combate con ellos.\p"
	.string "La misión de un ENTRENADOR es vencer a\n"
	.string "los ENTRENADORES fuertes que esperan\l"
	.string "rivales en los GIMNASIOS Pokémon.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyCut:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hola? ¿No nos hemos visto\n"
	.string "antes? Creo que en Ciudad Petalia.\p"
	.string "Deja que me presente. Me llamo Scott.\p"
	.string "Viajo por todas partes en busca de\n"
	.string "Entrenadores excepcionales.\p"
	.string "En concreto, busco a gente experta\n"
	.string "en combates Pokémon.\p"
	.string "Y bien, ¿qué te trae a esta ESCUELA?\n"
	.string "¿Tú también entrenas Pokémon?\p"
	.string "Lo primero que deberías hacer\n"
	.string "es enseñarle a un Pokémon el\l"
	.string "movimiento CORTE.\p"
	.string "Si no recuerdo mal, alguien de esta\n"
	.string "ciudad tiene CORTE.$"

RustboroCity_PokemonSchool_Text_StudentTalentLevelUnknown:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm…\p"
	.string "No se sabe cuánto talento tienen los\n"
	.string "alumnos de aquí. Pero potencial hay.$"

RustboroCity_PokemonSchool_Text_ScottStoneBadge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿qué es eso?\p"
	.string "Es una Medalla Piedra, ¿verdad?\n"
	.string "Diría que es todo un logro.\p"
	.string "Pero ¿sabes?\n"
	.string "Me habría encantado verte combatir.\p"
	.string "Con solo una medalla de la Liga es\n"
	.string "difícil saber cómo entrenas.$"

RustboroCity_PokemonSchool_Text_ScottMetAlreadyStoneBadge:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Hola? ¿No nos hemos visto\n"
	.string "antes? Creo que en Ciudad Petalia.\p"
	.string "Deja que me presente. Me llamo Scott.\p"
	.string "Viajo por todas partes en busca de\n"
	.string "Entrenadores excepcionales.\p"
	.string "En concreto, busco a gente experta\n"
	.string "en combates Pokémon.\p"
	.string "Oh, ¿qué es eso?\n"
	.string "Es una Medalla Piedra, ¿verdad?\p"
	.string "Diría que es todo un logro para alguien\n"
	.string "que acaba de empezar.\p"
	.string "Pero ¿sabes?\n"
	.string "Me habría encantado verte combatir.\p"
	.string "Con solo una medalla de la Liga es\n"
	.string "difícil saber cómo entrenas.$"

