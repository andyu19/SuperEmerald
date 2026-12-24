FourIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FourIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FourIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_FOUR_ISLAND
	end

FourIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

FourIsland_PokemonCenter_1F_EventScript_Man::
	msgbox FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Woman::
	msgbox FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore, MSGBOX_NPC
	end

FourIsland_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived, MSGBOX_NPC
	end

@ The 5 texts below are supposed to be in FourIsland_House1
Text_BodySlamTeach::
	.string "¿Todo listo? ¡Boing!\p"
	.string "Hacemos un duelo de GOLPE CUERPO a\n"
	.string "ver quién se raja primero.\p"
	.string "Si te unieras, te aplastaríamos\n"
	.string "como a un bicho…\p"
	.string "¿Y si le enseño GOLPE CUERPO a uno\n"
	.string "de tus Pokémon?$"

Text_BodySlamDeclined::
	.string "¡Vuelve otro día!\n"
	.string "¡Boing!$"

Text_BodySlamWhichMon::
	.string "¿Qué Pokémon quiere aprender\n"
	.string "GOLPE CUERPO?$"

Text_BodySlamTaught::
	.string "¡Boioing!$"

FourIsland_House1_Text_FatMan::
	.string "¡Ahí va, boing!\n"
	.string "¡Cuánto pesas!$"

FourIsland_PokemonCenter_1F_Text_RareIceMonsInCave::
	.string "En la cueva vive un Pokémon de\n"
	.string "HIELO muy raro.\p"
	.string "Viene mucha gente con la esperanza\n"
	.string "de verlo.$"

FourIsland_PokemonCenter_1F_Text_DayCarePeopleFoundEggBefore::
	.string "¿Oh? ¿Un Huevo Pokémon? …Ni idea.\p"
	.string "…Espera. Los de la GUARDERÍA del\n"
	.string "pueblo decían algo.\p"
	.string "Contaron que una vez encontraron\n"
	.string "Huevos en su terreno.$"

FourIsland_PokemonCenter_1F_Text_NewPokemonJournalHasntArrived::
	.string "¿Qué es esto?\p"
	.string "¿El nuevo NOTICIERO Pokémon no ha\n"
	.string "llegado a esta isla?$"

