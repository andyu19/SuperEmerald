CanalaveCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_CanalaveCity_PC_OnTransition
	.byte 0


CanalaveCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_CANALAVE_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "Tuve la suerte de conseguir la MO\n"
	.string "FUERZA en Isla Hierro.\p"
	.string "Pero no puedo usarla para mover rocas\n"
	.string "hasta vencer a Acerón, el Líder.\p"
	.string "Mejor entreno un poco más antes\n"
	.string "de desafiarlo.$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Es fácil llegar a Isla Hierro.\n"
	.string "Está a un viaje en barco.$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "He oído un rumor genial.\p"
	.string "¡Un barco de este puerto puede llevarte\n"
	.string "hasta Kanto, Johto e incluso Hoenn!\p"
	.string "¿Qué Pokémon vivirán allí?$"

CanalaveCity_PokemonCenter_1F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox CanalaveCity_PokemonCenter_1F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_PokemonCenter_1F_Text_PtNpc4_0::
	.string "Una misma especie de Pokémon puede\n"
	.string "tener distintas habilidades.\p"
	.string "¡No tenía ni idea!$"

SE_CanalaveCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_CANALAVE_CITY_SINNOH
	end
