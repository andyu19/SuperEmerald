PokemonWorldTournament_Johto_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_Dome_UseHoennRecords
	.byte 0

PokemonWorldTournament_Johto_EventScript_Sign::
	msgbox PokemonWorldTournament_Johto_Text_Sign, MSGBOX_SIGN
	end

PokemonWorldTournament_Johto_Text_Sign:
	.string "Torneo Mundial Pokémon\n"
	.string "¡Las estrellas de cada región\l"
	.string "se reúnen aquí!$"
