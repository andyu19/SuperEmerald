SafariZoneGate_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SafariZoneGate_PokemonCenter_hns_OnTransition
	.byte 0

SafariZoneGate_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_SAFARI_ZONE_GATE_HNS
	end


SafariZoneGate_PokemonCenter_EventScript_NPC1::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC1, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC1::
	.string "Quienes vienen a un CENTRO Pokémon\n"
	.string "suelen cuidar bien a sus Pokémon.\p"
	.string "¿No estás de acuerdo?$"

SafariZoneGate_PokemonCenter_EventScript_NPC2::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_NPC2, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_NPC2::
	.string "Después de una larga caminata por la\n"
	.string "montaña buscando un CENTRO Pokémon,\l"
	.string "cuando estás a punto de caer rendido…\p"
	.string "¡Entonces te sientes en el paraíso!$"

SafariZoneGate_PokemonCenter_Text_Boy::
	lock
	faceplayer
	msgbox SafariZoneGate_PokemonCenter_Text_SafariSong, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_PokemonCenter_Text_SafariSong::
	.string "Safari, safari, qué divertido es.\n"
	.string "Safari, safari, ¡qué interesante es!\p"
	.string "¡Hay tantos Pokémon que nos esperan!\p"
	.string "… Es una canción que me he inventado.\n"
	.string "La canto cuando estoy en la Zona\l"
	.string "Safari.$"
