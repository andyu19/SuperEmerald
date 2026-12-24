Route39_FarmHouse_hns_MapScripts::
	.byte 0


Route39_Text_FarmerMBuyMilk::
	.string "¿Te ha gustao mi LECHE MU-MU?\p"
	.string "Es mi mayor orgullo, sí, señor.\p"
	.string "¡Dásela a los Pokémon pa’ que\n"
	.string "recuperen PS!\p"
	.string "Te la dejo por solo 500 ¥.$"

SE_J_Route39_FarmHouse_hns_Route39_FarmHouse_EventScript_FarmerM::
	msgbox Route39_Text_FarmerMBuyMilk, MSGBOX_NPC
	end

Route39_Text_FarmerFInTrouble::
	.string "Nuestra leche llega hasta Kanto.\p"
	.string "Si nuestra Miltank no nos da leche,\n"
	.string "tendremos un problema.$"

SE_J_Route39_FarmHouse_hns_Route39House_EventScript_FarmerF::
	msgbox Route39_Text_FarmerFInTrouble, MSGBOX_NPC
	end
