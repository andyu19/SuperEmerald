VioletCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VioletCity_PokemonCenter_hns_OnTransition
	.byte 0

VioletCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_VIOLET_CITY_HNS
	end

VioletCity_PokemonCenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokeCenter_Text_Gentleman::
	.string "Fue hace unos tres años.\p"
	.string "El Team Rocket hacía de las suyas\n"
	.string "con los Pokémon.\p"
	.string "Pero se hizo justicia: un chico los\n"
	.string "desarticuló.$"

VioletCity_PokemonCenter_EventScript_Man::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokeCenter_Text_Youngster::
	.string "Los Pokémon son listos.\n"
	.string "No obedecen a quien no respetan.\p"
	.string "Sin las Medallas adecuadas,\n"
	.string "harán lo que les dé la gana.$"

VioletCity_PokemonCenter_EVentScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_GameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokeCenter_Text_GameboyKid::
	.string "Un tal Bill creó el sistema de\n"
	.string "almacenamiento de Pokémon del PC.$"

VioletCity_PokemonCenter_Text_BookshelfWoman::
	lock
	faceplayer
	msgbox VioletCity_PokeCenter_Text_BooksAreGreat, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_PokeCenter_Text_BooksAreGreat::
	.string "Mientras mis Pokémon se recuperan,\n"
	.string "me encanta leer un buen libro.$"
