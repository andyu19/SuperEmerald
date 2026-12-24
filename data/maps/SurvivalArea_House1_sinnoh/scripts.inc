SurvivalArea_House1_sinnoh_MapScripts::
	.byte 0


SurvivalArea_House1_EventScript_SNShardTutor_Bye::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_ByeT, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_Menu::
	message SurvivalArea_House1_EventScript_SNShardTutor_Which
	waitmessage
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N0, 0
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N1, 1
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N2, 2
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N3, 3
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N4, 4
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N5, 5
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N6, 6
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N7, 7
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N8, 8
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N9, 9
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N10, 10
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N11, 11
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N12, 12
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N13, 13
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N14, 14
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N15, 15
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_N16, 16
	dynmultipush SurvivalArea_House1_EventScript_SNShardTutor_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, SurvivalArea_House1_EventScript_SNShardTutor_M0
	case 1, SurvivalArea_House1_EventScript_SNShardTutor_M1
	case 2, SurvivalArea_House1_EventScript_SNShardTutor_M2
	case 3, SurvivalArea_House1_EventScript_SNShardTutor_M3
	case 4, SurvivalArea_House1_EventScript_SNShardTutor_M4
	case 5, SurvivalArea_House1_EventScript_SNShardTutor_M5
	case 6, SurvivalArea_House1_EventScript_SNShardTutor_M6
	case 7, SurvivalArea_House1_EventScript_SNShardTutor_M7
	case 8, SurvivalArea_House1_EventScript_SNShardTutor_M8
	case 9, SurvivalArea_House1_EventScript_SNShardTutor_M9
	case 10, SurvivalArea_House1_EventScript_SNShardTutor_M10
	case 11, SurvivalArea_House1_EventScript_SNShardTutor_M11
	case 12, SurvivalArea_House1_EventScript_SNShardTutor_M12
	case 13, SurvivalArea_House1_EventScript_SNShardTutor_M13
	case 14, SurvivalArea_House1_EventScript_SNShardTutor_M14
	case 15, SurvivalArea_House1_EventScript_SNShardTutor_M15
	case 16, SurvivalArea_House1_EventScript_SNShardTutor_M16
	goto SurvivalArea_House1_EventScript_SNShardTutor_Bye

SurvivalArea_House1_EventScript_SNShardTutor::
	se_tutor_met 20 @ SE_TUTOR_* id: the summary screen can use this tutor now
	lock
	faceplayer
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Hello, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Bye
	goto SurvivalArea_House1_EventScript_SNShardTutor_Menu

SurvivalArea_House1_EventScript_SNShardTutor_ByeT::
	.string "¡Vuelve cuando tengas Partes\n"
	.string "que darme!$"

SurvivalArea_House1_EventScript_SNShardTutor_Hello::
	.string "Si me das tus Partes de colores, puedo\n"
	.string "enseñar algunos movimientos a tus\l"
	.string "Pokémon. ¿Quieres que enseñe alguno?$"

SurvivalArea_House1_EventScript_SNShardTutor_M16::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C16, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_HEAT_WAVE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_Done::
	.string "¡Ya está! Tu Pokémon ha aprendido\n"
	.string "el movimiento. ¡Gracias por las Partes!$"

SurvivalArea_House1_EventScript_SNShardTutor_WhichMon::
	.string "¿Qué Pokémon lo aprenderá?$"

SurvivalArea_House1_EventScript_SNShardTutor_Poor::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_PoorT, MSGBOX_DEFAULT
	goto SurvivalArea_House1_EventScript_SNShardTutor_Menu

SurvivalArea_House1_EventScript_SNShardTutor_PoorT::
	.string "No tienes Partes suficientes para\n"
	.string "ese movimiento.$"

SurvivalArea_House1_EventScript_SNShardTutor_C16::
	.string "ONDA ÍGNEA cuesta 4 Partes Rojas, 2\n"
	.string "Azules y 2 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M15::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C15, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_BOUNCE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C15::
	.string "BOTE cuesta 4 Partes Rojas, 2 Amarillas\n"
	.string "y 2 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M14::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C14, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_IRON_DEFENSE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 2
	removeitem ITEM_YELLOW_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C14::
	.string "DEFENSA FÉRREA cuesta 4 Partes Rojas,\n"
	.string "2 Azules y 2 Amarillas. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M13::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C13, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_SEED_BOMB
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_GREEN_SHARD, 4
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C13::
	.string "BOMBA GERMEN cuesta 4 Partes Rojas y\n"
	.string "4 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M12::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_TWISTER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C12::
	.string "CICLÓN cuesta 6 Partes Rojas y 2\n"
	.string "Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M11::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_GUNK_SHOT
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C11::
	.string "LANZAMUGRE cuesta 4 Partes Rojas, 2\n"
	.string "Azules y 2 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M10::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C10, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_EARTH_POWER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C10::
	.string "TIERRA VIVA cuesta 6 Partes Rojas y 2\n"
	.string "Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M9::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C9, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_SIGNAL_BEAM
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 2
	removeitem ITEM_YELLOW_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C9::
	.string "RAYO SEÑAL cuesta 2 Partes Rojas,\n"
	.string "2 Azules, 2 Amarillas y 2 Verdes.\l"
	.string "¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M8::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C8, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ANCIENT_POWER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C8::
	.string "PODER PASADO cuesta 6 Partes Rojas y 2\n"
	.string "Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M7::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_OUTRAGE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_YELLOW_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C7::
	.string "ENFADO cuesta 6 Partes Rojas y 2\n"
	.string "Amarillas. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M6::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ENDEAVOR
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 4
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C6::
	.string "ESFUERZO cuesta 4 Partes Rojas y 4\n"
	.string "Amarillas. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M5::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_GASTRO_ACID
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C5::
	.string "BILIS cuesta 4 Partes Rojas,\n"
	.string "2 Amarillas y 2 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M4::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_AQUA_TAIL
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C4::
	.string "ACUA COLA cuesta 6 Partes Rojas y 2\n"
	.string "Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M3::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_IRON_HEAD
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 6
	removeitem ITEM_YELLOW_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C3::
	.string "CABEZA DE HIERRO cuesta 6 Partes Rojas\n"
	.string "y 2 Amarillas. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M2::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 8
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_SUPERPOWER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 8
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C2::
	.string "FUERZA BRUTA cuesta 8 Partes Rojas.\n"
	.string "¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M1::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ROLLOUT
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 2
	removeitem ITEM_GREEN_SHARD, 2
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C1::
	.string "RODAR cuesta 4 Partes Rojas, 2 Azules\n"
	.string "y 2 Verdes. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_M0::
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_C0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Poor
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_MUD_SLAP
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, SurvivalArea_House1_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 4
	msgbox SurvivalArea_House1_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_EventScript_SNShardTutor_C0::
	.string "BOFETÓN LODO cuesta 4 Partes Rojas\n"
	.string "y 4 Azules. ¿Te parece bien?$"

SurvivalArea_House1_EventScript_SNShardTutor_Cancel::
	.string "SALIR$"

SurvivalArea_House1_EventScript_SNShardTutor_N16::
	.string "ONDA ÍGNEA$"

SurvivalArea_House1_EventScript_SNShardTutor_N15::
	.string "BOTE$"

SurvivalArea_House1_EventScript_SNShardTutor_N14::
	.string "DEFENSA FÉRREA$"

SurvivalArea_House1_EventScript_SNShardTutor_N13::
	.string "BOMBA GERMEN$"

SurvivalArea_House1_EventScript_SNShardTutor_N12::
	.string "CICLÓN$"

SurvivalArea_House1_EventScript_SNShardTutor_N11::
	.string "LANZAMUGRE$"

SurvivalArea_House1_EventScript_SNShardTutor_N10::
	.string "TIERRA VIVA$"

SurvivalArea_House1_EventScript_SNShardTutor_N9::
	.string "RAYO SEÑAL$"

SurvivalArea_House1_EventScript_SNShardTutor_N8::
	.string "PODER PASADO$"

SurvivalArea_House1_EventScript_SNShardTutor_N7::
	.string "ENFADO$"

SurvivalArea_House1_EventScript_SNShardTutor_N6::
	.string "ESFUERZO$"

SurvivalArea_House1_EventScript_SNShardTutor_N5::
	.string "BILIS$"

SurvivalArea_House1_EventScript_SNShardTutor_N4::
	.string "ACUA COLA$"

SurvivalArea_House1_EventScript_SNShardTutor_N3::
	.string "CABEZA DE HIERRO$"

SurvivalArea_House1_EventScript_SNShardTutor_N2::
	.string "FUERZA BRUTA$"

SurvivalArea_House1_EventScript_SNShardTutor_N1::
	.string "RODAR$"

SurvivalArea_House1_EventScript_SNShardTutor_N0::
	.string "BOFETÓN LODO$"

SurvivalArea_House1_EventScript_SNShardTutor_Which::
	.string "¿Qué movimiento le enseño?$"

SurvivalArea_House1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SurvivalArea_House1_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House1_Text_PtNpc2_0::
	.string "Me vine a vivir aquí, donde nadie puede\n"
	.string "llegar sin Treparrocas.\p"
	.string "Vine porque estaba harto de ver gente.\p"
	.string "Pero, al dejar de verla, empecé a\n"
	.string "desear que me visitaran.\p"
	.string "El lugar donde uno vive puede cambiar\n"
	.string "a personas y Pokémon, eso te digo.$"
