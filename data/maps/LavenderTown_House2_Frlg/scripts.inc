LavenderTown_House2_Frlg_MapScripts::
	.byte 0

LavenderTown_House2_EventScript_NameRater::
	lock
	faceplayer
	msgbox LavenderTown_House2_Text_WantMeToRateNicknames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseMon
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_ChooseMon::
	msgbox LavenderTown_House2_Text_CritiqueWhichMonsNickname
	special ChoosePartyMon
	goto_if_lt VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_CheckCanRateMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_DontRateNickname::
	msgbox LavenderTown_House2_Text_ISeeComeVisitAgain
	release
	end

LavenderTown_House2_EventScript_CheckCanRateMon::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, LavenderTown_House2_EventScript_CantNicknameEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	msgbox LavenderTown_House2_Text_GiveItANicerName, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseNewNickname
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_CantNicknameEgg::
	msgbox LavenderTown_House2_Text_ThatIsMerelyAnEgg
	release
	end

LavenderTown_House2_EventScript_CantNicknameTradeMon::
	msgbox LavenderTown_House2_Text_TrulyImpeccableName
	release
	end

LavenderTown_House2_EventScript_ChooseNewNickname::
	msgbox LavenderTown_House2_Text_WhatShallNewNicknameBe
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_ChoseNewNickname
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName
	release
	end

LavenderTown_House2_EventScript_ChoseNewNickname::
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsName
	release
	end

LavenderTown_House2_Text_WantMeToRateNicknames::
	.string "¡Hola, hola! ¡Soy el CALIFICADOR\n"
	.string "DE MOTES oficial!\p"
	.string "¿Quieres que valore los motes de\n"
	.string "tus Pokémon?$"

LavenderTown_House2_Text_CritiqueWhichMonsNickname::
	.string "¿Qué mote de Pokémon quieres que\n"
	.string "califique?$"

LavenderTown_House2_Text_GiveItANicerName::
	.string "¿Se llama {STR_VAR_1}?\n"
	.string "¡Es un mote decente!\p"
	.string "¿Pero no quieres que le ponga\n"
	.string "uno mejor?\p"
	.string "¿Qué me dices?$"

LavenderTown_House2_Text_WhatShallNewNicknameBe::
	.string "Ah, bien. Entonces, ¿cuál será el\n"
	.string "nuevo mote?$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsName::
	.string "¡Listo! A partir de ahora, este\n"
	.string "Pokémon se llamará {STR_VAR_1}.\p"
	.string "¡Es un nombre mejor que el de antes!\n"
	.string "¡Qué suerte tienes!$"

LavenderTown_House2_Text_ISeeComeVisitAgain::
	.string "Ya veo. Vuelve cuando quieras.$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName::
	.string "¡Listo! A partir de ahora, este\n"
	.string "Pokémon se llamará {STR_VAR_1}.\p"
	.string "Parece igual que antes, ¡pero es\n"
	.string "muchísimo mejor!\p"
	.string "¡Qué suerte tienes!$"

LavenderTown_House2_Text_TrulyImpeccableName::
	.string "¿Se llama {STR_VAR_1}?\n"
	.string "¡Es un mote impecable!\p"
	.string "¡Cuida bien de {STR_VAR_1}!$"

LavenderTown_House2_Text_ThatIsMerelyAnEgg::
	.string "Vamos, vamos.\n"
	.string "¡Si no es más que un huevo!$"

