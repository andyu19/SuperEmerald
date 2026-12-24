TrainerTower_Lobby_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, TrainerTower_Lobby_OnResume
	map_script MAP_SCRIPT_ON_RETURN_TO_FIELD, TrainerTower_Lobby_OnReturnToField
	map_script MAP_SCRIPT_ON_TRANSITION, TrainerTower_Lobby_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, TrainerTower_Lobby_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TrainerTower_Lobby_OnFrame
	.byte 0

TrainerTower_Lobby_OnResume::
	setvar VAR_TEMP_2, 0
	ttower_resumetimer
	ttower_shouldexit
	goto_if_eq VAR_RESULT, FALSE, TrainerTower_Lobby_OnResumeEnd
	@ Never reached, above always FALSE
	setvar VAR_TEMP_0, 0
	setobjectxy LOCALID_PLAYER, 9, 7
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
TrainerTower_Lobby_OnResumeEnd::
	end

TrainerTower_Lobby_OnReturnToField::
	addobject LOCALID_TOWER_NURSE
	addobject LOCALID_TOWER_MART_CLERK
	addobject LOCALID_TOWER_RECEPTIONIST
	addobject LOCALID_TOWER_COOLTRAINER_F
	addobject LOCALID_TOWER_BALDING_MAN
	end

TrainerTower_Lobby_OnLoad::
	call_if_eq VAR_TEMP_D, 17, TrainerTower_Lobby_OpenCounterBarrier
	end

TrainerTower_Lobby_OpenCounterBarrier::
	setmetatile 17, 10, METATILE_TrainerTower_Floor_ShadeBottomLeft, 0
	return

TrainerTower_Lobby_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_TRAINER_TOWER_LOBBY
	getplayerxy VAR_TEMP_D, VAR_RESULT
	end

TrainerTower_Lobby_OnFrame::
	map_script_2 VAR_TEMP_0, 0, TrainerTower_Lobby_EventScript_Enter
	map_script_2 VAR_TEMP_D, 17, TrainerTower_Lobby_EventScript_ExitElevator
	.2byte 0

TrainerTower_Lobby_EventScript_ExitElevator::
	lockall
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_ExitElevator
	waitmovement 0
	setmetatile 17, 10, METATILE_TrainerTower_CounterBarrier, 1
	special DrawWholeMapView
	playse SE_CLICK
	waitse
	setvar VAR_TEMP_D, 0
	releaseall
	end

TrainerTower_Lobby_Movement_ExitElevator::
	walk_down
	walk_down
	step_end

TrainerTower_Lobby_EventScript_Enter::
	setvar VAR_TEMP_0, 1
	ttower_getchallengestatus
	switch VAR_RESULT
	case TT_CHALLENGE_STATUS_LOST, TrainerTower_Lobby_EventScript_LostChallenge
	case TT_CHALLENGE_STATUS_UNK, TrainerTower_Lobby_EventScript_ExitChallengeSpeakToReceptionist
	case TT_CHALLENGE_STATUS_NORMAL, TrainerTower_Lobby_EventScript_EnterEnd

TrainerTower_Lobby_EventScript_LostChallenge::
	lock
	faceplayer
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_TooBadComeBackTryAgain
	goto TrainerTower_Lobby_EventScript_ExitChallenge

@ Presumably E-Reader related
TrainerTower_Lobby_EventScript_ExitChallengeSpeakToReceptionist::
	lock
	faceplayer
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_MoveCounterHereWhenTrainersSwitch
TrainerTower_Lobby_EventScript_ExitChallenge::
	closemessage
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_WalkDown
	waitmovement 0
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 0
	release
TrainerTower_Lobby_EventScript_EnterEnd::
	end

TrainerTower_Lobby_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

TrainerTower_Lobby_EventScript_Receptionist::
	lock
	faceplayer
	ttower_getbeatchallenge
	goto_if_eq VAR_RESULT, TRUE, TrainerTower_Lobby_EventScript_ThanksForCompeting
	msgbox TrainerTower_Lobby_Text_GiveItYourBest
	goto TrainerTower_Lobby_EventScript_ReceptionistEnd

TrainerTower_Lobby_EventScript_ThanksForCompeting::
	msgbox TrainerTower_Lobby_Text_ThanksForCompeting
TrainerTower_Lobby_EventScript_ReceptionistEnd::
	release
	end

TrainerTower_Lobby_EventScript_MartClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart TrainerTower_Lobby_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
TrainerTower_Lobby_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

TrainerTower_Lobby_EventScript_EntryTrigger::
	lockall
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_FaceReceptionist
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox TrainerTower_Lobby_Text_WelcomeToTrainerTower
	ttower_getnumfloors
	goto_if_eq VAR_RESULT, FALSE, TrainerTower_Lobby_EventScript_AllFloorsUsed
	msgbox TrainerTower_Lobby_Text_TrainersUpToFloorNum
	goto TrainerTower_Lobby_EventScript_AskEnterChallenge

TrainerTower_Lobby_EventScript_AllFloorsUsed::
	msgbox TrainerTower_Lobby_Text_TrainersUpEighthFloor
TrainerTower_Lobby_EventScript_AskEnterChallenge::
	message TrainerTower_Lobby_Text_LikeToChallengeTrainers
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO, FALSE
	switch VAR_RESULT
	case 0, TrainerTower_Lobby_EventScript_ChooseChallenge
	case 1, TrainerTower_Lobby_EventScript_DeclineChallenge
	case 2, TrainerTower_Lobby_EventScript_ChallengeInfo
	case MULTI_B_PRESSED, TrainerTower_Lobby_EventScript_DeclineChallenge
	end

TrainerTower_Lobby_EventScript_ChallengeInfo::
	msgbox TrainerTower_Lobby_Text_ExplainTrainerTower
	goto TrainerTower_Lobby_EventScript_AskEnterChallenge
	end

TrainerTower_Lobby_EventScript_ChooseChallenge::
	multichoice 13, 3, MULTI_TRAINER_TOWER_MODE, FALSE
	switch VAR_RESULT
	case 0, TrainerTower_Lobby_EventScript_BeginChallenge
	case 1, TrainerTower_Lobby_EventScript_BeginChallenge
	case 2, TrainerTower_Lobby_EventScript_BeginChallenge
	case 3, TrainerTower_Lobby_EventScript_BeginChallenge
	case 4, TrainerTower_Lobby_EventScript_DeclineChallenge
	case MULTI_B_PRESSED, TrainerTower_Lobby_EventScript_DeclineChallenge
	end

TrainerTower_Lobby_EventScript_BeginChallenge::
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 1
	special HealPlayerParty
	msgbox TrainerTower_Lobby_Text_StartClockGetSetGo
	ttower_startchallenge
	releaseall
	end

TrainerTower_Lobby_EventScript_DeclineChallenge::
	msgbox TrainerTower_Lobby_Text_PleaseVisitUsAgain
	closemessage
	applymovement LOCALID_PLAYER, TrainerTower_Lobby_Movement_WalkDown
	waitmovement 0
	releaseall
	end

TrainerTower_Lobby_Movement_FaceReceptionist::
	face_right
	step_end

TrainerTower_Lobby_Movement_WalkDown::
	walk_down
	step_end

TrainerTower_Lobby_EventScript_ShowRecords::
	lockall
	fadescreen FADE_TO_BLACK
	setvar VAR_0x8004, 1
	special ShowTrainerHillRecords
	releaseall
	end

TrainerTower_Lobby_EventScript_CooltrainerF::
	msgbox TrainerTower_Lobby_Text_WonderWhatKindsOfTrainers, MSGBOX_NPC
	end

TrainerTower_Lobby_EventScript_BaldingMan::
	msgbox TrainerTower_Lobby_Text_StairsTougherThanAnyBattle, MSGBOX_NPC
	end

@ All Trainer Tower text (Lobby and Roof) is interleaved here

TrainerTower_Lobby_Text_WelcomeToTrainerTower::
	.string "¡Hola!\p"
	.string "¡Esta es la Torre Desafío, donde se\n"
	.string "reúnen Entrenadores de todas partes!$"

TrainerTower_Lobby_Text_TrainersUpToFloorNum::
	.string "Aquí vienen a luchar Entrenadores\n"
	.string "de todo el mundo.\p"
	.string "A ver…\p"
	.string "Ahora mismo solo hay Entrenadores\n"
	.string "hasta el piso {STR_VAR_1}.$"

TrainerTower_Lobby_Text_TrainersUpEighthFloor::
	.string "Los Entrenadores te esperan hasta\n"
	.string "el octavo piso.$"

TrainerTower_Lobby_Text_LikeToChallengeTrainers::
	.string "¿Quieres desafiar a quienes te\n"
	.string "están esperando?$"

TrainerTower_Lobby_Text_StartClockGetSetGo::
	.string "Vale, pondré el reloj en marcha,\n"
	.string "así que dalo todo.\p"
	.string "Preparados…\p"
	.string "Listos…\p"
	.string "¡Ya!$"

TrainerTower_Lobby_Text_PleaseVisitUsAgain::
	.string "¡Vuelve a visitarnos, por favor!$"

TrainerTower_Lobby_Text_TooBadComeBackTryAgain::
	.string "Qué pena.\p"
	.string "Creo que te has esforzado muchísimo\n"
	.string "en los combates.\p"
	.string "¡Vuelve a intentarlo, por favor!$"

TrainerTower_Lobby_Text_GiveItYourBest::
	.string "Espero que lo des todo.$"

TrainerTower_Lobby_Text_MoveCounterHereWhenTrainersSwitch::
	.string "Cuando la gente que combate aquí\n"
	.string "cambia de sitio, el movimiento\l"
	.string "puede ser caótico.\p"
	.string "Para evitar la estampida, trasladamos\n"
	.string "aquí el mostrador de recepción.\p"
	.string "Disculpa las molestias.$"

TrainerTower_Roof_Text_ImOwnerBattledPerfectly::
	.string "Hola…\p"
	.string "Soy el dueño de esta TORRE…\p"
	.string "Cómo se alza el cielo sobre esta\n"
	.string "azotea…\p"
	.string "La caricia del viento aquí arriba…\p"
	.string "Todo es tan perfecto…\p"
	.string "Tu forma de luchar…\n"
	.string "también ha sido perfecta…$"

TrainerTower_Roof_Text_ThisIsForYou::
	.string "Esto es para ti…$"

TrainerTower_Roof_Text_DoneItInRecordTime::
	.string "¡Oh! ¡Estupendo!\p"
	.string "Es maravilloso que hayas subido\n"
	.string "tan deprisa.\p"
	.string "De hecho, has batido el récord…\p"
	.string "Haré que lo publiquen en el mostrador\n"
	.string "de recepción.$"

TrainerTower_Roof_Text_TookSweetTimeGettingHere::
	.string "Parece que te lo has tomado con calma…$"

TrainerTower_Roof_Text_IdLikeToSeeBetterTime::
	.string "Lo que me gustaría es que mejoraras\n"
	.string "tu tiempo…\p"
	.string "Cuento contigo.\p"
	.string "Hasta entonces, adiós…$"

TrainerTower_Text_XMinYZSec::
	.string "{STR_VAR_1} min {STR_VAR_2}.{STR_VAR_3}\n"
	.string "s$"

TrainerTower_Lobby_Text_HereAreTheResults::
	.string "Es la tabla de resultados.$"

TrainerTower_Lobby_Text_NeedTwoMonsForDouble::
	.string "Este es un combate dos contra dos.\p"
	.string "No puedes luchar si no tienes al\n"
	.string "menos dos Pokémon.$"

TrainerTower_Lobby_Text_ExplainTrainerTower::
	.string "En la Torre Desafío hay una prueba\n"
	.string "llamada CONTRARRELOJ.\p"
	.string "Se mide lo que tardas en ir desde\n"
	.string "recepción hasta el DUEÑO, en la azotea.\p"
	.string "Los mejores tiempos se apuntan en\n"
	.string "el Tablón de Tiempos.\p"
	.string "Compite con tus amigos a ver quién\n"
	.string "es más rápido.\p"
	.string "Los combates de aquí no dan puntos\n"
	.string "de EXP. ni dinero.$"

TrainerTower_Lobby_Text_ThanksForCompeting::
	.string "¡Gracias por participar!$"

TrainerTower_Lobby_Text_WonderWhatKindsOfTrainers::
	.string "He venido a ver de qué soy capaz.\p"
	.string "¿Qué clase de Entrenadores me\n"
	.string "esperarán?\p"
	.string "¡Qué nervios!$"

TrainerTower_Lobby_Text_StairsTougherThanAnyBattle::
	.string "Uf, uf… Uf…\p"
	.string "¡Qué combates ni qué nada!\n"
	.string "Estas escaleras…\l"
	.string "son peores que cualquier combate…$"

