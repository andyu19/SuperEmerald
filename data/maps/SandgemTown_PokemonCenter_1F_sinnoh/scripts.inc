SandgemTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SandgemTown_PC_OnTransition
	.byte 0


SandgemTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SANDGEM_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SandgemTown_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox SandgemTown_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

SandgemTown_PokemonCenter_1F_Text_PtNpc1::
	.string "Habla con esa señorita tan amable del\n"
	.string "mostrador y dale tus Pokémon.\p"
	.string "¡Los dejará como nuevos en un\n"
	.string "santiamén!$"

SandgemTown_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox SandgemTown_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

SandgemTown_PokemonCenter_1F_Text_PtNpc2::
	.string "¿Ves ese PC de ahí?\n"
	.string "¿Ese azul tan chulo?\p"
	.string "Si llevas Pokémon, puedes usarlo gratis.$"

SandgemTown_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox SandgemTown_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

SandgemTown_PokemonCenter_1F_Text_PtNpc3::
	.string "El piso de arriba de todo CENTRO\n"
	.string "Pokémon es el Club de Comunicación\l"
	.string "Pokémon.\p"
	.string "Allí puedes divertirte de mil maneras\n"
	.string "con tus amigos.$"

SE_SandgemTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_SANDGEM_TOWN_SINNOH
	end
