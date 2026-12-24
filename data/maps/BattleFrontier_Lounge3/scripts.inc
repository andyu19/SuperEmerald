BattleFrontier_Lounge3_MapScripts::
	.byte 0

	.set BET_AMOUNT_5,  5
	.set BET_AMOUNT_10, 10
	.set BET_AMOUNT_15, 15

BattleFrontier_Lounge3_EventScript_Gambler::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_GAMBLER, BattleFrontier_Lounge3_EventScript_AlreadyMetGambler
	call BattleFrontier_Lounge3_EventScript_CountSilverSymbols
	goto_if_le VAR_0x8004, 2, BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols
	setflag FLAG_MET_BATTLE_FRONTIER_GAMBLER
	msgbox BattleFrontier_Lounge3_Text_YouLookToughExplainGambling, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_AskToEnterChallenge::
	special ShowFrontierGamblerLookingMessage
	waitmessage
	waitbuttonpress
	msgbox BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	msgbox BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge3_EventScript_DeclineChallenge
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	special ShowBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_ChooseBetAmount::
	multichoice 20, 4, MULTI_FRONTIER_GAMBLER_BET, FALSE
	copyvar VAR_FRONTIER_GAMBLER_AMOUNT_BET, VAR_RESULT
	switch VAR_RESULT
	case FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_Bet5
	case FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_Bet10
	case FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_Bet15
	case FRONTIER_GAMBLER_BET_CANCEL, BattleFrontier_Lounge3_EventScript_CancelBet
	case MULTI_B_PRESSED, BattleFrontier_Lounge3_EventScript_CancelBet
	end

BattleFrontier_Lounge3_EventScript_Bet5::
	setvar VAR_0x8008, BET_AMOUNT_5
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet10::
	setvar VAR_0x8008, BET_AMOUNT_10
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_Bet15::
	setvar VAR_0x8008, BET_AMOUNT_15
	goto BattleFrontier_Lounge3_EventScript_TryPlaceBet
	end

BattleFrontier_Lounge3_EventScript_TryPlaceBet::
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge3_EventScript_PlaceBet
	msgbox BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints, MSGBOX_DEFAULT
	message BattleFrontier_Lounge3_Text_HowMuchCanYouSpot
	waitmessage
	goto BattleFrontier_Lounge3_EventScript_ChooseBetAmount
	end

BattleFrontier_Lounge3_EventScript_PlaceBet::
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_Lounge3_Text_ThanksOffYouGo, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FinishBet
	end

BattleFrontier_Lounge3_EventScript_FinishBet::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	special CloseBattlePointsWindow
	release
	end

BattleFrontier_Lounge3_EventScript_CountSilverSymbols::
	setvar VAR_0x8004, 0
	call_if_set FLAG_SYS_TOWER_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_DOME_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PALACE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_ARENA_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_FACTORY_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PIKE_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	call_if_set FLAG_SYS_PYRAMID_SILVER, BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount
	return

BattleFrontier_Lounge3_EventScript_AddSilverSymbolCount::
	addvar VAR_0x8004, 1
	return

BattleFrontier_Lounge3_EventScript_NotEnoughSilverSymbols::
	msgbox BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_AlreadyMetGambler::
	msgbox BattleFrontier_Lounge3_Text_Oh, MSGBOX_DEFAULT
	goto_if_ge VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_CheckBetResults
	goto BattleFrontier_Lounge3_EventScript_AskToEnterChallenge
	end

BattleFrontier_Lounge3_EventScript_CheckBetResults::
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_PLACED_BET, BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted
	goto_if_eq VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WON, BattleFrontier_Lounge3_EventScript_WonChallenge
	goto BattleFrontier_Lounge3_EventScript_LostChallenge
	end

BattleFrontier_Lounge3_EventScript_WonChallenge::
	msgbox BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints, MSGBOX_DEFAULT
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_5, BattleFrontier_Lounge3_EventScript_RewardBet5
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_10, BattleFrontier_Lounge3_EventScript_RewardBet10
	call_if_eq VAR_FRONTIER_GAMBLER_AMOUNT_BET, FRONTIER_GAMBLER_BET_15, BattleFrontier_Lounge3_EventScript_RewardBet15
	msgbox BattleFrontier_Lounge3_Text_ObtainedBattlePoints, MSGBOX_GETPOINTS
	special GiveFrontierBattlePoints
	msgbox BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_LostChallenge::
	msgbox BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints, MSGBOX_DEFAULT
	setvar VAR_FRONTIER_GAMBLER_STATE, FRONTIER_GAMBLER_WAITING
	release
	end

BattleFrontier_Lounge3_EventScript_RewardBet5::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_5 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_5 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet10::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_10 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_10 * 2)
	return

BattleFrontier_Lounge3_EventScript_RewardBet15::
	buffernumberstring STR_VAR_1, (BET_AMOUNT_15 * 2)
	setvar VAR_0x8004, (BET_AMOUNT_15 * 2)
	return

BattleFrontier_Lounge3_EventScript_ChallengeNotAttempted::
	special ShowFrontierGamblerGoMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge3_EventScript_DeclineChallenge::
	msgbox BattleFrontier_Lounge3_Text_NotInterested, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge3_EventScript_CancelBet::
	special CloseBattlePointsWindow
	goto BattleFrontier_Lounge3_EventScript_DeclineChallenge
	end

BattleFrontier_Lounge3_EventScript_Man::
	msgbox BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges, MSGBOX_NPC
	end

BattleFrontier_Lounge3_EventScript_Woman::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_BackedWrongTrainer, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FatMan::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge3_Text_TrainerGoodButRattled, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge3_EventScript_FaceOriginalDirection
	end

BattleFrontier_Lounge3_EventScript_FaceOriginalDirection::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

BattleFrontier_Lounge3_Text_CantYouSeeWereBusyHere::
	.string "…¿Qué quieres?\p"
	.string "¿No ves que estamos algo ocupados?\n"
	.string "¿No puede esperar tu asunto?$"

BattleFrontier_Lounge3_Text_YouLookToughExplainGambling::
	.string "…¿Eh? Me pareces alguien con\n"
	.string "mucho nivel.\p"
	.string "Jeje… Escucha, tengo una propuesta.\p"
	.string "Aquí tenemos un pequeño grupo y\n"
	.string "jugamos a un jueguecito con lo que\l"
	.string "pasa en el Frente Batalla.\p"
	.string "Las normas son muy sencillas.\p"
	.string "Primero, elegimos una de las\n"
	.string "instalaciones del Frente Batalla.\p"
	.string "Luego, cada uno elige a una persona\n"
	.string "distinta que esté haciendo el desafío\l"
	.string "de esa instalación y apostamos\l"
	.string "nuestros Puntos Batalla.\p"
	.string "Quien apuesta por la persona con\n"
	.string "el mejor récord se lleva todos los\l"
	.string "Puntos Batalla del bote.\p"
	.string "Sencillo, ¿eh? Bueno, el caso es que…$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerSingle::
	.string "Lo que busco es alguien que vaya\n"
	.string "a desafiar las SALAS de Combate\l"
	.string "Individual de la Torre Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerDouble::
	.string "Lo que busco es alguien que vaya a\n"
	.string "desafiar las SALAS de Combate Doble\l"
	.string "de la Torre Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleTowerMulti::
	.string "Lo que busco es alguien que vaya a\n"
	.string "desafiar las SALAS de Combate Múltiple\l"
	.string "de la Torre Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeSingle::
	.string "Lo que busco es alguien que vaya a\n"
	.string "participar en el Torneo de Combates\l"
	.string "Individuales de la Cúpula Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleDomeDouble::
	.string "Lo que busco es alguien que vaya a\n"
	.string "participar en el Torneo de Combates\l"
	.string "Dobles de la Cúpula Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactorySingle::
	.string "Lo que busco es alguien que vaya a\n"
	.string "participar en el Torneo Individual\l"
	.string "de Intercambio Batalla de la\l"
	.string "Fábrica Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleFactoryDouble::
	.string "Lo que busco es alguien que vaya\n"
	.string "a participar en el Torneo Doble de\l"
	.string "Intercambio Batalla de la Fábrica\l"
	.string "Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceSingle::
	.string "Lo que busco es alguien que vaya\n"
	.string "a desafiar las SALAS de Combate\l"
	.string "Individual del Palacio Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePalaceDouble::
	.string "Lo que busco es alguien que vaya a\n"
	.string "desafiar las SALAS de Combate Doble\l"
	.string "del Palacio Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattleArena::
	.string "Lo que busco es alguien que vaya\n"
	.string "a participar en el Torneo de K.O.\l"
	.string "en Serie del Dojo Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePike::
	.string "Lo que busco es alguien que vaya\n"
	.string "a participar en la Elección Batalla\l"
	.string "del Tubo Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_ChallengeBattlePyramid::
	.string "Lo que busco es alguien que vaya a\n"
	.string "participar en la Expedición Batalla\l"
	.string "de la Pirámide Batalla.\p"
	.string "Pero, de momento, no he visto a nadie\n"
	.string "con madera de ganador.$"

BattleFrontier_Lounge3_Text_HowAboutEnteringEventForMe::
	.string "Me aseguraré de que tú también salgas\n"
	.string "ganando. ¿Qué me dices? ¿Por qué no\l"
	.string "participas en ese evento por mí?$"

BattleFrontier_Lounge3_Text_SpotMeSomeBattlePoints::
	.string "Muy bien, perfecto. Entonces, eh…\n"
	.string "¿Qué tal si me prestas algunos de\l"
	.string "tus Puntos Batalla?\p"
	.string "Confía en mí, luego te lo agradeceré.$"

BattleFrontier_Lounge3_Text_HowMuchCanYouSpot::
	.string "¡Genial, genial!\n"
	.string "Entonces, ¿cuánto me puedes prestar?$"

BattleFrontier_Lounge3_Text_YouDontHaveEnoughPoints::
	.string "¡Oh, no, no, no!\n"
	.string "¡No tienes suficientes Puntos Batalla!\p"
	.string "¡A ver si dejas de hacer el tonto y de\n"
	.string "hacernos perder el tiempo!$"

BattleFrontier_Lounge3_Text_ThanksOffYouGo::
	.string "¡Jeje! ¡Muchas gracias!\n"
	.string "¡Venga, en marcha!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerSingle::
	.string "¡Ve a las SALAS de Combate Individual\n"
	.string "de la Torre Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerDouble::
	.string "¡Ve a las SALAS de Combate Doble de\n"
	.string "la Torre Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleTowerMulti::
	.string "¡Ve a las SALAS de Combate Múltiple\n"
	.string "de la Torre Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeSingle::
	.string "¡Ve al Torneo de Combates Individuales\n"
	.string "de la Cúpula Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleDomeDouble::
	.string "¡Ve al Torneo de Combates Dobles de\n"
	.string "la Cúpula Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleFactorySingle::
	.string "¡Ve al Torneo Individual de Intercambio\n"
	.string "Batalla de la Fábrica Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleFactoryDouble::
	.string "¡Ve al Torneo Doble de Intercambio\n"
	.string "Batalla de la Fábrica Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceSingle::
	.string "¡Ve a las SALAS de Combate Individual\n"
	.string "del Palacio Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePalaceDouble::
	.string "¡Ve a las SALAS de Combate Doble del\n"
	.string "Palacio Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattleArena::
	.string "¡Ve al Torneo de K.O.\n"
	.string "en Serie del Dojo Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePike::
	.string "¡Ve a la Elección Batalla del Tubo\n"
	.string "Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_GetToBattlePyramid::
	.string "¡Ve a la Expedición Batalla de la\n"
	.string "Pirámide Batalla ya mismo!\p"
	.string "¡Hay que ganar sí o sí!\n"
	.string "¡No desperdicies la oportunidad!\l"
	.string "¡El futuro de ambos depende de ti!$"

BattleFrontier_Lounge3_Text_NiceTryCantReturnPoints::
	.string "Oh, eres tú… Buen intento…\p"
	.string "Siento decírtelo, pero no puedo\n"
	.string "devolverte los Puntos Batalla…\p"
	.string "¡Supongo que nos servirá de motivación\n"
	.string "para esforzarnos más la próxima vez!$"

BattleFrontier_Lounge3_Text_HelloChampHeresYourPoints::
	.string "¡Oh, sí! ¡Hola, figura!\p"
	.string "¡Sabía que podías! ¡Sabía que lo\n"
	.string "harías! ¡Hemos ganado a lo grande!\p"
	.string "Te devolveré tus Puntos Batalla y,\n"
	.string "por supuesto, ¡un extra de mi parte!$"

BattleFrontier_Lounge3_Text_ObtainedBattlePoints::
	.string "¡{PLAYER} ha obtenido\n"
	.string "{STR_VAR_1} Puntos Batalla!$"

BattleFrontier_Lounge3_Text_ThinkOfMeForAnotherChallenge::
	.string "Si te apetece otro desafío,\n"
	.string "¡acuérdate de mí, por favor!$"

BattleFrontier_Lounge3_Text_NotInterested::
	.string "¡¿No te interesa?! ¡No deberías tener\n"
	.string "tanto miedo a arriesgarte!$"

BattleFrontier_Lounge3_Text_Oh::
	.string "Oh…$"

BattleFrontier_Lounge3_Text_BackedWrongTrainer::
	.string "¡Otra vez he apostado por quien\n"
	.string "no debía!\p"
	.string "Quizá debería combatir de forma\n"
	.string "normal como todo el mundo…$"

BattleFrontier_Lounge3_Text_TrainerGoodButRattled::
	.string "Ese chico…\p"
	.string "Es bueno, pero se pone nervioso con\n"
	.string "demasiada facilidad para sobrevivir\l"
	.string "en la Cúpula Batalla…$"

BattleFrontier_Lounge3_Text_KnowWinnerWhenISeeOne::
	.string "¡Jiji! ¡Reconozco a quien va a ganar\n"
	.string "en cuanto lo veo!$"

BattleFrontier_Lounge3_Text_ShouldBeTakingChallenges::
	.string "Esa gente… ¿Qué hace?\n"
	.string "Deberían estar haciendo desafíos.$"
