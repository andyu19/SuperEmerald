FiveIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FiveIsland_OnTransition
	.byte 0

FiveIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FIVE_ISLAND
	end

FiveIsland_EventScript_IslandSign::
	msgbox FiveIsland_Text_IslandSign, MSGBOX_SIGN
	end

FiveIsland_EventScript_BugCatcher::
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_EventScript_BugCatcherAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_EventScript_BugCatcherBeforeQuest
	msgbox FiveIsland_Text_WeirdBuildingInMeadow, MSGBOX_NPC
	end

FiveIsland_EventScript_BugCatcherAfterQuest::
	msgbox FiveIsland_Text_MeadowIsQuietAgain, MSGBOX_NPC
	end

FiveIsland_EventScript_BugCatcherBeforeQuest::
	msgbox FiveIsland_Text_EmptyWarehouseInMeadow, MSGBOX_NPC
	end

FiveIsland_Text_EmptyWarehouseInMeadow::
	.string "Hay un almacén enorme y vacío en el\n"
	.string "PRADO. Hace años que nadie lo usa.\p"
	.string "Da un poco de miedo, pero voy a\n"
	.string "jugar igual.$"

FiveIsland_Text_MeadowIsQuietAgain::
	.string "¡Esos tipos tan raros se han ido del\n"
	.string "PRADO! ¡Ya puedo volver a jugar allí!\l"
	.string "¡Yupi!$"

FiveIsland_EventScript_Fisher::
	lock
	faceplayer
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_EventScript_FisherAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_EventScript_FisherBeforeQuest
	msgbox FiveIsland_Text_BeenGettingBusierAroundHere, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

FiveIsland_EventScript_FisherAfterQuest::
	msgbox FiveIsland_Text_FishAreBack, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

FiveIsland_EventScript_FisherBeforeQuest::
	msgbox FiveIsland_Text_QuietDayForFishing, MSGBOX_DEFAULT
	goto FiveIsland_EventScript_FisherCoveHint

@ Super Emerald: a small optional search near the MEMORIAL PILLAR
FiveIsland_EventScript_FisherCoveHint::
	goto_if_set FLAG_SE_PILLAR_COVE_ITEM, FiveIsland_EventScript_FisherCoveFound
	msgbox FiveIsland_Text_FisherCoveHint, MSGBOX_DEFAULT
	release
	end

FiveIsland_EventScript_FisherCoveFound::
	msgbox FiveIsland_Text_FisherCoveFound, MSGBOX_DEFAULT
	release
	end

FiveIsland_Text_FisherCoveHint::
	.string "Oye, ¿tus Pokémon saben SURF?\p"
	.string "Cruza el Prado de Quinta y navega\n"
	.string "hasta el Pilar Conmemorativo.\p"
	.string "Busca un paso estrecho entre\n"
	.string "las rocas, justo al sur del pilar.\l"
	.string "Síguelo hasta el final.\p"
	.string "La marea arrastra cosas hasta allí.\n"
	.string "La última vez que pasé remando vi\l"
	.string "brillar algo entre las rocas.$"

FiveIsland_Text_FisherCoveFound::
	.string "Has encontrado algo junto al pilar, ¿eh?\n"
	.string "¡Ya sabía yo que valía la pena!$"

FiveIsland_Text_QuietDayForFishing::
	.string "Qué tranquilo se está aquí.\n"
	.string "¡Un tiempo perfecto para pescar!$"

FiveIsland_Text_FishAreBack::
	.string "Todo está más calmado últimamente.\n"
	.string "¡Los peces vuelven a picar!$"

FiveIsland_Text_IslandSign::
	.string "Isla Quinta\n"
	.string "Isla Crono: donde va el tiempo$"

FiveIsland_Text_WeirdBuildingInMeadow::
	.string "¡Qué asco! Quería jugar en el PRADO.\p"
	.string "Pero han puesto un edificio muy\n"
	.string "raro y no puedo.$"

FiveIsland_Text_BeenGettingBusierAroundHere::
	.string "Últimamente hay más jaleo por aquí.\p"
	.string "Y tampoco pesco muchos peces buenos.$"

