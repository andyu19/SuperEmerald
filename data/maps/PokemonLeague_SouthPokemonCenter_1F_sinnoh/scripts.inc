PokemonLeague_SouthPokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_LeagueSouth_PC_OnTransition
	.byte 0


PokemonLeague_SouthPokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_POKEMON_LEAGUE_SOUTH_POKEMON_CENTER_1F_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

PokemonLeague_SouthPokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox PokemonLeague_SouthPokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

PokemonLeague_SouthPokemonCenter_1F_Text_PtNpc1_0::
	.string "El objetivo es llegar a la LIGA Pokémon.\p"
	.string "Concéntrate y no pierdas nunca de\n"
	.string "vista esa meta.\p"
	.string "Te dará fuerzas para luchar por la\n"
	.string "larga y ardua CALLE VICTORIA.$"

PokemonLeague_SouthPokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PokemonLeague_SouthPokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PokemonLeague_SouthPokemonCenter_1F_Text_PtNpc2_0::
	.string "La Calle Victoria me confunde.\n"
	.string "Debería dibujar un mapa.$"

SE_LeagueSouth_PC_OnTransition::
	setrespawn HEAL_LOCATION_POKEMON_LEAGUE_SOUTH_POKEMON_CENTER_1F_SINNOH
	end
