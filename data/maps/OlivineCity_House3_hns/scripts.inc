OlivineCity_House3_hns_MapScripts::
	.byte 0


OlivineCityHouse3_EventScriptFishingGuru::
	lock
	faceplayer
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, OlivineCityHouse3_EventScriptFishingGuru2
	msgbox OlivineCity_Text_OfferGoodRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, FALSE, OlivineCityHouse3_EventScriptFishingGuruRefused
	msgbox OlivineCity_Text_GiveGoodRod, MSGBOX_DEFAULT
	giveitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox OlivineCity_Text_GaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_GaveGoodRod::
	.string "Primero prueba a pescar en los muelles.\p"
	.string "Luego, en un estanque o un río.\n"
	.string "¡Quizá piquen otros distintos!$"

OlivineCity_Text_GiveGoodRod::
	.string "¡Ja, ja, ja! ¡Tenemos sangre nueva\n"
	.string "en la pesca!$"

OlivineCityHouse3_EventScriptFishingGuruRefused::
	msgbox OlivineCity_Text_DontWantGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_DontWantGoodRod::
	.string "¿¡Quééé!? ¿No te gusta pescar?\n"
	.string "¡Es incomprensible!$"

OlivineCity_Text_OfferGoodRod::
	.string "¡Olivo está junto al mar!\p"
	.string "¡Y si está junto al mar, tiene que\n"
	.string "haber peces!\p"
	.string "Llevo 30 años pescando aquí.\p"
	.string "¿Quieres ponerte frente al mar y\n"
	.string "probar a pescar?$"

OlivineCityHouse3_EventScriptFishingGuru2::
	msgbox OlivineCity_Text_HaveGoodRod, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_HaveGoodRod::
	.string "¿Qué tal todo?\n"
	.string "¿Has pescado uno gordo?$"
