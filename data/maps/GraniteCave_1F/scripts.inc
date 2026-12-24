GraniteCave_1F_MapScripts::
	.byte 0

GraniteCave_1F_EventScript_Hiker::
	lock
	faceplayer
	checkitem ITEM_HM_FLASH
	goto_if_eq VAR_RESULT, TRUE, GraniteCave_1F_EventScript_ReceivedFlash
	msgbox GraniteCave_1F_Text_GetsDarkAheadHereYouGo, MSGBOX_DEFAULT
	giveitem ITEM_HM_FLASH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_FLASH
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_EventScript_ReceivedFlash::
	msgbox GraniteCave_1F_Text_ExplainFlash, MSGBOX_DEFAULT
	release
	end

GraniteCave_1F_Text_GetsDarkAheadHereYouGo:
	.string "Eh, oye. Más adelante está muy oscuro.\n"
	.string "Será difícil explorar.\p"
	.string "Ese chico que pasó hace un rato…\n"
	.string "Máximo, creo que se llamaba.\p"
	.string "Sabía usar DESTELLO, así que debería\n"
	.string "estar bien, pero…\p"
	.string "En fin, para los MONTAÑEROS, ayudar a\n"
	.string "quien nos encontramos es nuestro lema.\p"
	.string "Toma, te paso esto.$"

GraniteCave_1F_Text_ExplainFlash:
	.string "DESTELLO ilumina las cuevas oscuras.\p"
	.string "Lleva un Pokémon que pueda aprenderlo.\n"
	.string "Puedes usarlo desde MOV.\l"
	.string "DE CAMPO sin enseñarle el movimiento.\p"
	.string "Antes necesitarás la medalla del\n"
	.string "Gimnasio de Azuliza.$"

