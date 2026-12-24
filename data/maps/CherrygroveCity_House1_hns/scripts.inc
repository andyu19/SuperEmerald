CherrygroveCity_House1_hns_MapScripts::
	.byte 0


CherrygroveCity_House1_EventScript_Baldingman::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_PokefanM::
	.string "¿Quieres saber qué nivel tienes\n"
	.string "entrenando Pokémon?\p"
	.string "Entonces visita los Gimnasios Pokémon\n"
	.string "de todo Johto y consigue Medallas.$"

CherrygroveCity_House1_EventScript_Kid::
	lock
	faceplayer
	msgbox CherrygroveCity_GymSpeechHouse_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_GymSpeechHouse_Text_BugCatcher::
	.string "¡Cuando sea mayor, seré Líder de\n"
	.string "Gimnasio!\p"
	.string "¡Hago luchar a mis Pokémon contra los\n"
	.string "de mi amigo para que sean más fuertes!$"
