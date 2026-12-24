AzaleaTown_KurtsHouse_hns_MapScripts::
	.byte 0

KurtsHouse_Text_GranddaughterSlowpokeGone::
	.string "¡Los Slowpoke han vuelto al pueblo!\p"
	.string "El abuelo dice que estarían haciendo\n"
	.string "el vago por ahí.$"

SE_J_AzaleaTown_KurtsHouse_hns_AzaleaTown_KurtsHouse_EventScript_Girl::
	msgbox KurtsHouse_Text_GranddaughterSlowpokeGone, MSGBOX_NPC
	end

KurtsHouse_Text_KurtAskYouHaveAnApricorn::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}César:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tienes bayas para mí?\p"
	.string "¡Bien! Las convertiré en Poké Balls.$"

AzaleaTown_KurtsHouse_EventScript_CelebiStatue::
	msgbox KurtsHouse_Text_CelebiStatue, MSGBOX_SIGN
	closemessage
	end

KurtsHouse_Text_CelebiStatue::
	.string "Es una estatua del protector\n"
	.string "del bosque.$"

AzaleaTown_KurtsHouse_EventScript_OakPhoto::
	msgbox KurtsHouse_Text_OakPhoto, MSGBOX_SIGN
	closemessage
	end

KurtsHouse_Text_OakPhoto::
	.string "…¿El Prof. Oak de joven?$"
