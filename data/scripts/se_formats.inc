@ Super Emerald: STANDARD / TACTICAL / FREE rules in the Battle Tower (Hoenn and Sinnoh) and in
@ Hoenn's Battle Dome, as in the PWT. Each format keeps its own streaks and records
@ (gSaveBlock3Ptr->seFormats, swapped in by SE_SetTowerFormat / SE_SetDomeFormat).
@ The Sinnoh tower's old Dynamax Challenge became the FREE format (its records move there).

@ VAR_RESULT: TRUE with a format confirmed (in VAR_SE_PWT_FORMAT), FALSE if cancelled.
@ This only chooses: the challenge takes the format when it starts (tower_init / dome_init).
SE_FMT_EventScript_ChooseFormat::
	message SE_FMT_Text_WhichRules
	waitmessage
	dynmultipush SE_Text_FormatStandard, SE_PWT_FORMAT_STANDARD
	dynmultipush SE_Text_FormatTactical, SE_PWT_FORMAT_TACTICAL
	dynmultipush SE_Text_FormatFree, SE_PWT_FORMAT_FREE
	dynmultipush SE_Text_FormatRules, SE_PWT_FORMATS_COUNT
	dynmultipush gText_Cancel, SE_PWT_FORMATS_COUNT + 1
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_ExplainFormats
	goto_if_gt VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_Cancelled
	copyvar VAR_SE_PWT_FORMAT, VAR_RESULT
	special SE_PwtBufferFormatInfo
	copyvar VAR_0x8004, VAR_RESULT
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_STANDARD, SE_FMT_EventScript_SummaryStandard
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_TACTICAL, SE_FMT_EventScript_SummaryTactical
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_FREE, SE_FMT_EventScript_SummaryFree
	call_if_ne VAR_0x8004, 0, SE_Pwt_SummaryMissing
	msgbox SE_FMT_Text_Confirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_FMT_EventScript_ChooseFormat
	setvar VAR_RESULT, TRUE
	return

SE_FMT_EventScript_ExplainFormats:
	msgbox SE_Text_PwtExplainFormats, MSGBOX_DEFAULT
	goto SE_FMT_EventScript_ChooseFormat

SE_FMT_EventScript_Cancelled:
	setvar VAR_RESULT, FALSE
	return

SE_FMT_EventScript_SummaryStandard:
	msgbox SE_FMT_Text_SummaryStandard, MSGBOX_DEFAULT
	return

SE_FMT_EventScript_SummaryTactical:
	msgbox SE_FMT_Text_SummaryTactical, MSGBOX_DEFAULT
	return

SE_FMT_EventScript_SummaryFree:
	msgbox SE_FMT_Text_SummaryFree, MSGBOX_DEFAULT
	return

SE_FMT_EventScript_Release::
	msgbox SE_FMT_Text_ComeAgain, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------------------------
@ Battle Tower counters (Hoenn and Sinnoh)

SE_FMT_EventScript_TowerSinglesAttendant::
	lock
	faceplayer
	call SE_EventScript_CheckFrontierPass
	call SE_FMT_EventScript_ChooseFormat
	goto_if_eq VAR_RESULT, FALSE, SE_FMT_EventScript_Release
	release
	goto BattleFrontier_BattleTowerLobby_EventScript_SinglesAttendant

SE_FMT_EventScript_TowerDoublesAttendant::
	lock
	faceplayer
	call SE_EventScript_CheckFrontierPass
	call SE_FMT_EventScript_ChooseFormat
	goto_if_eq VAR_RESULT, FALSE, SE_FMT_EventScript_Release
	release
	goto BattleFrontier_BattleTowerLobby_EventScript_DoublesAttendant

@ Multi battles keep the usual rules (tower_init enters them in STANDARD)
SE_FMT_EventScript_TowerMultisAttendant::
	goto BattleFrontier_BattleTowerLobby_EventScript_MultisAttendant

SE_FMT_EventScript_TowerLinkMultisAttendant::
	goto BattleFrontier_BattleTowerLobby_EventScript_LinkMultisAttendant

SE_FMT_EventScript_TowerSinglesResults::
	lockall
	call SE_FMT_EventScript_WhichRecords
	goto_if_ge VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_ReleaseAll
	special SE_ViewTowerRecords
	frontier_results FRONTIER_FACILITY_TOWER, FRONTIER_MODE_SINGLES
	waitbuttonpress
	special RemoveRecordsWindow
	special SE_EndViewTowerRecords
	releaseall
	end

SE_FMT_EventScript_TowerDoublesResults::
	lockall
	call SE_FMT_EventScript_WhichRecords
	goto_if_ge VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_ReleaseAll
	special SE_ViewTowerRecords
	frontier_results FRONTIER_FACILITY_TOWER, FRONTIER_MODE_DOUBLES
	waitbuttonpress
	special RemoveRecordsWindow
	special SE_EndViewTowerRecords
	releaseall
	end

@ ---------------------------------------------------------------------------------------------
@ Hoenn's Battle Dome counters

SE_FMT_EventScript_DomeSinglesAttendant::
	lock
	faceplayer
	call SE_FMT_EventScript_ChooseFormat
	goto_if_eq VAR_RESULT, FALSE, SE_FMT_EventScript_Release
	release
	goto BattleFrontier_BattleDomeLobby_EventScript_SinglesAttendant

SE_FMT_EventScript_DomeDoublesAttendant::
	lock
	faceplayer
	call SE_FMT_EventScript_ChooseFormat
	goto_if_eq VAR_RESULT, FALSE, SE_FMT_EventScript_Release
	release
	goto BattleFrontier_BattleDomeLobby_EventScript_DoublesAttendant

SE_FMT_EventScript_DomeSinglesResults::
	lockall
	call SE_FMT_EventScript_WhichRecords
	goto_if_ge VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_ReleaseAll
	special SE_ViewDomeRecords
	frontier_results FRONTIER_FACILITY_DOME, FRONTIER_MODE_SINGLES
	waitbuttonpress
	special RemoveRecordsWindow
	special SE_EndViewDomeRecords
	releaseall
	end

SE_FMT_EventScript_DomeDoublesResults::
	lockall
	call SE_FMT_EventScript_WhichRecords
	goto_if_ge VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_ReleaseAll
	special SE_ViewDomeRecords
	frontier_results FRONTIER_FACILITY_DOME, FRONTIER_MODE_DOUBLES
	waitbuttonpress
	special RemoveRecordsWindow
	special SE_EndViewDomeRecords
	releaseall
	end

@ VAR_RESULT: the format whose records to show, SE_PWT_FORMATS_COUNT if cancelled.
@ Looking at records doesn't touch the format chosen for a challenge or the one entered.
SE_FMT_EventScript_WhichRecords:
	message SE_FMT_Text_WhichRecords
	waitmessage
	dynmultipush SE_Text_FormatStandard, SE_PWT_FORMAT_STANDARD
	dynmultipush SE_Text_FormatTactical, SE_PWT_FORMAT_TACTICAL
	dynmultipush SE_Text_FormatFree, SE_PWT_FORMAT_FREE
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	goto_if_lt VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_FMT_EventScript_WhichRecordsEnd
	setvar VAR_RESULT, SE_PWT_FORMATS_COUNT
SE_FMT_EventScript_WhichRecordsEnd:
	return

SE_FMT_EventScript_ReleaseAll:
	releaseall
	end

SE_FMT_Text_WhichRules:
	.string "¿Con qué reglas quieres combatir?$"

SE_FMT_Text_WhichRecords:
	.string "¿De qué reglas quieres ver los récords?$"

SE_FMT_Text_SummaryStandard:
	.string "Reglas {STR_VAR_1}: megaevolución y\n"
	.string "movimientos Z. No se permiten Dinamax\l"
	.string "ni teracristalización.$"

SE_FMT_Text_SummaryTactical:
	.string "Reglas {STR_VAR_1}: una sola\n"
	.string "megaevolución, movimiento Z,\l"
	.string "Dinamax o teracristalización por\l"
	.string "Entrenador y combate. ¡Elige bien!$"

SE_FMT_Text_SummaryFree:
	.string "Reglas {STR_VAR_1}: una megaevolución,\n"
	.string "un movimiento Z, un Dinamax y una\l"
	.string "teracristalización por Entrenador\l"
	.string "y combate.$"

SE_FMT_Text_Confirm:
	.string "Estas reglas tienen sus propios\n"
	.string "récords. ¿Combatir con ellas?$"

SE_FMT_Text_ComeAgain:
	.string "Esperamos verte de nuevo.$"
