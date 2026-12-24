FuchsiaCity_WardensHouse_Frlg_MapScripts::
	.byte 0

FuchsiaCity_WardensHouse_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM04, FuchsiaCity_WardensHouse_EventScript_ExplainStrength
	checkitem ITEM_GOLD_TEETH
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth
	msgbox FuchsiaCity_WardensHouse_Text_HifFuffHefifoo, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, FuchsiaCity_WardensHouse_EventScript_WardenYes
	call_if_eq VAR_RESULT, NO, FuchsiaCity_WardensHouse_EventScript_WardenNo
	release
	end

FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth::
	checkitemspace ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth
	call EventScript_RestorePrevTextColor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksMale
	call_if_eq VAR_RESULT, FEMALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale
	@ Super Emerald: HMs are only found in Hoenn; the warden gives a Big Nugget instead of HM04
	giveitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_GOLD_TEETH
	setflag FLAG_GOT_HM04
	release
	end

FuchsiaCity_WardensHouse_EventScript_WardenThanksMale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenYes::
	msgbox FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo
	return

FuchsiaCity_WardensHouse_EventScript_WardenNo::
	msgbox FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo
	return

FuchsiaCity_WardensHouse_EventScript_ExplainStrength::
	msgbox FuchsiaCity_WardensHouse_Text_ExplainStrength
	release
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_HifFuffHefifoo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hif fuff hefifoo!\p"
	.string "¡Ha lof ha feef ee hafahi ho!\n"
	.string "¡Heff hee fwee!$"

FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo::
	.string "¡Ah howhee ho hoo!\n"
	.string "¡Eef ee hafahi ho!$"

FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo::
	.string "¿Ha?\n"
	.string "¡He ohay heh ha hoo ee haheh!$"

FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden::
	.string "¡{PLAYER} dio la DENTADURA DE ORO\n"
	.string "al GUARDA!$"

FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth::
	.string "¡El GUARDA se ha puesto los dientes!$"

FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muchas gracias!\n"
	.string "¡Me has salvado la vida!\p"
	.string "¡Nadie entendía ni una palabra de\n"
	.string "lo que decía!\p"
	.string "Me daba tanta vergüenza que ni\n"
	.string "iba a la OFICINA.\p"
	.string "Deja que te dé algo por las molestias.$"

FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, hija!\n"
	.string "¡Me has salvado la vida!\p"
	.string "¡Nadie entendía ni una palabra de\n"
	.string "lo que decía!\p"
	.string "Me daba tanta vergüenza que ni\n"
	.string "iba a la OFICINA.\p"
	.string "Deja que te dé algo por las molestias.$"

FuchsiaCity_WardensHouse_Text_ExplainStrength::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guarda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias otra vez por\n"
	.string "encontrar mis dientes!\p"
	.string "Ah, ¿encontraste la CASA SECRETA\n"
	.string "de la Zona Safari?$"

@ Unused
FuchsiaCity_WardensHouse_Text_YouHaveTooMuchStuff::
	.string "¡Vaya, si vas hasta arriba de cosas!$"

FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay::
	.string "Hay expuestas fotos y fósiles\n"
	.string "de POKéMON.$"

FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay::
	.string "Hay expuestos viejos artículos\n"
	.string "POKéMON.$"

