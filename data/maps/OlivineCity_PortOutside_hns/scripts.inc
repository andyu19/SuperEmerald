OlivineCity_PortOutside_hns_MapScripts::
	.byte 0

OlivineCity_PortOutside_EventScript_Fisherman1::
	lock
	faceplayer
	goto_if_set FLAG_SE_JOHTO_LEAGUE_CLEARED, OlivineCity_PortOutside_EventScript_AquaAvailable
	msgbox OlivineCity_PortOutside_Text_PortFisherman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_PortFisherman1::
	.string "El S.S. Marea zarpa hacia Portual.\p"
	.string "Si vuelves a Hoenn, pregunta al\n"
	.string "marinero de dentro.$"

OlivineCity_PortOutside_EventScript_AquaAvailable::
	msgbox OlivineCity_PortOutside_Text_AquaAvailable, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_AquaAvailable::
	.string "¿Vas a Kanto?\p"
	.string "El S.S. Aqua zarpa hacia Carmín.\n"
	.string "Pregunta al marinero de dentro.$"

OlivineCity_PortOutside_EventScript_Fisherman2::
	lock
	faceplayer
	msgbox OlivineCity_PortOutside_Text_Fisherman2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_PortOutside_Text_Fisherman2::
	.string "Sí, señor, aquí ando, pescando.$"
