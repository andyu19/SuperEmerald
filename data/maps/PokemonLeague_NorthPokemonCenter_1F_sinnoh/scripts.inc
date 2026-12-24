PokemonLeague_NorthPokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SinnohNorthPC_OnTransition
	.byte 0

PokemonLeague_NorthPokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

PokemonLeague_NorthPokemonCenter_1F_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart PokemonLeague_NorthPokemonCenter_1F_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

PokemonLeague_NorthPokemonCenter_1F_Pokemart::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	pokemartlistend

@ Super Emerald: the Sinnoh gyms can be beaten in any order, so the guards count all eight badges

PokemonLeague_NorthPokemonCenter_1F_EventScript_DoorGuard::
	lockall
	goto_if_set FLAG_SN_ENTERED_ELITE_FOUR, PokemonLeague_NorthPokemonCenter_1F_EventScript_GoForth
	getplayerxy VAR_TEMP_0, VAR_TEMP_1
	call_if_ge VAR_TEMP_0, 11, PokemonLeague_NorthPokemonCenter_1F_EventScript_PlayerMoveToFrontFromRight
	call_if_le VAR_TEMP_0, 8, PokemonLeague_NorthPokemonCenter_1F_EventScript_PlayerMoveToFrontFromLeft
	message PokemonLeague_NorthPokemonCenter_1F_Text_MustHaveAllGymBadges
	waitmessage
	delay 120
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_lt VAR_RESULT, 8, PokemonLeague_NorthPokemonCenter_1F_EventScript_NotAllBadges
	closemessage
	applymovement LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_1, PokemonLeague_NorthPokemonCenter_1F_Movement_LeftGuardOutOfWay
	applymovement LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_2, PokemonLeague_NorthPokemonCenter_1F_Movement_RightGuardOutOfWay
	waitmovement 0
	delay 10
	playfanfare MUS_OBTAIN_BADGE
	message PokemonLeague_NorthPokemonCenter_1F_Text_GoForth
	waitmessage
	waitfanfare
	closemessage
	copyobjectxytoperm LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_1
	copyobjectxytoperm LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_2
	setflag FLAG_SN_ENTERED_ELITE_FOUR
	releaseall
	end

PokemonLeague_NorthPokemonCenter_1F_Text_GoForth::
	.string "¡Confía en ti y en tus Pokémon,\n"
	.string "y adelante!$"

PokemonLeague_NorthPokemonCenter_1F_Movement_RightGuardOutOfWay::
	walk_right
	walk_in_place_faster_down
	step_end

PokemonLeague_NorthPokemonCenter_1F_Movement_LeftGuardOutOfWay::
	walk_left
	walk_in_place_faster_down
	step_end

PokemonLeague_NorthPokemonCenter_1F_EventScript_NotAllBadges::
	playse SE_FAILURE
	msgbox PokemonLeague_NorthPokemonCenter_1F_Text_HaventObtainedAllBadges, MSGBOX_DEFAULT
	releaseall
	end

PokemonLeague_NorthPokemonCenter_1F_Text_HaventObtainedAllBadges::
	.string "No has conseguido todas las medallas.\p"
	.string "Si quieres ir a la Liga Pokémon,\n"
	.string "tienes que volver con ellas.$"

PokemonLeague_NorthPokemonCenter_1F_Text_MustHaveAllGymBadges::
	.string "A partir de aquí, solo pueden entrar\n"
	.string "quienes hayan reunido todas las\l"
	.string "medallas de Gimnasio.\p"
	.string "Permítenos comprobar que tienes\n"
	.string "todas las medallas.$"

PokemonLeague_NorthPokemonCenter_1F_EventScript_PlayerMoveToFrontFromLeft::
	applymovement LOCALID_PLAYER, PokemonLeague_NorthPokemonCenter_1F_Movement_MoveToFrontFromLeft
	waitmovement 0
	return

PokemonLeague_NorthPokemonCenter_1F_Movement_MoveToFrontFromLeft::
	walk_down
	walk_right
	walk_in_place_faster_up
	step_end

PokemonLeague_NorthPokemonCenter_1F_EventScript_PlayerMoveToFrontFromRight::
	applymovement LOCALID_PLAYER, PokemonLeague_NorthPokemonCenter_1F_Movement_MoveToFrontFromRight
	waitmovement 0
	return

PokemonLeague_NorthPokemonCenter_1F_Movement_MoveToFrontFromRight::
	walk_down
	walk_left
	walk_in_place_faster_up
	step_end

PokemonLeague_NorthPokemonCenter_1F_EventScript_GoForth::
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox PokemonLeague_NorthPokemonCenter_1F_Text_GoForth, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

PokemonLeague_NorthPokemonCenter_1F_EventScript_PtNpc1::
	msgbox PokemonLeague_NorthPokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

PokemonLeague_NorthPokemonCenter_1F_Text_PtNpc1::
	.string "Te enfrentarás al Alto Mando de\n"
	.string "la Liga Pokémon.\p"
	.string "Si no vences a los cuatro seguidos,\n"
	.string "tendrás que volver a empezar\p"
	.string "por el primero.$"

PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHACETRAINERF::
	msgbox PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHACETRAINERF_Text, MSGBOX_NPC
	end

PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHACETRAINERF_Text::
	.string "No importa si voy despacio.\p"
	.string "Ni cuántos intentos me lleve.\p"
	.string "¡Nunca me rendiré!\n"
	.string "¡No hasta vencer al Alto Mando!$"

PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHGUITARIST::
	msgbox PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHGUITARIST_Text, MSGBOX_NPC
	end

PokemonLeague_NorthPokemonCenter_1F_EventScript_SNPtLEAGUENORTHGUITARIST_Text::
	.string "¿Qué es la Liga Pokémon?\n"
	.string "No me creas sin más.\p"
	.string "¡Acepta el desafío y compruébalo!$"
