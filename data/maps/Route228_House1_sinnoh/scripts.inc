Route228_House1_sinnoh_MapScripts::
	.byte 0


Route228_House1_EventScript_SNUltimate_Bye::
	msgbox Route228_House1_EventScript_SNUltimate_ByeT, MSGBOX_DEFAULT
	release
	end

Route228_House1_EventScript_SNUltimate::
	se_tutor_met 21 @ SE_TUTOR_* id: the summary screen can use this tutor now
	lock
	faceplayer
	msgbox Route228_House1_EventScript_SNUltimate_Hello, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route228_House1_EventScript_SNUltimate_Bye
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_lt VAR_RESULT, 6, Route228_House1_EventScript_SNUltimate_NotFriendly
	message Route228_House1_EventScript_SNUltimate_Which
	waitmessage
	dynmultipush Route228_House1_EventScript_SNUltimate_N0, 0
	dynmultipush Route228_House1_EventScript_SNUltimate_N1, 1
	dynmultipush Route228_House1_EventScript_SNUltimate_N2, 2
	dynmultipush Route228_House1_EventScript_SNUltimate_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, Route228_House1_EventScript_SNUltimate_M0
	case 1, Route228_House1_EventScript_SNUltimate_M1
	case 2, Route228_House1_EventScript_SNUltimate_M2
	goto Route228_House1_EventScript_SNUltimate_Bye

Route228_House1_EventScript_SNUltimate_M2::
	msgbox Route228_House1_EventScript_SNUltimate_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_HYDRO_CANNON
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route228_House1_EventScript_SNUltimate_Bye
	msgbox Route228_House1_EventScript_SNUltimate_Done, MSGBOX_DEFAULT
	release
	end

Route228_House1_EventScript_SNUltimate_Done::
	.string "¡Espléndido! Usa bien ese movimiento.$"

Route228_House1_EventScript_SNUltimate_ByeT::
	.string "Vuelve cuando quieras.$"

Route228_House1_EventScript_SNUltimate_WhichMon::
	.string "¿Qué Pokémon lo aprenderá?$"

Route228_House1_EventScript_SNUltimate_M1::
	msgbox Route228_House1_EventScript_SNUltimate_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_BLAST_BURN
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route228_House1_EventScript_SNUltimate_Bye
	msgbox Route228_House1_EventScript_SNUltimate_Done, MSGBOX_DEFAULT
	release
	end

Route228_House1_EventScript_SNUltimate_M0::
	msgbox Route228_House1_EventScript_SNUltimate_WhichMon, MSGBOX_DEFAULT
	setvar VAR_0x8005, MOVE_FRENZY_PLANT
	call MoveTutor_EventScript_OpenBox
	goto_if_eq VAR_RESULT, FALSE, Route228_House1_EventScript_SNUltimate_Bye
	msgbox Route228_House1_EventScript_SNUltimate_Done, MSGBOX_DEFAULT
	release
	end

Route228_House1_EventScript_SNUltimate_Cancel::
	.string "SALIR$"

Route228_House1_EventScript_SNUltimate_N2::
	.string "HIDROCAÑÓN$"

Route228_House1_EventScript_SNUltimate_N1::
	.string "ANILLO ÍGNEO$"

Route228_House1_EventScript_SNUltimate_N0::
	.string "PLANTA FEROZ$"

Route228_House1_EventScript_SNUltimate_Which::
	.string "¿Qué movimiento enseño?$"

Route228_House1_EventScript_SNUltimate_NotFriendly::
	msgbox Route228_House1_EventScript_SNUltimate_Friend, MSGBOX_DEFAULT
	release
	end

Route228_House1_EventScript_SNUltimate_Friend::
	.string "Mmm… El primer Pokémon de tu equipo\n"
	.string "aún no confía del todo en ti.\l"
	.string "Vuelve cuando el vínculo sea perfecto.$"

Route228_House1_EventScript_SNUltimate_Hello::
	.string "¡Los movimientos supremos! ¿Quieres\n"
	.string "que se los enseñe a tus Pokémon?\l"
	.string "Solo puede aprenderlos un Pokémon\l"
	.string "inicial en su última evolución que\l"
	.string "confíe del todo en ti.$"

Route228_House1_EventScript_PtSign1::
	msgbox Route228_House1_Text_PtSign1, MSGBOX_SIGN
	end

Route228_House1_Text_PtSign1::
	.string "¡A los POKéMON de esta lista se les\n"
	.string "pueden enseñar los movimientos\l"
	.string "supremos!\p"
	.string "POKéMON del fuego abrasador:\n"
	.string "Charizard Typhlosion\p"
	.string "Blaziken Infernape\p"
	.string "POKéMON del agua agitada:\n"
	.string "Blastoise Feraligatr\p"
	.string "Swampert Empoleon\p"
	.string "POKéMON de la planta serena:\n"
	.string "Venusaur Meganium\p"
	.string "Sceptile Torterra$"
