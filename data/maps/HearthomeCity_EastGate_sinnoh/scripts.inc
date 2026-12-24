HearthomeCity_EastGate_sinnoh_MapScripts::
	.byte 0


HearthomeCity_EastGate_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_EastGate_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EastGate_Text_PtNpc1_0::
	.string "Puedes pasear con un Pokémon lindo\n"
	.string "por la Plaza Amistad.$"

HearthomeCity_EastGate_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_EastGate_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EastGate_Text_PtNpc2_0::
	.string "¡Qué indignación!\n"
	.string "¡No han dejado entrar a mis Pokémon!\p"
	.string "¡Oh, mis pobres Gyarados y Steelix!\n"
	.string "¡Esto es discriminación!$"
