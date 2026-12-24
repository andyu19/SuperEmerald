ViridianCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

ViridianCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VIRIDIAN_CITY
	end

ViridianCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

ViridianCity_PokemonCenter_1F_EventScript_Boy::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC::
	.string "Usa cuando quieras ese PC del rincón.\p"
	.string "Me lo dijo la recepcionista. ¡Qué amable!$"

ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown::
	.string "En todos los pueblos que vienen hay\n"
	.string "un CENTRO Pokémon.\p"
	.string "No cobran nada, así que cura a tus\n"
	.string "Pokémon sin reparo.$"

ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons::
	.string "En los CENTROS Pokémon curan\n"
	.string "a tus Pokémon cansados,\l"
	.string "heridos o debilitados.\p"
	.string "Los dejan como nuevos.$"

