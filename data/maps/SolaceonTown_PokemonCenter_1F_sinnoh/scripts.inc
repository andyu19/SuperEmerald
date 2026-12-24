SolaceonTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SolaceonTown_PC_OnTransition
	.byte 0


SolaceonTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SOLACEON_TOWN_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SolaceonTown_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SolaceonTown_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_PokemonCenter_1F_Text_PtNpc1_0::
	.string "El señor de la Guardería decía que los\n"
	.string "Pokémon crecen a distinto ritmo.$"

SolaceonTown_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_PokemonCenter_1F_Text_PtNpc2_0::
	.string "De Pueblo Sosiego a Ciudad Rocavelo\n"
	.string "hay un buen trecho.\p"
	.string "Pero por el camino hay un café donde\n"
	.string "puedes descansar.$"

SolaceonTown_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SolaceonTown_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_PokemonCenter_1F_Text_PtNpc3_0::
	.string "La Máquina Oculta DESPEJAR está en\n"
	.string "las Ruinas Sosiego.\p"
	.string "Pero mis Pokémon no pueden aprenderla.\p"
	.string "Esta vez pasaré de las ruinas.$"

SE_SolaceonTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_SOLACEON_TOWN_SINNOH
	end
