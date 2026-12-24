RustboroCity_Flat2_1F_MapScripts::
	.byte 0

RustboroCity_Flat2_1F_EventScript_OldWoman::
	msgbox RustboroCity_Flat2_1F_Text_DevonWorkersLiveHere, MSGBOX_NPC
	end

RustboroCity_Flat2_1F_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox RustboroCity_Flat2_1F_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RustboroCity_Flat2_1F_Text_DevonWorkersLiveHere:
	.string "En este edificio viven los trabajadores\n"
	.string "de Devon S.A.$"

RustboroCity_Flat2_1F_Text_Skitty:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Skitty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gyaaaah!$"

