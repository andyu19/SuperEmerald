AzaleaTown_Mart_hns_MapScripts::
	.byte 0


AzaleaTown_Mart_EventScriptBugCatcher::
	lock
	faceplayer
	msgbox AzaleaMart_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_BugCatcher::
	.string "Una Super Ball atrapa Pokémon mejor\n"
	.string "que una Poké Ball.\p"
	.string "Pero las de César a veces son\n"
	.string "aún mejores.$"

AzaleaTown_Mart_EventScriptCooltrainerM::
	lock
	faceplayer
	msgbox AzaleaMart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaMart_Text_CooltrainerM::
	.string "¿A ti te dejan comprar Super Balls?\n"
	.string "Yo solo puedo comprar Poké Balls.\p"
	.string "¡Dicen que venden más objetos cuando\n"
	.string "ganas Medallas de Gimnasio!\p"
	.string "Ojalá César me hiciera unas BALLS\n"
	.string "a medida.$"

SE_J_AzaleaTown_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk
