CherrygroveCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CherrygroveCity_PokemonCenter_hns_OnTransition
	.byte 0

CherrygroveCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_CHERRYGROVE_CITY_HNS
	end


CherryGrove_Pokecenter_Chansey::
	lock
	faceplayer
	playmoncry SPECIES_CHANSEY, CRY_MODE_NORMAL
	msgbox CherryGrove_Pokecenter_Text_Chansey, MSGBOX_DEFAULT
	delay 40
	waitmoncry
	closemessage
	release
	end

CherryGrove_Pokecenter_Text_Chansey::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Chansey:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chaan! ¡Sii!$"

CherryGrove_Pokecenter_EventScript_Lass::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Text_Lass::
	.string "Dicen que quien espera, desespera.\n"
	.string "¡Pero en el CENTRO POKéMON el\l"
	.string "tiempo vuela!$"

CherryGrove_Pokecenter_EventScript_Fisher::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Text_Fisher::
	.string "Es genial. Puedo guardar un montón\n"
	.string "de Pokémon, y todo gratis.$"

CherryGrove_Pokecenter_EventScript_Gentleman::
	lock
	faceplayer
	msgbox CherryGrove_Pokecenter_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

CherryGrove_Pokecenter_Text_Gentleman::
	.string "Cualquiera que entrene Pokémon\n"
	.string "puede usar ese PC gratis.$"
