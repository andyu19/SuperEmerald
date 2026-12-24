BattleFrontier_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

BattleFrontier_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_BATTLE_FRONTIER_OUTSIDE_EAST
	end

BattleFrontier_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FRONTIER_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_PokemonCenter_1F_EventScript_SchoolKid::
	msgbox BattleFrontier_PokemonCenter_1F_Text_NeverSeenPokemon, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Man::
	msgbox BattleFrontier_PokemonCenter_1F_Text_NextStopBattleArena, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Picnicker::
	msgbox BattleFrontier_PokemonCenter_1F_Text_GoingThroughEveryChallenge, MSGBOX_NPC
	end

BattleFrontier_PokemonCenter_1F_EventScript_Skitty::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SKITTY, CRY_MODE_NORMAL
	msgbox BattleFrontier_PokemonCenter_1F_Text_Skitty, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_PokemonCenter_1F_Text_NeverSeenPokemon:
	.string "Aquí había alguien usando un Pokémon\n"
	.string "que no había visto nunca.\p"
	.string "Al menos, no lo estudié en la ESCUELA\n"
	.string "de Entrenadores.\p"
	.string "Me pregunto dónde se pueden atrapar\n"
	.string "Pokémon así.$"

BattleFrontier_PokemonCenter_1F_Text_NextStopBattleArena:
	.string "¡Vale! ¡Próxima parada: el Dojo Batalla!\n"
	.string "Más me vale sacar los Pokémon\l"
	.string "adecuados del Sistema de\l"
	.string "Almacenamiento del PC.$"

BattleFrontier_PokemonCenter_1F_Text_GoingThroughEveryChallenge:
	.string "Jiji… ¡Voy a superar todos los desafíos\n"
	.string "solo con este pequeñín!$"

BattleFrontier_PokemonCenter_1F_Text_Skitty:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Skitty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mya myaaah!$"

