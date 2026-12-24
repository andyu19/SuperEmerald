ViridianCity_House_Frlg_MapScripts::
	.byte 0

ViridianCity_House_EventScript_BaldingMan::
	msgbox ViridianCity_House_Text_NicknamingIsFun, MSGBOX_NPC
	end

ViridianCity_House_EventScript_LittleGirl::
	msgbox ViridianCity_House_Text_MyDaddyLovesMonsToo, MSGBOX_NPC
	end

ViridianCity_House_EventScript_Speary::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SPEAROW, CRY_MODE_NORMAL
	msgbox ViridianCity_House_Text_Speary
	waitmoncry
	release
	end

ViridianCity_House_EventScript_NicknameSign::
	msgbox ViridianCity_House_Text_SpearowNameSpeary, MSGBOX_SIGN
	end

ViridianCity_House_Text_NicknamingIsFun::
	.string "Poner motes es divertido,\n"
	.string "pero no es nada fácil.\p"
	.string "Los ingeniosos están bien, pero los\n"
	.string "simples se recuerdan mejor.$"

ViridianCity_House_Text_MyDaddyLovesMonsToo::
	.string "A mi papá también le encantan\n"
	.string "los Pokémon.$"

ViridianCity_House_Text_Speary::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Speary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tiruirí!$"

ViridianCity_House_Text_SpearowNameSpeary::
	.string "Spearow\n"
	.string "Nombre: Speary$"

