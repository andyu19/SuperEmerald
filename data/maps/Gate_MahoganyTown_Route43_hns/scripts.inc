Gate_MahoganyTown_Route43_hns_MapScripts::
	.byte 0


Route43MahoganyGate_Text_Officer::
    .string "Últimamente solo pasa por aquí gente\n"
    .string "que va al LAGO DE LA FURIA.$"

SE_J_Gate_MahoganyTown_Route43_hns_Gate_MahoganyTown_Route43_EventScript_Cop::
	msgbox Route43MahoganyGate_Text_Officer, MSGBOX_NPC
	end
