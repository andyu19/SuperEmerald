Route110_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route110_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route110_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route110_OnFrame
	.byte 0

Route110_OnResume:
	special UpdateCyclingRoadState
	end

Route110_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	call Common_EventScript_SetupRivalOnBikeGfxId
	call_if_eq VAR_ROUTE110_STATE, 1, Route110_EventScript_UpdateRivalGiftVisibility
	call_if_eq VAR_CYCLING_CHALLENGE_STATE, 1, Route110_EventScript_SaveCyclingMusic
	end

Route110_EventScript_UpdateRivalGiftVisibility:
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Route110_EventScript_ShowRivalForGift
	setflag FLAG_HIDE_ROUTE_110_RIVAL
	return

Route110_EventScript_ShowRivalForGift:
	clearflag FLAG_HIDE_ROUTE_110_RIVAL
	return

Route110_EventScript_SaveCyclingMusic::
	savebgm MUS_CYCLING
	return

Route110_OnFrame:
	map_script_2 VAR_CYCLING_CHALLENGE_STATE, 1, Route110_EventScript_BeginCylcingRoadChallenge
	.2byte 0

Route110_EventScript_BeginCylcingRoadChallenge::
	special Special_BeginCyclingRoadChallenge
	setvar VAR_CYCLING_CHALLENGE_STATE, 2
	return

Route110_EventScript_AquaGrunt1::
	lock
	faceplayer
	msgbox Route110_Text_WeCantTalkAboutAquaActivities, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route110_EventScript_AquaGrunt2::
	lock
	faceplayer
	msgbox Route110_Text_KickUpARuckus, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route110_EventScript_AquaGrunt3::
	lock
	faceplayer
	msgbox Route110_Text_MyFirstJobInAqua, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route110_EventScript_AquaGrunt4::
	lock
	faceplayer
	msgbox Route110_Text_AquaActionsBringSmiles, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

Route110_EventScript_Boy1::
	msgbox Route110_Text_RideBikeAtFullSpeed, MSGBOX_NPC
	end

Route110_EventScript_CyclingGirl1::
	msgbox Route110_Text_HairStreamsBehindMe, MSGBOX_NPC
	end

Route110_EventScript_CyclingGuy1::
	msgbox Route110_Text_YouGotBikeFromRydel, MSGBOX_NPC
	end

Route110_EventScript_OldMan::
	msgbox Route110_Text_TwoRoads, MSGBOX_NPC
	end

Route110_EventScript_OldWoman::
	msgbox Route110_Text_WalkOnTheLowRoad, MSGBOX_NPC
	end

Route110_EventScript_CyclingGuy2::
	msgbox Route110_Text_BikeTechniques, MSGBOX_NPC
	end

Route110_EventScript_Boy2::
	msgbox Route110_Text_WhichShouldIChoose, MSGBOX_NPC
	end

Route110_EventScript_SlateportCitySign::
	msgbox Route110_Text_SlateportCitySign, MSGBOX_SIGN
	end

Route110_EventScript_CyclingRoadSign::
	msgbox Route110_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route110_EventScript_VandalizedSign::
	msgbox Route110_Text_AquaWasHere, MSGBOX_SIGN
	end

Route110_EventScript_Route103Sign::
	msgbox Route110_Text_Route103Sign, MSGBOX_SIGN
	end

Route110_EventScript_SeasideParkingSign::
	msgbox Route110_Text_SeasideParkingSign, MSGBOX_SIGN
	end

Route110_EventScript_MauvilleCitySign::
	msgbox Route110_Text_MauvilleCitySign, MSGBOX_SIGN
	end

Route110_EventScript_TrainerTipsPrlzSleep::
	msgbox Route110_Text_TrainerTipsPrlzSleep, MSGBOX_SIGN
	end

Route110_EventScript_TrainerTipsRegisterItems::
	msgbox Route110_Text_TrainerTipsRegisterItems, MSGBOX_SIGN
	end

Route110_EventScript_TrickHouseSign::
	msgbox Route110_Text_TrickHouseSign, MSGBOX_SIGN
	end

Route110_EventScript_CyclingRoadResultsSign::
	lockall
	specialvar VAR_RESULT, GetRecordedCyclingRoadResults
	goto_if_eq VAR_RESULT, FALSE, Route110_EventScript_NoRecordSet
	msgbox Route110_Text_BestRecord, MSGBOX_DEFAULT
	releaseall
	end

Route110_EventScript_NoRecordSet::
	msgbox Route110_Text_ThereIsNoRecord, MSGBOX_DEFAULT
	releaseall
	end

Route110_EventScript_ChallengeGuy::
	lock
	faceplayer
	specialvar VAR_RESULT, GetPlayerAvatarBike
	goto_if_eq VAR_RESULT, 1, Route110_EventScript_PlayerRidingAcroBike
	goto_if_eq VAR_CYCLING_CHALLENGE_STATE, 0, Route110_EventScript_PlayerNotRidingBike
	msgbox Route110_Text_AlwaysAimHigher, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_PlayerNotRidingBike::
	msgbox Route110_Text_RatedForNumberOfCollisions, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_PlayerRidingAcroBike::
	msgbox Route110_Text_AcroBikesDoNotQualify, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_Edward::
	trainerbattle_single TRAINER_EDWARD, Route110_Text_EdwardIntro, Route110_Text_EdwardDefeated
	msgbox Route110_Text_EdwardPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Jaclyn::
	trainerbattle_single TRAINER_JACLYN, Route110_Text_JaclynIntro, Route110_Text_JaclynDefeated
	msgbox Route110_Text_JaclynPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Edwin::
	trainerbattle_single TRAINER_EDWIN_1, Route110_Text_EdwinIntro, Route110_Text_EdwinDefeated, Route110_EventScript_EdwinRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route110_EventScript_EdwinRematch
	msgbox Route110_Text_EdwinPostBattle, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_EdwinRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route110_Text_EdwinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_EDWIN_1
	release
	end

Route110_EventScript_EdwinRematch::
	trainerbattle_rematch TRAINER_EDWIN_1, Route110_Text_EdwinRematchIntro, Route110_Text_EdwinRematchDefeated
	msgbox Route110_Text_EdwinRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Dale::
	trainerbattle_single TRAINER_DALE, Route110_Text_DaleIntro, Route110_Text_DaleDefeated
	msgbox Route110_Text_DalePostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Jacob::
	trainerbattle_single TRAINER_JACOB, Route110_Text_JacobIntro, Route110_Text_JacobDefeated
	msgbox Route110_Text_JacobPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Anthony::
	trainerbattle_single TRAINER_ANTHONY, Route110_Text_AnthonyIntro, Route110_Text_AnthonyDefeated
	msgbox Route110_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Benjamin::
	trainerbattle_single TRAINER_BENJAMIN_1, Route110_Text_BenjaminIntro, Route110_Text_BenjaminDefeated, Route110_EventScript_BenjaminRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route110_EventScript_BenjaminRematch
	msgbox Route110_Text_BenjaminPostBattle, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_BenjaminRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route110_Text_BenjaminRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BENJAMIN_1
	release
	end

Route110_EventScript_BenjaminRematch::
	trainerbattle_rematch TRAINER_BENJAMIN_1, Route110_Text_BenjaminRematchIntro, Route110_Text_BenjaminRematchDefeated
	msgbox Route110_Text_BenjaminRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Jasmine::
	trainerbattle_single TRAINER_JASMINE, Route110_Text_JasmineIntro, Route110_Text_JasmineDefeated
	msgbox Route110_Text_JasminePostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Abigail::
	trainerbattle_single TRAINER_ABIGAIL_1, Route110_Text_AbigailIntro, Route110_Text_AbigailDefeated, Route110_EventScript_AbigailRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route110_EventScript_AbigailRematch
	msgbox Route110_Text_AbigailPostBattle, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_AbigailRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route110_Text_AbigailRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ABIGAIL_1
	release
	end

Route110_EventScript_AbigailRematch::
	trainerbattle_rematch TRAINER_ABIGAIL_1, Route110_Text_AbigailRematchIntro, Route110_Text_AbigailRematchDefeated
	msgbox Route110_Text_AbigailRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Isabel::
	trainerbattle_single TRAINER_ISABEL_1, Route110_Text_IsabelIntro, Route110_Text_IsabelDefeated, Route110_EventScript_IsabelRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route110_EventScript_IsabelRematch
	msgbox Route110_Text_IsabelPostBattle, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_IsabelRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route110_Text_IsabelRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ISABEL_1
	release
	end

Route110_EventScript_IsabelRematch::
	trainerbattle_rematch TRAINER_ISABEL_1, Route110_Text_IsabelRematchIntro, Route110_Text_IsabelRematchDefeated
	msgbox Route110_Text_IsabelRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Timmy::
	trainerbattle_single TRAINER_TIMMY, Route110_Text_TimmyIntro, Route110_Text_TimmyDefeated
	msgbox Route110_Text_TimmyPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Unused::
	end

Route110_EventScript_Kaleb::
	trainerbattle_single TRAINER_KALEB, Route110_Text_KalebIntro, Route110_Text_KalebDefeated
	msgbox Route110_Text_KalebPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Joseph::
	trainerbattle_single TRAINER_JOSEPH, Route110_Text_JosephIntro, Route110_Text_JosephDefeated
	msgbox Route110_Text_JosephPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_Alyssa::
	trainerbattle_single TRAINER_ALYSSA, Route110_Text_AlyssaIntro, Route110_Text_AlyssaDefeated
	msgbox Route110_Text_AlyssaPostBattle, MSGBOX_AUTOCLOSE
	end

Route110_EventScript_CyclingChallengeEnd::
	lockall
	applymovement LOCALID_CHALLENGE_BIKER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call Route110_EventScript_CyclingChallengeResults
	releaseall
	end

Route110_EventScript_CyclingChallengeResults::
	special FinishCyclingRoadChallenge
	msgbox Route110_Text_CyclingChallengeResultSummary, MSGBOX_DEFAULT
	switch VAR_RESULT
	case 10, Route110_EventScript_ChallengeReactionBest
	case 9, Route110_EventScript_ChallengeReactionGood
	case 8, Route110_EventScript_ChallengeReactionGood
	case 7, Route110_EventScript_ChallengeReactionGood
	case 6, Route110_EventScript_ChallengeReactionOk
	case 5, Route110_EventScript_ChallengeReactionOk
	case 4, Route110_EventScript_ChallengeReactionOk
	case 3, Route110_EventScript_ChallengeReactionBad
	case 2, Route110_EventScript_ChallengeReactionBad
	case 1, Route110_EventScript_ChallengeReactionBad
	case 0, Route110_EventScript_ChallengeReactionWorst
	end

Route110_EventScript_ChallengeReactionBest::
	msgbox Route110_Text_ChallengeReactionBest, MSGBOX_DEFAULT
	goto Route110_EventScript_EndChallenge
	end

Route110_EventScript_ChallengeReactionGood::
	msgbox Route110_Text_ChallengeReactionGood, MSGBOX_DEFAULT
	goto Route110_EventScript_EndChallenge
	end

Route110_EventScript_ChallengeReactionOk::
	msgbox Route110_Text_ChallengeReactionOk, MSGBOX_DEFAULT
	goto Route110_EventScript_EndChallenge
	end

Route110_EventScript_ChallengeReactionBad::
	msgbox Route110_Text_ChallengeReactionBad, MSGBOX_DEFAULT
	goto Route110_EventScript_EndChallenge
	end

Route110_EventScript_ChallengeReactionWorst::
	msgbox Route110_Text_ChallengeReactionWorst, MSGBOX_DEFAULT
	goto Route110_EventScript_EndChallenge
	end

Route110_EventScript_EndChallenge::
	setvar VAR_CYCLING_CHALLENGE_STATE, 3
	savebgm MUS_DUMMY
	fadedefaultbgm
	return

Route110_EventScript_RivalTrigger1::
	setvar VAR_0x8008, 1
	goto Route110_EventScript_RivalScene
	end

Route110_EventScript_RivalTrigger2::
	setvar VAR_0x8008, 2
	goto Route110_EventScript_RivalScene
	end

Route110_EventScript_RivalTrigger3::
	setvar VAR_0x8008, 3
	goto Route110_EventScript_RivalScene
	end

Route110_EventScript_RivalScene::
	lockall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Route110_EventScript_PlayMayMusic
	call_if_eq VAR_RESULT, FEMALE, Route110_EventScript_PlayBrendanMusic
	applymovement LOCALID_ROUTE110_RIVAL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_ROUTE110_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_ROUTE110_RIVAL, Common_Movement_Delay48
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 1, Route110_EventScript_RivalApproachPlayer1
	call_if_eq VAR_0x8008, 2, Route110_EventScript_RivalApproachPlayer2
	call_if_eq VAR_0x8008, 3, Route110_EventScript_RivalApproachPlayer3
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, Route110_EventScript_MayBattle
	goto_if_eq VAR_RESULT, FEMALE, Route110_EventScript_BrendanBattle
	releaseall
	end

Route110_EventScript_PlayMayMusic::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	return

Route110_EventScript_PlayBrendanMusic::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	return

Route110_EventScript_MayBattle::
	msgbox Route110_Text_MayLetsBattle, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Route110_EventScript_MayBattleTreecko
	case 1, Route110_EventScript_MayBattleTorchic
	case 2, Route110_EventScript_MayBattleMudkip
	goto Route110_EventScript_MayBattleTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

Route110_EventScript_MayBattleTreecko::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_TREECKO, Route110_Text_MayDefeated
	goto Route110_EventScript_MayDefeated
	end

Route110_EventScript_MayBattleTorchic::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_TORCHIC, Route110_Text_MayDefeated
	goto Route110_EventScript_MayDefeated
	end

Route110_EventScript_MayBattleMudkip::
	trainerbattle_no_intro TRAINER_MAY_ROUTE_110_MUDKIP, Route110_Text_MayDefeated
	goto Route110_EventScript_MayDefeated
	end

Route110_EventScript_MayDefeated::
	msgbox Route110_Text_MayTakeThis, MSGBOX_DEFAULT
	call Route110_EventScript_GiveItemfinder
	goto_if_eq VAR_RESULT, FALSE, Route110_EventScript_RivalGiftPending
	msgbox Route110_Text_MayExplainItemfinder, MSGBOX_DEFAULT
	goto Route110_EventScript_RivalExit
	end

Route110_EventScript_BrendanBattle::
	msgbox Route110_Text_BrendanLetsBattle, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, Route110_EventScript_BrendanBattleTreecko
	case 1, Route110_EventScript_BrendanBattleTorchic
	case 2, Route110_EventScript_BrendanBattleMudkip
	goto Route110_EventScript_BrendanBattleTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

Route110_EventScript_BrendanBattleTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_TREECKO, Route110_Text_BrendanDefeated
	goto Route110_EventScript_BrendanDefeated
	end

Route110_EventScript_BrendanBattleTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_TORCHIC, Route110_Text_BrendanDefeated
	goto Route110_EventScript_BrendanDefeated
	end

Route110_EventScript_BrendanBattleMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_ROUTE_110_MUDKIP, Route110_Text_BrendanDefeated
	goto Route110_EventScript_BrendanDefeated
	end

Route110_EventScript_BrendanDefeated::
	msgbox Route110_Text_BrendanTakeThis, MSGBOX_DEFAULT
	call Route110_EventScript_GiveItemfinder
	goto_if_eq VAR_RESULT, FALSE, Route110_EventScript_RivalGiftPending
	msgbox Route110_Text_BrendanExplainItemfinder, MSGBOX_DEFAULT
	goto Route110_EventScript_RivalExit
	end

Route110_EventScript_GiveItemfinder::
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	giveitem ITEM_DOWSING_MACHINE
	return

Route110_EventScript_RivalGiftPending:
	setvar VAR_ROUTE110_STATE, 1
	setobjectxy LOCALID_ROUTE110_RIVAL, 34, 54
	savebgm MUS_DUMMY
	fadedefaultbgm
	msgbox Route110_Text_RivalGiftPending, MSGBOX_DEFAULT
	releaseall
	end

Route110_EventScript_RivalRetryGift::
	lock
	faceplayer
	goto_if_ne VAR_ROUTE110_STATE, 1, Route110_EventScript_RivalBeforeBattle
	call Route110_EventScript_GiveItemfinder
	goto_if_eq VAR_RESULT, FALSE, Route110_EventScript_RivalGiftStillPending
	msgbox Route110_Text_RivalGiftReceived, MSGBOX_DEFAULT
	removeobject LOCALID_ROUTE110_RIVAL
	release
	end

Route110_EventScript_RivalBeforeBattle:
	msgbox Route110_Text_RivalBeforeBattle, MSGBOX_DEFAULT
	release
	end

Route110_EventScript_RivalGiftStillPending:
	msgbox Route110_Text_RivalGiftPending, MSGBOX_DEFAULT
	release
	end

Route110_Text_RivalGiftPending:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Haz sitio y te daré el ZAHORÍ.$"

Route110_Text_RivalGiftReceived:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Prueba a usarlo para\n"
	.string "encontrar objetos ocultos!$"

Route110_Text_RivalBeforeBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Combatamos ahí abajo,\n"
	.string "en el camino!$"

Route110_EventScript_RivalExit::
	closemessage
	call_if_eq VAR_0x8008, 1, Route110_EventScript_MoveRival1
	call_if_eq VAR_0x8008, 2, Route110_EventScript_MoveRival2
	call_if_eq VAR_0x8008, 3, Route110_EventScript_MoveRival3
	setobjectmovementtype LOCALID_ROUTE110_RIVAL, MOVEMENT_TYPE_FACE_RIGHT
	setobjectmovementtype LOCALID_ROUTE110_RIVAL_ON_BIKE, MOVEMENT_TYPE_FACE_RIGHT
	removeobject LOCALID_ROUTE110_RIVAL
	addobject LOCALID_ROUTE110_RIVAL_ON_BIKE
	delay 45
	call_if_eq VAR_0x8008, 1, Route110_EventScript_RivalExit1
	call_if_eq VAR_0x8008, 2, Route110_EventScript_RivalExit2
	call_if_eq VAR_0x8008, 3, Route110_EventScript_RivalExit3
	removeobject LOCALID_ROUTE110_RIVAL_ON_BIKE
	setvar VAR_ROUTE110_STATE, 1
	savebgm MUS_DUMMY
	fadedefaultbgm
	releaseall
	end

Route110_EventScript_RivalApproachPlayer1::
	applymovement LOCALID_ROUTE110_RIVAL, Route110_Movement_RivalApproachPlayer1
	waitmovement 0
	return

Route110_EventScript_RivalApproachPlayer2::
	applymovement LOCALID_ROUTE110_RIVAL, Route110_Movement_RivalApproachPlayer2
	waitmovement 0
	return

Route110_EventScript_RivalApproachPlayer3::
	applymovement LOCALID_ROUTE110_RIVAL, Route110_Movement_RivalApproachPlayer3
	waitmovement 0
	return

Route110_EventScript_RivalExit1::
	applymovement LOCALID_ROUTE110_RIVAL_ON_BIKE, Route110_Movement_RivalExit1
	waitmovement 0
	return

Route110_EventScript_RivalExit2::
	applymovement LOCALID_ROUTE110_RIVAL_ON_BIKE, Route110_Movement_RivalExit2
	waitmovement 0
	return

Route110_EventScript_RivalExit3::
	applymovement LOCALID_ROUTE110_RIVAL_ON_BIKE, Route110_Movement_RivalExit3
	waitmovement 0
	return

Route110_EventScript_MoveRival1::
	setobjectxyperm LOCALID_ROUTE110_RIVAL_ON_BIKE, 33, 55
	return

Route110_EventScript_MoveRival2::
	setobjectxyperm LOCALID_ROUTE110_RIVAL_ON_BIKE, 34, 55
	return

Route110_EventScript_MoveRival3::
	setobjectxyperm LOCALID_ROUTE110_RIVAL_ON_BIKE, 35, 55
	return

Route110_Movement_RivalApproachPlayer1:
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

Route110_Movement_RivalApproachPlayer2:
	walk_down
	step_end

Route110_Movement_RivalApproachPlayer3:
	walk_down
	walk_right
	walk_in_place_faster_down
	step_end

Route110_Movement_RivalExit1:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Route110_Movement_RivalExit2:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_down
	step_end

Route110_Movement_RivalExit3:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

Route110_EventScript_BirchScene1::
	lockall
	setvar VAR_0x8008, 1
	goto Route110_EventScript_BirchScene

Route110_EventScript_BirchScene2::
	lockall
	setvar VAR_0x8008, 2
	goto Route110_EventScript_BirchScene

Route110_EventScript_BirchScene3::
	lockall
	setvar VAR_0x8008, 3
	goto Route110_EventScript_BirchScene

Route110_EventScript_BirchScene4::
	lockall
	setvar VAR_0x8008, 4
	goto Route110_EventScript_BirchScene

Route110_EventScript_BirchScene::
	addobject LOCALID_ROUTE110_BIRCH
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchEntrance
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_ROUTE110_BIRCH, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_ROUTE110_BIRCH, Common_Movement_Delay48
	waitmovement 0
	call_if_eq VAR_0x8008, 1, Route110_EventScript_BirchApproachPlayer1
	call_if_eq VAR_0x8008, 2, Route110_EventScript_BirchApproachPlayer2
	call_if_eq VAR_0x8008, 3, Route110_EventScript_BirchApproachPlayer3
	call_if_eq VAR_0x8008, 4, Route110_EventScript_BirchApproachPlayer4
	msgbox Route110_Text_ImagineSeeingYouHere, MSGBOX_DEFAULT
	closemessage
	delay 20
	applymovement LOCALID_ROUTE110_BIRCH, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 10
	applymovement LOCALID_ROUTE110_BIRCH, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 20
	applymovement LOCALID_ROUTE110_BIRCH, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 30
	msgbox Route110_Text_HeardYouInstallMatchCall, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox Route110_Text_RegisteredBirchInPokenav, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
	msgbox Route110_Text_KeepAnEyeOutForRival, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 1, Route110_EventScript_BirchExit1
	call_if_eq VAR_0x8008, 2, Route110_EventScript_BirchExit2
	call_if_eq VAR_0x8008, 3, Route110_EventScript_BirchExit3
	call_if_eq VAR_0x8008, 4, Route110_EventScript_BirchExit4
	removeobject LOCALID_ROUTE110_BIRCH
	setvar VAR_REGISTER_BIRCH_STATE, 2
	releaseall
	end

Route110_EventScript_BirchApproachPlayer1::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchApproachPlayer1
	waitmovement 0
	return

Route110_EventScript_BirchApproachPlayer2::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchApproachPlayer2
	waitmovement 0
	return

Route110_EventScript_BirchApproachPlayer3::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchApproachPlayer3
	waitmovement 0
	return

Route110_EventScript_BirchApproachPlayer4::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchApproachPlayer4
	waitmovement 0
	return

Route110_EventScript_BirchExit1::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchExit1
	waitmovement 0
	return

Route110_EventScript_BirchExit2::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchExit2
	waitmovement 0
	return

Route110_EventScript_BirchExit3::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchExit3
	waitmovement 0
	return

Route110_EventScript_BirchExit4::
	applymovement LOCALID_ROUTE110_BIRCH, Route110_Movement_BirchExit4
	waitmovement 0
	return

Route110_Movement_BirchEntrance:
	walk_down
	walk_down
	walk_down
	step_end

Route110_Movement_BirchApproachPlayer1:
	walk_down
	walk_left
	walk_left
	walk_down
	step_end

Route110_Movement_BirchApproachPlayer2:
	walk_down
	walk_left
	walk_down
	step_end

Route110_Movement_BirchApproachPlayer3:
	walk_down
	walk_down
	step_end

Route110_Movement_BirchApproachPlayer4:
	walk_down
	walk_right
	walk_down
	step_end

Route110_Movement_BirchExit1:
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	walk_up
	step_end

Route110_Movement_BirchExit2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route110_Movement_BirchExit3:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route110_Movement_BirchExit4:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

Route110_Text_WeCantTalkAboutAquaActivities:
	.string "Las actividades del Equipo Aqua…\n"
	.string "Todavía no podemos hablar de ellas.$"

Route110_Text_KickUpARuckus:
	.string "¡Quiero ir ya a Portual y armar un\n"
	.string "buen jaleo!$"

Route110_Text_MyFirstJobInAqua:
	.string "Es mi primer trabajo desde que entré en\n"
	.string "el Equipo Aqua. Da un poco de miedo.$"

Route110_Text_AquaActionsBringSmiles:
	.string "¡Lo que hace el Equipo Aqua debería\n"
	.string "sacar sonrisas a la gente!$"

Route110_Text_MayLetsBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}, cuánto tiempo!\p"
	.string "Mientras buscaba otros Pokémon,\n"
	.string "los míos se han hecho más fuertes.\p"
	.string "Así que… ¿Qué tal un combatillo?$"

Route110_Text_MayDefeated:
	.string "¡Ay! ¡Eres mejor de lo que esperaba!$"

Route110_Text_MayTakeThis:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, tú también has estado\n"
	.string "muy ocupado entrenando, ¿eh?\p"
	.string "¡Creo que te mereces una recompensa!\n"
	.string "¡Esto es de mi parte!$"

Route110_Text_MayExplainItemfinder:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es un ZAHORÍ.\p"
	.string "Pruébalo. Si hay algún objeto que no\n"
	.string "se ve, emite un sonido.\p"
	.string "¡Bueno, {PLAYER}, ya nos veremos!\p"
	.string "Sé que suena un poco tonto viniendo\n"
	.string "de mí, pero creo que deberías entrenar\l"
	.string "mucho más para la próxima vez.$"

Route110_Text_BrendanLetsBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eh, {PLAYER}.\n"
	.string "Así que estabas aquí. ¿Qué tal te va?\p"
	.string "¿Has estado criando a tus Pokémon?\n"
	.string "Voy a comprobarlo.$"

Route110_Text_BrendanDefeated:
	.string "Mmm… Eres bastante buena.$"

Route110_Text_BrendanTakeThis:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, has entrenado sin\n"
	.string "que me diera cuenta…\p"
	.string "¡No está mal! Toma, quédate esto.$"

Route110_Text_BrendanExplainItemfinder:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es un ZAHORÍ.\p"
	.string "Úsalo para rebuscar objetos que\n"
	.string "no se ven.\p"
	.string "Si detecta algo, emite un sonido.\p"
	.string "En fin, me voy a buscar Pokémon nuevos.$"

Route110_Text_RideBikeAtFullSpeed:
	.string "¿No sería genial ir en BICI a toda\n"
	.string "velocidad por el Camino Ciclista?$"

Route110_Text_HairStreamsBehindMe:
	.string "¿Qué te parece cómo ondea al viento\n"
	.string "mi melena negro azabache?\p"
	.string "Me dejé crecer el pelo solo para eso.$"

Route110_Text_YouGotBikeFromRydel:
	.string "¡Oh, oye, esa BICI te la ha dado Rydel!\p"
	.string "Oh, salta a la vista.\n"
	.string "Lo pone bien claro en tu bici…\p"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\n"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\p"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\n"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\p"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\n"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\p"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\n"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel,\p"
	.string "Rydel, Rydel, Rydel, Rydel, Rydel…\n"
	.string "Ese nombre está por todas partes.\p"
	.string "Deberías ir con ella por todos lados.\n"
	.string "¡Es buena publicidad!$"

Route110_Text_TwoRoads:
	.string "Los dos caminos, uno arriba y\n"
	.string "otro abajo…\p"
	.string "Uno para las personas y otro para los\n"
	.string "Pokémon. Quizá sea lo justo.$"

Route110_Text_WalkOnTheLowRoad:
	.string "No tengo BICI, así que daré un\n"
	.string "tranquilo paseo por el camino de abajo.$"

Route110_Text_BikeTechniques:
	.string "Aprender técnicas hará que montar en\n"
	.string "BICI sea aún más divertido.\p"
	.string "Hay sitios a los que solo se llega\n"
	.string "usando una técnica de BICI.$"

Route110_Text_WhichShouldIChoose:
	.string "¿Qué hago?\p"
	.string "¿Ir directo a Malvalona por el Camino\n"
	.string "Ciclista, o ir por el camino de abajo\l"
	.string "buscando Pokémon?$"

Route110_Text_CyclingChallengeResultSummary:
	.string "Número de choques:\n"
	.string "… … ¡{STR_VAR_1}!\p"
	.string "Tiempo total:\n"
	.string "… … ¡{STR_VAR_2}!$"

Route110_Text_ChallengeReactionBest:
	.string "¡Bravo! ¡Espléndida actuación!\p"
	.string "Tu amor por el ciclismo te sale\n"
	.string "de lo más profundo del corazón.\l"
	.string "¡Me has emocionado hasta el alma!$"

Route110_Text_ChallengeReactionGood:
	.string "Tu técnica es notable.\p"
	.string "Te sugiero que vayas un poco más rápido\n"
	.string "sin dejar de evitar los choques.$"

Route110_Text_ChallengeReactionOk:
	.string "Yo diría que aún te queda por mejorar.\p"
	.string "Aun así, espero que no olvides el\n"
	.string "puro placer de ir en bici.$"

Route110_Text_ChallengeReactionBad:
	.string "Madre mía… Tu forma de ir en bici\n"
	.string "roza lo aterrador.\p"
	.string "Sin duda, necesitas practicar\n"
	.string "mucho más.$"

Route110_Text_ChallengeReactionWorst:
	.string "… Me has dejado sin palabras…\p"
	.string "Quizá esto del ciclismo no sea lo tuyo.\p"
	.string "Deberías plantearte en serio\n"
	.string "devolverle la BICI a Rydel.$"

Route110_Text_RatedForNumberOfCollisions:
	.string "Este es el Camino Ciclista.\p"
	.string "Si vas de Malvalona a Portual en BICI\n"
	.string "DE CARRERAS, se calificarán el número\l"
	.string "de choques y el tiempo total.$"

Route110_Text_AlwaysAimHigher:
	.string "Sea cual sea el resultado,\n"
	.string "espero ver más intentos tuyos.\l"
	.string "¡Apunta siempre más alto!$"

Route110_Text_AcroBikesDoNotQualify:
	.string "En este Camino Ciclista, a quienes van\n"
	.string "en BICI DE CARRERAS se les califica por\l"
	.string "el número de choques y el tiempo total.\p"
	.string "Las BICIS ACROBÁTICAS no se califican.\n"
	.string "Giran con facilidad, así que no\l"
	.string "sería justo.$"

Route110_Text_SlateportCitySign:
	.string "Ruta 110\n"
	.string "{DOWN_ARROW} Ciudad Portual$"

Route110_Text_CyclingRoadSign:
	.string "Camino Ciclista COSTERO$"

Route110_Text_AquaWasHere:
	.string "“¡El Equipo Aqua estuvo aquí!”\p"
	.string "Alguien pintó eso en este cartel, pero\n"
	.string "luego otra persona lo tapó con pintura.\p"
	.string "Ahora dice: “¡Viva el Equipo Magma!”.$"

Route110_Text_Route103Sign:
	.string "Ruta 110\n"
	.string "{LEFT_ARROW} Ruta 103$"

Route110_Text_SeasideParkingSign:
	.string "APARCAMIENTO COSTERO$"

Route110_Text_MauvilleCitySign:
	.string "Ruta 110\n"
	.string "{UP_ARROW} Ciudad Malvalona$"

Route110_Text_TrainerTipsPrlzSleep:
	.string "CONSEJOS DE ENTRENADOR\p"
	.string "Puedes dejar indefenso al rival\n"
	.string "paralizándolo o haciendo que se duerma.\p"
	.string "Es una técnica importante en los\n"
	.string "combates POKéMON.$"

Route110_Text_TrainerTipsRegisterItems:
	.string "CONSEJOS DE ENTRENADOR\p"
	.string "Puedes reordenar los objetos de la\n"
	.string "MOCHILA pulsando SELECT.$"

Route110_Text_TrickHouseSign:
	.string "“Tres pasos {RIGHT_ARROW} y dos pasos {UP_ARROW}\n"
	.string "hasta la asombrosa Casa Trampa.”$"

Route110_Text_BestRecord:
	.string "EL MEJOR RÉCORD HASTA LA FECHA…\p"
	.string "N.º de choques: {STR_VAR_1}\p"
	.string "Tiempo: {STR_VAR_2}$"

Route110_Text_ThereIsNoRecord:
	.string "EL MEJOR RÉCORD HASTA LA FECHA…\p"
	.string "Parece que nadie ha intentado el\n"
	.string "desafío. No hay récord…$"

Route110_Text_ImagineSeeingYouHere:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, {PLAYER}!\n"
	.string "¡Quién iba a pensar que te vería aquí!\p"
	.string "¿Y dónde andará mi {RIVAL}?$"

Route110_Text_HeardYouInstallMatchCall:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, ya veo! Van cada uno\n"
	.string "por su lado. Bueno, no pasa nada.\p"
	.string "Ah, sí, he oído que tu PokéNav tiene\n"
	.string "instalado el sistema AGENDA.\p"
	.string "Entonces debería registrarte\n"
	.string "también en mi PokéNav.\p"
	.string "Así, aunque estemos lejos, podré\n"
	.string "evaluar tu Pokédex cuando quieras.\p"
	.string "… … … … … …$"

Route110_Text_RegisteredBirchInPokenav:
	.string "Has registrado al Prof.\n"
	.string "Abedul en el PokéNav.$"

Route110_Text_KeepAnEyeOutForRival:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\p"
	.string "Por favor, echa un ojo a mi {RIVAL}.\n"
	.string "… … … … … …\p"
	.string "Bueno, tengo que irme.\n"
	.string "¡Hasta otra, {PLAYER}!$"

