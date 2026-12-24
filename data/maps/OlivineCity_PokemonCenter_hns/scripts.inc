OlivineCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OlivineCity_PokemonCenter_hns_OnTransition
	.byte 0

OlivineCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_OLIVINE_CITY_HNS
	end


OlivineCity_EventScript_Fisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterFisher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PokecenterFisher::
	.string "El marinero del Café Olivo, aquí al lado,\n"
	.string "es muy generoso.\p"
	.string "Me enseñó a usar FUERZA.\p"
	.string "Ahora mi Pokémon mueve rocas enormes\n"
	.string "sin despeinarse.$"

OlivineCity_EventScript_Teacher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PokecenterTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PokecenterTeacher::
	.string "Al otro lado del mar, en CIUDAD\n"
	.string "Orquídea, hay un hombre\p"
	.string "que siempre presume de sus\n"
	.string "Pokémon raros.$"
