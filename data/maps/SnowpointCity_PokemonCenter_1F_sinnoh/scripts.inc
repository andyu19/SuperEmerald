SnowpointCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SnowpointCity_PC_OnTransition
	.byte 0


SnowpointCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SNOWPOINT_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "¿Sabes que hay muchos Pokémon de tipo\n"
	.string "Hielo cerca de Ciudad Puntaneva?\p"
	.string "¿Vivirán también en el templo?$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "La nieve se traga los sonidos.\n"
	.string "Por eso hay tanto silencio.$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gaga guwawa!$"

SnowpointCity_PokemonCenter_1F_EventScript_PtNpc4::
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_PokemonCenter_1F_EventScript_SNMayleneAfter
	msgbox SnowpointCity_PokemonCenter_1F_Text_SNMayleneBefore, MSGBOX_NPC
	end

SnowpointCity_PokemonCenter_1F_Text_SNMayleneBefore::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Brrr…\p"
	.string "¡Oh! Ganaste la Liga de Hoenn, ¿verdad?\n"
	.string "¿Vas a desafiar el Gimnasio?\p"
	.string "Quiero ver pronto a Inverna, pero me\n"
	.string "quedaré aquí hasta entrar en calor.\p"
	.string "Ah, que sepas que Inverna usa\n"
	.string "Pokémon de tipo Hielo.\p"
	.string "La admiro mucho. Es muy aplicada.\p"
	.string "Quiso practicar conmigo para aprender\n"
	.string "sobre el tipo Lucha.\p"
	.string "Es que el Hielo lo tiene muy mal\n"
	.string "contra el tipo Lucha.$"

SnowpointCity_PokemonCenter_1F_EventScript_SNMayleneAfter::
	msgbox SnowpointCity_PokemonCenter_1F_Text_PtNpc4, MSGBOX_NPC
	end

SnowpointCity_PokemonCenter_1F_Text_PtNpc4::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Es la Medalla Carámbano!\n"
	.string "Habrás vencido a Inverna.\p"
	.string "Con ella puedes usar el movimiento\n"
	.string "oculto TREPARROCAS, ¿no?\p"
	.string "Creo que Treparrocas lo aprenden\n"
	.string "Pokémon de tipo Roca o Lucha.$"

SE_SnowpointCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_SNOWPOINT_CITY_SINNOH
	end
