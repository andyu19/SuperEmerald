SolaceonTown_NewsPress_sinnoh_MapScripts::
	.byte 0


SolaceonTown_NewsPress_EventScript_SNEditor::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_NEWSPRESS, SolaceonTown_NewsPress_EventScript_SNEditor_Done
	special SinnohNewsPressPick
	bufferspeciesname STR_VAR_1, VAR_0x8004
	msgbox SolaceonTown_NewsPress_EventScript_SNEditor_Ask, MSGBOX_DEFAULT
	special SinnohPartyHasSpecies
	goto_if_eq VAR_RESULT, FALSE, SolaceonTown_NewsPress_EventScript_SNEditor_Wait
	msgbox SolaceonTown_NewsPress_EventScript_SNEditor_Great, MSGBOX_DEFAULT
	checkitemspace ITEM_HEART_SCALE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	random 3
	switch VAR_RESULT
	case 0, SolaceonTown_NewsPress_EventScript_SNEditor_Great1
	case 1, SolaceonTown_NewsPress_EventScript_SNEditor_Great2
	giveitem ITEM_DUSK_BALL, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto SolaceonTown_NewsPress_EventScript_SNEditor_Scale

SolaceonTown_NewsPress_EventScript_SNEditor_Scale::
	giveitem ITEM_HEART_SCALE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_SN_NEWSPRESS
	release
	end

SolaceonTown_NewsPress_EventScript_SNEditor_Great2::
	giveitem ITEM_QUICK_BALL, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto SolaceonTown_NewsPress_EventScript_SNEditor_Scale

SolaceonTown_NewsPress_EventScript_SNEditor_Great1::
	giveitem ITEM_NET_BALL, 3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto SolaceonTown_NewsPress_EventScript_SNEditor_Scale

SolaceonTown_NewsPress_EventScript_SNEditor_Great::
	.string "¡Oh! ¡Qué buen {STR_VAR_1}!\n"
	.string "¡Será una gran portada!\l"
	.string "¡Toma, una pequeña recompensa!$"

SolaceonTown_NewsPress_EventScript_SNEditor_Wait::
	msgbox SolaceonTown_NewsPress_EventScript_SNEditor_WaitT, MSGBOX_DEFAULT
	release
	end

SolaceonTown_NewsPress_EventScript_SNEditor_WaitT::
	.string "¡Tráeme hoy un {STR_VAR_1}, por favor!\n"
	.string "¡Haré que te merezca la pena!$"

SolaceonTown_NewsPress_EventScript_SNEditor_Ask::
	.string "¡Soy el director del periódico Sinnoh\n"
	.string "Hoy! Para la edición de hoy necesito\l"
	.string "una foto de un {STR_VAR_1}.\p"
	.string "Si llevas uno, ¡enséñamelo!$"

SolaceonTown_NewsPress_EventScript_SNEditor_Done::
	msgbox SolaceonTown_NewsPress_EventScript_SNEditor_DoneT, MSGBOX_DEFAULT
	release
	end

SolaceonTown_NewsPress_EventScript_SNEditor_DoneT::
	.string "¡La edición de hoy ya está impresa!\n"
	.string "¡Vuelve mañana!$"

SolaceonTown_NewsPress_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SolaceonTown_NewsPress_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SolaceonTown_NewsPress_Text_PtNpc2_0::
	.string "El periódico de la región de Sinnoh es\n"
	.string "diminuto, pero tiene muchos fans.\p"
	.string "¡Y se imprime aquí mismo!$"
