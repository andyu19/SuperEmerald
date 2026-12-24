@ Super Emerald: Pokemon World Tournament. A copy of the Battle Dome scripts (the PWT runs on the
@ Dome engine) with its own labels, warps and texts; nothing here is shared with Hoenn's Dome.
@ PWT-only parts: data/scripts/se_pwt.inc and src/se_pwt.c.

PokemonWorldTournamentLobby_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_Pwt_UsePwtRecords
	map_script MAP_SCRIPT_ON_RESUME, PokemonWorldTournamentLobby_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PokemonWorldTournamentLobby_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PokemonWorldTournamentLobby_OnWarp
	.byte 0

PokemonWorldTournamentLobby_OnResume:
	dome_initresultstree
	end

PokemonWorldTournamentLobby_OnWarp:
	map_script_2 VAR_TEMP_1, 0, PokemonWorldTournamentLobby_EventScript_TurnPlayerNorth
	.2byte 0

PokemonWorldTournamentLobby_EventScript_TurnPlayerNorth::
	setvar VAR_TEMP_1, 1
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

PokemonWorldTournamentLobby_OnFrame:
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, 0, PokemonWorldTournamentLobby_EventScript_GetChallengeStatus
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING, PokemonWorldTournamentLobby_EventScript_QuitWithoutSaving
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_PAUSED, PokemonWorldTournamentLobby_EventScript_ResumeChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_WON, PokemonWorldTournamentLobby_EventScript_WonChallenge
	map_script_2 VAR_TEMP_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST, PokemonWorldTournamentLobby_EventScript_LostChallenge
	.2byte 0

PokemonWorldTournamentLobby_EventScript_GetChallengeStatus::
	frontier_getstatus
	end

PokemonWorldTournamentLobby_EventScript_QuitWithoutSaving::
	lockall
	msgbox PokemonWorldTournamentLobby_Text_DidntSaveBeforeQuitting, MSGBOX_DEFAULT
	closemessage
	dome_set DOME_DATA_WIN_STREAK, 0
	dome_set DOME_DATA_WIN_STREAK_ACTIVE, FALSE
	dome_set DOME_DATA_ATTEMPTED_CHALLENGE, TRUE
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

PokemonWorldTournamentLobby_EventScript_WonChallenge::
	call BattleFrontier_EventScript_IncrementWinStreak
	lockall
	frontier_isbrain
	goto_if_eq VAR_RESULT, TRUE, PokemonWorldTournamentLobby_EventScript_DefeatedAce
	msgbox PokemonWorldTournamentLobby_Text_CongratsForWinningTourney, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_GiveBattlePoints

PokemonWorldTournamentLobby_EventScript_DefeatedAce::
	msgbox PokemonWorldTournamentLobby_Text_CongratsDefeatedTucker, MSGBOX_DEFAULT
PokemonWorldTournamentLobby_EventScript_GiveBattlePoints::
	msgbox PokemonWorldTournamentLobby_Text_AwardTheseBattlePoints, MSGBOX_DEFAULT
	frontier_givepoints
	msgbox BattleFrontier_Text_ObtainedXBattlePoints, MSGBOX_GETPOINTS
	call SE_Pwt_GiveCupPrize
	message PokemonWorldTournamentLobby_Text_RecordWillBeSaved
	waitmessage
	special LoadPlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	frontier_checkairshow
	dome_set DOME_DATA_ATTEMPTED_CHALLENGE, TRUE
	dome_set DOME_DATA_HAS_WON_CHALLENGE, TRUE
	dome_set DOME_DATA_WIN_STREAK_ACTIVE, TRUE
	special LoadPlayerParty
	special HealPlayerParty
	callnative UpdateFollowingPokemon
	goto PokemonWorldTournamentLobby_EventScript_AskRecordBattle

PokemonWorldTournamentLobby_EventScript_LostChallenge::
	lockall
	msgbox PokemonWorldTournamentLobby_Text_ThankYouForPlaying, MSGBOX_DEFAULT
	message PokemonWorldTournamentLobby_Text_RecordWillBeSaved
	waitmessage
	special LoadPlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	frontier_checkairshow
	dome_set DOME_DATA_WIN_STREAK_ACTIVE, FALSE
	dome_set DOME_DATA_ATTEMPTED_CHALLENGE, TRUE
	special LoadPlayerParty
	special HealPlayerParty
	callnative UpdateFollowingPokemon
PokemonWorldTournamentLobby_EventScript_AskRecordBattle::
	dome_save 0
	playse SE_SAVE
	waitse
	call BattleFrontier_EventScript_GetCantRecordBattle
	goto_if_eq VAR_RESULT, TRUE, PokemonWorldTournamentLobby_EventScript_EndChallenge
	message PokemonWorldTournamentLobby_Text_RecordLastMatch
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, PokemonWorldTournamentLobby_EventScript_EndChallenge
	case 0, PokemonWorldTournamentLobby_EventScript_RecordBattle
	case MULTI_B_PRESSED, PokemonWorldTournamentLobby_EventScript_EndChallenge

PokemonWorldTournamentLobby_EventScript_RecordBattle::
	call BattleFrontier_EventScript_SaveBattle
PokemonWorldTournamentLobby_EventScript_EndChallenge::
	msgbox PokemonWorldTournamentLobby_Text_HopeToSeeYouAgain, MSGBOX_DEFAULT
	closemessage
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	releaseall
	end

PokemonWorldTournamentLobby_EventScript_ResumeChallenge::
	special SE_ResumeChallengeFormat @ Super Emerald: the paused challenge's format and records
	lockall
	msgbox PokemonWorldTournamentLobby_Text_WeveBeenWaitingForYou, MSGBOX_DEFAULT
	message PokemonWorldTournamentLobby_Text_OkayToSaveBeforeChallenge2
	waitmessage
	dome_save CHALLENGE_STATUS_SAVING
	playse SE_SAVE
	waitse
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto PokemonWorldTournamentLobby_EventScript_EnterChallenge

PokemonWorldTournamentLobby_EventScript_SinglesAttendant::
	lock
	faceplayer
	call SE_EventScript_CheckFrontierPass
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_DOME
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES
	goto PokemonWorldTournamentLobby_EventScript_AttendantWelcome
	end

PokemonWorldTournamentLobby_EventScript_DoublesAttendant::
	lock
	faceplayer
	call SE_EventScript_CheckFrontierPass
	setvar VAR_FRONTIER_FACILITY, FRONTIER_FACILITY_DOME
	setvar VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES
	goto PokemonWorldTournamentLobby_EventScript_AttendantWelcome
	end

PokemonWorldTournamentLobby_EventScript_AttendantWelcome::
	special SavePlayerParty
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_WelcomeSingles
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_WelcomeDoubles
PokemonWorldTournamentLobby_EventScript_AskTakeChallenge::
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_TakeSinglesChallenge
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_TakeDoublesChallenge
	waitmessage
	multichoice 17, 6, MULTI_CHALLENGEINFO, FALSE
	switch VAR_RESULT
	case 0, PokemonWorldTournamentLobby_EventScript_TryEnterChallenge
	case 1, PokemonWorldTournamentLobby_EventScript_ExplainChallenge
	case 2, PokemonWorldTournamentLobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, PokemonWorldTournamentLobby_EventScript_CancelChallenge

PokemonWorldTournamentLobby_EventScript_TryEnterChallenge::
	goto SE_Pwt_ChooseCup
	message PokemonWorldTournamentLobby_Text_WhichLevelMode
	waitmessage
	multichoice 17, 6, MULTI_LEVEL_MODE, FALSE
	switch VAR_RESULT
	case FRONTIER_LVL_TENT, PokemonWorldTournamentLobby_EventScript_CancelChallenge
	case MULTI_B_PRESSED, PokemonWorldTournamentLobby_EventScript_CancelChallenge
PokemonWorldTournamentLobby_EventScript_CheckEligible::
	frontier_checkineligible
	goto_if_eq VAR_0x8004, TRUE, PokemonWorldTournamentLobby_EventScript_NotEnoughValidMons
	frontier_set FRONTIER_DATA_LVL_MODE, VAR_RESULT
	msgbox PokemonWorldTournamentLobby_Text_SelectThreeMons, MSGBOX_DEFAULT
	callnative RemoveFollowingPokemon
	special SE_PwtEnterWholeParty  @ Super Emerald: 6 against 6, the whole party is entered
	goto_if_eq VAR_RESULT, 0, PokemonWorldTournamentLobby_EventScript_LoadPartyCancelChallenge
	msgbox PokemonWorldTournamentLobby_Text_OkayToSaveBeforeChallenge, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, PokemonWorldTournamentLobby_EventScript_LoadPartyCancelChallenge
	case YES, PokemonWorldTournamentLobby_EventScript_SaveBeforeChallenge
	case MULTI_B_PRESSED, PokemonWorldTournamentLobby_EventScript_LoadPartyCancelChallenge

PokemonWorldTournamentLobby_EventScript_SaveBeforeChallenge::
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	frontier_set FRONTIER_DATA_SELECTED_MON_ORDER
	dome_init
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_SAVING
	frontier_set FRONTIER_DATA_PAUSED, FALSE
	special LoadPlayerParty
	closemessage
	delay 2
	call Common_EventScript_SaveGame
	setvar VAR_TEMP_CHALLENGE_STATUS, 255
	goto_if_eq VAR_RESULT, 0, PokemonWorldTournamentLobby_EventScript_CancelChallengeSaveFailed
	dome_inittrainers
PokemonWorldTournamentLobby_EventScript_EnterChallenge::
	special SavePlayerParty
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	dome_settrainers
	msgbox PokemonWorldTournamentLobby_Text_ShowYouToBattleDome, MSGBOX_DEFAULT
	closemessage
	call PokemonWorldTournamentLobby_EventScript_WalkToDoor
	special HealPlayerParty
	warp MAP_POKEMON_WORLD_TOURNAMENT_CORRIDOR, 23, 6
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

PokemonWorldTournamentLobby_EventScript_ExplainChallenge::
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_ExplainSinglesChallenge
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_ExplainDoublesChallenge
	goto PokemonWorldTournamentLobby_EventScript_AskTakeChallenge

PokemonWorldTournamentLobby_EventScript_NotEnoughValidMons::
	goto PokemonWorldTournamentLobby_EventScript_NotEnoughValidMonsLvOpen
	switch VAR_RESULT
	case FRONTIER_LVL_50, PokemonWorldTournamentLobby_EventScript_NotEnoughValidMonsLv50
	case FRONTIER_LVL_OPEN, PokemonWorldTournamentLobby_EventScript_NotEnoughValidMonsLvOpen

PokemonWorldTournamentLobby_EventScript_NotEnoughValidMonsLv50::
	msgbox PokemonWorldTournamentLobby_Text_NotEnoughValidMonsLv50, MSGBOX_DEFAULT
	call BattleFrontier_ShowCaughtBannedSpecies
	msgbox PokemonWorldTournamentLobby_Text_NotEnoughValidMonsEnd, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_EndCancelChallenge

PokemonWorldTournamentLobby_EventScript_NotEnoughValidMonsLvOpen::
	msgbox PokemonWorldTournamentLobby_Text_NotEnoughValidMonsLvOpen, MSGBOX_DEFAULT
	call BattleFrontier_ShowCaughtBannedSpecies
	msgbox PokemonWorldTournamentLobby_Text_NotEnoughValidMonsEnd, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_EndCancelChallenge

PokemonWorldTournamentLobby_EventScript_CancelChallengeSaveFailed::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	goto PokemonWorldTournamentLobby_EventScript_CancelChallenge

PokemonWorldTournamentLobby_EventScript_LoadPartyCancelChallenge::
	special LoadPlayerParty
	callnative UpdateFollowingPokemon
PokemonWorldTournamentLobby_EventScript_CancelChallenge::
	msgbox PokemonWorldTournamentLobby_Text_HopeToSeeYouAgain, MSGBOX_DEFAULT
PokemonWorldTournamentLobby_EventScript_EndCancelChallenge::
	release
	end

PokemonWorldTournamentLobby_EventScript_WalkToDoor::
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_SinglesAttendantWalkToDoor
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_DoublesAttendantWalkToDoor
	applymovement LOCALID_PLAYER, PokemonWorldTournamentLobby_Movement_WalkToDoor
	waitmovement 0
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_OpenSinglesDoor
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_OpenDoublesDoor
	waitdooranim
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_SinglesAttendantEnterDoor
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_DoublesAttendantEnterDoor
	applymovement LOCALID_PLAYER, PokemonWorldTournamentLobby_Movement_PlayerEnterDoor
	waitmovement 0
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_SINGLES, PokemonWorldTournamentLobby_EventScript_CloseSinglesDoor
	call_if_eq VAR_FRONTIER_BATTLE_MODE, FRONTIER_MODE_DOUBLES, PokemonWorldTournamentLobby_EventScript_CloseDoublesDoor
	waitdooranim
	return

PokemonWorldTournamentLobby_EventScript_SinglesAttendantWalkToDoor::
	applymovement LOCALID_DOME_ATTENDANT_SINGLES, PokemonWorldTournamentLobby_Movement_WalkToDoor
	return

PokemonWorldTournamentLobby_EventScript_DoublesAttendantWalkToDoor::
	applymovement LOCALID_DOME_ATTENDANT_DOUBLES, PokemonWorldTournamentLobby_Movement_WalkToDoor
	return

PokemonWorldTournamentLobby_EventScript_SinglesAttendantEnterDoor::
	applymovement LOCALID_DOME_ATTENDANT_SINGLES, PokemonWorldTournamentLobby_Movement_AttendantEnterDoor
	return

PokemonWorldTournamentLobby_EventScript_DoublesAttendantEnterDoor::
	applymovement LOCALID_DOME_ATTENDANT_DOUBLES, PokemonWorldTournamentLobby_Movement_AttendantEnterDoor
	return

PokemonWorldTournamentLobby_EventScript_WelcomeSingles::
	msgbox PokemonWorldTournamentLobby_Text_WelcomeSingleBattle, MSGBOX_DEFAULT
	return

PokemonWorldTournamentLobby_EventScript_WelcomeDoubles::
	msgbox PokemonWorldTournamentLobby_Text_WelcomeDoubleBattle, MSGBOX_DEFAULT
	return

PokemonWorldTournamentLobby_EventScript_TakeSinglesChallenge::
	message PokemonWorldTournamentLobby_Text_TakeSinglesChallenge
	return

PokemonWorldTournamentLobby_EventScript_TakeDoublesChallenge::
	message PokemonWorldTournamentLobby_Text_TakeDoublesChallenge
	return

PokemonWorldTournamentLobby_EventScript_ExplainSinglesChallenge::
	msgbox PokemonWorldTournamentLobby_Text_ExplainSinglesChallenge, MSGBOX_DEFAULT
	msgbox SE_Text_PwtExplainCups, MSGBOX_DEFAULT
	return

PokemonWorldTournamentLobby_EventScript_ExplainDoublesChallenge::
	msgbox PokemonWorldTournamentLobby_Text_ExplainDoublesChallenge, MSGBOX_DEFAULT
	msgbox SE_Text_PwtExplainCups, MSGBOX_DEFAULT
	return

PokemonWorldTournamentLobby_EventScript_OpenSinglesDoor::
	opendoor 5, 4
	return

PokemonWorldTournamentLobby_EventScript_OpenDoublesDoor::
	opendoor 17, 4
	return

PokemonWorldTournamentLobby_EventScript_CloseSinglesDoor::
	closedoor 5, 4
	return

PokemonWorldTournamentLobby_EventScript_CloseDoublesDoor::
	closedoor 17, 4
	return

PokemonWorldTournamentLobby_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

PokemonWorldTournamentLobby_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end

PokemonWorldTournamentLobby_Movement_PlayerEnterDoor:
	walk_up
	walk_up
	set_invisible
	step_end

PokemonWorldTournamentLobby_EventScript_ShowSinglesResults::
	lockall
	frontier_results FRONTIER_FACILITY_DOME, FRONTIER_MODE_SINGLES
	waitbuttonpress
	special RemoveRecordsWindow
	releaseall
	end

PokemonWorldTournamentLobby_EventScript_ShowDoublesResults::
	lockall
	frontier_results FRONTIER_FACILITY_DOME, FRONTIER_MODE_DOUBLES
	waitbuttonpress
	special RemoveRecordsWindow
	releaseall
	end

PokemonWorldTournamentLobby_EventScript_ShowPrevTourneyTree::
	dome_get DOME_DATA_PREV_TOURNEY_TYPE
	call_if_eq VAR_RESULT, 0, PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsSinglesLv50
	call_if_eq VAR_RESULT, 1, PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsDoublesLv50
	call_if_eq VAR_RESULT, 2, PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsSinglesLvOpen
	call_if_eq VAR_RESULT, 3, PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsDoublesLvOpen
	fadescreen FADE_TO_BLACK
	dome_showprevtourneytree
	waitstate
	end

PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsSinglesLv50::
	msgbox PokemonWorldTournamentLobby_Text_PrevTourneyResultsSinglesLv50, MSGBOX_SIGN
	return

PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsDoublesLv50::
	msgbox PokemonWorldTournamentLobby_Text_PrevTourneyResultsDoublesLv50, MSGBOX_SIGN
	return

PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsSinglesLvOpen::
	msgbox PokemonWorldTournamentLobby_Text_PrevTourneyResultsSinglesLvOpen, MSGBOX_SIGN
	return

PokemonWorldTournamentLobby_EventScript_PrevTourneyResultsDoublesLvOpen::
	msgbox PokemonWorldTournamentLobby_Text_PrevTourneyResultsDoublesLvOpen, MSGBOX_SIGN
	return

PokemonWorldTournamentLobby_EventScript_Maniac::
	dome_getwinnersname
	msgbox PokemonWorldTournamentLobby_Text_LastWinnerWasTough, MSGBOX_NPC
	end

PokemonWorldTournamentLobby_EventScript_Lass::
	msgbox PokemonWorldTournamentLobby_Text_WinnersGainReputation, MSGBOX_NPC
	end

PokemonWorldTournamentLobby_EventScript_FatMan::
	msgbox PokemonWorldTournamentLobby_Text_TrashedInFirstRound, MSGBOX_NPC
	end

PokemonWorldTournamentLobby_EventScript_Man::
	msgbox PokemonWorldTournamentLobby_Text_NeedToCheckOpponentCarefully, MSGBOX_NPC
	end

@ A few OutsideWest event scripts are inserted here instead, two of which are unused
PokemonWorldTournamentLobby_OutsideWest_EventScript_Man3::
	msgbox PokemonWorldTournamentLobby_OutsideWest_Text_LongDreamedAboutBattleFrontier, MSGBOX_NPC
	end

@ Unused
PokemonWorldTournamentLobby_OutsideWest_EventScript_BattleDomeSign2::
	msgbox PokemonWorldTournamentLobby_OutsideWest_Text_BattleDomeSign2, MSGBOX_NPC
	end

@ Unused
PokemonWorldTournamentLobby_OutsideWest_EventScript_UnderConstructionSign::
	msgbox PokemonWorldTournamentLobby_OutsideWest_Text_QuestionMarkUnderConstruction, MSGBOX_NPC
	end

PokemonWorldTournamentLobby_EventScript_RulesBoard::
	lockall
	msgbox PokemonWorldTournamentLobby_Text_RulesAreListed, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_ReadRulesBoard
	end

PokemonWorldTournamentLobby_EventScript_ReadRulesBoard::
	message PokemonWorldTournamentLobby_Text_ReadWhichHeading
	waitmessage
	multichoice 17, 4, MULTI_BATTLE_DOME_RULES, FALSE
	switch VAR_RESULT
	case 0, PokemonWorldTournamentLobby_EventScript_RulesMatchup
	case 1, PokemonWorldTournamentLobby_EventScript_RulesTourneyTree
	case 2, PokemonWorldTournamentLobby_EventScript_RulesDoubleKO
	case 3, PokemonWorldTournamentLobby_EventScript_ExitRules
	case MULTI_B_PRESSED, PokemonWorldTournamentLobby_EventScript_ExitRules
	end

PokemonWorldTournamentLobby_EventScript_RulesMatchup::
	msgbox PokemonWorldTournamentLobby_Text_ExplainMatchupRules, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_ReadRulesBoard
	end

PokemonWorldTournamentLobby_EventScript_RulesTourneyTree::
	msgbox PokemonWorldTournamentLobby_Text_ExplainTourneyTree, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_ReadRulesBoard
	end

PokemonWorldTournamentLobby_EventScript_RulesDoubleKO::
	msgbox PokemonWorldTournamentLobby_Text_ExplainDoubleKORules, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_ReadRulesBoard
	end

PokemonWorldTournamentLobby_EventScript_ExitRules::
	releaseall
	end

PokemonWorldTournamentLobby_Text_WelcomeSingleBattle:
	.string "¡Donde se ponen a prueba las\n"
	.string "estrategias de quienes entrenan!\p"
	.string "¡Te damos la bienvenida al PWT!\p"
	.string "Soy tu guía para el Torneo de\n"
	.string "Combates Individuales.$"

PokemonWorldTournamentLobby_Text_TakeSinglesChallenge:
	.string "¿Quieres desafiar el Torneo de\n"
	.string "Combates Individuales?$"

PokemonWorldTournamentLobby_Text_HopeToSeeYouAgain:
	.string "Esperamos volver a verte.$"

PokemonWorldTournamentLobby_Text_ExplainSinglesChallenge:
	.string "El Torneo de Combates Individuales es\n"
	.string "exactamente lo que su nombre indica:\l"
	.string "un torneo de Combates Individuales.\p"
	.string "Cada participante combate con\n"
	.string "todo su equipo, seis contra seis,\l"
	.string "con un Pokémon a la vez.\p"
	.string "Todos los Pokémon combaten a nivel 50.\p"
	.string "Las COPAS LÍDERES y la COPA\n"
	.string "CAMPEONES tienen ocho participantes:\l"
	.string "gana los cuartos, la semifinal y la final.\p"
	.string "La COPA MUNDIAL tiene dieciséis\n"
	.string "participantes: hacen falta cuatro\l"
	.string "victorias.\p"
	.string "Quien gana el torneo recibe Puntos\n"
	.string "Batalla.\p"
	.string "Si quieres interrumpir el torneo,\n"
	.string "guarda la partida, por favor.\p"
	.string "Si no guardas antes de interrumpirlo,\n"
	.string "se te descalificará.$"

PokemonWorldTournamentLobby_Text_OkayToSaveBeforeChallenge:
	.string "Antes de llevarte al PWT, debo guardar\n"
	.string "los datos. ¿De acuerdo?$"

PokemonWorldTournamentLobby_Text_WhichLevelMode:
	.string "El torneo ofrece dos niveles de\n"
	.string "desafío: Nivel 50 y Nivel Libre.\l"
	.string "¿Cuál eliges?$"

PokemonWorldTournamentLobby_Text_SelectThreeMons:
	.string "Se inscribirán todos los Pokémon de tu\n"
	.string "equipo. Combatirán a nivel 50.$"

PokemonWorldTournamentLobby_Text_NotEnoughValidMonsLvOpen:
	.string "¡Disculpa!\p"
	.string "No tienes tres Pokémon aptos.\p"
	.string "Además, los Pokémon deben llevar\n"
	.string "objetos distintos.\p"
	.string "Los Huevos{STR_VAR_1}.$"

PokemonWorldTournamentLobby_Text_NotEnoughValidMonsEnd:
	.string "Ven a verme cuando estés a punto,\n"
	.string "por favor.$"

PokemonWorldTournamentLobby_Text_NotEnoughValidMonsLv50:
	.string "¡Disculpa!\p"
	.string "No tienes tres Pokémon aptos.\p"
	.string "Para participar necesitas tres Pokémon\n"
	.string "distintos de nivel 50 o inferior.\p"
	.string "Además, deben llevar objetos distintos.\p"
	.string "Los Huevos{STR_VAR_1}.$"

PokemonWorldTournamentLobby_Text_ShowYouToBattleDome:
	.string "Ahora te llevaré al PWT.$"

PokemonWorldTournamentLobby_Text_DidntSaveBeforeQuitting:
	.string "¡Disculpa!\p"
	.string "La última vez no guardaste antes de\n"
	.string "abandonar el desafío.\p"
	.string "Por eso, tu desafío hasta ahora ha\n"
	.string "quedado descalificado. ¡Lo siento!$"

PokemonWorldTournamentLobby_Text_CongratsForWinningTourney:
	.string "¡Enhorabuena por ganar el Torneo\n"
	.string "Batalla!$"

@ Unused
PokemonWorldTournamentLobby_Text_HereIsYourPrize:
	.string "Aquí tienes tu premio por la victoria\n"
	.string "en el Torneo Batalla.$"

@ Used by Verdanturf Tent
PokemonWorldTournamentLobby_Text_ReceivedPrize:
	.string "¡{PLAYER} ha recibido el premio\n"
	.string "{STR_VAR_1}!$"

@ Unused
PokemonWorldTournamentLobby_Text_BagFullMakeRoom:
	.string "Oh, parece que tu Mochila está llena.\p"
	.string "Haz sitio en la Mochila y luego ven\n"
	.string "a verme, por favor.$"

PokemonWorldTournamentLobby_Text_ThankYouForPlaying:
	.string "¡Gracias por participar!$"

PokemonWorldTournamentLobby_Text_RecordWillBeSaved:
	.string "Se guardará tu récord.\n"
	.string "Espera, por favor.$"

PokemonWorldTournamentLobby_Text_WeveBeenWaitingForYou:
	.string "¡Te estábamos esperando!$"

PokemonWorldTournamentLobby_Text_OkayToSaveBeforeChallenge2:
	.string "Antes de llevarte al PWT, debo guardar\n"
	.string "los datos. ¿De acuerdo?$"

PokemonWorldTournamentLobby_Text_WelcomeDoubleBattle:
	.string "¡Donde se ponen a prueba las\n"
	.string "estrategias de quienes entrenan!\p"
	.string "¡Te damos la bienvenida al PWT!\p"
	.string "Soy tu guía para el Torneo de\n"
	.string "Combates Dobles.$"

PokemonWorldTournamentLobby_Text_TakeDoublesChallenge:
	.string "¿Quieres desafiar el Torneo de\n"
	.string "Combates Dobles?$"

PokemonWorldTournamentLobby_Text_ExplainDoublesChallenge:
	.string "El Torneo de Combates Dobles es\n"
	.string "exactamente lo que su nombre indica:\l"
	.string "un torneo de Combates Dobles.\p"
	.string "Cada participante combate con\n"
	.string "todo su equipo, seis contra seis,\l"
	.string "con dos Pokémon a la vez.\p"
	.string "Todos los Pokémon combaten a nivel 50.\p"
	.string "Las COPAS LÍDERES y la COPA\n"
	.string "CAMPEONES tienen ocho participantes:\l"
	.string "gana los cuartos, la semifinal y la final.\p"
	.string "La COPA MUNDIAL tiene dieciséis\n"
	.string "participantes: hacen falta cuatro\l"
	.string "victorias.\p"
	.string "Quien gana el torneo recibe Puntos\n"
	.string "Batalla.\p"
	.string "Si quieres interrumpir el torneo,\n"
	.string "guarda la partida, por favor.\p"
	.string "Si no guardas antes de interrumpirlo,\n"
	.string "se te descalificará.$"

PokemonWorldTournamentLobby_Text_PrevTourneyResultsSinglesLv50:
	.string "Son los resultados del último Torneo de\n"
	.string "COMBATES INDIVIDUALES de Nivel 50.$"

PokemonWorldTournamentLobby_Text_PrevTourneyResultsDoublesLv50:
	.string "Son los resultados del último Torneo\n"
	.string "de COMBATES DOBLES de Nivel 50.$"

PokemonWorldTournamentLobby_Text_PrevTourneyResultsSinglesLvOpen:
	.string "Son los resultados del último Torneo de\n"
	.string "COMBATES INDIVIDUALES de Nivel Libre.$"

PokemonWorldTournamentLobby_Text_PrevTourneyResultsDoublesLvOpen:
	.string "Son los resultados del último Torneo de\n"
	.string "COMBATES DOBLES de Nivel Libre.$"

PokemonWorldTournamentLobby_Text_LastWinnerWasTough:
	.string "¿Lo viste? ¿El último Torneo Batalla?\p"
	.string "Quien ganó, {STR_VAR_1},\n"
	.string "tenía muchísimo nivel.\p"
	.string "Deberías mirar los resultados en el\n"
	.string "monitor que hay junto al PC.$"

PokemonWorldTournamentLobby_OutsideWest_Text_LongDreamedAboutBattleFrontier:
	.string "El Frente Batalla… Llevo mucho tiempo\n"
	.string "soñando con un lugar así.$"

@ Functionally unused
PokemonWorldTournamentLobby_OutsideWest_Text_BattleDomeSign2:
	.string "PWT\n"
	.string "¡Conviértete en una estrella imbatible!$"

@ Functionally unused
PokemonWorldTournamentLobby_OutsideWest_Text_QuestionMarkUnderConstruction:
	.string "??????\n"
	.string "¡En obras!$"

PokemonWorldTournamentLobby_Text_WinnersGainReputation:
	.string "Cuando alguien encadena\n"
	.string "victorias en los torneos del PWT,\l"
	.string "gana fama de estrella.\p"
	.string "Esa fama atrae a gente muy dura al PWT.\p"
	.string "Una auténtica superestrella es quien\n"
	.string "logra seguir ganando torneos.$"

PokemonWorldTournamentLobby_Text_TrashedInFirstRound:
	.string "Me tocó contra uno de los favoritos\n"
	.string "del torneo en la primera ronda.\p"
	.string "Claro, me dieron una paliza…$"

PokemonWorldTournamentLobby_Text_NeedToCheckOpponentCarefully:
	.string "Habría ganado si hubiera dejado en\n"
	.string "reserva a este Pokémon.\p"
	.string "Hay que examinar bien los Pokémon del\n"
	.string "rival antes de elegir los tuyos.$"

PokemonWorldTournamentLobby_Text_CongratsDefeatedTucker:
	.string "¡Enhorabuena!\p"
	.string "¡Has vencido al AS DE LA CÚPULA y has\n"
	.string "ganado el Torneo Batalla!$"

PokemonWorldTournamentLobby_Text_AwardTheseBattlePoints:
	.string "En reconocimiento a tu estrategia,\n"
	.string "que fue una auténtica belleza,\l"
	.string "¡te concedemos estos Puntos Batalla!$"

PokemonWorldTournamentLobby_Text_RecordLastMatch:
	.string "¿Quieres registrar tu último\n"
	.string "enfrentamiento del PWT en tu\l"
	.string "PASE FRENTE?$"

PokemonWorldTournamentLobby_Text_RulesAreListed:
	.string "Aquí están las normas del Torneo\n"
	.string "Batalla.$"

PokemonWorldTournamentLobby_Text_ReadWhichHeading:
	.string "¿Qué apartado quieres leer?$"

PokemonWorldTournamentLobby_Text_ExplainMatchupRules:
	.string "Los emparejamientos del torneo se\n"
	.string "establecen según la dureza de los\l"
	.string "Pokémon de cada participante.\p"
	.string "Así se evita que quienes tienen más\n"
	.string "nivel se enfrenten nada más empezar.$"

PokemonWorldTournamentLobby_Text_ExplainTourneyTree:
	.string "El cuadro del torneo, al que llamamos el\n"
	.string "“Árbol”, puede consultarse en la Sala\l"
	.string "de Espera con cualquier guía.\p"
	.string "El Árbol del Torneo ofrece varios\n"
	.string "tipos de datos.\p"
	.string "Entre ellos, los resultados del\n"
	.string "torneo anterior, los Pokémon de cada\l"
	.string "participante y sus estilos de combate.$"

PokemonWorldTournamentLobby_Text_ExplainDoubleKORules:
	.string "Si los Pokémon que combaten se\n"
	.string "debilitan a la vez en un enfrentamiento\l"
	.string "del torneo, es decir, un doble K.O., los\l"
	.string "ÁRBITROS revisarán el enfrentamiento\l"
	.string "y declararán quién gana.$"
