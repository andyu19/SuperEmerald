SilphCo_3F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_3F_OnLoad
	.byte 0

SilphCo_3F_OnLoad::
	call_if_unset FLAG_SILPH_3F_DOOR_1, EventScript_Close3FDoor1
	call_if_unset FLAG_SILPH_3F_DOOR_2, EventScript_Close3FDoor2
	end

SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_3F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_3F_Text_WhatAmIToDo
	release
	end

SilphCo_3F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_3F_Text_SilphBackInBusiness
	release
	end

SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_3F_Text_WhatAmIToDo::
	.string "Trabajo en Silph S.A.\n"
	.string "¿Qué voy a hacer?$"

SilphCo_3F_Text_SilphBackInBusiness::
	.string "Silph vuelve a funcionar.\p"
	.string "Estos paneles teletransporte me\n"
	.string "siguen liando.$"

SilphCo_3F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "3P$"

