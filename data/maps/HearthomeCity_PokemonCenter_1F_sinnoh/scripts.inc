HearthomeCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_HearthomeCity_PC_OnTransition
	.byte 0


HearthomeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_HEARTHOME_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

HearthomeCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Has visto la Terminal Global de\n"
	.string "Ciudad Jubileo?\p"
	.string "Dicen que conecta a Entrenadores de\n"
	.string "todas las regiones. ¡Qué pasada!$"

HearthomeCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "Hola, ¿tienes un TUBO POKéCUBOS?\p"
	.string "Si no lo tienes, pásate sin falta por\n"
	.string "la CASA DE LOS POKéCUBOS.\p"
	.string "¡Allí te dan uno gratis!$"

HearthomeCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox HearthomeCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "A Fantina, la Líder del Gimnasio,\n"
	.string "también le gustan los concursos.\p"
	.string "¡Esa mujer tiene unas ganas enormes\n"
	.string "de probarlo todo en la vida!$"

SE_HearthomeCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_HEARTHOME_CITY_SINNOH
	end
