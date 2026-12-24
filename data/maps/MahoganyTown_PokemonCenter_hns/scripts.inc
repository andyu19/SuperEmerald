MahoganyTown_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MahoganyTown_PokemonCenter_hns_OnTransition
	.byte 0

MahoganyTown_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_MAHOGANY_TOWN_HNS
	end


MahoganyTown_PokemonCenter_EventScript_Hiker::
	goto_if_ne VAR_SE_ROCKET_QUEST, 1, SE_MahoganyPC_HikerCalm_Script
	msgbox MahoganyTown_PokemonCenter_Text_PokefanM, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_PokefanM::
    .string "¿Cómo? ¿Ha vuelto el Team Rocket?\p"
    .string "He visto a unos hombres de negro en\n"
    .string "el LAGO DE LA FURIA…$"

MahoganyTown_PokemonCenter_EventScript_Boy::
	msgbox MahoganyTown_PokemonCenter_Text_Youngster, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_Youngster::
    .string "Evito que mis Pokémon evolucionen\n"
    .string "demasiado pronto.\p"
    .string "Antes hago que aprendan ciertos\n"
    .string "movimientos.$"

MahoganyTown_PokemonCenter_EventScript_Girl::
	msgbox MahoganyTown_PokemonCenter_Text_CooltrainerF, MSGBOX_NPC
	end

MahoganyTown_PokemonCenter_Text_CooltrainerF::
    .string "Es verdad que los Pokémon se hacen\n"
    .string "más fuertes al evolucionar,\p"
    .string "pero también aprenden movimientos\n"
    .string "más despacio.$"

SE_MahoganyPC_HikerCalm_Script::
	msgbox SE_MahoganyPC_HikerCalm_Text, MSGBOX_NPC
	end

SE_MahoganyPC_HikerCalm_Text::
	.string "El Team Rocket tuvo una guarida\n"
	.string "aquí mismo, en Caoba.\p"
	.string "Cuesta creerlo, ¿verdad?$"
