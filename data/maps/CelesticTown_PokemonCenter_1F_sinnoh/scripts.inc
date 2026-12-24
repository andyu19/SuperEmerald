CelesticTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_CelesticTown_PC_OnTransition
	.byte 0


CelesticTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CELESTIC_TOWN_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CelesticTown_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Qué trae a alguien tan joven a un\n"
	.string "sitio tan rústico?\p"
	.string "Ya que estás aquí, no te pierdas la\n"
	.string "pintura de la cueva.$"

CelesticTown_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Dicen que este pueblo existe desde que\n"
	.string "se creó Sinnoh.$"

CelesticTown_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox CelesticTown_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

CelesticTown_PokemonCenter_1F_Text_PtNpc3::
	.string "Lo importante es la confianza entre\n"
	.string "Entrenador y Pokémon.\p"
	.string "Confiar el uno en el otro es la clave\n"
	.string "de la victoria.$"

SE_CelesticTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_CELESTIC_TOWN_SINNOH
	end
