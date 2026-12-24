FortreeCity_House2_MapScripts::
	.byte 0

FortreeCity_House2_EventScript_HiddenPowerGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_HIDDEN_POWER, FortreeCity_House2_EventScript_ExplainHiddenPower
	call_if_unset FLAG_MET_HIDDEN_POWER_GIVER, FortreeCity_House2_EventScript_Greeting
	msgbox FortreeCity_House2_Text_CoinInWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 1, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_CorrectTryAgainWhichHand2, MSGBOX_DEFAULT
	multichoice 21, 8, MULTI_RIGHTLEFT, TRUE
	switch VAR_RESULT
	case 0, FortreeCity_House2_EventScript_WrongGuess
	msgbox FortreeCity_House2_Text_YourHiddenPowerHasAwoken, MSGBOX_DEFAULT
	giveitem ITEM_TM_HIDDEN_POWER
	goto_if_eq VAR_RESULT, 0, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_HIDDEN_POWER
	msgbox FortreeCity_House2_Text_ExplainHiddenPower, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_EventScript_Greeting::
	msgbox FortreeCity_House2_Text_HiddenPowersArousedByNature, MSGBOX_DEFAULT
	setflag FLAG_MET_HIDDEN_POWER_GIVER
	return

FortreeCity_House2_EventScript_ExplainHiddenPower::
	msgbox FortreeCity_House2_Text_CheckHiddenPower, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FortreeCity_House2_EventScript_FinishTypeCheck
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, FortreeCity_House2_EventScript_FinishTypeCheck
	specialvar VAR_RESULT, SE_BufferHiddenPowerType
	goto_if_eq VAR_RESULT, FALSE, FortreeCity_House2_EventScript_ExplainEgg
	msgbox FortreeCity_House2_Text_HiddenPowerType, MSGBOX_DEFAULT
FortreeCity_House2_EventScript_FinishTypeCheck:
	release
	end

FortreeCity_House2_EventScript_ExplainEgg:
	msgbox FortreeCity_House2_Text_EggHiddenPower, MSGBOX_DEFAULT
	goto FortreeCity_House2_EventScript_FinishTypeCheck

FortreeCity_House2_EventScript_WrongGuess::
	msgbox FortreeCity_House2_Text_YouGuessedWrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House2_Text_HiddenPowersArousedByNature:
	.string "Las personas… Los Pokémon…\p"
	.string "Sus poderes ocultos despiertan al\n"
	.string "vivir en entornos naturales…$"

FortreeCity_House2_Text_CoinInWhichHand:
	.string "Deja que esta anciana vea si tu poder\n"
	.string "oculto ha despertado…\p"
	.string "Tengo una moneda en la mano.\p"
	.string "Dime, ¿la escondo en la mano derecha?\n"
	.string "¿O en la izquierda?$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand:
	.string "¡Oh! ¡Sí, correcto!\p"
	.string "Probemos otra vez.\p"
	.string "¿En qué mano escondo la moneda?\n"
	.string "¿En la derecha o en la izquierda?$"

FortreeCity_House2_Text_CorrectTryAgainWhichHand2:
	.string "¡Oh! ¡Sí, correcto!\p"
	.string "Probemos otra vez.\p"
	.string "¿En qué mano escondo la moneda?\n"
	.string "¿En la derecha o en la izquierda?$"

FortreeCity_House2_Text_YourHiddenPowerHasAwoken:
	.string "¡Oh! ¡Espléndido!\n"
	.string "¡Tu poder oculto ha despertado!\p"
	.string "Toma esto y despierta el poder\n"
	.string "oculto de tus Pokémon.$"

FortreeCity_House2_Text_ExplainHiddenPower:
	.string "PODER OCULTO es un movimiento que\n"
	.string "cambia según el Pokémon.$"

FortreeCity_House2_Text_YouGuessedWrong:
	.string "No, qué pena. No has acertado.$"



FortreeCity_House2_Text_CheckHiddenPower:
	.string "¿Quieres que te diga de qué tipo es el\n"
	.string "Poder Oculto de uno de tus Pokémon?$"

FortreeCity_House2_Text_HiddenPowerType:
	.string "El Poder Oculto de\n"
	.string "{STR_VAR_1}\l"
	.string "es de tipo {STR_VAR_2}.$"

FortreeCity_House2_Text_EggHiddenPower:
	.string "Vuelve cuando ese huevo se haya\n"
	.string "abierto.$"
