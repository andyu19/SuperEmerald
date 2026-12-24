CeladonCity_Hotel_Frlg_MapScripts::
	.byte 0

CeladonCity_Hotel_EventScript_Receptionist::
	msgbox CeladonCity_Hotel_Text_ThisHotelIsForPeople, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_Beauty::
	msgbox CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBoyfriend::
	msgbox CeladonCity_Hotel_Text_WhyDidSheBringBrother, MSGBOX_NPC
	end

CeladonCity_Hotel_EventScript_BeautyBrother::
	msgbox CeladonCity_Hotel_Text_SisBroughtMeOnVacation, MSGBOX_NPC
	end

CeladonCity_Hotel_Text_ThisHotelIsForPeople::
	.string "¿Pokémon? No, este hotel es para\n"
	.string "personas.\p"
	.string "Y por desgracia está completo.$"

CeladonCity_Hotel_Text_OnVacationWithBrotherAndBoyfriend::
	.string "Estoy de vacaciones con mi hermano\n"
	.string "y mi novio.\p"
	.string "¡Azulona es una ciudad muy bonita!$"

CeladonCity_Hotel_Text_WhyDidSheBringBrother::
	.string "¿Por qué?\n"
	.string "¿Por qué se ha traído a su hermano?$"

CeladonCity_Hotel_Text_SisBroughtMeOnVacation::
	.string "¡Yuju! ¡Estoy de vacaciones!\n"
	.string "¡Mi hermana me ha traído! ¡Qué guay!$"

