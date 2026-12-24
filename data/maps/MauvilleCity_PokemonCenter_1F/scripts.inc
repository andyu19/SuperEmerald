MauvilleCity_PokemonCenter_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MauvilleCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

MauvilleCity_PokemonCenter_1F_OnTransition:
	setrespawn HEAL_LOCATION_MAUVILLE_CITY
	call Common_EventScript_UpdateBrineyLocation
	goto MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx
	end

MauvilleCity_PokemonCenter_1F_EventScript_SetMauvilleOldManGfx::
	special SetMauvilleOldManObjEventGfx
	end

MauvilleCity_PokemonCenter_1F_EventScript_Nurse::
	setvar VAR_0x800B, LOCALID_MAUVILLE_NURSE
	call Common_EventScript_PkmnCenterNurse
	waitmessage
	waitbuttonpress
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_Woman1::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ManOverThereSaysWeirdThings, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_EventScript_Woman2::
	msgbox MauvilleCity_PokemonCenter_1F_Text_MyDataUpdatedFromRecordCorner, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox MauvilleCity_PokemonCenter_1F_Text_RecordCornerSoundsFun, MSGBOX_NPC
	end

MauvilleCity_PokemonCenter_1F_Text_ManOverThereSaysWeirdThings:
	.string "¡Ese hombre de ahí dice cosas\n"
	.string "muy raras!\p"
	.string "Es gracioso de una forma rara.\n"
	.string "¡Dudo que me olvide de él!$"

MauvilleCity_PokemonCenter_1F_Text_MyDataUpdatedFromRecordCorner:
	.string "El Prof. Abedul recibió una carta de un\n"
	.string "profesor de Sinnoh, muy al norte.\p"
	.string "El Prof. Serbal, creo.\n"
	.string "Estudia cómo evolucionan los Pokémon.\p"
	.string "Sinnoh está tan lejos…\n"
	.string "Me pregunto qué Pokémon vivirán allí.$"

MauvilleCity_PokemonCenter_1F_Text_RecordCornerSoundsFun:
	.string "Vine a Hoenn por negocios desde\n"
	.string "Ciudad Trigal, en Johto.\p"
	.string "Todavía no hay barcos de Hoenn\n"
	.string "hasta allí, así que tuve que dar\l"
	.string "un buen rodeo.\p"
	.string "He oído que el nuevo ferry de Portual\n"
	.string "quizá viaje algún día a Ciudad Olivo.$"

