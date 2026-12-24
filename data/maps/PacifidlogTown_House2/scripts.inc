PacifidlogTown_House2_MapScripts::
	.byte 0

PacifidlogTown_House2_EventScript_FanClubYoungerBrother::
	lock
	faceplayer
	dotimebasedevents
	call PacifidlogTown_House2_EventScript_UpdateFanClubTMFlag
	goto_if_set FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK, PacifidlogTown_House2_EventScript_ComeBackInXDays
	call_if_set FLAG_MET_FANCLUB_YOUNGER_BROTHER, PacifidlogTown_House2_EventScript_MonAssessment
	call_if_unset FLAG_MET_FANCLUB_YOUNGER_BROTHER, PacifidlogTown_House2_EventScript_FirstMonAssessment
	setflag FLAG_MET_FANCLUB_YOUNGER_BROTHER
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_150_TO_199, PacifidlogTown_House2_EventScript_GiveReturn
	specialvar VAR_RESULT, GetLeadMonFriendshipScore
	goto_if_ge VAR_RESULT, FRIENDSHIP_50_TO_99, PacifidlogTown_House2_EventScript_PutInEffort
	goto PacifidlogTown_House2_EventScript_GiveFrustration
	end

PacifidlogTown_House2_EventScript_UpdateFanClubTMFlag::
	goto_if_unset FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK, Common_EventScript_NopReturn
	specialvar VAR_RESULT, GetDaysUntilPacifidlogTMAvailable
	call_if_eq VAR_RESULT, 0, PacifidlogTown_House2_EventScript_ClearReceivedFanClubTM
	return

PacifidlogTown_House2_EventScript_MonAssessment::
	msgbox PacifidlogTown_House2_Text_AhYourPokemon, MSGBOX_DEFAULT
	return

PacifidlogTown_House2_EventScript_FirstMonAssessment::
	msgbox PacifidlogTown_House2_Text_ChairmansYoungerBrotherOnVacation, MSGBOX_DEFAULT
	msgbox PacifidlogTown_House2_Text_AhYourPokemon, MSGBOX_DEFAULT
	return

PacifidlogTown_House2_EventScript_ClearReceivedFanClubTM::
	clearflag FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK
	return

PacifidlogTown_House2_EventScript_GiveReturn::
	msgbox PacifidlogTown_House2_Text_AdoringPokemonTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK
	special SetPacifidlogTMReceivedDay
	msgbox PacifidlogTown_House2_Text_ExplainReturnFrustration, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_EventScript_PutInEffort::
	msgbox PacifidlogTown_House2_Text_PutInSomeMoreEffort, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_EventScript_GiveFrustration::
	msgbox PacifidlogTown_House2_Text_ViciousPokemonTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_FRUSTRATION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_FANCLUB_TM_THIS_WEEK
	special SetPacifidlogTMReceivedDay
	msgbox PacifidlogTown_House2_Text_ExplainReturnFrustration, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_EventScript_ComeBackInXDays::
	specialvar VAR_RESULT, GetDaysUntilPacifidlogTMAvailable
	buffernumberstring STR_VAR_1, VAR_RESULT
	msgbox PacifidlogTown_House2_Text_GetGoodTMInXDays, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_EventScript_HappyAzurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox PacifidlogTown_House2_Text_Rurii, MSGBOX_DEFAULT
	waitmoncry
	msgbox PacifidlogTown_House2_Text_VeryFriendlyWithTrainer, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_EventScript_UnhappyAzurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_ENCOUNTER
	msgbox PacifidlogTown_House2_Text_Rururi, MSGBOX_DEFAULT
	waitmoncry
	msgbox PacifidlogTown_House2_Text_DoesntLikeTrainerVeryMuch, MSGBOX_DEFAULT
	release
	end

PacifidlogTown_House2_Text_ChairmansYoungerBrotherOnVacation:
	.string "¡Ejem!\p"
	.string "Soy la persona más importante\n"
	.string "del Club de Fans de los Pokémon:\l"
	.string "el hermano pequeño del PRESIDENTE.\p"
	.string "Estoy aquí disfrutando de mis\n"
	.string "vacaciones con los Pokémon, sí, señor.$"

PacifidlogTown_House2_Text_AhYourPokemon:
	.string "¡Ah! Tu Pokémon…$"

PacifidlogTown_House2_Text_AdoringPokemonTakeThis:
	.string "Está claro que te quiere mucho.\p"
	.string "Un Pokémon tan cariñoso y adorable se\n"
	.string "merece una MT como esta, ¿no?$"

PacifidlogTown_House2_Text_PutInSomeMoreEffort:
	.string "Mmm… No está mal, pero tampoco\n"
	.string "está bien.\p"
	.string "Como responsable de entrenarlo,\n"
	.string "tienes que esforzarte un poco más.$"

PacifidlogTown_House2_Text_ViciousPokemonTakeThis:
	.string "Tiene una mirada feroz.\p"
	.string "Un Pokémon tan temible se merece\n"
	.string "una MT como esta.$"

PacifidlogTown_House2_Text_ExplainReturnFrustration:
	.string "Si un Pokémon te quiere mucho,\n"
	.string "aumenta el poder de RETRIBUCIÓN.\p"
	.string "Si no te quiere, aumenta el poder\n"
	.string "de FRUSTRACIÓN.$"

PacifidlogTown_House2_Text_GetGoodTMInXDays:
	.string "Ah, sí. Dentro de unos {STR_VAR_1} días,\n"
	.string "debería recibir una o dos MT buenas.\p"
	.string "Ven a verme entonces. Te daré una MT\n"
	.string "adecuada para tu Pokémon.$"

PacifidlogTown_House2_Text_Rurii:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azurill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Rurii.$"

PacifidlogTown_House2_Text_VeryFriendlyWithTrainer:
	.string "Parece que le tiene mucho cariño\n"
	.string "a quien lo entrena.$"

PacifidlogTown_House2_Text_Rururi:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azurill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Rururi!$"

PacifidlogTown_House2_Text_DoesntLikeTrainerVeryMuch:
	.string "No parece que le guste mucho quien\n"
	.string "lo entrena.$"

