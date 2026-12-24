LittlerootTown_ProfessorBirchsLab_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LittlerootTown_ProfessorBirchsLab_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, LittlerootTown_ProfessorBirchsLab_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, LittlerootTown_ProfessorBirchsLab_OnFrame
	.byte 0

	@ State descriptions for VAR_DEX_UPGRADE_JOHTO_STARTER_STATE
	@ 1: Beat Elite Four, Dex upgrade ready
	@ 2: Received National Dex
	@ 3: Left lab after receiving National Dex
	@ 4: Entered lab after catching all Hoenn mons
	@ 5: Birch told player to choose Johto starter
	@ 6: Chose Johto starter

	@ State descriptions for VAR_BIRCH_LAB_STATE
	@ 1: Never occurs
	@ 2: Chose starter
	@ 3: Received starter in lab
	@ 4: Defeated rival on Route 103
	@ 5: Received pokedex

LittlerootTown_ProfessorBirchsLab_OnTransition:
	call Common_EventScript_SetupRivalGfxId
	call ProfBirch_EventScript_UpdateLocation
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter
	end

LittlerootTown_ProfessorBirchsLab_EventScript_CheckReadyForJohtoStarter::
	@ Super Emerald: the Johto starter and the Kanto Ticket come right after the National Dex
	goto LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter

LittlerootTown_ProfessorBirchsLab_EventScript_SetReadyForJohtoStarter::
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4
	goto LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout

LittlerootTown_ProfessorBirchsLab_EventScript_SetJohtoStarterLayout::
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetAfterJohtoStarterLayout::
	setmaplayoutindex LAYOUT_LITTLEROOT_TOWN_PROFESSOR_BIRCHS_LAB_WITH_TABLE
	setobjectmovementtype LOCALID_BIRCHS_LAB_RIVAL, MOVEMENT_TYPE_WANDER_UP_AND_DOWN
	setobjectxyperm LOCALID_BIRCHS_LAB_RIVAL, 5, 10
	end

LittlerootTown_ProfessorBirchsLab_OnWarp:
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters
	.2byte 0

LittlerootTown_ProfessorBirchsLab_EventScript_SetPlayerPosForReceiveStarter::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForDexUpgrade::
	turnobject LOCALID_PLAYER, DIR_NORTH
	addobject LOCALID_BIRCHS_LAB_BIRCH
	addobject LOCALID_BIRCHS_LAB_RIVAL
	turnobject LOCALID_BIRCHS_LAB_RIVAL, DIR_NORTH
	setobjectxy LOCALID_BIRCHS_LAB_RIVAL, 5, 5
	turnobject LOCALID_BIRCHS_LAB_BIRCH, DIR_SOUTH
	setobjectxy LOCALID_BIRCHS_LAB_BIRCH, 6, 4
	turnobject LOCALID_BIRCHS_LAB_AIDE, DIR_EAST
	setobjectxy LOCALID_BIRCHS_LAB_AIDE, 10, 10
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AddRivalObject::
	addobject LOCALID_BIRCHS_LAB_RIVAL
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SetObjectPosForJohtoStarters::
	addobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
	addobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
	addobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
	addobject LOCALID_BIRCHS_LAB_RIVAL
	turnobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL, DIR_SOUTH
	setobjectxy LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL, 8, 4
	turnobject LOCALID_BIRCHS_LAB_TOTODILE_BALL, DIR_SOUTH
	setobjectxy LOCALID_BIRCHS_LAB_TOTODILE_BALL, 9, 4
	turnobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL, DIR_SOUTH
	setobjectxy LOCALID_BIRCHS_LAB_CHIKORITA_BALL, 10, 4
	turnobject LOCALID_BIRCHS_LAB_BIRCH, DIR_SOUTH
	setobjectxy LOCALID_BIRCHS_LAB_BIRCH, 6, 4
	turnobject LOCALID_BIRCHS_LAB_RIVAL, DIR_EAST
	setobjectxy LOCALID_BIRCHS_LAB_RIVAL, 5, 5
	end

LittlerootTown_ProfessorBirchsLab_OnFrame:
	map_script_2 VAR_BIRCH_LAB_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent
	map_script_2 VAR_BIRCH_LAB_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 1, LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex
	map_script_2 VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 4, LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter
	.2byte 0

@ The starter is technically given prior to this on Route 101 by special ChooseStarter
@ This is just where the game tells you its yours and lets you nickname it
LittlerootTown_ProfessorBirchsLab_EventScript_GiveStarterEvent::
	lockall
	bufferleadmonspeciesname STR_VAR_1
	message LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon
	waitmessage
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	msgbox LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
	end

LittlerootTown_ProfessorBirchsLab_EventScript_NicknameStarter::
	setvar VAR_0x8004, 0
	call Common_EventScript_NameReceivedPartyMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GoSeeRival::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou, MSGBOX_DEFAULT
	clearflag FLAG_HIDE_ROUTE_101_BOY
	setvar VAR_BIRCH_LAB_STATE, 3
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LittlerootTown_ProfessorBirchsLab_EventScript_AgreeToSeeRival
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_DeclineSeeingRival
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedexEvent::
	lockall
	applymovement LOCALID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex
	waitmovement 0
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex
	end

LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForPokedex:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_UpgradeToNationalDex::
	lockall
	delay 30
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BIRCHS_LAB_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes
	waitmovement 0
	delay 20
	playse SE_CLICK
	delay 10
	playse SE_CLICK
	delay 10
	playse SE_CLICK
	delay 10
	playse SE_CLICK
	delay 20
	applymovement LOCALID_BIRCHS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment
	playse SE_PC_ON
	waitse
	delay 20
	applymovement LOCALID_BIRCHS_LAB_BIRCH, LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex
	waitmovement 0
	applymovement LOCALID_BIRCHS_LAB_RIVAL, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational
	waitmessage
	waitfanfare
	setflag FLAG_SYS_NATIONAL_DEX
	special EnableNationalPokedex
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_HIDE_LITTLEROOT_TOWN_BIRCH
	setflag FLAG_HIDE_LITTLEROOT_TOWN_RIVAL
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2
	setvar VAR_SCOTT_BF_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayUpgradeComment::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool, MSGBOX_DEFAULT
	closemessage
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanUpgradeComment::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe, MSGBOX_DEFAULT
	closemessage
	return

LittlerootTown_ProfessorBirchsLab_Movement_BirchRetrievePokedexes:
	walk_left
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_right
	walk_in_place_faster_down
	delay_16
	delay_16
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

LittlerootTown_ProfessorBirchsLab_Movement_BirchReturnPokedex:
	walk_left
	walk_left
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_left
	walk_in_place_faster_down
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_ChooseJohtoStarter::
	lockall
	applymovement LOCALID_PLAYER, LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter
	waitmovement 0
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon, MSGBOX_DEFAULT
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_Movement_PlayerEnterLabForJohtoStarter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_Aide::
	lock
	faceplayer
	goto_if_ge VAR_BIRCH_LAB_STATE, 3, LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter
	goto_if_set FLAG_BIRCH_AIDE_MET, LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork, MSGBOX_DEFAULT
	setflag FLAG_BIRCH_AIDE_MET
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AideAlreadyMet::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AideReceivedStarter::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Cyndaquil::
	release
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmonpic SPECIES_CYNDAQUIL, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Totodile::
	release
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmonpic SPECIES_TOTODILE, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Chikorita::
	release
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter
	applymovement LOCALID_BIRCHS_LAB_BIRCH, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	showmonpic SPECIES_CHIKORITA, 10, 3
	msgbox LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime
	goto LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita
	end

LittlerootTown_ProfessorBirchsLab_EventScript_AlreadyChoseJohtoStarter::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone, MSGBOX_DEFAULT
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TakeYourTime::
	hidemonpic
	msgbox LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable, MSGBOX_DEFAULT
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveCyndaquil::
	bufferspeciesname STR_VAR_1, SPECIES_CYNDAQUIL
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CYNDAQUIL
	setvar VAR_SE_JOHTO_STARTER, 1 @ Super Emerald: Oro picks the starter strong against it
	givemon SPECIES_CYNDAQUIL, 45, ITEM_EVERSTONE @ Super Emerald
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC
	hidemonpic
	goto Common_EventScript_NoMoreRoomForPokemon
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToParty::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendCyndaquilToPC::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_CYNDAQUIL_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC
	end

LittlerootTown_ProfessorBirchsLab_EventScript_CyndaquilTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedCyndaquil::
	hidemonpic
	call LittlerootTown_ProfessorBirchsLab_EventScript_GiveKantoTicket
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveTotodile::
	bufferspeciesname STR_VAR_1, SPECIES_TOTODILE
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TOTODILE
	setvar VAR_SE_JOHTO_STARTER, 2 @ Super Emerald: Oro picks the starter strong against it
	givemon SPECIES_TOTODILE, 45, ITEM_EVERSTONE @ Super Emerald
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC
	hidemonpic
	goto Common_EventScript_NoMoreRoomForPokemon
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToParty::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendTotodileToPC::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_TOTODILE_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TotodileTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedTotodile::
	hidemonpic
	call LittlerootTown_ProfessorBirchsLab_EventScript_GiveKantoTicket
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GiveChikorita::
	bufferspeciesname STR_VAR_1, SPECIES_CHIKORITA
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHIKORITA
	setvar VAR_SE_JOHTO_STARTER, 3 @ Super Emerald: Oro picks the starter strong against it
	givemon SPECIES_CHIKORITA, 45, ITEM_EVERSTONE @ Super Emerald
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC
	hidemonpic
	goto Common_EventScript_NoMoreRoomForPokemon
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToParty::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	end

LittlerootTown_ProfessorBirchsLab_EventScript_SendChikoritaToPC::
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter
	removeobject LOCALID_BIRCHS_LAB_CHIKORITA_BALL
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ChikoritaTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedChikorita::
	hidemonpic
	call LittlerootTown_ProfessorBirchsLab_EventScript_GiveKantoTicket
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting, MSGBOX_DEFAULT
	setvar VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivedJohtoStarter::
	playfanfare MUS_OBTAIN_ITEM
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter
	waitmessage
	waitfanfare
	return

LittlerootTown_ProfessorBirchsLab_EventScript_Birch::
	lock
	faceplayer
	call SE_EventScript_BirchCanalaveTicket @ Super Emerald: ticket to Sinnoh after the Johto League
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting
	goto_if_unset FLAG_HAS_MATCH_CALL, LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
	goto_if_unset FLAG_ENABLE_PROF_BIRCH_MATCH_CALL, EventScript_RegisterProfBirch
	goto LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister
	end

LittlerootTown_ProfessorBirchsLab_EventScript_CanHaveAnyOneOfRarePokemon::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GrassyPatchWaiting::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_TryRatePokedexOrRegister::
	goto_if_unset FLAG_HIDE_LITTLEROOT_TOWN_BIRCHS_LAB_UNKNOWN_0x380, ProfBirch_EventScript_RatePokedexOrRegister
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 3, ProfBirch_EventScript_RatePokedexOrRegister
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, ProfBirch_EventScript_RatePokedexOrRegister
	goto_if_eq VAR_BIRCH_LAB_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome, MSGBOX_DEFAULT
	release
	end

EventScript_RegisterProfBirch::
	msgbox MatchCall_Text_BirchRegisterCall, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MatchCall_Text_RegisteredBirch, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_PROF_BIRCH_MATCH_CALL
	setvar VAR_REGISTER_BIRCH_STATE, 2
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_GivePokedex::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex, MSGBOX_DEFAULT
	call LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex
	msgbox LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BIRCHS_LAB_RIVAL, LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls
	setvar VAR_BIRCH_LAB_STATE, 5
	setflag FLAG_ADVENTURE_STARTED
	setvar VAR_OLDALE_TOWN_STATE, 1
	setvar VAR_LITTLEROOT_RIVAL_STATE, 4
	setvar VAR_LITTLEROOT_TOWN_STATE, 3
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayGivePokeBalls::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese, MSGBOX_DEFAULT
	giveitem ITEM_POKE_BALL, 5
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls, MSGBOX_DEFAULT
	setvar VAR_RESULT, 0
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanGivePokeBalls::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese, MSGBOX_DEFAULT
	giveitem ITEM_POKE_BALL, 5
	call_if_eq VAR_RESULT, FALSE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls, MSGBOX_DEFAULT
	setvar VAR_RESULT, 1
	return

LittlerootTown_ProfessorBirchsLab_EventScript_ReceivePokedex::
	playfanfare MUS_OBTAIN_ITEM
	message LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex
	waitfanfare
	setflag FLAG_SYS_POKEDEX_GET
	special SetUnlockedPokedexFlags
	setflag FLAG_RECEIVED_POKEDEX_FROM_BIRCH
	setvar VAR_CABLE_CLUB_TUTORIAL_STATE, 1
	return

LittlerootTown_ProfessorBirchsLab_EventScript_PokemonAwait::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait, MSGBOX_DEFAULT
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayNoRoomForPokeBalls::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanNoRoomForPokeBalls::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_Movement_RivalApproachPlayer:
	walk_down
	walk_in_place_faster_left
	step_end

LittlerootTown_ProfessorBirchsLab_EventScript_Machine::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Rival::
	lock
	faceplayer
	goto_if_eq VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 5, LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans
	call_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, SE_EventScript_RivalEonTicket @ Super Emerald
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 6, LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier
	goto_if_ge VAR_DEX_UPGRADE_JOHTO_STARTER_STATE, 2, LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayWhereShouldIGoNext::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanWhereShouldIGoNext::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalFuturePlans::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayWhatNextImStayingHere::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanPreferCollectingSlowly:
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalHaveYouGoneToBattleFrontier::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayHaveYouGoneToBattleFrontier::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanHaveYouGoneToBattleFrontier::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_RivalTakeBreakFromFieldwork::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork
	call_if_eq VAR_RESULT, FEMALE, LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork
	release
	end

LittlerootTown_ProfessorBirchsLab_EventScript_MayTakeBreakFromFieldwork::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_BrendanTakeBreakFromFieldwork::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_EventScript_PC::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Bookshelf::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_Book::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead, MSGBOX_SIGN
	end

LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall::
	lockall
	pokenavcall LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall
	waitmessage
	clearflag FLAG_SCOTT_CALL_BATTLE_FRONTIER
	releaseall
	end

LittlerootTown_ProfessorBirchsLab_Text_BirchAwayOnFieldwork:
	.string "¿Eh? ¿El Prof. Abedul?\p"
	.string "El PROFE ha salido a hacer trabajo de\n"
	.string "campo. Ergo, no está aquí.\p"
	.string "Ah, deja que te explique qué es el\n"
	.string "trabajo de campo.\p"
	.string "Consiste en estudiar las cosas en\n"
	.string "su entorno natural, como campos y\l"
	.string "montañas, en vez de en un laboratorio.\p"
	.string "Al profe no le va el trabajo de oficina.\n"
	.string "Es de los que prefieren salir y vivir las\l"
	.string "cosas en lugar de leer sobre ellas aquí.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchIsntOneForDeskWork:
	.string "Al profe no le va el trabajo de oficina.\n"
	.string "Es de los que prefieren salir y vivir las\l"
	.string "cosas en lugar de leer sobre ellas aquí.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchEnjoysRivalsHelpToo:
	.string "El Prof. Abedul estudia los hábitats y\n"
	.string "la distribución de los Pokémon.\p"
	.string "Al profe también le encanta\n"
	.string "que {RIVAL} le ayude.\l"
	.string "Se nota que se quieren mucho.$"

LittlerootTown_ProfessorBirchsLab_Text_LikeYouToHavePokemon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, {PLAYER}{KUN}.\p"
	.string "Tu padre me ha hablado mucho de ti.\p"
	.string "He oído que aún no tienes tu\n"
	.string "propio Pokémon.\p"
	.string "¡Pero el combate de antes lo has\n"
	.string "resuelto con mucho aplomo!\p"
	.string "¡Al final, sí que llevas la sangre\n"
	.string "de tu padre!\p"
	.string "Ah, sí. Para agradecerte que me hayas\n"
	.string "rescatado, quiero que te quedes con\l"
	.string "el Pokémon que usaste antes.\p"
	.string "¡{PLAYER} recibió a {STR_VAR_1}!$"

LittlerootTown_ProfessorBirchsLab_Text_WhyNotGiveNicknameToMon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya que estás, ¿por qué no\n"
	.string "le pones un mote a {STR_VAR_1}?$"

LittlerootTown_ProfessorBirchsLab_Text_MightBeGoodIdeaToGoSeeRival:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si te esfuerzas con\n"
	.string "los Pokémon y ganas experiencia,\l"
	.string "creo que llegarás muy lejos.\p"
	.string "{RIVAL} también estudia a los Pokémon\n"
	.string "mientras me ayuda.\p"
	.string "{PLAYER}{KUN}, ¿no crees que sería buena\n"
	.string "idea ir a ver a {RIVAL}?$"

LittlerootTown_ProfessorBirchsLab_Text_GetRivalToTeachYou:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Estupendo!\n"
	.string "{RIVAL} también se alegrará.\p"
	.string "Que {RIVAL} te enseñe lo que significa\n"
	.string "entrenar Pokémon.$"

LittlerootTown_ProfessorBirchsLab_Text_DontBeThatWay:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vamos, no seas así.\n"
	.string "Deberías ir a conocer a {RIVAL}.$"

LittlerootTown_ProfessorBirchsLab_Text_BirchRivalGoneHome:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿{RIVAL}?\n"
	.string "Creo que se ha ido a casa.\p"
	.string "O a lo mejor anda otra vez metiéndose\n"
	.string "entre la hierba alta por ahí…\p"
	.string "Cuando haga falta reponer fuerzas,\n"
	.string "descansa en casa con tus Pokémon.$"

LittlerootTown_ProfessorBirchsLab_Text_HeardYouBeatRivalTakePokedex:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola, {PLAYER}{KUN}!\p"
	.string "¡Me han dicho que venciste a {RIVAL}\n"
	.string "a la primera! ¡Excelente!\p"
	.string "{RIVAL} lleva mucho tiempo ayudándome\n"
	.string "en mi investigación.\p"
	.string "{RIVAL} ya tiene mucha experiencia\n"
	.string "en combates.\p"
	.string "Toma, {PLAYER}{KUN}. La encargué para mi\n"
	.string "investigación, pero creo que esta\l"
	.string "Pokédex debería ser tuya.$"

LittlerootTown_ProfessorBirchsLab_Text_ReceivedPokedex:
	.string "¡{PLAYER} recibió la Pokédex!$"

LittlerootTown_ProfessorBirchsLab_Text_ExplainPokedex:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Pokédex es una\n"
	.string "herramienta de alta tecnología que\l"
	.string "registra automáticamente los Pokémon\l"
	.string "que veas o atrapes.\p"
	.string "{RIVAL} la lleva a todas partes.\p"
	.string "Cada vez que atrapa un Pokémon\n"
	.string "raro y registra sus datos, ¡{RIVAL}\l"
	.string "me busca mientras hago trabajo de\l"
	.string "campo para enseñármelo!$"

LittlerootTown_ProfessorBirchsLab_Text_CountlessPokemonAwait:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te esperan Pokémon\n"
	.string "sin fin!\p"
	.string "¡Ay, ya me están entrando ganas de salir\n"
	.string "otra vez a hacer trabajo de campo!$"

LittlerootTown_ProfessorBirchsLab_Text_MayGotPokedexTooTakeThese:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hala, {PLAYER}{KUN}!\n"
	.string "¡Tú también tienes una Pokédex!\p"
	.string "¡Genial! ¡Igual que yo!\n"
	.string "¡Yo también tengo algo para ti!$"

LittlerootTown_ProfessorBirchsLab_Text_CatchCutePokemonWithPokeBalls:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es divertido tener muchos\n"
	.string "Pokémon!\p"
	.string "Voy a buscar por todas partes porque\n"
	.string "quiero Pokémon distintos.\p"
	.string "¡Si encuentro Pokémon monos,\n"
	.string "los atraparé con Poké Balls!$"

LittlerootTown_ProfessorBirchsLab_Text_OhYourBagsFull:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? Tu Mochila está llena.$"

LittlerootTown_ProfessorBirchsLab_Text_MayWhereShouldIGoNext:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Dónde debería buscar\n"
	.string "Pokémon ahora?$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanGotPokedexTooTakeThese:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya…\n"
	.string "Así que tú también tienes una Pokédex.\p"
	.string "Pues toma. Te doy esto.$"

LittlerootTown_ProfessorBirchsLab_Text_CatchCoolPokemonWithPokeBalls:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya sabes que es más divertido\n"
	.string "tener un montón de Pokémon.\p"
	.string "Voy a explorar por todas partes para\n"
	.string "encontrar Pokémon distintos.\p"
	.string "Si encuentro Pokémon chulos,\n"
	.string "ten por seguro que intentaré\l"
	.string "atraparlos con Poké Balls.$"

LittlerootTown_ProfessorBirchsLab_Text_HeyYourBagsFull:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, tu Mochila está llena.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanWhereShouldIGoNext:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Dónde buscaré Pokémon ahora…?$"

LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine:
	.string "Es una máquina de aspecto serio.\n"
	.string "El PROFE debe de usarla para investigar.$"

LittlerootTown_ProfessorBirchsLab_Text_PCUsedForResearch:
	.string "Es un PC para investigar.\n"
	.string "Mejor no tocarlo.$"

LittlerootTown_ProfessorBirchsLab_Text_CrammedWithBooksOnPokemon:
	.string "Está lleno de libros sobre POKéMON.$"

LittlerootTown_ProfessorBirchsLab_Text_BookTooHardToRead:
	.string "Es un libro demasiado difícil de leer.$"

LittlerootTown_ProfessorBirchsLab_Text_OtherRegionsUpgradeToNational:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bien…\p"
	.string "{PLAYER}{KUN} y {RIVAL}, ambos me han\n"
	.string "ayudado a estudiar a los Pokémon.\p"
	.string "Gracias a su ayuda, están saliendo\n"
	.string "a la luz datos nuevos.\p"
	.string "Parece que en la región de Hoenn\n"
	.string "también hay Pokémon de otras regiones.\p"
	.string "Eso demuestra lo ricos y variados que\n"
	.string "son los entornos naturales de Hoenn.\p"
	.string "Por eso creo que es necesario\n"
	.string "actualizar su Pokédex al modo\l"
	.string "NACIONAL.\p"
	.string "A ver, déjenme sus Pokédex.$"

LittlerootTown_ProfessorBirchsLab_Text_MayUpgradeSoCool:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jijiji!\p"
	.string "¡Qué guay que mi Pokédex también\n"
	.string "se actualice!\p"
	.string "¡Es porque saliste y atrapaste un\n"
	.string "montón de Pokémon, {PLAYER}{KUN}!$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanYouCanThankMe:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo recorrí todo Hoenn\n"
	.string "investigando Pokémon.\p"
	.string "Me puedes dar las gracias por la\n"
	.string "Pokédex en modo NACIONAL.\p"
	.string "Sí, tienes suerte, {PLAYER}.$"

LittlerootTown_ProfessorBirchsLab_Text_OkayAllDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Listo, ya está!$"

LittlerootTown_ProfessorBirchsLab_Text_PokedexUpgradedToNational:
	.string "¡La Pokédex de {PLAYER} se actualizó\n"
	.string "al modo NACIONAL!$"

LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting2:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero escucha.\n"
	.string "Has llegado a lo más alto de la Liga,\l"
	.string "pero tu viaje Pokémon no ha terminado.\p"
	.string "Vuelve a verme más tarde.\n"
	.string "¡Tendré algo especial para ti!$"

LittlerootTown_ProfessorBirchsLab_Text_MayTakeBreakFromFieldwork:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que me tomaré un descanso\n"
	.string "del trabajo de campo.\p"
	.string "Me quedaré a ayudar al profe aquí\n"
	.string "durante un tiempo.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanTakeBreakFromFieldwork:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} De momento, me estoy tomando un\n"
	.string "descanso del trabajo de campo.\p"
	.string "Voy a ayudar al profe aquí durante\n"
	.string "un tiempo.$"

LittlerootTown_ProfessorBirchsLab_Text_CompletedDexChoosePokemon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, {PLAYER}{KUN}!\n"
	.string "Te estaba esperando.\p"
	.string "Has llegado a lo más alto de la Liga de\n"
	.string "Hoenn. Eso es más que impresionante.\p"
	.string "Tengo un regalo para ti.\p"
	.string "Considéralo mi muestra de\n"
	.string "agradecimiento por el fantástico\l"
	.string "trabajo que has hecho.\p"
	.string "¡Mi regalo es un Pokémon raro de la\n"
	.string "región de Johto, y ya bien entrenado!\p"
	.string "Lleva una PIEDRA ETERNA, así que no\n"
	.string "evolucionará hasta que tú lo decidas.\p"
	.string "¡Puedes quedarte con uno de estos\n"
	.string "tres Pokémon!$"

LittlerootTown_ProfessorBirchsLab_Text_CanHaveAnyOneOfRarePokemon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Son Pokémon raros que\n"
	.string "solo se encuentran en otra región!\p"
	.string "¡Puedes quedarte con uno de estos\n"
	.string "tres Pokémon!$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeCyndaquil:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te ha llamado la atención\n"
	.string "Cyndaquil, el Pokémon de tipo FUEGO!\p"
	.string "¡Tan perspicaz como siempre!\p"
	.string "¿Así que eliges a Cyndaquil?$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeTotodile:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has elegido a Totodile,\n"
	.string "el Pokémon de tipo AGUA!\p"
	.string "¡Sabes escoger bien!\p"
	.string "¿Entonces te quedas con Totodile?$"

LittlerootTown_ProfessorBirchsLab_Text_YoullTakeChikorita:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has elegido a Chikorita,\n"
	.string "el Pokémon de tipo PLANTA!\p"
	.string "¡Sí que sabes lo que haces!\p"
	.string "¿Entonces te quedas con Chikorita?$"

LittlerootTown_ProfessorBirchsLab_Text_TakeYourTimeAllInvaluable:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tómate tu tiempo\n"
	.string "antes de decidirte.\p"
	.string "Todos son Pokémon de un valor\n"
	.string "incalculable.$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_PickedFinePokemon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya veo!\n"
	.string "¡Has elegido un gran Pokémon!$"

LittlerootTown_ProfessorBirchsLab_Text_ReceivedJohtoStarter:
	.string "¡{PLAYER} recibió a {STR_VAR_1} del Prof.\n"
	.string "Abedul!$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_NicknameJohtoStarter:
	.string "¿Quieres ponerle un mote a\n"
	.string "{STR_VAR_1}?$"

LittlerootTown_ProfessorBirchsLab_Text_GrassyPatchWaiting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Escucha, {PLAYER}{KUN}.\n"
	.string "Has llegado a lo más alto de la Liga,\l"
	.string "pero tu viaje Pokémon no ha terminado.\p"
	.string "El camino de los Pokémon no tiene fin.\p"
	.string "¡En algún lugar hay una zona de\n"
	.string "hierba esperándote!$"

LittlerootTown_ProfessorBirchsLab_Text_BetterLeaveOthersAlone:
	.string "Ya has recibido el Pokémon prometido.\n"
	.string "Mejor no tocar los demás.$"

@ Unused
LittlerootTown_ProfessorBirchsLab_Text_DontHaveAnyRoomForPokemon:
	.string "Oh, no tienes sitio para\n"
	.string "este Pokémon.$"

LittlerootTown_ProfessorBirchsLab_Text_MayWhatNextImStayingHere:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}{KUN}, después de esto…\n"
	.string "¿Qué vas a hacer?\p"
	.string "¿Seguirás combatiendo y puliendo\n"
	.string "tus habilidades?\p"
	.string "¿O intentarás completar la Pokédex\n"
	.string "NACIONAL?\p"
	.string "Yo me quedo aquí a ayudar al profe.$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanPreferCollectingSlowly:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En vez de coleccionar Pokémon,\n"
	.string "prefiero criar al que elegí poco a\l"
	.string "poco y con constancia.$"

LittlerootTown_ProfessorBirchsLab_Text_MayHaveYouGoneToBattleFrontier:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, hola, {PLAYER}{KUN}!\n"
	.string "¿Has ido a ese lugar, el Frente Batalla?\p"
	.string "Papá dice que tu familia vivía en Johto.\n"
	.string "¿Volverás algún día?$"

LittlerootTown_ProfessorBirchsLab_Text_BrendanHaveYouGoneToBattleFrontier:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh, {PLAYER}! ¿Has ido ya a ese\n"
	.string "lugar, el Frente Batalla?\p"
	.string "Mi padre dice que tu familia venía de\n"
	.string "Johto. ¿Nunca has pensado en volver?$"

LittlerootTown_ProfessorBirchsLab_Text_ScottAboardSSTidalCall:
	.string "… … … … … …\n"
	.string "… … … … … ¡Bip!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola, {PLAYER}!\n"
	.string "Soy yo, Scott.\p"
	.string "Ahora estoy a bordo del S.S. Marea.\n"
	.string "¡Qué gusto estar en el mar!\p"
	.string "Por cierto…\p"
	.string "Hay un lugar al que me gustaría\n"
	.string "invitarte.\p"
	.string "Si te interesa, sube a un ferry en\n"
	.string "Portual o en Calagua.\p"
	.string "Te daré los detalles cuando nos veamos.\n"
	.string "¡Te espero!\p"
	.string "… … … … … …\n"
	.string "… … … … … ¡Clic!$"

@ Super Emerald: Prof. Birch sends the player to Norman (Johto Ticket)
LittlerootTown_ProfessorBirchsLab_EventScript_GiveKantoTicket::
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeeYourDad, MSGBOX_DEFAULT
	return

LittlerootTown_ProfessorBirchsLab_Text_SeeYourDad:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, y una cosa más.\p"
	.string "Tu padre ha pasado por aquí hace un\n"
	.string "rato. Tiene algo para ti.\p"
	.string "¡Ve a verlo al Gimnasio de Petalia!$"
