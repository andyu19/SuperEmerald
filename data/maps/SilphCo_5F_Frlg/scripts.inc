SilphCo_5F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_5F_OnLoad
	.byte 0

SilphCo_5F_OnLoad::
	call_if_unset FLAG_SILPH_5F_DOOR_1, EventScript_Close5FDoor1
	call_if_unset FLAG_SILPH_5F_DOOR_2, EventScript_Close5FDoor2
	call_if_unset FLAG_SILPH_5F_DOOR_3, EventScript_Close5FDoor3
	end

SilphCo_5F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_5F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_5F_Text_RocketsInUproarAboutIntruder
	release
	end

SilphCo_5F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_5F_Text_SilphSecurity
	release
	end

SilphCo_5F_EventScript_PokemonReport1::
	msgbox SilphCo_5F_Text_PorygonFirstVRMon, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport2::
	msgbox SilphCo_5F_Text_Over350TechniquesConfirmed, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport3::
	msgbox SilphCo_5F_Text_SomeMonsEvolveWhenTraded, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_FloorSign::
	msgbox SilphCo_5F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_5F_Text_RocketsInUproarAboutIntruder::
	.string "El Team Rocket anda alborotado por\n"
	.string "alguien que se ha colado.\p"
	.string "Eres tú, ¿verdad?$"

SilphCo_5F_Text_SilphSecurity::
	.string "Reforzamos la seguridad tras el asalto.\n"
	.string "El personal usa una LLAVE MAGNÉTICA.$"

SilphCo_5F_Text_PorygonFirstVRMon::
	.string "¡Es un INFORME POKéMON!\p"
	.string "Un LABORATORIO POKéMON creó a Porygon,\n"
	.string "el primer POKéMON de realidad virtual.$"

SilphCo_5F_Text_Over350TechniquesConfirmed::
	.string "¡Es un INFORME POKéMON!\p"
	.string "Se han confirmado más de 350\n"
	.string "técnicas POKéMON.$"

SilphCo_5F_Text_SomeMonsEvolveWhenTraded::
	.string "¡Es un INFORME POKéMON!\p"
	.string "Se ha confirmado que algunos POKéMON\n"
	.string "evolucionan al intercambiarlos.$"

SilphCo_5F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "5P$"

SilphCo_5F_Text_RocketBossLookingForStrongMons::
	.string "Los matones que tomaron el edificio…\p"
	.string "Su JEFE dijo que buscaba Pokémon\n"
	.string "fuertes.\p"
	.string "Me alegro de que nuestro PRESIDENTE\n"
	.string "saliera sano y salvo.$"
