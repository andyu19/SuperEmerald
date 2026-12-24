BlackthornCity_Mart_hns_MapScripts::
	.byte 0


BlackthornMart_EventScript_BlackBelt::
	msgbox BlackthornMart_Text_BlackBelt, MSGBOX_NPC
	end

BlackthornMart_Text_BlackBelt::
	.string "El REPELENTE MÁXIMO aleja a los\n"
	.string "Pokémon débiles.\p"
	.string "Es el que más dura de todos los\n"
	.string "REPELENTES.$"

BlackthornMart_EventScript_CoolTrainerM::
	msgbox BlackthornMart_Text_CooltrainerM, MSGBOX_NPC
	end

BlackthornMart_Text_CooltrainerM::
	.string "El REVIVIR MÁXIMO no se vende,\n"
	.string "pero reanima del todo a un Pokémon\l"
	.string "debilitado.\p"
	.string "Eso sí, no recupera los PP, los PUNTOS\n"
	.string "DE PODER de los movimientos.$"

SE_J_BlackthornCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk
