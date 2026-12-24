JubilifeCity_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_JubilifeCity_PC_OnTransition
	.byte 0


JubilifeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_JUBILIFE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

JubilifeCity_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox JubilifeCity_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_PokemonCenter_1F_Text_PtNpc1::
	.string "Puedes atrapar Pokémon aunque\n"
	.string "ya lleves seis.\p"
	.string "Se envían solos a la red de PC de\n"
	.string "los Centros Pokémon.\p"
	.string "¡Sabiendo eso, puedo seguir\n"
	.string "atrapando más y más!\p"
	.string "¡Y mirar el PC de cualquier CENTRO\n"
	.string "Pokémon será más divertido!$"

JubilifeCity_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox JubilifeCity_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_PokemonCenter_1F_Text_PtNpc2::
	.string "En la Sala Unión de arriba puedes\n"
	.string "charlar e intercambiar con otra gente.\p"
	.string "Y eso no es todo. ¡Échale un vistazo!$"

JubilifeCity_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox JubilifeCity_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_PokemonCenter_1F_Text_PtNpc3::
	.string "¿Sabes que los Pokémon tienen tipos\n"
	.string "como Agua, Fuego y Planta?\p"
	.string "Pues cada tipo es fuerte contra unos\n"
	.string "y débil contra otros.$"

SE_JubilifeCity_PC_OnTransition::
	setrespawn HEAL_LOCATION_JUBILIFE_CITY_SINNOH
	end
