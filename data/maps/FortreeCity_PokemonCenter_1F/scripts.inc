FortreeCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

FortreeCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_FORTREE_CITY
	end

FortreeCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_FORTREE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

FortreeCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox FortreeCity_PokemonCenter_1F_Text_GoToSafariZone, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Man::
	msgbox FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_EventScript_Boy::
	msgbox FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav, MSGBOX_NPC
	end

FortreeCity_PokemonCenter_1F_Text_GoToSafariZone:
	.string "Oye, ¿estás completando la Pokédex?\p"
	.string "Mmm… Ve a la Zona Safari.\n"
	.string "Es lo que te recomiendo.$"

FortreeCity_PokemonCenter_1F_Text_RecordCornerIsNeat:
	.string "¿Has probado el RINCÓN DE RÉCORDS?\p"
	.string "Está muy bien. Mezcla y combina los\n"
	.string "récords de distintas personas.\p"
	.string "No sé muy bien cómo funciona, pero mola.\n"
	.string "¡Hasta emociona!$"

FortreeCity_PokemonCenter_1F_Text_DoYouKnowAboutPokenav:
	.string "¡Oh, vaya, tienes un PokéNav!\n"
	.string "¡Y es igual que el mío!\p"
	.string "¿Conoces el sistema AGENDA del\n"
	.string "PokéNav?\p"
	.string "Si lo usas, puedes charlar cuando\n"
	.string "quieras con quienes tengas\l"
	.string "registrados.\p"
	.string "También te dice quién quiere la\n"
	.string "revancha contigo.\p"
	.string "¡Es muy práctico! ¡Los de Devon sí\n"
	.string "que saben lo que hacen!$"

