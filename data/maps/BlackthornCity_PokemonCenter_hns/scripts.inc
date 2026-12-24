BlackthornCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BlackthornCity_PokemonCenter_hns_OnTransition
	.byte 0

BlackthornCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_BLACKTHORN_CITY_HNS
	end


BlackthornCity_PokemonCenter_EventScript_Gent::
	msgbox BlackthornCity_PokemonCenter1FGentlemanText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FGentlemanText::
	.string "En lo hondo de la lejana MESETA Añil\n"
	.string "está la Liga Pokémon.\p"
	.string "Dicen que allí se reúnen los mejores\n"
	.string "Entrenadores del país.$"

BlackthornCity_PokemonCenter_EventScript_Twin::
	msgbox BlackthornCity_PokemonCenter1FTwinText, MSGBOX_NPC
	end

BlackthornCity_PokemonCenter1FTwinText::
	.string "Tenía que enseñarle un movimiento\n"
	.string "a mi Pokémon como fuera.\p"
	.string "Así que hice que el QUITAMOVIMIENTOS\n"
	.string "le borrara uno de MO.$"
