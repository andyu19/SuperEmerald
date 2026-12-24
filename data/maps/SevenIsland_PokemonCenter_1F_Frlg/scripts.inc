SevenIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SevenIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_SEVEN_ISLAND
	end

SevenIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

SevenIsland_PokemonCenter_1F_EventScript_OldMan::
	msgbox SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Sailor::
	msgbox SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_EventScript_Beauty::
	msgbox SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower, MSGBOX_NPC
	end

SevenIsland_PokemonCenter_1F_Text_EventsDependingOnConnections::
	.string "En esta isla ocurren cosas distintas\n"
	.string "según las conexiones.\p"
	.string "¿Qué conexiones?\p"
	.string "Eso tienes que descubrirlo tú.$"

SevenIsland_PokemonCenter_1F_Text_DidYouRideSeagallopHere::
	.string "¿Has venido en el ferry Surcamar?\p"
	.string "Hay al menos diez de esos barcos\n"
	.string "rápidos.\p"
	.string "Pero no sé adónde van todos.$"

SevenIsland_PokemonCenter_1F_Text_CheckOutTrainerTower::
	.string "Si confías en ti, deberías pasarte\n"
	.string "por la Torre Desafío.$"

