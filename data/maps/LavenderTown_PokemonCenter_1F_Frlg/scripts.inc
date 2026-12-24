LavenderTown_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

LavenderTown_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_LAVENDER_TOWN
	end

LavenderTown_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

LavenderTown_PokemonCenter_1F_EventScript_Gentleman::
	msgbox LavenderTown_PokemonCenter_1F_Text_RocketsDoAnythingForMoney, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_EventScript_Lass::
	msgbox LavenderTown_PokemonCenter_1F_Text_CubonesMotherKilledByRockets, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_EventScript_Youngster::
	msgbox LavenderTown_PokemonCenter_1F_Text_PeoplePayForCuboneSkulls, MSGBOX_NPC
	end

LavenderTown_PokemonCenter_1F_Text_RocketsDoAnythingForMoney::
	.string "¡El Team Rocket haría lo que fuera\n"
	.string "por dinero!\p"
	.string "¡Ningún trabajo era demasiado sucio ni\n"
	.string "ningún crimen demasiado cruel!\p"
	.string "Me alegro de que ya no estén.$"

LavenderTown_PokemonCenter_1F_Text_CubonesMotherKilledByRockets::
	.string "Vi a la madre de Cubone intentando\n"
	.string "huir del Team Rocket.\p"
	.string "Murió al tratar de escapar…$"

LavenderTown_PokemonCenter_1F_Text_PeoplePayForCuboneSkulls::
	.string "Ya sabes que los Cubone llevan un\n"
	.string "cráneo en la cabeza, ¿no?\p"
	.string "Hay quien paga mucho por uno.$"

