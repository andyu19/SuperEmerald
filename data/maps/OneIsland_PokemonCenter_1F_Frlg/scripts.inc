OneIsland_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OneIsland_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	map_script MAP_SCRIPT_ON_LOAD, OneIsland_PokemonCenter_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OneIsland_PokemonCenter_1F_OnFrame
	.byte 0

OneIsland_PokemonCenter_1F_OnLoad::
	call_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile
	call_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn
	end

OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile::
	setmetatile 13, 4, METATILE_PokemonCenterFrlg_NetworkMachine_Ruby, 1
	return

OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile::
	setmetatile 16, 4, METATILE_PokemonCenterFrlg_NetworkMachine_Sapphire, 1
	return

OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn::
	call OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile
	setmetatile 14, 4, METATILE_PokemonCenterFrlg_NetworkMachine_ScreenLeft_On, 1
	setmetatile 15, 4, METATILE_PokemonCenterFrlg_NetworkMachine_ScreenRight_On, 1
	return

OneIsland_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_ONE_ISLAND
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, OneIsland_PokemonCenter_1F_EventScript_SetCelioQuestDone
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 0, OneIsland_PokemonCenter_1F_EventScript_SetBillCelioFirstMeetingPos
	call_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 2, OneIsland_PokemonCenter_1F_EventScript_SetBillCelioReadyToLeavePos
	end

OneIsland_PokemonCenter_1F_EventScript_SetCelioQuestDone::
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 7
	return

OneIsland_PokemonCenter_1F_EventScript_SetBillCelioFirstMeetingPos::
	setobjectxyperm LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, 9, 8
	setobjectmovementtype LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, MOVEMENT_TYPE_FACE_UP
	setobjectxyperm LOCALID_CELIO, 15, 6
	setobjectmovementtype LOCALID_CELIO, MOVEMENT_TYPE_FACE_UP
	return

OneIsland_PokemonCenter_1F_EventScript_SetBillCelioReadyToLeavePos::
	setobjectxyperm LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, 14, 7
	setobjectmovementtype LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, MOVEMENT_TYPE_FACE_LEFT
	setobjectxyperm LOCALID_CELIO, 14, 8
	setobjectmovementtype LOCALID_CELIO, MOVEMENT_TYPE_FACE_LEFT
	return

OneIsland_PokemonCenter_1F_OnFrame::
	map_script_2 VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 0, OneIsland_PokemonCenter_1F_EventScript_MeetCelioScene
	.2byte 0

OneIsland_PokemonCenter_1F_EventScript_MeetCelioScene::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToCelio
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, OneIsland_PokemonCenter_1F_Movement_BillWalkToCelio
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillHeyThereCelio
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_CELIO, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_Delay48
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioCantBelieveYouCameOut
	msgbox OneIsland_PokemonCenter_1F_Text_BillHowsYourResearchComing
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ThisIsMyBuddyCelio
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call_if_set FLAG_SYS_GAME_CLEAR, OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerChamp
	call_if_unset FLAG_SYS_GAME_CLEAR, OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerNotChamp
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioThatsReallyImpressive
	msgbox OneIsland_PokemonCenter_1F_Text_BillBringMeUpToSpeed
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPCsCantLinkWithYours
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillLetMeHelpYou
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CanYouDeliverThisMeteoritePlayer
	msgreceiveditem OneIsland_PokemonCenter_1F_Text_AcceptedMeteoriteFromBill, ITEM_METEORITE, 1, MUS_RG_OBTAIN_KEY_ITEM
	additem ITEM_METEORITE
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPleaseTakeThis
	giveitem_msg OneIsland_PokemonCenter_1F_Text_ObtainedTriPass, ITEM_TRI_PASS, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox OneIsland_PokemonCenter_1F_Text_PassLetsYouTravelBetweenIslands
	call_if_ge VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMapPage
	call_if_lt VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMap
	setflag FLAG_SYS_SEVII_MAP_123
	msgbox OneIsland_PokemonCenter_1F_Text_BillCatchYouLater
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setflag FLAG_SYS_PC_STORAGE_DISABLED
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerChamp::
	msgbox OneIsland_PokemonCenter_1F_Text_PlayerIsReigningPokemonChamp
	return

OneIsland_PokemonCenter_1F_EventScript_IntroducePlayerNotChamp::
	msgbox OneIsland_PokemonCenter_1F_Text_PlayerIsRisingPokemonChamp
	return

OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMapPage::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ReceivedExtraPageForTownMap
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	return

OneIsland_PokemonCenter_1F_EventScript_ReceiveTownMap::
	setflag FLAG_HIDE_TOWN_MAP
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2
	giveitem_msg OneIsland_PokemonCenter_1F_Text_ReceivedTownMap, ITEM_TOWN_MAP, 1, MUS_RG_OBTAIN_KEY_ITEM
	return

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToCelio::
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

OneIsland_PokemonCenter_1F_Movement_BillWalkToCelio::
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	walk_in_place_faster_right
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_WalkUp:
	walk_up
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_StepAsideLeft::
	walk_left
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Bill::
	lock
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_PokemonCenter_1F_EventScript_BillGoTakeStroll
	msgbox OneIsland_PokemonCenter_1F_Text_HmmHowAboutLikeThis
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillGoTakeStroll::
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_GotPCWorkingStrollAWhileMore
	release
	end

OneIsland_PokemonCenter_1F_EventScript_Celio::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 7, OneIsland_PokemonCenter_1F_EventScript_CelioGiveBillFact
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6, OneIsland_PokemonCenter_1F_EventScript_CelioJustGivenSapphire
	goto_if_set FLAG_RECOVERED_SAPPHIRE, OneIsland_PokemonCenter_1F_EventScript_GiveCelioSapphire
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass
	goto_if_set FLAG_GOT_RUBY, OneIsland_PokemonCenter_1F_EventScript_GiveCelioRuby
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4, OneIsland_PokemonCenter_1F_EventScript_CelioWaitingForRuby
	specialvar VAR_RESULT, IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, OneIsland_PokemonCenter_1F_EventScript_CelioRequestRuby
	goto_if_eq VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 3, OneIsland_PokemonCenter_1F_EventScript_CelioPlayerMissingNationalDex
	msgbox OneIsland_PokemonCenter_1F_Text_SorryForBeingPoorHost
	closemessage
	applymovement LOCALID_CELIO, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioGiveBillFact::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioHearingRumorsAboutYou
	random 3
	goto_if_eq VAR_RESULT, 0, OneIsland_PokemonCenter_1F_EventScript_BillFact1
	goto_if_eq VAR_RESULT, 1, OneIsland_PokemonCenter_1F_EventScript_BillFact2
	famechecker FAMECHECKER_BILL, 5
	msgbox OneIsland_PokemonCenter_1F_Text_BillCantStomachMilk
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillFact1::
	famechecker FAMECHECKER_BILL, 3
	msgbox OneIsland_PokemonCenter_1F_Text_BillsFirstMonWasAbra
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BillFact2::
	famechecker FAMECHECKER_BILL, 4
	msgbox OneIsland_PokemonCenter_1F_Text_BillsHometownInGoldenrod
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioJustGivenSapphire::
	msgbox OneIsland_PokemonCenter_1F_Text_WishYouBestOfLuck
	release
	end

OneIsland_PokemonCenter_1F_EventScript_GiveCelioSapphire::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message OneIsland_PokemonCenter_1F_Text_HandedSapphireToCelio
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	removeitem ITEM_SAPPHIRE
	msgbox OneIsland_PokemonCenter_1F_Text_ThankYouGiveMeTime
	closemessage
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine
	waitmovement 0
	playse SE_CLICK
	call OneIsland_PokemonCenter_1F_EventScript_SetSapphireMetatile
	special DrawWholeMapView
	msgbox OneIsland_PokemonCenter_1F_Text_OkayThisIsGood
	closemessage
	delay 60
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine
	waitmovement 0
	delay 30
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine
	waitmovement 0
	delay 40
	playse SE_PC_ON
	call OneIsland_PokemonCenter_1F_EventScript_SetNetworkMachineOn
	special DrawWholeMapView
	msgbox OneIsland_PokemonCenter_1F_Text_LinkedUpWithLanette
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_ManagedToLinkWithHoennThankYou
	special SetPostgameFlags
	setflag FLAG_IS_CHAMPION
	setflag FLAG_HIDE_CERULEAN_CAVE_GUARD
	setflag FLAG_HIDE_LORELEI_IN_HER_HOUSE
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 6
	special InitRoamer
	release
	end

OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass::
	msgbox OneIsland_PokemonCenter_1F_Text_PassLetYouGetToAllIslands
	release
	end

OneIsland_PokemonCenter_1F_EventScript_GiveCelioRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_OhThats
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message OneIsland_PokemonCenter_1F_Text_HandedRubyToCelio
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	closemessage
	applymovement LOCALID_CELIO, OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine
	waitmovement 0
	playse SE_CLICK
	call OneIsland_PokemonCenter_1F_EventScript_SetRubyMetatile
	special DrawWholeMapView
	delay 30
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_MayIAskOneMoreFavor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio
	goto OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio::
	msgbox OneIsland_PokemonCenter_1F_Text_PleaseINeedYourHelp, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OneIsland_PokemonCenter_1F_EventScript_DeclineHelpCelio
	goto OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_GiveRainbowPass::
	msgbox OneIsland_PokemonCenter_1F_Text_AnotherGemstoneInSeviiIslands
	removeitem ITEM_RUBY
	removeitem ITEM_TRI_PASS
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	additem ITEM_RAINBOW_PASS
	setflag FLAG_SYS_SEVII_MAP_4567
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ReturnedTriPassForRainbowPass
	waitmessage
	waitfanfare
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
	message OneIsland_PokemonCenter_1F_Text_ObtainedExtraMapPage
	waitmessage
	waitfanfare
	call EventScript_RestorePrevTextColor
	goto OneIsland_PokemonCenter_1F_EventScript_ExplainRainbowPass
	end

OneIsland_PokemonCenter_1F_EventScript_CelioWaitingForRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_TryingToFindGem
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioRequestRuby::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioCaughtMoreMonMaybeICanBeUseful
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_YoullBeTradingFromTrainersFarAway
	applymovement LOCALID_CELIO, Common_Movement_FacePlayer
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_NeedsSpecialGemstone
	setvar VAR_MAP_SCENE_MT_EMBER_EXTERIOR, 1
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 4
	release
	end

OneIsland_PokemonCenter_1F_EventScript_CelioPlayerMissingNationalDex::
	msgbox OneIsland_PokemonCenter_1F_Text_CelioImModifyingMyNetworkMachine
	release
	end

OneIsland_PokemonCenter_1F_Movement_CelioCheckMachine::
	walk_in_place_up
	delay_8
	walk_in_place_up
	step_end

OneIsland_PokemonCenter_1F_Movement_CelioPutGemInMachine::
	walk_in_place_faster_up
	walk_in_place_up
	delay_16
	walk_in_place_up
	walk_in_place_up
	step_end

OneIsland_PokemonCenter_1F_EventScript_LittleBoy::
	msgbox OneIsland_PokemonCenter_1F_Text_CameFromPalletDontKnowIt, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_EventScript_Hiker::
	msgbox OneIsland_PokemonCenter_1F_Text_EnormousVolcanoOnIsland, MSGBOX_NPC
	end

OneIsland_PokemonCenter_1F_EventScript_BattleGirl::
	lock
	faceplayer
	goto_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_BattleGirlHoennLinked
	msgbox OneIsland_PokemonCenter_1F_Text_WishICouldTradeWithBoyfriend
	release
	end

OneIsland_PokemonCenter_1F_EventScript_BattleGirlHoennLinked::
	msgbox OneIsland_PokemonCenter_1F_Text_TradedWithFarAwayBoyfriend
	release
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachine::
	lockall
	goto_if_set FLAG_IS_CHAMPION, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithHoenn
	goto_if_set FLAG_SEVII_DETOUR_FINISHED, OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithKanto
	msgbox OneIsland_PokemonCenter_1F_Text_MachineUnderAdjustment
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithKanto::
	msgbox OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKanto
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_NetworkMachineLinkedWithHoenn::
	msgbox OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKantoAndHoenn
	releaseall
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerTop::
	lockall
	setvar VAR_TEMP_1, 1
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerMidTop::
	lockall
	setvar VAR_TEMP_1, 2
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerMidBottom::
	lockall
	setvar VAR_TEMP_1, 3
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 4
	goto OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene
	end

OneIsland_PokemonCenter_1F_EventScript_LeaveOneIslandScene::
	textcolor NPC_TEXT_COLOR_MALE
	playse SE_PIN
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillOhHeyPlayer
	closemessage
	call_if_eq VAR_TEMP_1, 1, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillTop
	call_if_eq VAR_TEMP_1, 2, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidTop
	call_if_eq VAR_TEMP_1, 3, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidBottom
	call_if_eq VAR_TEMP_1, 4, OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillBottom
	delay 10
	msgbox OneIsland_PokemonCenter_1F_Text_BillWeGotItDone
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioJobWentQuick
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_BillYouveLearnedALot
	msgbox OneIsland_PokemonCenter_1F_Text_CelioOhReallyEhehe
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	delay 10
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 15
	msgbox OneIsland_PokemonCenter_1F_Text_BillWeShouldHeadBackToKanto
	closemessage
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 15
	applymovement LOCALID_CELIO, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox OneIsland_PokemonCenter_1F_Text_CelioPromiseIllShowYouAroundSometime
	closemessage
	delay 25
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerExit
	applymovement LOCALID_ONE_ISLAND_POKEMON_CENTER_BILL, OneIsland_PokemonCenter_1F_Movement_BillExit
	waitmovement 0
	playse SE_EXIT
	setflag FLAG_HIDE_ONE_ISLAND_POKECENTER_BILL
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 3
	clearflag FLAG_HIDE_CINNABAR_BILL
	setvar VAR_MAP_SCENE_CINNABAR_ISLAND, 3
	setvar VAR_0x8004, SEAGALLOP_ONE_ISLAND
	setvar VAR_0x8006, SEAGALLOP_CINNABAR_ISLAND
	goto EventScript_SetSail
	end

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillTop::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillTop
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidTop::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidTop
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillMidBottom::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidBottom
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_EventScript_PlayerWalkToBillBottom::
	applymovement LOCALID_PLAYER, OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillBottom
	waitmovement 0
	return

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillTop::
	walk_right
	walk_down
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidTop::
	walk_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillMidBottom::
	walk_right
	walk_up
	walk_in_place_faster_right
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerWalkToBillBottom::
	walk_right
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_DelayWalkInPlaceLeft::
	delay_16
	delay_16
	delay_4
	walk_in_place_faster_left
	step_end

@ Unused
OneIsland_PokemonCenter_1F_Movement_WalkInPlaceDown::
	walk_in_place_fast_down
	step_end

OneIsland_PokemonCenter_1F_Movement_PlayerExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	walk_down
	step_end

OneIsland_PokemonCenter_1F_Movement_BillExit::
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

OneIsland_PokemonCenter_1F_Text_BillHeyThereCelio::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, hola!\n"
	.string "¡Celio!$"

OneIsland_PokemonCenter_1F_Text_CelioCantBelieveYouCameOut::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bill!\n"
	.string "¡No puedo creer que hayas venido!$"

OneIsland_PokemonCenter_1F_Text_BillHowsYourResearchComing::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pues claro!\n"
	.string "¿Cómo va tu investigación?\p"
	.string "…Ah, espera un momento.$"

OneIsland_PokemonCenter_1F_Text_ThisIsMyBuddyCelio::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, este es mi amigo Celio.\n"
	.string "¡Un auténtico MANÍACO DEL PC!$"

OneIsland_PokemonCenter_1F_Text_PlayerIsRisingPokemonChamp::
	.string "Celio, te presento a {PLAYER},\n"
	.string "¡que aspira a ganar la Liga Pokémon!$"

OneIsland_PokemonCenter_1F_Text_PlayerIsReigningPokemonChamp::
	.string "Celio, te presento a {PLAYER},\n"
	.string "¡que ha ganado la Liga Pokémon!$"

OneIsland_PokemonCenter_1F_Text_CelioThatsReallyImpressive::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es impresionante.\p"
	.string "Me da apuro decirlo, pero yo no valgo\n"
	.string "nada para combatir.\p"
	.string "En fin, me alegro de conocerte.$"

OneIsland_PokemonCenter_1F_Text_BillBringMeUpToSpeed::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, ponme al día.\n"
	.string "¿Qué tal va tu máquina?$"

OneIsland_PokemonCenter_1F_Text_CelioPCsCantLinkWithYours::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Funciona bien, pero estamos\n"
	.string "demasiado lejos.\p"
	.string "Los PC de esta isla no consiguen\n"
	.string "conectarse con el tuyo, Bill.$"

OneIsland_PokemonCenter_1F_Text_BillLetMeHelpYou::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, sí?\n"
	.string "Vale, deja que eche un vistazo.\p"
	.string "…A ver… Creo que podemos lograrlo.\n"
	.string "Te ayudo, ¿vale?$"

OneIsland_PokemonCenter_1F_Text_CanYouDeliverThisMeteoritePlayer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿me esperas un poquito?\p"
	.string "…Bueno, mejor, ¿me haces un favor?\p"
	.string "La isla de al lado se llama Isla Secunda.\p"
	.string "Allí hay un hombre que lleva una\n"
	.string "sala de juegos.\p"
	.string "Le chiflan las rocas y gemas raras.\p"
	.string "Como los dos somos unos maníacos,\n"
	.string "seguimos en contacto.\p"
	.string "¿Le llevarías este METEORITO?$"

OneIsland_PokemonCenter_1F_Text_AcceptedMeteoriteFromBill::
	.string "{PLAYER} aceptó el METEORITO\n"
	.string "de Bill.$"

OneIsland_PokemonCenter_1F_Text_CelioPleaseTakeThis::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, si vas a Isla Secunda,\n"
	.string "llévate esto.$"

OneIsland_PokemonCenter_1F_Text_PassLetsYouTravelBetweenIslands::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es un TICKET para el ferry\n"
	.string "de las islas.\p"
	.string "Te permite viajar entre Prima,\n"
	.string "Secunda y Tera.\p"
	.string "Ah, y esto también.$"

OneIsland_PokemonCenter_1F_Text_ReceivedExtraPageForTownMap::
	.string "¡{PLAYER} recibió una página nueva\n"
	.string "para el MAPA!$"

OneIsland_PokemonCenter_1F_Text_ReceivedTownMap::
	.string "¡{PLAYER} recibió un MAPA!$"

OneIsland_PokemonCenter_1F_Text_BillCatchYouLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hasta luego!\n"
	.string "¡Dale recuerdos de mi parte!$"

OneIsland_PokemonCenter_1F_Text_HmmHowAboutLikeThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mmm…\p"
	.string "¿Y si probamos así?…$"

OneIsland_PokemonCenter_1F_Text_GotPCWorkingStrollAWhileMore::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anda, {PLAYER}!\p"
	.string "¿Has visto? ¡Ya funciona el PC!\p"
	.string "Tengo que enseñarle unas cosas a Celio.\p"
	.string "¿Puedes ir a dar un paseo un rato más?$"

OneIsland_PokemonCenter_1F_Text_SorryForBeingPoorHost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siento robarle tanto tiempo\n"
	.string "a Bill.\p"
	.string "Y también no haberte atendido\n"
	.string "como es debido.$"

OneIsland_PokemonCenter_1F_Text_UsualPCServicesUnavailable::
	.string "Los servicios habituales del PC no\n"
	.string "están disponibles…$"

OneIsland_PokemonCenter_1F_Text_BillOhHeyPlayer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, hola!\n"
	.string "¡{PLAYER}!$"

OneIsland_PokemonCenter_1F_Text_BillWeGotItDone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Por qué has tardado tanto?\n"
	.string "¿Lo has pasado bien?\p"
	.string "Ya está hecho. ¡Los PC funcionan!$"

OneIsland_PokemonCenter_1F_Text_CelioJobWentQuick::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ha sido rapidísimo.\p"
	.string "Bill es increíble…$"

OneIsland_PokemonCenter_1F_Text_BillYouveLearnedALot::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué va!\n"
	.string "Casi no quedaba nada por hacer.\p"
	.string "Celio, hay que reconocerlo:\n"
	.string "has aprendido muchísimo.$"

OneIsland_PokemonCenter_1F_Text_CelioOhReallyEhehe::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿de verdad?\n"
	.string "Je, je…$"

OneIsland_PokemonCenter_1F_Text_BillWeShouldHeadBackToKanto::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, pues ya he terminado.\n"
	.string "Deberíamos volver a Kanto.\p"
	.string "Celio, ya nos veremos.$"

OneIsland_PokemonCenter_1F_Text_CelioPromiseIllShowYouAroundSometime::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, siento mucho que hoy\n"
	.string "hayas tenido que ir por tu cuenta.\p"
	.string "Te prometo que algún día te\n"
	.string "enseñaré las islas.$"

OneIsland_PokemonCenter_1F_Text_CelioImModifyingMyNetworkMachine::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! Siempre andas a tope, ¿eh?\p"
	.string "¿Que cómo me va?\p"
	.string "Estoy modificando mi Máquina de Red.\p"
	.string "Cuando esté lista, espero que la\n"
	.string "estrenes tú, {PLAYER}.$"

OneIsland_PokemonCenter_1F_Text_CelioCaughtMoreMonMaybeICanBeUseful::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué tal te va?\p"
	.string "¿Ah, sí? Has atrapado más Pokémon.\p"
	.string "¿Sabes qué? Quizá pueda serte útil.$"

OneIsland_PokemonCenter_1F_Text_YoullBeTradingFromTrainersFarAway::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estoy modificando la Máquina\n"
	.string "de Red.\p"
	.string "Quiero que permita intercambios a\n"
	.string "larga distancia.\p"
	.string "Cuando acabe, podrás recibir Pokémon\n"
	.string "exóticos de Entrenadores muy lejanos.$"

OneIsland_PokemonCenter_1F_Text_NeedsSpecialGemstone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero hay un pequeño problema.\p"
	.string "Para que la conexión funcione,\n"
	.string "la Máquina necesita una gema especial.\p"
	.string "Debería estar en Isla Prima,\n"
	.string "pero aún no la he encontrado.\p"
	.string "Quién sabe dónde estará.$"

OneIsland_PokemonCenter_1F_Text_TryingToFindGem::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He buscado la gema mientras\n"
	.string "seguía estudiando.\p"
	.string "Y así no he avanzado ni en una cosa\n"
	.string "ni en la otra…\p"
	.string "Si le pidiera ayuda a Bill,\n"
	.string "seguro que avanzaría.\p"
	.string "Pero esta vez quiero intentarlo\n"
	.string "por mi cuenta.$"

OneIsland_PokemonCenter_1F_Text_OhThats::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh!\n"
	.string "¡E-eso es…!$"

OneIsland_PokemonCenter_1F_Text_HandedRubyToCelio::
	.string "{PLAYER} entregó el RUBÍ\n"
	.string "a Celio.$"

OneIsland_PokemonCenter_1F_Text_MayIAskOneMoreFavor::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias, {PLAYER}!\n"
	.string "¡Eres increíble!\p"
	.string "… … … … … …\p"
	.string "Esto… ¿Puedo pedirte otro enorme\n"
	.string "favor?$"

OneIsland_PokemonCenter_1F_Text_PleaseINeedYourHelp::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} N… No es nada raro.\n"
	.string "Por favor, necesito tu ayuda.$"

OneIsland_PokemonCenter_1F_Text_AnotherGemstoneInSeviiIslands::
	.string "Mientras estudiaba las gemas descubrí\n"
	.string "algo importante.\p"
	.string "Hay otra gema que hace pareja\n"
	.string "con este RUBÍ.\p"
	.string "Se supone que esa otra gema está\n"
	.string "en las Islas Sete.\p"
	.string "{PLAYER}, por favor, necesito que\n"
	.string "la encuentres.\p"
	.string "{PLAYER}, ¿me dejas tu TICKET del\n"
	.string "ferry y el MAPA?$"

OneIsland_PokemonCenter_1F_Text_ReturnedTriPassForRainbowPass::
	.string "{PLAYER} devolvió el TRI-TICKET y\n"
	.string "recibió el IRIS-TICKET.$"

OneIsland_PokemonCenter_1F_Text_ObtainedExtraMapPage::
	.string "¡Has conseguido una página nueva\n"
	.string "para el MAPA!$"

OneIsland_PokemonCenter_1F_Text_PassLetYouGetToAllIslands::
	.string "Este es mi propio TICKET del ferry.\p"
	.string "Con él podrás ir a todas las Islas Sete.\p"
	.string "{PLAYER}, por favor, no puedo hacerlo\n"
	.string "sin tu ayuda.$"

OneIsland_PokemonCenter_1F_Text_HandedSapphireToCelio::
	.string "{PLAYER} entregó el ZAFIRO\n"
	.string "a Celio.$"

OneIsland_PokemonCenter_1F_Text_ThankYouGiveMeTime::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que esta es la gema que\n"
	.string "hace pareja con el RUBÍ…\p"
	.string "{PLAYER}, te habrá costado mucho\n"
	.string "conseguirla, ¿verdad?\p"
	.string "No hace falta que me lo digas.\n"
	.string "Sé que no ha sido fácil.\p"
	.string "¡Muchísimas gracias!\p"
	.string "¡Ahora me toca a mí trabajar para ti!\n"
	.string "Dame un poco de tiempo.$"

OneIsland_PokemonCenter_1F_Text_OkayThisIsGood::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, esto va bien…$"

OneIsland_PokemonCenter_1F_Text_LinkedUpWithLanette::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo logré!\n"
	.string "¡Me he conectado con Aredia!$"

OneIsland_PokemonCenter_1F_Text_ManagedToLinkWithHoennThankYou::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}… ¡{PLAYER}, lo he logrado!\p"
	.string "¡Me he conectado con los Entrenadores\n"
	.string "de la región de Hoenn!\p"
	.string "¡Por fin la Máquina de Red funciona\n"
	.string "del todo!\p"
	.string "¡{PLAYER}, te lo debo todo a ti!\p"
	.string "Gracias a ti, mi sueño se ha hecho\n"
	.string "realidad…$"

OneIsland_PokemonCenter_1F_Text_WishYouBestOfLuck::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No… no estoy llorando.\p"
	.string "¡Pero basta de hablar de mí!\p"
	.string "{PLAYER}, seguirás buscando Pokémon\n"
	.string "exóticos, ¿verdad?\p"
	.string "¡Te deseo mucha suerte!$"

OneIsland_PokemonCenter_1F_Text_CelioHearingRumorsAboutYou::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\p"
	.string "{PLAYER}, me han llegado rumores\n"
	.string "sobre ti.$"

OneIsland_PokemonCenter_1F_Text_BillsFirstMonWasAbra::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿cuáles son tus\n"
	.string "Pokémon favoritos?\p"
	.string "Bill es un POKéMANÍACO, así que le\n"
	.string "gustan todos.\p"
	.string "Por lo visto, el primero que atrapó\n"
	.string "fue un Abra.$"

OneIsland_PokemonCenter_1F_Text_BillsHometownInGoldenrod::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Por cierto, {PLAYER},\n"
	.string "eres de Hoenn, ¿verdad?\p"
	.string "Dicen que es un sitio cálido y\n"
	.string "agradable.\p"
	.string "Bill es de Ciudad Trigal, y allí siguen\n"
	.string "viviendo sus padres.\p"
	.string "He oído que es una ciudad alegre\n"
	.string "y animada.\p"
	.string "Me gustaría ir algún día.$"

OneIsland_PokemonCenter_1F_Text_BillCantStomachMilk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Celio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿hay algo que no\n"
	.string "soportes?\p"
	.string "Por lo visto, Bill no puede ni\n"
	.string "probar la leche.$"

OneIsland_PokemonCenter_1F_Text_CameFromPalletDontKnowIt::
	.string "¡Anda, una cara nueva! ¡Hola!\n"
	.string "¿De dónde vienes?\p"
	.string "…¿De Villa Raíz, en Hoenn? ¡No me suena!$"

OneIsland_PokemonCenter_1F_Text_EnormousVolcanoOnIsland::
	.string "En esta isla hay un volcán enorme.\p"
	.string "Últimamente no ha entrado en erupción,\n"
	.string "así que ¿por qué no das un paseo\l"
	.string "hasta allí?$"

OneIsland_PokemonCenter_1F_Text_WishICouldTradeWithBoyfriend::
	.string "Ojalá pudiera intercambiar Pokémon\n"
	.string "con mi novio, que vive lejos…$"

OneIsland_PokemonCenter_1F_Text_TradedWithFarAwayBoyfriend::
	.string "¡He intercambiado Pokémon con mi novio,\n"
	.string "que vive lejos!\p"
	.string "Todos dicen que es gracias a Celio.\n"
	.string "¡Es un genio!$"

OneIsland_PokemonCenter_1F_Text_MachineUnderAdjustment::
	.string "Máquina de Red: conexión nivel 0\p"
	.string "…Sistema de Almacenamiento de\n"
	.string "Pokémon en ajuste…$"

OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKanto::
	.string "Máquina de Red: conexión nivel 1\p"
	.string "Conectada con la región de Kanto.$"

OneIsland_PokemonCenter_1F_Text_MachineLinkedWithKantoAndHoenn::
	.string "Máquina de Red: conexión nivel 2\p"
	.string "Conectada con las regiones de\n"
	.string "Kanto y Hoenn.$"

OneIsland_PokemonCenter_1F_Text_ObtainedTriPass::
	.string "¡Has conseguido el TRI-TICKET!$"

