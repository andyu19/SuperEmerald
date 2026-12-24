EcruteakCity_Mart_hns_MapScripts::
	.byte 0


EcruteakCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox EcruteakMart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_Granny::
	.string "Con REVIVIR, un Pokémon debilitado\n"
	.string "se despierta enseguida.$"

EcruteakCity_Mart_EventScript_Nerd::
	lock
	faceplayer
	msgbox EcruteakMart_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakMart_Text_SuperNerd::
	.string "Mi Eevee evolucionó a Espeon.\p"
	.string "Pero el de mi amigo se convirtió\n"
	.string "en Umbreon.\p"
	.string "¿Por qué será? Los criábamos igual…$"

SE_J_EcruteakCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk
