CeruleanCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeruleanCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Rocker::
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 1
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Lass::
	msgbox CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons::
	.string "¡Ese Bill!\p"
	.string "Dicen que hace lo que sea por\n"
	.string "conseguir Pokémon raros.\p"
	.string "He oído que no le hace ascos a nada.$"

CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac::
	.string "¿Has oído hablar de Bill?\p"
	.string "¡Todos lo llaman POKéMANÍACO!\p"
	.string "Pero yo creo que le tienen envidia.\p"
	.string "¿Quién no querría presumir de\n"
	.string "sus Pokémon?$"

CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons::
	.string "¡Bill tiene un montón de Pokémon!\n"
	.string "¡Y colecciona los raros!$"

CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs::
	.string "¿Por qué no subes y pruebas a\n"
	.string "intercambiar Pokémon con tus amigos?\p"
	.string "Así tendrás mucha más variedad.\p"
	.string "Además, los Pokémon intercambiados\n"
	.string "crecen deprisa.$"

