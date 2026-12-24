OlivineCity_House2_hns_MapScripts::
	.byte 0


OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBoy::
	.string "Cuando me meto en líos, mi hermano\n"
	.string "mayor siempre me asusta.$"

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro::
	.string "De camino a Orquídea hay cuatro\n"
	.string "islas desiertas.\p"
	.string "¡A los niños malos los llevan allí\n"
	.string "de castigo!$"
