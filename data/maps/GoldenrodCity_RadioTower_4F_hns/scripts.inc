GoldenrodCity_RadioTower_4F_hns_MapScripts::
	.byte 0

GoldenrodCity_RadioTower_4F4_EventScript_Fisher::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_4F4_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_Text_Fisher::
	.string "Escuché la radio mientras estaba\n"
	.string "en las RUINAS.\p"
	.string "Oí una emisión muy extraña.$"

GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No te pierdas la CHARLA\n"
	.string "Pokémon del Prof. Oak!$"

SE_J_GoldenrodCity_RadioTower_4F_hns_GoldenrodCity_RadioTower_4F4_EventScript_Mary::
	msgbox GoldenrodCity_RadioTower_4F4_Text_DJMaryAfter, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_4F4_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_4F4_Text_Meowth, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_RadioTower_4F4_Text_Meowth::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Meowth:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Miau…$"

GoldenrodCity_RadioTower_4F4_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_ProductionSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_Text_ProductionSign::
	.string "4P PRODUCCIÓN$"

GoldenrodCity_RadioTower_4F4_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_4F4_Text_Studio2Sign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_4F4_Text_Studio2Sign::
	.string "4P ESTUDIO 2$"
