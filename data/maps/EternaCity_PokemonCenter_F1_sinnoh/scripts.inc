EternaCity_PokemonCenter_F1_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, EternaCity_PokemonCenter_F1_sinnoh_OnTransition
	.byte 0

EternaCity_PokemonCenter_F1_sinnoh_OnTransition:
	setrespawn HEAL_LOCATION_ETERNA_CITY_SINNOH
	end


EternaCity_PokemonCenter_F1_EventScript_PtNpc1::
	msgbox EternaCity_PokemonCenter_F1_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_PokemonCenter_F1_Text_PtNpc1::
	.string "Una vez el Equipo Galaxia se llevó a mi\n"
	.string "Pokémon. Y también los de otros.\p"
	.string "Cuando se disolvieron, por fin lo\n"
	.string "recuperé. ¡Menos mal!$"

EternaCity_PokemonCenter_F1_EventScript_PtNpc2::
	msgbox EternaCity_PokemonCenter_F1_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_PokemonCenter_F1_Text_PtNpc2::
	.string "Si un Pokémon se debilita,\n"
	.string "solo significa que no tiene fuerzas\l"
	.string "para luchar.\p"
	.string "¡Pero aún puede usar movimientos\n"
	.string "ocultos fuera de combate!$"

EternaCity_PokemonCenter_F1_EventScript_PtNpc3::
	msgbox EternaCity_PokemonCenter_F1_Text_PtNpc3, MSGBOX_NPC
	end

EternaCity_PokemonCenter_F1_Text_PtNpc3::
	.string "La amistad de un Pokémon crece\n"
	.string "cuando caminan juntos.$"

EternaCity_PokemonCenter_F1_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_ETERNA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end
