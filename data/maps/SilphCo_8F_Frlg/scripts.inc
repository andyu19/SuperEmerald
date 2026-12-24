SilphCo_8F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_8F_OnLoad
	.byte 0

SilphCo_8F_OnLoad::
	call_if_unset FLAG_SILPH_8F_DOOR, EventScript_Close8FDoor
	end

SilphCo_8F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_8F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_8F_Text_WonderIfSilphIsFinished
	release
	end

SilphCo_8F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_8F_Text_BackToWork
	release
	end

SilphCo_8F_EventScript_FloorSign::
	msgbox SilphCo_8F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_8F_Text_WonderIfSilphIsFinished::
	.string "¿Será el fin de Silph…?$"

SilphCo_8F_Text_BackToWork::
	.string "Nos costó un tiempo tras lo de los\n"
	.string "Rocket, pero hemos vuelto al trabajo.$"

SilphCo_8F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "8P$"

SilphCo_8F_Text_ToRocketBossMonsAreTools::
	.string "¡El JEFE del Team Rocket era cruelísimo!\p"
	.string "Para él, los Pokémon eran simples\n"
	.string "herramientas.\p"
	.string "Me alegro de que ese tirano no llegara\n"
	.string "a dirigir la empresa.$"
