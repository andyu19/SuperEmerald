TurnbackCave_GiratinaRoom_sinnoh_MapScripts::
	.byte 0


TurnbackCave_GiratinaRoom_EventScript_SNGIRATINA::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_GIRATINA, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_GIRATINA, 70
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, TurnbackCave_GiratinaRoom_EventScript_SNGIRATINA_Ran
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, TurnbackCave_GiratinaRoom_EventScript_SNGIRATINA_Ran
	setflag FLAG_SN_DONE_GIRATINA
	setflag FLAG_SN_HIDE_GIRATINA
	goto Common_EventScript_RemoveStaticPokemon
	end

TurnbackCave_GiratinaRoom_EventScript_SNGIRATINA_Ran::
	setvar VAR_0x8004, SPECIES_GIRATINA
	goto Common_EventScript_LegendaryFlewAway
	end

TurnbackCave_GiratinaRoom_EventScript_SNOrb_End::
	release
	end

TurnbackCave_GiratinaRoom_EventScript_SNOrb::
	lock
	finditem ITEM_GRISEOUS_ORB
	goto_if_eq VAR_RESULT, FALSE, TurnbackCave_GiratinaRoom_EventScript_SNOrb_End
	setflag FLAG_SN_GOT_GRISEOUS_ORB
	removeobject LOCALID_SN_GRISEOUS
	setflag FLAG_SN_HIDE_GRISEOUS
	goto TurnbackCave_GiratinaRoom_EventScript_SNOrb_End

TurnbackCave_GiratinaRoom_EventScript_PtSign1::
	call_if_set FLAG_SE_CORONET_STARTED, SE_Coronet_ReadCave
	msgbox TurnbackCave_GiratinaRoom_Text_PtSign1, MSGBOX_SIGN
	end

TurnbackCave_GiratinaRoom_Text_PtSign1::
	.string "Este es…\p"
	.string "El lugar donde la vida brilla…\n"
	.string "El lugar donde la vida se apaga…\p"
	.string "Un lugar donde se superponen\n"
	.string "dos mundos…$"

TurnbackCave_GiratinaRoom_EventScript_PtSign2::
	call_if_set FLAG_SE_CORONET_STARTED, SE_Coronet_ReadCave
	msgbox TurnbackCave_GiratinaRoom_Text_PtSign2, MSGBOX_SIGN
	end

TurnbackCave_GiratinaRoom_Text_PtSign2::
	.string "Este es…\p"
	.string "El lugar donde la vida brilla…\n"
	.string "El lugar donde la vida se apaga…\p"
	.string "Un lugar donde se superponen\n"
	.string "dos mundos…$"

TurnbackCave_GiratinaRoom_EventScript_PtSign3::
	call_if_set FLAG_SE_CORONET_STARTED, SE_Coronet_ReadCave
	msgbox TurnbackCave_GiratinaRoom_Text_PtSign3, MSGBOX_SIGN
	end

TurnbackCave_GiratinaRoom_Text_PtSign3::
	.string "Este es…\p"
	.string "El lugar donde la vida brilla…\n"
	.string "El lugar donde la vida se apaga…\p"
	.string "Un lugar donde se superponen\n"
	.string "dos mundos…$"

TurnbackCave_GiratinaRoom_EventScript_PtSign4::
	msgbox TurnbackCave_GiratinaRoom_Text_PtSign4, MSGBOX_SIGN
	end

TurnbackCave_GiratinaRoom_Text_PtSign4::
	.string "Este portal sellado llevaba al\n"
	.string "Mundo Distorsión.\p"
	.string "La Griseosfera aumenta el poder de\n"
	.string "Giratina, pero no cambia su forma.\p"
	.string "Para ver su Forma Origen, haz que\n"
	.string "Giratina lleve la Gran Griseosfera.\p"
	.string "Las diecisiete Tablas la revelan en\n"
	.string "la Sala del Origen.$"


SE_Coronet_ReadCave:
	goto_if_set FLAG_SE_CORONET_CAVE_NOTE, Common_EventScript_NopReturn
	lockall
	msgbox SE_Coronet_Text_CaveNote, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_CAVE_NOTE
	releaseall
	return

SE_Coronet_Text_CaveNote:
	.string "La tercera marca está al otro lado.\p"
	.string "Cuando los dos poderes se separan,\n"
	.string "el otro lado se acerca.\p"
	.string "{PLAYER} copió la inscripción.$"
