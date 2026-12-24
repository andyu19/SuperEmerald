Route11_EastEntrance_1F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_1F_EventScript_TopGuard::
	msgbox Route11_EastEntrance_1F_Text_ManInLavenderRatesNames, MSGBOX_NPC
	end

Route11_EastEntrance_1F_EventScript_BottomGuard::
	msgbox Route11_EastEntrance_1F_Text_RockTunnelToReachLavender, MSGBOX_NPC
	end

@ Unclear where this is originally from
Route11_EastEntrance_1F_Text_BagIsFull::
	.string "Parece que tu Mochila está llena,\n"
	.string "{PLAYER}.$"

Route11_EastEntrance_1F_Text_ManInLavenderRatesNames::
	.string "¿A que es difícil pensar buenos\n"
	.string "nombres para los Pokémon?\p"
	.string "¿Sobre todo si has atrapado un montón?\p"
	.string "En Pueblo Lavanda hay un hombre\n"
	.string "que valora los motes.\p"
	.string "También puede ayudarte a cambiarlos.$"

Route11_EastEntrance_1F_Text_RockTunnelToReachLavender::
	.string "Si vas a Pueblo Lavanda,\n"
	.string "ve por el Túnel Roca.\p"
	.string "Se llega a él desde Ciudad Celeste.$"

