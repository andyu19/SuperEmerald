CherrygroveCity_Mart_hns_MapScripts::
	.byte 0


SE_J_CherrygroveCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk

Cherrygrove_Pokemart_EventScript_Youngster::
	lock
	faceplayer
	msgbox Cherrygrove_Pokemart_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Cherrygrove_Pokemart_Text_Youngster::
	.string "¡Mientras andaba por la hierba,\n"
	.string "un Pokémon bicho envenenó al mío!\p"
	.string "Seguí caminando y mi Pokémon\n"
	.string "acabó debilitado.\p"
	.string "Deberías llevar siempre un ANTÍDOTO.$"

Cherrygrove_Pokemart_Text_CooltrainerM::
	.string "Ayer usé mi última Poké Ball.\p"
	.string "¡Menos mal que aquí las venden!$"

SE_J_CherrygroveCity_Mart_hns_Cherrygrove_Pokemart_EventScript_Bugcatcher::
	msgbox Cherrygrove_Pokemart_Text_CooltrainerM, MSGBOX_NPC
	end
