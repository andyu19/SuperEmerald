Route110_TrickHouseEnd_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route110_TrickHouseEnd_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route110_TrickHouseEnd_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route110_TrickHouseEnd_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route110_TrickHouseEnd_OnWarp
	.byte 0

Route110_TrickHouseEnd_OnResume:
	call_if_eq VAR_TEMP_1, 1, Route110_TrickHouseEnd_EventScript_SetDoorClosedMetatile
	end

Route110_TrickHouseEnd_OnTransition:
	setvar VAR_TEMP_1, 0
	setvar VAR_TEMP_2, 0
	special SetTrickHouseNuggetFlag
	end

Route110_TrickHouseEnd_OnWarp:
	map_script_2 VAR_TEMP_2, 0, Route110_TrickHouseEnd_EventScript_SetTrickMasterPos
	.2byte 0

Route110_TrickHouseEnd_EventScript_SetTrickMasterPos::
	addobject LOCALID_TRICK_MASTER_END
	showobjectat LOCALID_TRICK_MASTER_END, MAP_ROUTE110_TRICK_HOUSE_END
	turnobject LOCALID_TRICK_MASTER_END, DIR_EAST
	end

Route110_TrickHouseEnd_OnFrame:
	map_script_2 VAR_TEMP_1, 0, Route110_TrickHouseEnd_EventScript_CloseDoor
	.2byte 0

Route110_TrickHouseEnd_EventScript_CloseDoor::
	setvar VAR_TEMP_1, 1
	call Route110_TrickHouseEnd_EventScript_SetDoorClosedMetatile
	special DrawWholeMapView
	end

Route110_TrickHouseEnd_EventScript_SetDoorClosedMetatile::
	setmetatile 10, 1, METATILE_GenericBuilding_TrickHouse_Door_Closed, TRUE
	return

Route110_TrickHouseEnd_EventScript_TrickMaster::
	lock
	faceplayer
	msgbox Route110_TrickHouseEnd_Text_YouveMadeItToMe, MSGBOX_DEFAULT
	setvar VAR_TEMP_2, 1
	switch VAR_TRICK_HOUSE_LEVEL
	case 0, Route110_TrickHouseEnd_EventScript_CompletedPuzzle1
	case 1, Route110_TrickHouseEnd_EventScript_CompletedPuzzle2
	case 2, Route110_TrickHouseEnd_EventScript_CompletedPuzzle3
	case 3, Route110_TrickHouseEnd_EventScript_CompletedPuzzle4
	case 4, Route110_TrickHouseEnd_EventScript_CompletedPuzzle5
	case 5, Route110_TrickHouseEnd_EventScript_CompletedPuzzle6
	case 6, Route110_TrickHouseEnd_EventScript_CompletedPuzzle7
	case 7, Route110_TrickHouseEnd_EventScript_CompletedPuzzle8
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle1::
	msgbox Route110_TrickHouseEnd_Text_AllNightToPlantTrees, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_RARE_CANDY
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle2::
	msgbox Route110_TrickHouseEnd_Text_AllNightToMakeMaze, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_TIMER_BALL
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle3::
	msgbox Route110_TrickHouseEnd_Text_AllNightToPreparePanels, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_HARD_STONE
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle4::
	msgbox Route110_TrickHouseEnd_Text_AllNightToShoveBoulders, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_SMOKE_BALL
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	call Route110_TrickHouse_EventScript_GiveRedTent
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouse_EventScript_TentHeldForLater
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle5::
	msgbox Route110_TrickHouseEnd_Text_AllNightToMakeMechadolls, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_TM_TAUNT
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle6::
	msgbox Route110_TrickHouseEnd_Text_AllNightToInstallDoors, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_MAGNET
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle7::
	msgbox Route110_TrickHouseEnd_Text_AllNightSettingUpArrows, MSGBOX_DEFAULT
	msgbox Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	giveitem ITEM_PP_MAX
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_BagFull
	msgbox Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou, MSGBOX_DEFAULT
	closemessage
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	release
	end

Route110_TrickHouseEnd_EventScript_CompletedPuzzle8::
	msgbox Route110_TrickHouseEnd_Text_AllNightPolishingFloors, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_SOUTH, Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwaySouth
	call_if_eq VAR_FACING, DIR_NORTH, Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayNorth
	call_if_eq VAR_FACING, DIR_WEST, Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayWest
	call_if_eq VAR_FACING, DIR_EAST, Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayEast
	delay 30
	msgbox Route110_TrickHouseEnd_Text_FountainOfIdeasRunDry, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_FacePlayer
	waitmovement 0
	delay 30
	msgbox Route110_TrickHouseEnd_Text_DefeatedMe, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 0
	call Route110_TrickHouse_EventScript_GiveRemainingTents
	call_if_eq VAR_RESULT, FALSE, Route110_TrickHouseEnd_EventScript_NoRoomForTent
	msgbox Route110_TrickHouseEnd_Text_LeavingOnJourney, MSGBOX_DEFAULT
	call Route110_TrickHouseEnd_EventScript_TrickMasterExit
	special ResetTrickHouseNuggetFlag
	release
	end

Route110_TrickHouse_EventScript_GiveRemainingTents::
	call Route110_TrickHouse_EventScript_GiveRedTent
	goto_if_eq VAR_RESULT, FALSE, Route110_TrickHouse_EventScript_Return
	checkdecor DECOR_BLUE_TENT
	call_if_eq VAR_RESULT, TRUE, Route110_TrickHouse_EventScript_MarkBlueTentReceived
	goto_if_set FLAG_SE_TRICK_HOUSE_BLUE_TENT_RECEIVED, Route110_TrickHouse_EventScript_RewardsClaimed
	givedecoration DECOR_BLUE_TENT
	call_if_eq VAR_RESULT, TRUE, Route110_TrickHouse_EventScript_MarkBlueTentReceived
	return

Route110_TrickHouse_EventScript_GiveRedTent::
	checkdecor DECOR_RED_TENT
	call_if_eq VAR_RESULT, TRUE, Route110_TrickHouse_EventScript_MarkRedTentReceived
	goto_if_set FLAG_SE_TRICK_HOUSE_RED_TENT_RECEIVED, Route110_TrickHouse_EventScript_RewardsClaimed
	givedecoration DECOR_RED_TENT
	call_if_eq VAR_RESULT, TRUE, Route110_TrickHouse_EventScript_MarkRedTentReceived
	return

Route110_TrickHouse_EventScript_MarkRedTentReceived::
	setflag FLAG_SE_TRICK_HOUSE_RED_TENT_RECEIVED
	return

Route110_TrickHouse_EventScript_MarkBlueTentReceived::
	setflag FLAG_SE_TRICK_HOUSE_BLUE_TENT_RECEIVED
	return

Route110_TrickHouse_EventScript_RewardsClaimed::
	setvar VAR_RESULT, TRUE
Route110_TrickHouse_EventScript_Return::
	return

Route110_TrickHouse_EventScript_TentHeldForLater::
	msgbox Route110_TrickHouseEnd_Text_TentHeldForLater, MSGBOX_DEFAULT
	return

Route110_TrickHouseEnd_EventScript_TrickMasterExit::
	applymovement LOCALID_TRICK_MASTER_END, Route110_TrickHouse_Movement_TrickMasterSpin
	waitmovement 0
	playse SE_M_EXPLOSION
	applymovement LOCALID_TRICK_MASTER_END, Route110_TrickHouse_Movement_TrickMasterJumpAway
	waitmovement 0
	removeobject LOCALID_TRICK_MASTER_END
	addvar VAR_TRICK_HOUSE_LEVEL, 1
	return

Route110_TrickHouseEnd_EventScript_BagFull::
	call Common_EventScript_BagIsFull
	msgbox Route110_TrickHouseEnd_Text_NoRoomForThis, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 1
	return

Route110_TrickHouseEnd_EventScript_NoRoomForTent::
	call Common_EventScript_NoRoomForDecor
	msgbox Route110_TrickHouseEnd_Text_NoRoomInPC, MSGBOX_DEFAULT
	setvar VAR_TRICK_HOUSE_PRIZE_PICKUP, 1
	return

Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwaySouth::
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayNorth::
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayWest::
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Route110_TrickHouseEnd_EventScript_TrickMasterFaceAwayEast::
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

Route110_TrickHouseEnd_EventScript_TrickMasterExitTrigger::
	lockall
	turnobject LOCALID_TRICK_MASTER_END, DIR_WEST
	playse SE_PIN
	applymovement LOCALID_TRICK_MASTER_END, Common_Movement_ExclamationMark
	waitmovement 0
	delay 20
	applymovement LOCALID_TRICK_MASTER_END, Route110_TrickHouseEnd_Movement_TrickMasterSurprise
	waitmovement 0
	playse SE_M_EXPLOSION
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Route110_TrickHouseEnd_Text_YoureIgnoringMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, Route110_TrickHouseEnd_Movement_KeepPlayerInRoom
	waitmovement 0
	delay 4
	turnobject LOCALID_TRICK_MASTER_END, DIR_EAST
	releaseall
	end

Route110_TrickHouseEnd_Movement_KeepPlayerInRoom:
	walk_down
	step_end

Route110_TrickHouseEnd_Movement_TrickMasterSurprise:
	jump_in_place_left
	step_end

Route110_TrickHouseEnd_Text_YouveMadeItToMe:
	.string "¡Aaj! ¿Has llegado hasta mí? Mmm…\n"
	.string "¡Qué perspicacia!$"

Route110_TrickHouseEnd_Text_AllNightToPlantTrees:
	.string "Me pasé toda la noche plantando\n"
	.string "todos esos árboles…\p"
	.string "¡Casi alcanzas mi grandeza,\n"
	.string "a falta de uno, dos, tres, cuatro,\l"
	.string "cinco, seis puestos!$"

Route110_TrickHouseEnd_Text_AllNightToMakeMaze:
	.string "Me pasé toda la noche haciendo\n"
	.string "el laberinto…\p"
	.string "¡Casi alcanzas mi grandeza, a falta de\n"
	.string "uno, dos, tres, cuatro, cinco puestos!$"

Route110_TrickHouseEnd_Text_AllNightToPreparePanels:
	.string "Me pasé toda la noche preparando\n"
	.string "los paneles de la pared…\p"
	.string "¡Casi alcanzas mi grandeza, a falta de\n"
	.string "uno, dos, tres, cuatro puestos!$"

Route110_TrickHouseEnd_Text_AllNightToShoveBoulders:
	.string "Me pasé toda la noche empujando\n"
	.string "esas rocas…\p"
	.string "¡Casi alcanzas mi grandeza,\n"
	.string "a falta de uno, dos, tres puestos!$"

Route110_TrickHouseEnd_Text_AllNightToMakeMechadolls:
	.string "Me pasé una noche haciendo los\n"
	.string "MECAMUÑECOS y otra pensando el\l"
	.string "examen…\p"
	.string "¡Casi alcanzas mi grandeza,\n"
	.string "a falta de uno, dos puestos!$"

Route110_TrickHouseEnd_Text_AllNightToInstallDoors:
	.string "Me pasé toda la noche instalando\n"
	.string "las puertas…\p"
	.string "¡Casi alcanzas mi grandeza!$"

Route110_TrickHouseEnd_Text_AllNightSettingUpArrows:
	.string "Me pasé toda la noche colocando\n"
	.string "flechas…\p"
	.string "¡Tu grandeza iguala la mía!$"

Route110_TrickHouseEnd_Text_AllNightPolishingFloors:
	.string "Me pasé toda la noche puliendo suelos…\p"
	.string "¡Tu grandeza supera la mía!\n"
	.string "Posiblemente…$"

Route110_TrickHouseEnd_Text_FountainOfIdeasRunDry:
	.string "¿Q-qué hago? Se me ha secado la fuente\n"
	.string "de ideas para trampas…\p"
	.string "Quizá sea hora de recorrer el país en\n"
	.string "busca de nuevas trampas…$"

Route110_TrickHouseEnd_Text_DefeatedMe:
	.string "Odio admitir la derrota,\n"
	.string "¡pero me has superado!\p"
	.string "Aun así, mi carisma debe de haberte\n"
	.string "atrapado para que vinieras a verme\l"
	.string "una y otra vez. ¡Seguro que sí!\p"
	.string "¡Pero eso no tiene nada que ver con\n"
	.string "que yo haya perdido!\p"
	.string "En reconocimiento a la amistad entre\n"
	.string "tú, con tu tesón, y el genio que soy yo,\l"
	.string "¡exijo que aceptes estos recuerdos!$"

Route110_TrickHouseEnd_Text_TentHeldForLater:
	.string "¡Tu PC está lleno! Te guardaré la TIENDA\n"
	.string "ROJA hasta el desafío final.$"

Route110_TrickHouseEnd_Text_NoRoomInPC:
	.string "¿Qué? ¿No tienes sitio en el PC?\n"
	.string "¿Qué se supone que debo pensar?\p"
	.string "Me gustaría decir eso, pero soy\n"
	.string "demasiado amable y considerado,\l"
	.string "¡así que vuelve más tarde!$"

Route110_TrickHouseEnd_Text_LeavingOnJourney:
	.string "… … … … … …\p"
	.string "Me marcho en un viaje\n"
	.string "de descubrimiento.\l"
	.string "En busca de nuevas trampas.\p"
	.string "Deseo que algún día vuelvas a\n"
	.string "visitarme y a entretenerme.\p"
	.string "¡Y ahora, adiós!$"

Route110_TrickHouseEnd_Text_YouHaveEarnedThisReward:
	.string "¡Muy bien! ¡Te has ganado esta\n"
	.string "recompensa!$"

Route110_TrickHouseEnd_Text_NoRoomForThis:
	.string "¿Qué? ¿No tienes sitio para esto?\n"
	.string "¿Qué clase de objetos llevas?\p"
	.string "Pero bueno, ya que has llegado hasta mí,\n"
	.string "te guardaré la recompensa para\l"
	.string "más tarde.$"

Route110_TrickHouseEnd_Text_MakeNewTricksToStumpYou:
	.string "¡Quítate esa sonrisita de suficiencia!\n"
	.string "¡Es demasiado pronto para creer\l"
	.string "que has ganado!\p"
	.string "Crearé nuevas trampas para dejarte\n"
	.string "sin palabras, ya lo creo. Solo podrás\l"
	.string "burlarte de mí cuando termines.\p"
	.string "¡Vuelve para la próxima y emocionante\n"
	.string "entrega!$"

Route110_TrickHouseEnd_Text_YoureIgnoringMe:
	.string "¡Vamos, vamos! ¿Ahora me ignoras?\n"
	.string "¡Eso me rompe el corazón!$"

