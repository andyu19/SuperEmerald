Route39_Barn_hns_MapScripts::
	.byte 0


Route39_Text_MoomooHappyMoo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu!$"

SE_J_Route39_Barn_hns_Route39_Barn_EventScript_Miltank::
	msgbox Route39_Text_MoomooHappyMoo, MSGBOX_NPC
	end

Route39_Text_BarnTwinMoomooIsSick::
	.string "Mu-mu está enferma…\p"
	.string "Necesita muchas Bayas Aranja.$"

SE_J_Route39_Barn_hns_Route39_Barn_EventScript_Twins::
	msgbox Route39_Text_BarnTwinMoomooIsSick, MSGBOX_NPC
	end
