SilphCo_6F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_6F_OnLoad
	.byte 0

SilphCo_6F_OnLoad::
	call_if_unset FLAG_SILPH_6F_DOOR, EventScript_Close6FDoor
	end

SilphCo_6F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_6F_Text_TargetedSilphForOurMonProducts
	release
	end

SilphCo_6F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
	release
	end

SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM3RocketsGone
	msgbox SilphCo_6F_Text_RocketsTookOverBuilding
	release
	end

SilphCo_6F_EventScript_WorkerM3RocketsGone::
	msgbox SilphCo_6F_Text_BetterGetBackToWork
	release
	end

SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_6F_Text_HelpMePlease
	release
	end

SilphCo_6F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_6F_Text_WeGotEngaged
	release
	end

SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF1RocketsGone
	msgbox SilphCo_6F_Text_ThatManIsSuchACoward
	release
	end

SilphCo_6F_EventScript_WorkerF1RocketsGone::
	msgbox SilphCo_6F_Text_NeedsMeToLookAfterHim
	release
	end

SilphCo_6F_EventScript_WorkerF2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF2RocketsGone
	msgbox SilphCo_6F_Text_RocketsTryingToConquerWorld
	release
	end

SilphCo_6F_EventScript_WorkerF2RocketsGone::
	msgbox SilphCo_6F_Text_ResearchResumed
	release
	end

SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_6F_Text_RocketsTookOverBuilding::
	.string "¡Los ROCKET vinieron y tomaron\n"
	.string "el edificio!$"

SilphCo_6F_Text_BetterGetBackToWork::
	.string "Bueno, mejor vuelvo al trabajo.$"

SilphCo_6F_Text_HelpMePlease::
	.string "Ay, madre, ay, madre.\n"
	.string "¡Ayúdame, por favor!$"

SilphCo_6F_Text_WeGotEngaged::
	.string "Nos hemos prometido.\n"
	.string "¡Ji, ji!$"

SilphCo_6F_Text_ThatManIsSuchACoward::
	.string "El hombre que tengo al lado…\n"
	.string "¡Es un cobarde!$"

SilphCo_6F_Text_NeedsMeToLookAfterHim::
	.string "Es tan inútil que necesitaba a alguien\n"
	.string "como yo que lo cuidara.$"

SilphCo_6F_Text_RocketsTryingToConquerWorld::
	.string "El Team Rocket intenta conquistar\n"
	.string "el mundo con los Pokémon.$"

SilphCo_6F_Text_ResearchResumed::
	.string "Tuvimos que parar la investigación\n"
	.string "durante la ocupación.\p"
	.string "Da gusto volver a trabajar.$"

SilphCo_6F_Text_TargetedSilphForOurMonProducts::
	.string "Seguro que fueron a por Silph por\n"
	.string "nuestros productos Pokémon.$"

SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder::
	.string "Ven a trabajar a Silph cuando\n"
	.string "seas mayor.$"

SilphCo_6F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "6P$"

