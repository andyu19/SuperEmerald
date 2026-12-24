EcruteakCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EcruteakCity_PokemonCenter_hns_OnTransition
	.byte 0

EcruteakCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_ECRUTEAK_CITY_HNS
	end

EcruteakCity_PokemonCenter_EventScript_Nerd::
	lock
	faceplayer
	goto_if_ne VAR_SE_ROCKET_QUEST, 1, SE_EcruteakPC_RadioCalm_Script
	msgbox EcruteakCity_PokemonCenter1F_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter1F_Text_GymGuide::
	.string "Mi radio capta una señal extraña\n"
	.string "cerca del Lago de la Furia.\p"
	.string "Parece alguien dando órdenes…\n"
	.string "¡Qué mal rollo!$"

EcruteakCity_PokemonCenter_EventScript_Hiker::
	lock
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter1F_Text_PokefanM::
	.string "Las Chicas Kimono bailan de maravilla.\p"
	.string "Igual que manejan a sus Pokémon.$"

EcruteakCity_PokemonCenter_EventScript_Woman::
	lock
	faceplayer
	msgbox EcruteakCity_PokemonCenter1F_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_PokemonCenter1F_Text_CooltrainerF::
	.string "Morti, el Líder del Gimnasio,\n"
	.string "mola muuucho.\p"
	.string "Sus Pokémon también son muy duros.$"

SE_EcruteakPC_RadioCalm_Script::
	msgbox SE_EcruteakPC_RadioCalm_Text, MSGBOX_DEFAULT
	closemessage
	release
	end

SE_EcruteakPC_RadioCalm_Text::
	.string "Antes mi radio captaba una señal\n"
	.string "extraña cerca del Lago de la Furia.\p"
	.string "Ahora solo oigo música.$"
