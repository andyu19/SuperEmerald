Route212_House_sinnoh_MapScripts::
	.byte 0


Route212_House_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route212_House_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route212_House_Text_PtNpc1_0::
	.string "A mi papá le gustan las Partes Azules.\p"
	.string "En Sinnoh hay más gente a la que le\n"
	.string "gustan las partes.\p"
	.string "A alguien le gustan las Rojas.\n"
	.string "Otra persona colecciona las Amarillas.$"

Route212_House_EventScript_SNShardTutor_Bye::
	msgbox Route212_House_EventScript_SNShardTutor_ByeT, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_Menu::
	message Route212_House_EventScript_SNShardTutor_Which
	waitmessage
	dynmultipush Route212_House_EventScript_SNShardTutor_N0, 0
	dynmultipush Route212_House_EventScript_SNShardTutor_N1, 1
	dynmultipush Route212_House_EventScript_SNShardTutor_N2, 2
	dynmultipush Route212_House_EventScript_SNShardTutor_N3, 3
	dynmultipush Route212_House_EventScript_SNShardTutor_N4, 4
	dynmultipush Route212_House_EventScript_SNShardTutor_N5, 5
	dynmultipush Route212_House_EventScript_SNShardTutor_N6, 6
	dynmultipush Route212_House_EventScript_SNShardTutor_N7, 7
	dynmultipush Route212_House_EventScript_SNShardTutor_N8, 8
	dynmultipush Route212_House_EventScript_SNShardTutor_N9, 9
	dynmultipush Route212_House_EventScript_SNShardTutor_N10, 10
	dynmultipush Route212_House_EventScript_SNShardTutor_N11, 11
	dynmultipush Route212_House_EventScript_SNShardTutor_N12, 12
	dynmultipush Route212_House_EventScript_SNShardTutor_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, Route212_House_EventScript_SNShardTutor_M0
	case 1, Route212_House_EventScript_SNShardTutor_M1
	case 2, Route212_House_EventScript_SNShardTutor_M2
	case 3, Route212_House_EventScript_SNShardTutor_M3
	case 4, Route212_House_EventScript_SNShardTutor_M4
	case 5, Route212_House_EventScript_SNShardTutor_M5
	case 6, Route212_House_EventScript_SNShardTutor_M6
	case 7, Route212_House_EventScript_SNShardTutor_M7
	case 8, Route212_House_EventScript_SNShardTutor_M8
	case 9, Route212_House_EventScript_SNShardTutor_M9
	case 10, Route212_House_EventScript_SNShardTutor_M10
	case 11, Route212_House_EventScript_SNShardTutor_M11
	case 12, Route212_House_EventScript_SNShardTutor_M12
	goto Route212_House_EventScript_SNShardTutor_Bye

Route212_House_EventScript_SNShardTutor::
	se_tutor_met 18 @ SE_TUTOR_* id: the summary screen can use this tutor now
	lock
	faceplayer
	msgbox Route212_House_EventScript_SNShardTutor_Hello, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Bye
	goto Route212_House_EventScript_SNShardTutor_Menu

Route212_House_EventScript_SNShardTutor_ByeT::
	.string "¡Vuelve cuando tengas Partes\n"
	.string "que darme!$"

Route212_House_EventScript_SNShardTutor_Hello::
	.string "Si me das tus Partes de colores, puedo\n"
	.string "enseñar algunos movimientos a tus\l"
	.string "Pokémon. ¿Quieres que enseñe alguno?$"

Route212_House_EventScript_SNShardTutor_M12::
	msgbox Route212_House_EventScript_SNShardTutor_C12, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_SUCKER_PUNCH
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 6
	removeitem ITEM_YELLOW_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_Done::
	.string "¡Ya está! Tu Pokémon ha aprendido\n"
	.string "el movimiento. ¡Gracias por las Partes!$"

Route212_House_EventScript_SNShardTutor_WhichMon::
	.string "¿Qué Pokémon lo aprenderá?$"

Route212_House_EventScript_SNShardTutor_Poor::
	msgbox Route212_House_EventScript_SNShardTutor_PoorT, MSGBOX_DEFAULT
	goto Route212_House_EventScript_SNShardTutor_Menu

Route212_House_EventScript_SNShardTutor_PoorT::
	.string "No tienes Partes suficientes para\n"
	.string "ese movimiento.$"

Route212_House_EventScript_SNShardTutor_C12::
	.string "GOLPE BAJO cuesta 6 Partes Azules y 2\n"
	.string "Amarillas. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M11::
	msgbox Route212_House_EventScript_SNShardTutor_C11, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_KNOCK_OFF
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 4
	removeitem ITEM_BLUE_SHARD, 4
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C11::
	.string "DESARME cuesta 4 Partes Rojas y 4\n"
	.string "Azules. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M10::
	msgbox Route212_House_EventScript_SNShardTutor_C10, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_TRICK
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 4
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C10::
	.string "TRUCO cuesta 4 Partes Azules y 4\n"
	.string "Amarillas. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M9::
	msgbox Route212_House_EventScript_SNShardTutor_C9, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_VACUUM_WAVE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 4
	removeitem ITEM_GREEN_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C9::
	.string "ONDA VACÍO cuesta 2 Partes Rojas, 4\n"
	.string "Azules y 2 Verdes. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M8::
	msgbox Route212_House_EventScript_SNShardTutor_C8, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ZEN_HEADBUTT
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 4
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C8::
	.string "CABEZAZO ZEN cuesta 4 Partes Azules y\n"
	.string "4 Amarillas. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M7::
	msgbox Route212_House_EventScript_SNShardTutor_C7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_AIR_CUTTER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 4
	removeitem ITEM_GREEN_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C7::
	.string "AIRE AFILADO cuesta 2 Partes Rojas, 4\n"
	.string "Azules y 2 Verdes. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M6::
	msgbox Route212_House_EventScript_SNShardTutor_C6, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_OMINOUS_WIND
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C6::
	.string "VIENTO ACIAGO cuesta 6 Partes Azules y\n"
	.string "2 Verdes. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M5::
	msgbox Route212_House_EventScript_SNShardTutor_C5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ICE_PUNCH
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 6
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C5::
	.string "PUÑO HIELO cuesta 2 Partes Rojas y 6\n"
	.string "Azules. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M4::
	msgbox Route212_House_EventScript_SNShardTutor_C4, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_FIRE_PUNCH
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 6
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C4::
	.string "PUÑO FUEGO cuesta 2 Partes Rojas y 6\n"
	.string "Azules. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M3::
	msgbox Route212_House_EventScript_SNShardTutor_C3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_THUNDER_PUNCH
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 6
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C3::
	.string "PUÑO TRUENO cuesta 2 Partes Rojas y 6\n"
	.string "Azules. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M2::
	msgbox Route212_House_EventScript_SNShardTutor_C2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 6
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_GREEN_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_ICY_WIND
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 6
	removeitem ITEM_GREEN_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C2::
	.string "VIENTO HIELO cuesta 6 Partes Azules y\n"
	.string "2 Verdes. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M1::
	msgbox Route212_House_EventScript_SNShardTutor_C1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_BLUE_SHARD, 8
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_FURY_CUTTER
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_BLUE_SHARD, 8
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C1::
	.string "CORTE FURIA cuesta 8 Partes Azules.\n"
	.string "¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_M0::
	msgbox Route212_House_EventScript_SNShardTutor_C0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_House_EventScript_SNShardTutor_Menu
	checkitem ITEM_RED_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_BLUE_SHARD, 4
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	checkitem ITEM_YELLOW_SHARD, 2
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Poor
	msgbox Route212_House_EventScript_SNShardTutor_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_DIVE
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route212_House_EventScript_SNShardTutor_Menu
	removeitem ITEM_RED_SHARD, 2
	removeitem ITEM_BLUE_SHARD, 4
	removeitem ITEM_YELLOW_SHARD, 2
	msgbox Route212_House_EventScript_SNShardTutor_Done, MSGBOX_DEFAULT
	release
	end

Route212_House_EventScript_SNShardTutor_C0::
	.string "BUCEO cuesta 2 Partes Rojas, 4 Azules\n"
	.string "y 2 Amarillas. ¿Te parece bien?$"

Route212_House_EventScript_SNShardTutor_Cancel::
	.string "SALIR$"

Route212_House_EventScript_SNShardTutor_N12::
	.string "GOLPE BAJO$"

Route212_House_EventScript_SNShardTutor_N11::
	.string "DESARME$"

Route212_House_EventScript_SNShardTutor_N10::
	.string "TRUCO$"

Route212_House_EventScript_SNShardTutor_N9::
	.string "ONDA VACÍO$"

Route212_House_EventScript_SNShardTutor_N8::
	.string "CABEZAZO ZEN$"

Route212_House_EventScript_SNShardTutor_N7::
	.string "AIRE AFILADO$"

Route212_House_EventScript_SNShardTutor_N6::
	.string "VIENTO ACIAGO$"

Route212_House_EventScript_SNShardTutor_N5::
	.string "PUÑO HIELO$"

Route212_House_EventScript_SNShardTutor_N4::
	.string "PUÑO FUEGO$"

Route212_House_EventScript_SNShardTutor_N3::
	.string "PUÑO TRUENO$"

Route212_House_EventScript_SNShardTutor_N2::
	.string "VIENTO HIELO$"

Route212_House_EventScript_SNShardTutor_N1::
	.string "CORTE FURIA$"

Route212_House_EventScript_SNShardTutor_N0::
	.string "BUCEO$"

Route212_House_EventScript_SNShardTutor_Which::
	.string "¿Qué movimiento le enseño?$"

Route212_House_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox Route212_House_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route212_House_Text_PtNpc3_0::
	.string "Mi papá colecciona partes.\p"
	.string "¡Si encuentras alguna, tráenosla!$"
