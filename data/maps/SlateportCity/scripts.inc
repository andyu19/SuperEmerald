SlateportCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SlateportCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_OnFrame
	.byte 0

SlateportCity_OnTransition:
	setvar VAR_SLATEPORT_MUSEUM_1F_STATE, 0
	call SlateportCity_EventScript_EnterSlateport
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_MovePeopleForSternInterview
	call_if_eq VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 1, SlateportCity_EventScript_SetReadyForScottScene
	end

SlateportCity_EventScript_EnterSlateport::
	setflag FLAG_VISITED_SLATEPORT_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_SLATEPORT_CITY_CONTEST_REPORTER
	return

SlateportCity_EventScript_MovePeopleForSternInterview::
	setobjectxyperm LOCALID_SLATEPORT_CAPT_STERN, 28, 13
	setobjectxyperm LOCALID_SLATEPORT_OLD_WOMAN, 25, 13
	setobjectxyperm LOCALID_SLATEPORT_RICH_BOY, 25, 14
	setobjectxyperm LOCALID_SLATEPORT_COOK, 27, 16
	setobjectxyperm LOCALID_SLATEPORT_GIRL, 28, 16
	setobjectxyperm LOCALID_SLATEPORT_FAT_MAN, 29, 16
	setobjectxyperm LOCALID_SLATEPORT_MAN_1, 31, 14
	setobjectmovementtype LOCALID_SLATEPORT_CAPT_STERN, MOVEMENT_TYPE_FACE_DOWN
	setobjectmovementtype LOCALID_SLATEPORT_OLD_WOMAN, MOVEMENT_TYPE_FACE_DOWN_AND_RIGHT
	setobjectmovementtype LOCALID_SLATEPORT_RICH_BOY, MOVEMENT_TYPE_FACE_UP_AND_RIGHT
	setobjectmovementtype LOCALID_SLATEPORT_COOK, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_GIRL, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_FAT_MAN, MOVEMENT_TYPE_FACE_UP
	setobjectmovementtype LOCALID_SLATEPORT_MAN_1, MOVEMENT_TYPE_FACE_LEFT
	return

SlateportCity_EventScript_SetReadyForScottScene::
	setflag FLAG_HIDE_MAP_NAME_POPUP
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_eq VAR_0x8004, 30, SlateportCity_EventScript_MoveScottLeft
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 23, 27
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_RIGHT
	return

SlateportCity_EventScript_MoveScottLeft::
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 22, 27
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_RIGHT
	return

SlateportCity_OnFrame:
	map_script_2 VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 1, SlateportCity_EventScript_ScottScene
	.2byte 0

SlateportCity_EventScript_ScottScene::
	lockall
	addobject LOCALID_SLATEPORT_SCOTT
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerFaceScott
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottApproachPlayer
	waitmovement 0
	msgbox SlateportCity_Text_YouDroveTeamAquaAway, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_SCOTT, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 60
	msgbox SlateportCity_Text_MaybeThisTrainer, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_SCOTT, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox SlateportCity_Text_LetsRegisterEachOther, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SlateportCity_Text_RegisteredScott, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_SCOTT_MATCH_CALL
	msgbox SlateportCity_Text_KeepEyeOnTrainersBeSeeingYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_SLATEPORT_SCOTT
	setobjectxyperm LOCALID_SLATEPORT_SCOTT, 10, 12
	setobjectmovementtype LOCALID_SLATEPORT_SCOTT, MOVEMENT_TYPE_FACE_DOWN
	clearflag FLAG_HIDE_MAP_NAME_POPUP
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 2
	addvar VAR_SCOTT_STATE, 1
	releaseall
	end

SlateportCity_Movement_PlayerFaceScott:
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_ScottApproachPlayer:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_Movement_ScottExit:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SlateportCity_EventScript_EnergyGuru::
	lock
	faceplayer
	message SlateportCity_Text_EnergyGuruSellWhatYouNeed
	waitmessage
	pokemart SlateportCity_Pokemart_EnergyGuru
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_Pokemart_EnergyGuru:
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CARBOS
	.2byte ITEM_ZINC
	.2byte ITEM_CALCIUM
	.2byte ITEM_HP_UP
	pokemartlistend

SlateportCity_EventScript_EffortRibbonWoman::
	lock
	faceplayer
	bufferleadmonspeciesname STR_VAR_1
	msgbox SlateportCity_Text_OhYourPokemon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, LeadMonHasEffortRibbon
	call_if_eq VAR_RESULT, TRUE, SlateportCity_EventScript_MonHasEffortRibbon
	specialvar VAR_RESULT, Special_AreLeadMonEVsMaxedOut
	call_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_MonEVsNotMaxed
	msgbox SlateportCity_Text_PleaseGiveItThisEffortRibbon, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message SlateportCity_Text_ReceivedEffortRibbon
	waitfanfare
	msgbox SlateportCity_Text_PutEffortRibbonOnMon, MSGBOX_DEFAULT
	special GiveLeadMonEffortRibbon
	release
	end

SlateportCity_EventScript_MonEVsNotMaxed::
	msgbox SlateportCity_Text_GoForItLittleHarder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_MonHasEffortRibbon::
	msgbox SlateportCity_Text_EffortRibbonLooksGoodOnIt, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Cook::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_CookSternInterview
	msgbox SlateportCity_Text_SeaweedFullOfLife, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_CookSternInterview::
	msgbox SlateportCity_Text_CaptainComeBackWithBigFish, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_OldWoman::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_OldWomanSternInterview
	msgbox SlateportCity_Text_HowTownIsBornAndGrows, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_OldWomanSternInterview::
	msgbox SlateportCity_Text_CaptSternBeingInterviewed, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Girl::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_GirlSternInterview
	goto_if_set FLAG_RECEIVED_SECRET_POWER, SlateportCity_EventScript_GirlSecretBase
	msgbox SlateportCity_Text_SlateportWonderfulPlace, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_GirlSternInterview::
	msgbox SlateportCity_Text_InterviewerSoCool, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_GirlSecretBase::
	msgbox SlateportCity_Text_BuyBricksSoDecorWontGetDirty, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_RichBoy::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_RichBoySternInterview
	msgbox SlateportCity_Text_GoingToCompeteInBattleTent, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_RichBoySternInterview::
	msgbox SlateportCity_Text_SternSaysDiscoveredSomething, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_FatMan::
	goto_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_FatManSternInterview
	msgbox SlateportCity_Text_BushedHikingFromMauville, MSGBOX_NPC
	end

SlateportCity_EventScript_FatManSternInterview::
	msgbox SlateportCity_Text_AmIOnTV, MSGBOX_SIGN
	end

SlateportCity_EventScript_Man1::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_Man1SternInterview
	msgbox SlateportCity_Text_EveryoneCallsHimCaptStern, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Man1SternInterview::
	msgbox SlateportCity_Text_CaptainsACelebrity, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman1::
	lock
	faceplayer
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_EventScript_Woman1AquaGone
	msgbox SlateportCity_Text_WhatsLongLineOverThere, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman1AquaGone::
	msgbox SlateportCity_Text_VisitedMuseumOften, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_BattleTentSign::
	msgbox SlateportCity_Text_BattleTentSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_SternsShipyardSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_EventScript_SternsShipyardFerryComplete
	goto_if_set FLAG_BADGE07_GET, SlateportCity_EventScript_SternsShipyardNearsCompletion
	msgbox SlateportCity_Text_SternsShipyardWantedSign, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_SternsShipyardNearsCompletion::
	msgbox SlateportCity_Text_SternsShipyardNearsCompletion, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_SternsShipyardFerryComplete::
	msgbox SlateportCity_Text_SternsShipyardFerryComplete, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_PokemonFanClubSign::
	msgbox SlateportCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_OceanicMuseumSign::
	msgbox SlateportCity_Text_OceanicMuseumSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_CitySign::
	msgbox SlateportCity_Text_CitySign, MSGBOX_SIGN
	end

SlateportCity_EventScript_MarketSign::
	msgbox SlateportCity_Text_MarketSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_EventScript_HarborSignFerryComplete
	msgbox SlateportCity_Text_HarborFerryUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_HarborSignFerryComplete::
	msgbox SlateportCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_EventScript_NameRatersHouseSign::
	msgbox SlateportCity_Text_NameRatersHouseSign, MSGBOX_SIGN
	end

SlateportCity_EventScript_Maniac::
	lock
	faceplayer
	call_if_eq VAR_SLATEPORT_CITY_STATE, 1, SlateportCity_EventScript_ManiacSternInterview
	msgbox SlateportCity_Text_GetNameRaterToHelpYou, MSGBOX_DEFAULT
	release
	end

@ Unclear if the text here was meant to be different, but its not
SlateportCity_EventScript_ManiacSternInterview::
	msgbox SlateportCity_Text_GetNameRaterToHelpYou, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_Woman2::
	msgbox SlateportCity_Text_CantChangeTradeMonName, MSGBOX_NPC
	end

SlateportCity_EventScript_Sailor1::
	msgbox SlateportCity_Text_SeaIsSoWet, MSGBOX_NPC
	end

SlateportCity_EventScript_Sailor2::
	msgbox SlateportCity_Text_SinkOldBoats, MSGBOX_NPC
	end

SlateportCity_EventScript_PokefanF::
	msgbox SlateportCity_Text_BuyTooMuch, MSGBOX_NPC
	end

SlateportCity_EventScript_Man2::
	msgbox SlateportCity_Text_BattleTentBuiltRecently, MSGBOX_NPC
	end

SlateportCity_EventScript_AquaGrunt1::
	lock
	faceplayer
	msgbox SlateportCity_Text_QuitPushing, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt2::
	lock
	faceplayer
	msgbox SlateportCity_Text_AquaHasPolicy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt3::
	lock
	faceplayer
	msgbox SlateportCity_Text_BossIsBrilliant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt4::
	lock
	faceplayer
	msgbox SlateportCity_Text_WhatsNewSchemeIWonder, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt5::
	lock
	faceplayer
	msgbox SlateportCity_Text_ShouldTakeItAll, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_5, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt6::
	lock
	faceplayer
	msgbox SlateportCity_Text_DontButtIn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_6, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt7::
	lock
	faceplayer
	msgbox SlateportCity_Text_RemindsMeOfLongLineForGames, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_7, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt8::
	lock
	faceplayer
	msgbox SlateportCity_Text_WhyAreWeLiningUp, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_8, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_AquaGrunt9::
	lock
	faceplayer
	playse SE_PIN
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_Delay48
	waitmovement 0
	msgbox SlateportCity_Text_WhatDoYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_Text_IllReadSignForYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	msgbox SlateportCity_Text_SaysSomethingLikeSeaIsEndless, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FacePlayer
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, SlateportCity_Movement_DelayAquaGrunt
	waitmovement 0
	applymovement LOCALID_SLATEPORT_GRUNT_9, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_Movement_DelayAquaGrunt:
	delay_16
	delay_16
	step_end

SlateportCity_EventScript_AquaGrunt10::
	msgbox SlateportCity_Text_ShouldveBroughtMyGameBoy, MSGBOX_SIGN
	end

SlateportCity_EventScript_AquaGrunt11::
	lock
	faceplayer
	msgbox SlateportCity_Text_HotSpringsAfterOperation, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GRUNT_11, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SlateportCity_EventScript_DollClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration SlateportCity_PokemartDecor_Dolls
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_PokemartDecor_Dolls:
	.2byte DECOR_AZURILL_DOLL
	.2byte DECOR_MARILL_DOLL
	.2byte DECOR_SKITTY_DOLL
	pokemartlistend

SlateportCity_EventScript_ComeBackWithSecretPower::
	msgbox gText_ComeBackWithSecretPower, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_DecorClerk::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_SECRET_POWER, SlateportCity_EventScript_ComeBackWithSecretPower
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration SlateportCity_PokemartDecor
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_PokemartDecor:
	.2byte DECOR_RED_BRICK
	.2byte DECOR_BLUE_BRICK
	.2byte DECOR_YELLOW_BRICK
	.2byte DECOR_RED_BALLOON
	.2byte DECOR_BLUE_BALLOON
	.2byte DECOR_YELLOW_BALLOON
	.2byte DECOR_C_LOW_NOTE_MAT
	.2byte DECOR_D_NOTE_MAT
	.2byte DECOR_E_NOTE_MAT
	.2byte DECOR_F_NOTE_MAT
	.2byte DECOR_G_NOTE_MAT
	.2byte DECOR_A_NOTE_MAT
	.2byte DECOR_B_NOTE_MAT
	.2byte DECOR_C_HIGH_NOTE_MAT
	pokemartlistend

SlateportCity_EventScript_PowerTMClerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart SlateportCity_Pokemart_PowerTMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
SlateportCity_Pokemart_PowerTMs:
	.2byte ITEM_TM_HIDDEN_POWER
	.2byte ITEM_TM_SECRET_POWER
	pokemartlistend

SlateportCity_EventScript_EvolutionClerk::
	lock
	faceplayer
	goto_if_unset FLAG_BADGE05_GET, SlateportCity_EventScript_EvolutionClerkClosed
	message gText_HowMayIServeYou
	waitmessage
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_EventScript_EvolutionClerkFull
	pokemart SlateportCity_Pokemart_EvolutionAfterNorman
	goto SlateportCity_EventScript_EvolutionClerkDone

SlateportCity_EventScript_EvolutionClerkFull:
	pokemart SlateportCity_Pokemart_EvolutionFull
SlateportCity_EventScript_EvolutionClerkDone:
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_EvolutionClerkClosed:
	msgbox SlateportCity_Text_EvolutionClerkClosed, MSGBOX_DEFAULT
	release
	end

SlateportCity_Text_EvolutionClerkClosed:
	.string "Vendo objetos que ayudan a evolucionar\n"
	.string "a los Pokémon.\p"
	.string "Vuelve cuando tengas la Medalla\n"
	.string "Equilibrio y te enseñaré mi género.$"

	.align 2
@ The full stock includes all the evolution items sold on Celadon Dept. Store 4F.
SlateportCity_Pokemart_EvolutionFull:
	.2byte ITEM_MOON_STONE
	.2byte ITEM_SUN_STONE
	.2byte ITEM_METAL_COAT
	.2byte ITEM_DRAGON_SCALE
	.2byte ITEM_RAZOR_CLAW
	.2byte ITEM_RAZOR_FANG
	.2byte ITEM_BLACK_AUGURITE
	.2byte ITEM_PEAT_BLOCK
SlateportCity_Pokemart_EvolutionAfterNorman:
	.2byte ITEM_LINKING_CORD
	.2byte ITEM_FIRE_STONE
	.2byte ITEM_THUNDER_STONE
	.2byte ITEM_WATER_STONE
	.2byte ITEM_LEAF_STONE
	.2byte ITEM_SHINY_STONE
	.2byte ITEM_DUSK_STONE
	.2byte ITEM_DAWN_STONE
	.2byte ITEM_ICE_STONE
	.2byte ITEM_UPGRADE
	.2byte ITEM_DUBIOUS_DISC
	.2byte ITEM_ELECTIRIZER
	.2byte ITEM_MAGMARIZER
	.2byte ITEM_PROTECTOR
	.2byte ITEM_REAPER_CLOTH
	pokemartlistend

@ Scene with Capt Sterns interview and Team Aqua announcing plans to steal Submarine
SlateportCity_EventScript_CaptStern::
	lockall
	msgbox SlateportCity_Text_SternMoveAheadWithExploration, MSGBOX_DEFAULT
	msgbox SlateportCity_Text_GabbyWonderfulThanksForInterview, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_GABBY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 10
	applymovement LOCALID_SLATEPORT_TY, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 25
	applymovement LOCALID_SLATEPORT_CAPT_STERN, SlateportCity_Movement_SternWatchGabbyAndTyExit
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerFaceStern
	applymovement LOCALID_SLATEPORT_GABBY, SlateportCity_Movement_GabbyExit
	applymovement LOCALID_SLATEPORT_TY, SlateportCity_Movement_TyExit
	waitmovement 0
	removeobject LOCALID_SLATEPORT_GABBY
	removeobject LOCALID_SLATEPORT_TY
	msgbox SlateportCity_Text_SternWhewFirstInterview, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_Text_OhPlayerWeMadeDiscovery, MSGBOX_DEFAULT
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	msgbox SlateportCity_Text_AquaWillAssumeControlOfSubmarine, MSGBOX_DEFAULT
	applymovement LOCALID_SLATEPORT_COOK, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SLATEPORT_FAT_MAN, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_SLATEPORT_OLD_WOMAN, SlateportCity_Movement_OldWomanConcern
	applymovement LOCALID_SLATEPORT_RICH_BOY, Common_Movement_QuestionMark
	applymovement LOCALID_SLATEPORT_MAN_1, SlateportCity_Movement_ManConcern
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox SlateportCity_Text_SternWhatWasAllThat, MSGBOX_DEFAULT
	playse SE_PIN
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_SLATEPORT_CAPT_STERN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox SlateportCity_Text_FromHarborTryingToTakeSub, MSGBOX_DEFAULT
	msgbox SlateportCity_Text_PleaseComeWithMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_CAPT_STERN, SlateportCity_Movement_SternEnterHarbor
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerEnterHarbor
	waitmovement 0
	removeobject LOCALID_SLATEPORT_CAPT_STERN
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_CAPTAIN_STERN
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_SUBMARINE_SHADOW
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_AQUA_GRUNT
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_ARCHIE
	setvar VAR_SLATEPORT_CITY_STATE, 2
	warp MAP_SLATEPORT_CITY_HARBOR, 11, 14
	waitstate
	releaseall
	end

SlateportCity_Movement_OldWomanConcern:
	delay_16
	delay_16
	emote_question_mark
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_ManConcern:
	emote_question_mark
	walk_in_place_faster_up
	delay_16
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

SlateportCity_Movement_GabbyExit:
	delay_16
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SlateportCity_Movement_TyExit:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	step_end

SlateportCity_Movement_Unused:
	walk_down
	walk_in_place_faster_up
	step_end

SlateportCity_Movement_SternEnterHarbor:
	walk_right
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_Movement_SternWatchGabbyAndTyExit:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_down
	walk_left
	step_end

SlateportCity_Movement_PlayerEnterHarbor:
	walk_in_place_faster_right
	delay_16
	delay_16
	walk_right
	walk_up
	step_end

SlateportCity_Movement_PlayerFaceStern:
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_down
	step_end

SlateportCity_EventScript_Ty::
	msgbox SlateportCity_Text_BigSmileForCamera, MSGBOX_SIGN
	end

SlateportCity_EventScript_Gabby::
	msgbox SlateportCity_Text_MostInvaluableExperience, MSGBOX_SIGN
	end

SlateportCity_EventScript_Man3::
	msgbox SlateportCity_Text_WonderIfLighthouseStartlesPokemon, MSGBOX_NPC
	end

SlateportCity_EventScript_BerryPowderClerk::
	lock
	faceplayer
	checkitem ITEM_POWDER_JAR
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_EventScript_ReceivedPowderJar
	msgbox SlateportCity_Text_ExplainBerries, MSGBOX_DEFAULT
	giveitem ITEM_POWDER_JAR
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_POWDER_JAR
	msgbox SlateportCity_Text_ExplainBerryPowder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_ReceivedPowderJar::
	setvar VAR_0x8004, 1
	specialvar VAR_RESULT, HasEnoughBerryPowder
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_ExplainBerryPowder
	msgbox SlateportCity_Text_BroughtMeSomeBerryPowder, MSGBOX_DEFAULT
	special DisplayBerryPowderVendorMenu
	goto SlateportCity_EventScript_ChooseBerryPowderItem
	end

SlateportCity_EventScript_ExplainBerryPowder::
	msgbox SlateportCity_Text_ExplainBerryPowder, MSGBOX_DEFAULT
	release
	end

SlateportCity_EventScript_ChooseBerryPowderItem::
	message SlateportCity_Text_ExchangeWhatWithIt
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BERRY_POWDER_VENDOR
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, SlateportCity_EventScript_EnergyPowder
	case 1, SlateportCity_EventScript_EnergyRoot
	case 2, SlateportCity_EventScript_HealPowder
	case 3, SlateportCity_EventScript_RevivalHerb
	case 4, SlateportCity_EventScript_Protein
	case 5, SlateportCity_EventScript_Iron
	case 6, SlateportCity_EventScript_Carbos
	case 7, SlateportCity_EventScript_Calcium
	case 8, SlateportCity_EventScript_Zinc
	case 9, SlateportCity_EventScript_HPUp
	case 10, SlateportCity_EventScript_PPUp
	case 11, SlateportCity_EventScript_CancelPowderItemSelect
	case MULTI_B_PRESSED, SlateportCity_EventScript_CancelPowderItemSelect
	end

SlateportCity_EventScript_EnergyPowder::
	bufferitemname STR_VAR_1, ITEM_ENERGY_POWDER
	setvar VAR_0x8008, ITEM_ENERGY_POWDER
	setvar VAR_0x8009, 50
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_EnergyRoot::
	bufferitemname STR_VAR_1, ITEM_ENERGY_ROOT
	setvar VAR_0x8008, ITEM_ENERGY_ROOT
	setvar VAR_0x8009, 80
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_HealPowder::
	bufferitemname STR_VAR_1, ITEM_HEAL_POWDER
	setvar VAR_0x8008, ITEM_HEAL_POWDER
	setvar VAR_0x8009, 50
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_RevivalHerb::
	bufferitemname STR_VAR_1, ITEM_REVIVAL_HERB
	setvar VAR_0x8008, ITEM_REVIVAL_HERB
	setvar VAR_0x8009, 300
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Protein::
	bufferitemname STR_VAR_1, ITEM_PROTEIN
	setvar VAR_0x8008, ITEM_PROTEIN
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Iron::
	bufferitemname STR_VAR_1, ITEM_IRON
	setvar VAR_0x8008, ITEM_IRON
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Carbos::
	bufferitemname STR_VAR_1, ITEM_CARBOS
	setvar VAR_0x8008, ITEM_CARBOS
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Calcium::
	bufferitemname STR_VAR_1, ITEM_CALCIUM
	setvar VAR_0x8008, ITEM_CALCIUM
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_Zinc::
	bufferitemname STR_VAR_1, ITEM_ZINC
	setvar VAR_0x8008, ITEM_ZINC
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_HPUp::
	bufferitemname STR_VAR_1, ITEM_HP_UP
	setvar VAR_0x8008, ITEM_HP_UP
	setvar VAR_0x8009, 1000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_PPUp::
	bufferitemname STR_VAR_1, ITEM_PP_UP
	setvar VAR_0x8008, ITEM_PP_UP
	setvar VAR_0x8009, 3000
	goto SlateportCity_EventScript_TryBuyBerryPowderItem
	end

SlateportCity_EventScript_CancelPowderItemSelect::
	msgbox SlateportCity_Text_ComeBackToTradeBerryPowder, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_TryBuyBerryPowderItem::
	msgbox SlateportCity_Text_ExchangeBerryPowderForItem, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SlateportCity_EventScript_ChooseBerryPowderItem
	copyvar VAR_0x8004, VAR_0x8009
	specialvar VAR_RESULT, HasEnoughBerryPowder
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_NotEnoughBerryPowder
	giveitem VAR_0x8008
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_EventScript_NoRoomForBerryPowderItem
	copyvar VAR_0x8004, VAR_0x8009
	special TakeBerryPowder
	special PrintPlayerBerryPowderAmount
	msgbox SlateportCity_Text_FineBerryPowderTradeSomethingElse, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SlateportCity_EventScript_ChooseBerryPowderItem
	msgbox SlateportCity_Text_WhenYouGetMoreBringItToMe, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_NoRoomForBerryPowderItem::
	msgbox gText_TheBagIsFull, MSGBOX_DEFAULT
	special RemoveBerryPowderVendorMenu
	release
	end

SlateportCity_EventScript_NotEnoughBerryPowder::
	msgbox SlateportCity_Text_DontHaveEnoughBerryPowder, MSGBOX_DEFAULT
	goto SlateportCity_EventScript_ChooseBerryPowderItem
	end

SlateportCity_EventScript_ScottBattleTentScene::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	opendoor 10, 12
	waitdooranim
	addobject LOCALID_SLATEPORT_SCOTT
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PushPlayerDown
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExitBattleTent
	waitmovement 0
	closedoor 10, 12
	waitdooranim
	msgbox SlateportCity_Text_TakingBattleTentChallenge, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, SlateportCity_Movement_PlayerWatchScottExit
	applymovement LOCALID_SLATEPORT_SCOTT, SlateportCity_Movement_ScottExitAfterBattleTent
	waitmovement 0
	removeobject LOCALID_SLATEPORT_SCOTT
	addvar VAR_SCOTT_STATE, 1
	setvar VAR_SLATEPORT_OUTSIDE_MUSEUM_STATE, 3
	releaseall
	end

SlateportCity_Movement_PushPlayerDown:
	lock_facing_direction
	walk_down
	unlock_facing_direction
	step_end

SlateportCity_Movement_PlayerWatchScottExit:
	delay_16
	walk_in_place_faster_right
	step_end

SlateportCity_Movement_ScottExitBattleTent:
	delay_8
	walk_down
	step_end

SlateportCity_Movement_ScottExitAfterBattleTent:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_EventScript_BerryCrushRankingsSign::
	lockall
	special ShowBerryCrushRankings
	releaseall
	end

SlateportCity_Text_EnergyGuruSellWhatYouNeed:
	.string "¡Soy el GURÚ DE LA ENERGÍA!\n"
	.string "¡Me esforzaré y te venderé lo que\l"
	.string "necesites!$"

SlateportCity_Text_OhYourPokemon:
	.string "¿Oh?\n"
	.string "Tu {STR_VAR_1}…$"

SlateportCity_Text_PleaseGiveItThisEffortRibbon:
	.string "¡Se ha esforzado de una forma\n"
	.string "estupenda!\p"
	.string "Como recompensa, por favor,\n"
	.string "dale esta Cinta Esfuerzo.$"

SlateportCity_Text_ReceivedEffortRibbon:
	.string "¡{PLAYER} ha recibido la Cinta Esfuerzo!$"

SlateportCity_Text_PutEffortRibbonOnMon:
	.string "{PLAYER} le ha puesto la Cinta\n"
	.string "Esfuerzo a {STR_VAR_1}.$"

SlateportCity_Text_GoForItLittleHarder:
	.string "Tienes que esforzarte un poco más.\p"
	.string "Si lo haces, le daré algo bonito a\n"
	.string "tu Pokémon.$"

SlateportCity_Text_EffortRibbonLooksGoodOnIt:
	.string "¡Oh! ¡A tu {STR_VAR_1}\n"
	.string "le queda muy bien la Cinta Esfuerzo!$"

SlateportCity_Text_WonderIfLighthouseStartlesPokemon:
	.string "La luz del faro llega a decenas\n"
	.string "de kilómetros.\p"
	.string "Me pregunto si no asustará a los\n"
	.string "Pokémon del mar.$"

SlateportCity_Text_SeaweedFullOfLife:
	.string "¡Uy, mira esto!\p"
	.string "Las algas que se consiguen por aquí\n"
	.string "son frescas y están llenas de vida.\p"
	.string "¡Vaya, parece que hasta podrían\n"
	.string "levantarse y atacar!$"

SlateportCity_Text_HowTownIsBornAndGrows:
	.string "Donde el agua es limpia, se reúnen los\n"
	.string "frutos de una buena cosecha.\p"
	.string "Y donde se reúne la gente,\n"
	.string "pronto surge un mercado.\p"
	.string "Así nace y crece una ciudad.$"

SlateportCity_Text_SlateportWonderfulPlace:
	.string "Ir de compras respirando el aroma\n"
	.string "del mar…\p"
	.string "¡Portual es un sitio maravilloso!$"

SlateportCity_Text_BuyBricksSoDecorWontGetDirty:
	.string "Si pones MUÑECOS o COJINES en el suelo,\n"
	.string "se ensucian.\p"
	.string "Voy a comprar unos LADRILLOS para que\n"
	.string "mis MUÑECOS y COJINES no se ensucien\l"
	.string "cuando los deje fuera.$"

SlateportCity_Text_GoingToCompeteInBattleTent:
	.string "¡Grooaar! ¡Yo también voy a participar\n"
	.string "en la Tienda Batalla!\p"
	.string "Pero antes, ¡tengo que atrapar\n"
	.string "algunos Pokémon!$"

SlateportCity_Text_BushedHikingFromMauville:
	.string "Uf… Estoy hecho polvo…\p"
	.string "He venido andando\n"
	.string "desde Ciudad Malvalona.\l"
	.string "Pero, madre mía, esta ciudad es enorme.\p"
	.string "Si lo llego a saber, habría venido\n"
	.string "en BICI.$"

SlateportCity_Text_EveryoneCallsHimCaptStern:
	.string "Stern, el que construyó el MUSEO,\n"
	.string "también es el jefe de un equipo de\l"
	.string "exploración submarina.\p"
	.string "Por eso todo el mundo lo llama\n"
	.string "Capitán Stern.$"

SlateportCity_Text_WhatsLongLineOverThere:
	.string "¿Qué es aquello de allí?\n"
	.string "Esa cola tan larga…$"

SlateportCity_Text_VisitedMuseumOften:
	.string "De pequeño iba mucho al MUSEO.\p"
	.string "Después de ver las exposiciones,\n"
	.string "soñaba con los misterios del mar.$"

SlateportCity_Text_QuitPushing:
	.string "¡Eh, tú! ¡Deja de empujar!\n"
	.string "Esto es la cola, ¿no lo ves?$"

SlateportCity_Text_AquaHasPolicy:
	.string "El Equipo Aqua tiene por norma\n"
	.string "reunirse y dispersarse en el lugar\l"
	.string "de la operación.$"

SlateportCity_Text_BossIsBrilliant:
	.string "Nuestro JEFE es brillante.\p"
	.string "¿Qué querrá hacer ahora con un MUSEO?$"

SlateportCity_Text_WhatsNewSchemeIWonder:
	.string "¿Cuál será el nuevo plan?\p"
	.string "Nuestro JEFE da miedo cuando se\n"
	.string "enfada, así que más vale que no\l"
	.string "la fastidie…$"

SlateportCity_Text_ShouldTakeItAll:
	.string "Si hay algo que necesitemos en el MUSEO,\n"
	.string "¡deberíamos llevárnoslo todo!$"

SlateportCity_Text_DontButtIn:
	.string "¡Eh, tú! ¡No te cueles!$"

SlateportCity_Text_RemindsMeOfLongLineForGames:
	.string "Una cola larga, ¿eh?\p"
	.string "Me recuerda a cuando hacía cola para\n"
	.string "comprar juegos superventas…$"

SlateportCity_Text_WhyAreWeLiningUp:
	.string "¿Por qué hacemos cola y pagamos?\n"
	.string "¡Deberíamos entrar sin más!$"

SlateportCity_Text_WhatDoYouWant:
	.string "¿Qué? ¿Qué quieres?$"

SlateportCity_Text_IllReadSignForYou:
	.string "¿Quieres leer este cartel? ¡Te lo leo yo!$"

SlateportCity_Text_SaysSomethingLikeSeaIsEndless:
	.string "A ver…\p"
	.string "Eh… Creo que dice algo como “la vida\n"
	.string "en el mar es infinita”.\p"
	.string "Sí, estoy casi seguro de que dice eso.$"

SlateportCity_Text_ShouldveBroughtMyGameBoy:
	.string "Grrr…\p"
	.string "Tendría que haberme traído la Game Boy\n"
	.string "Advance para no aburrirme en la cola…\p"
	.string "Grrr…$"

SlateportCity_Text_HotSpringsAfterOperation:
	.string "“¡Cuando acabe esta operación,\n"
	.string "los llevaré a unas aguas termales!”\p"
	.string "Eso dijo nuestro jefe. ¡Qué ganas!$"

SlateportCity_Text_SeaIsSoWet:
	.string "El mar es tan inmenso…\p"
	.string "¿Lo habrán formado las lágrimas que\n"
	.string "han derramado los Pokémon?$"

SlateportCity_Text_SinkOldBoats:
	.string "¿Sabes qué hacen con los barcos viejos\n"
	.string "que ya crujen demasiado para navegar?\p"
	.string "Los hunden en el mar para que se\n"
	.string "conviertan en hábitats de Pokémon.$"

SlateportCity_Text_BuyTooMuch:
	.string "Siempre que vengo aquí me dejo llevar\n"
	.string "y compro demasiado.$"

SlateportCity_Text_GetNameRaterToHelpYou:
	.string "Si quieres cambiar el mote de tu\n"
	.string "Pokémon, tendrás que pedírselo al\l"
	.string "CALIFICADOR DE MOTES.$"

SlateportCity_Text_CantChangeTradeMonName:
	.string "A los Pokémon que consigues por\n"
	.string "intercambio no puedes cambiarles\l"
	.string "el mote.\p"
	.string "En el mote está el cariño de su\n"
	.string "ENTRENADOR original.$"

SlateportCity_Text_BattleTentBuiltRecently:
	.string "Hace poco construyeron una Tienda\n"
	.string "Batalla en Portual.\p"
	.string "Los Gimnasios son divertidos,\n"
	.string "pero la Tienda Batalla mola a su manera.\p"
	.string "¡Deberías buscar Pokémon fuertes\n"
	.string "para la Tienda Batalla!$"

SlateportCity_Text_CaptSternBeingInterviewed:
	.string "Esperaba que fuera alguna estrella\n"
	.string "famosa para pedirle un autógrafo.\p"
	.string "¿Pero a quién entrevistan?\n"
	.string "¿No es el Capitán Stern?$"

SlateportCity_Text_InterviewerSoCool:
	.string "La entrevistadora es tan guay y\n"
	.string "tan guapa…\p"
	.string "¡De mayor quiero ser periodista\n"
	.string "internacional!$"

SlateportCity_Text_SternSaysDiscoveredSomething:
	.string "El Capitán Stern dice que han\n"
	.string "descubierto algo en el fondo del mar.\p"
	.string "¿Qué será? ¿Qué podrá ser?$"

SlateportCity_Text_CaptainComeBackWithBigFish:
	.string "¿Qué pasa aquí?\p"
	.string "¿Ha vuelto el bueno del CAPITÁN con un\n"
	.string "pez gordo del fondo del océano?$"

SlateportCity_Text_AmIOnTV:
	.string "¡Eh! ¿Me estás viendo?\n"
	.string "¿Salgo en la tele?$"

SlateportCity_Text_CaptainsACelebrity:
	.string "¡Una entrevista para la tele! ¡Aquí!\n"
	.string "¡El CAPITÁN es una celebridad!$"

SlateportCity_Text_BigSmileForCamera:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Teo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Muy bien, Capitán Stern,\n"
	.string "¡una gran sonrisa para la cámara!$"

SlateportCity_Text_MostInvaluableExperience:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gabi:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya veo, ya veo. Ha vivido una\n"
	.string "experiencia de lo más valiosa…$"

SlateportCity_Text_SternMoveAheadWithExploration:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así es. Tenemos intención de\n"
	.string "seguir adelante con la exploración.$"

SlateportCity_Text_GabbyWonderfulThanksForInterview:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Gabi:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es maravilloso, Capitán Stern!\n"
	.string "Gracias por sacar tiempo de su apretada\l"
	.string "agenda para hablar con nosotros.\p"
	.string "¡Esperamos volver a entrevistarle con\n"
	.string "noticias de más descubrimientos!$"

SlateportCity_Text_SternWhewFirstInterview:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Uf…\p"
	.string "Era la primera vez que me grababan\n"
	.string "para la tele. Qué nervios.$"

SlateportCity_Text_OhPlayerWeMadeDiscovery:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡{PLAYER}!\n"
	.string "¡Te veo genial!\p"
	.string "Hemos hecho un gran descubrimiento\n"
	.string "en nuestra última exploración del\l"
	.string "fondo marino.\p"
	.string "Encontramos una caverna submarina\n"
	.string "en la Ruta 128.\p"
	.string "Creemos que es el hábitat de un Pokémon\n"
	.string "que se daba por extinguido hace mucho.$"

SlateportCity_Text_AquaWillAssumeControlOfSubmarine:
	.string "Fufufu… El Capitán Stern, supongo.\p"
	.string "¡Nosotros, el Equipo Aqua, tomaremos\n"
	.string "el control de su submarino!\p"
	.string "¡Sus objeciones no sirven de nada!\n"
	.string "¡Esperamos su total colaboración!\p"
	.string "Fufufu… ¡Mire y aprenda lo que el\n"
	.string "Equipo Aqua tiene planeado!$"

SlateportCity_Text_SternWhatWasAllThat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué ha sido eso?\p"
	.string "Sonaba como alguien con un megáfono…\p"
	.string "¿De dónde venía?$"

SlateportCity_Text_FromHarborTryingToTakeSub:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Viene del PUERTO!\p"
	.string "¡El submarino! ¡Intentan llevárselo!$"

SlateportCity_Text_PleaseComeWithMe:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cap. Stern:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "¡Por favor, ven conmigo!$"

SlateportCity_Text_BattleTentSign:
	.string "Tienda Batalla de Portual\n"
	.string "“¡Encuentra al POKéMON definitivo!”$"

SlateportCity_Text_SternsShipyardWantedSign:
	.string "Astillero de Stern\p"
	.string "“Se busca: marinero capaz de navegar\n"
	.string "en todas las corrientes.”$"

SlateportCity_Text_SternsShipyardNearsCompletion:
	.string "Astillero de Stern\p"
	.string "“El ferry S.S. Marea, que unirá\n"
	.string "los puertos de Portual y Calagua,\l"
	.string "está casi terminado.”$"

SlateportCity_Text_SternsShipyardFerryComplete:
	.string "Astillero de Stern\p"
	.string "“El embarque del ferry\n"
	.string "PORTUAL-CALAGUA S.S.\l"
	.string "Marea se realiza en el PUERTO.”$"

SlateportCity_Text_PokemonFanClubSign:
	.string "Club de Fans de Pokémon\n"
	.string "“¡Llamada a todos los fans!”$"

SlateportCity_Text_OceanicMuseumSign:
	.string "“El mar infinito sustenta\n"
	.string "toda la vida.”\p"
	.string "Museo Oceánico$"

SlateportCity_Text_CitySign:
	.string "Ciudad Portual\p"
	.string "“El puerto donde se cruzan los\n"
	.string "caminos de personas y POKéMON.”$"

SlateportCity_Text_MarketSign:
	.string "Mercado de Portual\n"
	.string "“¡Objetos únicos en el mundo!”$"

SlateportCity_Text_HarborFerryUnderConstruction:
	.string "Puerto de Portual\p"
	.string "“El ferry S.S. Marea está en\n"
	.string "construcción en el ASTILLERO.\p"
	.string "“El servicio comenzará en breve.”$"

SlateportCity_Text_HarborSign:
	.string "Puerto de Portual\p"
	.string "“Disfruta de un agradable crucero\n"
	.string "en el ferry S.S. Marea.”$"

SlateportCity_Text_NameRatersHouseSign:
	.string "CASA DEL CALIFICADOR DE MOTES\n"
	.string "“Calificamos motes de POKéMON.”$"

SlateportCity_Text_ExplainBerries:
	.string "Cuando un Pokémon salvaje se hace\n"
	.string "daño, se cura masticando bayas.\p"
	.string "¿Lo sabías?\p"
	.string "Alguien lo vio y se le ocurrió hacer\n"
	.string "medicinas con bayas.\p"
	.string "¿Lo sabías?\p"
	.string "Para convertir las bayas en medicina,\n"
	.string "hay que machacarlas hasta hacerlas\l"
	.string "polvo.\p"
	.string "¿Lo sabías?\p"
	.string "¡Parece que te interesan las bayas!\p"
	.string "Tengo algo bueno para alguien como tú.$"

SlateportCity_Text_ExplainBerryPowder:
	.string "Hace poco hice instalar máquinas para\n"
	.string "machacar bayas en los CENTROS Pokémon.\p"
	.string "Las máquinas MACHACABAYAS están en el\n"
	.string "RINCÓN DIRECTO del piso de arriba.\p"
	.string "¿Lo sabías?\p"
	.string "¿Podrías hacerme POLVO BAYA con\n"
	.string "esas máquinas?\p"
	.string "Si me traes mucho POLVO BAYA, puedo\n"
	.string "prepararte todo tipo de medicinas.$"

SlateportCity_Text_BroughtMeSomeBerryPowder:
	.string "¿Me has traído POLVO BAYA?$"

SlateportCity_Text_ExchangeWhatWithIt:
	.string "¿Por qué te gustaría cambiarlo?$"

SlateportCity_Text_ExchangeBerryPowderForItem:
	.string "Vale, ¿quieres cambiar tu POLVO BAYA\n"
	.string "por un {STR_VAR_1}?$"

SlateportCity_Text_DontHaveEnoughBerryPowder:
	.string "Ay, vaya. No tienes suficiente\n"
	.string "POLVO BAYA.$"

SlateportCity_Text_FineBerryPowderTradeSomethingElse:
	.string "Este POLVO BAYA es de calidad.\n"
	.string "Dará una medicina excelente.\p"
	.string "¿Quieres cambiar más POLVO BAYA\n"
	.string "por otra cosa?$"

SlateportCity_Text_WhenYouGetMoreBringItToMe:
	.string "¡Vale! Cuando tengas más POLVO BAYA,\n"
	.string "¡tráemelo, por favor!$"

SlateportCity_Text_ComeBackToTradeBerryPowder:
	.string "Vuelve si quieres cambiar tu POLVO\n"
	.string "BAYA por medicinas.\p"
	.string "Siempre tengo un puesto montado aquí.\p"
	.string "¿Lo sabías?$"

SlateportCity_Text_YouDroveTeamAquaAway:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? Seguro que nos hemos\n"
	.string "visto antes en algún sitio.\p"
	.string "¿Ya me he presentado?\n"
	.string "Si no, me llamo Scott.\p"
	.string "Acabo de ver al Equipo Aqua salir\n"
	.string "corriendo de aquí como si les\l"
	.string "hubiera picado algo.\p"
	.string "A ver si lo adivino: ¿los has echado tú?$"

SlateportCity_Text_MaybeThisTrainer:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm… Quizá, solo quizá,\n"
	.string "esta persona…$"

SlateportCity_Text_LetsRegisterEachOther:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muy bien!\n"
	.string "Creo que nos vamos a llevar muy bien.\p"
	.string "Así que registrémonos en nuestros\n"
	.string "PokéNav.\p"
	.string "… … … … … …$"

SlateportCity_Text_RegisteredScott:
	.string "Has registrado a ese tal Scott\n"
	.string "en el PokéNav.$"

SlateportCity_Text_KeepEyeOnTrainersBeSeeingYou:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me gustaría acompañarte,\n"
	.string "pero también quiero seguir de cerca\l"
	.string "el talento de otras personas.\p"
	.string "Así que me iré a recorrer otras\n"
	.string "ciudades un rato más.\p"
	.string "¡Nos vemos, {PLAYER}!$"

SlateportCity_Text_TakingBattleTentChallenge:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, hola! ¡Si es {PLAYER}!\p"
	.string "{PLAYER}, a ver si lo adivino:\n"
	.string "¿vas a aceptar el desafío de la\l"
	.string "Tienda Batalla?\p"
	.string "¡Sí! ¡Es una buena idea!\n"
	.string "¡Una idea genial!\p"
	.string "Al fin y al cabo, ¡alguien con tu\n"
	.string "fuerza encaja perfectamente en\l"
	.string "la Tienda Batalla!\p"
	.string "¡Da lo mejor de ti!$"
