VioletCity_House2_hns_MapScripts::
	.byte 0


VioletCity_House2_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_NicknameHouse_Text_Teacher::
	.string "Les pone los nombres de lo que más\n"
	.string "le gusta comer.\p"
	.string "Los motes de sus Pokémon, digo.$"

VioletCity_House2_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_NicknameHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_NicknameHouse_Text_Lass::
	.string "¡A mi Pidgey lo llamo FRESITA!$"

VioletCity_House2_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VioletCity_NicknameHouse_Text_Bird, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_NicknameHouse_Text_Bird::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fresita:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Piyi!$"
