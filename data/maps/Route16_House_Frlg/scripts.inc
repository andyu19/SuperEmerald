Route16_House_Frlg_MapScripts::
	.byte 0

Route16_House_EventScript_Woman::
	lock
	faceplayer
	@ Super Emerald: HMs are only found in Hoenn; she gives a Sharp Beak instead of HM02
	goto_if_set FLAG_GOT_HM02, Route16_House_EventScript_AlreadyGotHM02
	msgbox Route16_House_Text_FoundMySecretRetreat
	giveitem ITEM_SHARP_BEAK
	goto_if_eq VAR_RESULT, FALSE, Route16_House_EventScript_NoRoomForHM02
	msgbox Route16_House_Text_ExplainHM02
	setflag FLAG_GOT_HM02
	release
	end

Route16_House_EventScript_NoRoomForHM02::
	msgbox Route16_House_Text_DontHaveAnyRoomForThis
	release
	end

Route16_House_EventScript_AlreadyGotHM02::
	msgbox Route16_House_Text_ExplainHM02
	release
	end

Route16_House_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Route16_House_Text_Fearow
	waitmoncry
	release
	end

Route16_House_Text_FoundMySecretRetreat::
	.string "Ay, madre. Has encontrado mi\n"
	.string "refugio secreto.\p"
	.string "No le digas a nadie que estoy aquí.\n"
	.string "¡Te lo compensaré con esto!$"

Route16_House_Text_ExplainHM02::
	.string "A mi Fearow se le cayó esa pluma.\n"
	.string "Potencia los movimientos de tipo\l"
	.string "Volador.\p"
	.string "Dale buen uso, por favor.$"

Route16_House_Text_DontHaveAnyRoomForThis::
	.string "No tienes sitio para esto.$"

Route16_House_Text_Fearow::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fearow:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kiuiin!$"

