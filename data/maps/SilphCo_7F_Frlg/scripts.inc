SilphCo_7F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	end

SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_SILPH_CO_7F_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	msgbox SilphCo_7F_Text_LaprasNeedsTrainer
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 25
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

SilphCo_7F_EventScript_LaprasTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

SilphCo_7F_EventScript_AlreadyGotLapras::
	msgbox SilphCo_7F_Text_LaprasFarewell
	release
	end

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_RocketsGone
	release
	end

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_VisitorsWelcome
	release
	end

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_Text_LaprasNeedsTrainer::
	.string "Hemos criado un Lapras aquí, en Silph.\p"
	.string "Me gustaría que viera mundo con alguien\n"
	.string "de Hoenn. ¿Cuidarás de él?$"

SilphCo_7F_Text_ObtainedLaprasFromEmployee::
	.string "¡{PLAYER} obtuvo un Lapras del\n"
	.string "empleado de Silph!$"

SilphCo_7F_Text_ExplainLapras::
	.string "Es un Lapras.\n"
	.string "Es un Pokémon muy inteligente.\p"
	.string "Lo teníamos en el laboratorio,\n"
	.string "pero contigo estará mucho mejor.\p"
	.string "¡Creo que sabrás cuidar bien de él!\p"
	.string "Nada muy bien. ¡Te llevará por el agua!$"

SilphCo_7F_Text_LaprasFarewell::
	.string "Ojalá Lapras nade algún día en las\n"
	.string "aguas de Hoenn.$"

SilphCo_7F_Text_RocketsAfterMasterBall::
	.string "El Team Rocket iba tras la Master Ball,\n"
	.string "que atrapa cualquier Pokémon.$"

SilphCo_7F_Text_CanceledMasterBallProject::
	.string "Tras el asalto mantuvimos en secreto\n"
	.string "el proyecto de la Master Ball.$"

SilphCo_7F_Text_BadIfTeamRocketTookOver::
	.string "Sería terrible que el Team Rocket\n"
	.string "se apoderara de Silph o de nuestros\l"
	.string "Pokémon.$"

SilphCo_7F_Text_RocketsGone::
	.string "El Team Rocket se ha ido de Silph.\n"
	.string "Ya podemos volver al trabajo.$"

SilphCo_7F_Text_ReallyDangerousHere::
	.string "¡Tú!\n"
	.string "¡Aquí corres mucho peligro!\p"
	.string "¿Has venido a salvarme?\n"
	.string "¡No puedes!$"

SilphCo_7F_Text_VisitorsWelcome::
	.string "Volvemos a tener visitas desde que\n"
	.string "Silph reabrió. ¡Hola!$"

SilphCo_7F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "7P$"

