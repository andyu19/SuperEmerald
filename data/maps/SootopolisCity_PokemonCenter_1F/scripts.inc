SootopolisCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

SootopolisCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_SOOTOPOLIS_CITY
	end

SootopolisCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SOOTOPOLIS_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_Gentleman::
	lock
	faceplayer
	goto_if_ge VAR_SKY_PILLAR_STATE, 2, SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries
	msgbox SootopolisCity_PokemonCenter_1F_Text_EveryoneTakenRefuge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_GentlemanNoLegendaries::
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_PokemonCenter_1F_EventScript_MetChampion
	msgbox SootopolisCity_PokemonCenter_1F_Text_WallaceToughestInHoenn, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_MetChampion::
	msgbox SootopolisCity_PokemonCenter_1F_Text_MetChampion, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_Text_MetChampion:
	.string "¿Venciste a Plubio aquí en la ciudad\n"
	.string "y luego a Máximo en la LIGA?\p"
	.string "¡Ya verás cuando le cuente a mi nieto a\n"
	.string "quién he conocido en el CENTRO Pokémon!$"

SootopolisCity_PokemonCenter_1F_EventScript_Woman::
	lock
	faceplayer
	goto_if_ge VAR_SKY_PILLAR_STATE, 2, SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries
	msgbox SootopolisCity_PokemonCenter_1F_Text_ArentPokemonOurFriends, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_EventScript_WomanNoLegendaries::
	msgbox SootopolisCity_PokemonCenter_1F_Text_AlwaysBeFriendsWithPokemon, MSGBOX_DEFAULT
	release
	end

SootopolisCity_PokemonCenter_1F_Text_WallaceToughestInHoenn:
	.string "Dicen que Plubio es de los ENTRENADORES\n"
	.string "más duros de todo Hoenn.\p"
	.string "Es el Líder del Gimnasio de esta ciudad.\p"
	.string "Pero el Campeón…\n"
	.string "Dicen que es aún más fuerte que Plubio.\p"
	.string "¿Cuánta fuerza tendrá?$"

SootopolisCity_PokemonCenter_1F_Text_EveryoneTakenRefuge:
	.string "Todo el mundo en la ciudad se ha\n"
	.string "refugiado y no sale de casa.\p"
	.string "Hasta yo prefiero no aventurarme\n"
	.string "fuera.$"

SootopolisCity_PokemonCenter_1F_Text_AlwaysBeFriendsWithPokemon:
	.string "Pase lo que pase, cuando sea y donde\n"
	.string "sea, siempre seré amiga de los Pokémon.\p"
	.string "¡Porque es divertido estar con\n"
	.string "los Pokémon!$"

SootopolisCity_PokemonCenter_1F_Text_ArentPokemonOurFriends:
	.string "¿No son los Pokémon nuestros amigos?\p"
	.string "¿Por qué se descontrolan así?$"

