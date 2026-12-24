EcruteakCity_House1_hns_MapScripts::
	.byte 0


EcruteakCity_House1_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Gramps::
	.string "Esto pasó cuando yo era joven.\p"
	.string "De repente el cielo se volvió negro. Un\n"
	.string "Pokémon volador gigante tapaba el sol.\p"
	.string "¿Qué Pokémon sería?\p"
	.string "Era como un ave y como un dragón.$"

EcruteakCity_House1_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakLugiaSpeechHouse_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakLugiaSpeechHouse_Text_Youngster::
	.string "¿De verdad existe un Pokémon\n"
	.string "tan grande?\p"
	.string "Si existe, tiene que ser poderoso.$"
