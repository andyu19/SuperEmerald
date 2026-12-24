VermilionCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

VermilionCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY
	end

VermilionCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_Man::
	msgbox VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Hiker::
	msgbox VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_VSSeekerWoman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_VS_SEEKER, VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker
	msgbox VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_VS_SEEKER
	msgbox VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker::
	msgbox VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker
	release
	end

VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild::
	.string "Aunque tengan el mismo nivel, los\n"
	.string "Pokémon pueden tener características\l"
	.string "y habilidades muy distintas.\p"
	.string "Un Pokémon entrenado es más fuerte\n"
	.string "que uno salvaje.$"

VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking::
	.string "¡Envenenaron a mi Pokémon!\n"
	.string "¡Se debilitó mientras andábamos!$"

VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes::
	.string "Es verdad que un Pokémon de más\n"
	.string "nivel es más poderoso…\p"
	.string "Pero todos tienen puntos débiles\n"
	.string "contra ciertos tipos.\p"
	.string "Así que no parece haber ningún\n"
	.string "Pokémon invencible.$"

VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain::
	.string "Las ganas de volver a luchar con\n"
	.string "alguien…\p"
	.string "¿Las has sentido alguna vez?\n"
	.string "Seguro que sí.\p"
	.string "Yo también quería luchar una y otra\n"
	.string "vez con ciertas personas.\p"
	.string "Por eso regalo estos aparatos.\n"
	.string "¡Toma uno!$"

VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches::
	.string "Con ese aparato encontrarás\n"
	.string "Entrenadores que quieran la revancha.\p"
	.string "Pero para usarlo tienes que cargar\n"
	.string "la batería.$"

VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker::
	.string "¿Que cómo se usa el BUSCAPELEA?\n"
	.string "No tiene misterio.\p"
	.string "Suena bip-bip-bip y los Entrenadores\n"
	.string "cercanos se dan cuenta.\p"
	.string "Si alguno quiere la revancha,\n"
	.string "te avisará enseguida.\p"
	.string "Carga la batería y úsalo en un camino.$"
