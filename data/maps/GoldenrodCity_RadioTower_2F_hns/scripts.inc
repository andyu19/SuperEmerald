GoldenrodCity_RadioTower_2F_hns_MapScripts::
	.byte 0

GoldenrodCity_RadioTower_2F_EventScript_Jigglypuff::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_JIGGLYPUFF, CRY_MODE_NORMAL
	msgbox GoldenrodCity_RadioTower_2F_Text_Jigglypuff, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_RadioTower_2F_Text_Jigglypuff::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jigglypuff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jiggly…$"

GoldenrodCity_RadioTower_2F_Text_Teacher::
	.string "Las nanas de la radio pueden dormir a\n"
	.string "los Pokémon.$"

SE_J_GoldenrodCity_RadioTower_2F_hns_GoldenrodCity_RadioTower_2F_EventScript_Teacher::
	msgbox GoldenrodCity_RadioTower_2F_Text_Teacher, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_2F_EventScript_Boy::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_2F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_SuperNerd::
	.string "Puedes oír la radio en cualquier parte.\n"
	.string "¡Sintonízanos!$"

GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Buena:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "¡Soy Buena, la presentadora de “La\l"
	.string "Contraseña de Buena”!\p"
	.string "Ahora el programa está de descanso.\n"
	.string "¡Vuelve a sintonizarnos pronto!$"

SE_J_GoldenrodCity_RadioTower_2F_hns_GoldenrodCity_RadioTower_2F_EventScript_Buena::
	msgbox GoldenrodCity_RadioTower_2F_Text_BuenaAskPassword, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_2F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_SalesSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_SalesSign::
	.string "2P VENTAS$"

GoldenrodCity_RadioTower_2F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_2F_Text_OakTalkSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_2F_Text_OakTalkSign::
	.string "CHARLA POKéMON del Prof. Oak\p"
	.string "¡El programa de más éxito!$"
