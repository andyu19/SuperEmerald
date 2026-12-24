OlivineCity_Mart_hns_MapScripts::
	.byte 0


OlivineCity_EventScript_Trainer1::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartCooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartCooltrainerF::
	.string "¿Tus Pokémon conocen ya el movimiento\n"
	.string "para llevar gente por el agua?$"

OlivineCity_EventScript_Lass::
	lock
	faceplayer
	msgbox OlivineCity_Text_MartLass, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_MartLass::
	.string "Mi Butterfree me lo mandó mi novio\n"
	.string "desde el extranjero.\p"
	.string "Traía una CARTA suya.\p"
	.string "¿Quieres saber qué dice?\p"
	.string "A ver… ¡No! ¡Es un secreto!$"

SE_J_OlivineCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk
