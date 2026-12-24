SunyshoreCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SunyshoreCity_PC_OnTransition
	.byte 0


SunyshoreCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_SUNYSHORE_CITY_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc1_0::
	.string "Una vez soñé con ser Líder de Gimnasio…\p"
	.string "Ese sueño no se cumplió, pero he\n"
	.string "vivido con Pokémon todo\p"
	.string "este tiempo.\p"
	.string "Ha sido una vida afortunada.$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2::
	lock
	faceplayer
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_eq VAR_RESULT, 8, SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2_AwesomelyCoolEightBadges
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_0::
	.string "¡Hala, entrenas Pokémon!\n"
	.string "¿Reúnes las Medallas de Sinnoh?\p"
	.string "¡Hacen falta las ocho para desafiar\n"
	.string "a la Liga Pokémon!$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc2_AwesomelyCoolEightBadges::
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc2_1::
	.string "¡Hala! ¡Qué pasada!\n"
	.string "¡Tienes las ocho Medallas!\p"
	.string "¡Ahora tienes que desafiar a la\n"
	.string "LIGA Pokémon!$"

SunyshoreCity_PokemonCenter_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox SunyshoreCity_PokemonCenter_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_PokemonCenter_1F_Text_PtNpc3_0::
	.string "Por la falta de espacio, la ciudad\n"
	.string "construyó caminos con paneles solares.\p"
	.string "Esos paneles nos dan energía limpia\n"
	.string "y además son buenos caminos.\p"
	.string "Creo que son un símbolo de la voluntad\n"
	.string "de vivir de Marina.$"

SE_SunyshoreCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_SUNYSHORE_CITY_SINNOH
	end
