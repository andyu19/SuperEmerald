FloaromaTown_PokemonCenter_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_FloaromaTown_PC_OnTransition
	.byte 0


FloaromaTown_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FLOAROMA_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc1::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc1::
	.string "Últimamente el Valle Eólico da energía\n"
	.string "sin ningún problema.\p"
	.string "Una vez hubo jaleo por allí,\n"
	.string "pero ya está todo arreglado.$"

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc2::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc2::
	.string "El otro día, en un combate,\n"
	.string "a mi Pokémon le quedaban pocos PS.\p"
	.string "Pensé que estábamos acabados.\p"
	.string "Y, de repente, ¡se comió la Baya\n"
	.string "que llevaba! ¡Uf!$"

FloaromaTown_PokemonCenter_1F_EventScript_PtNpc3::
	msgbox FloaromaTown_PokemonCenter_1F_Text_PtNpc3, MSGBOX_NPC
	end

FloaromaTown_PokemonCenter_1F_Text_PtNpc3::
	.string "Con Pokémon a tu lado, puedes viajar\n"
	.string "sin peligro aunque seas joven.$"

SE_FloaromaTown_PC_OnTransition::
	setrespawn HEAL_LOCATION_FLOAROMA_TOWN_SINNOH
	end
