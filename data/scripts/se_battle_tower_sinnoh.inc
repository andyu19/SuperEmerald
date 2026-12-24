@ Super Emerald: Sinnoh's Battle Tower runs Emerald's Battle Tower scripts. While
@ FLAG_SE_SINNOH_TOWER is set, their warps go to the Sinnoh maps and the Frontier Brain
@ is Tower Tycoon Palmer (see SE_GetBrainInfo in frontier_util.c).

SE_BattleTowerSinnoh_SetFlag::
	setflag FLAG_SE_SINNOH_TOWER
	special SE_UseSinnohTowerData
	end

@ Battle Park (outside): the save holds Hoenn's tower records again
SE_BattleTowerSinnoh_OnTransitionOutside::
	special SE_UseHoennTowerData
	end

SE_BattleTowerSinnoh_WarpToElevator::
	warp MAP_BATTLE_TOWE_ELEVATOR_SINNOH, 1, 6
	setvar VAR_TEMP_CHALLENGE_STATUS, 0
	waitstate
	end

SE_BattleTowerSinnoh_WarpToCorridor::
	warp MAP_BATTLE_TOWER_CORRIDOR_SINNOH, 8, 1
	waitstate
	return

SE_BattleTowerSinnoh_WarpToBattleRoom::
	warp MAP_BATTLE_TOWER_BATTLE_ROOM_SINNOH, 4, 8
	waitstate
	end

SE_BattleTowerSinnoh_WarpToLobbySingles::
	warp MAP_BATTLE_TOWER_SINNOH, 6, 6
	waitstate
	end

SE_BattleTowerSinnoh_WarpToLobbyDoubles::
	warp MAP_BATTLE_TOWER_SINNOH, 10, 6
	waitstate
	end

@ Frontier Brain texts: Anabel in Hoenn, Palmer in Sinnoh

SE_BattleTowerSinnoh_BrainGreeting::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGreeting_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_GreetingsImAnabel, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGreeting_Palmer:
	msgbox SE_Text_PalmerGreeting, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSilverWon::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainSilverWon_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelTalentShallBeRecognized, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSilverWon_Palmer:
	msgbox SE_Text_PalmerSilverWon, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldIntro::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGoldIntro_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelYouCameBack, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldIntro_Palmer:
	msgbox SE_Text_PalmerGoldIntro, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldWon::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainGoldWon_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_AnabelCongratsYourPassPlease, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainGoldWon_Palmer:
	msgbox SE_Text_PalmerGoldWon, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_SalonMaidenOnHerWay, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainSalonMaidenOnHerWay_Palmer:
	msgbox SE_Text_PalmerOnHisWay, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_LetMeSeeYourTalent, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetMeSeeYourTalent_Palmer:
	msgbox SE_Text_PalmerLetsGo, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainUntilNextTime::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainUntilNextTime_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_UntilNextTime, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainUntilNextTime_Palmer:
	msgbox SE_Text_PalmerUntilNextTime, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetsBeginShallWe::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainLetsBeginShallWe_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_LetsBeginShallWe, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainLetsBeginShallWe_Palmer:
	msgbox SE_Text_PalmerLetsGoGold, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain_Palmer
	msgbox BattleFrontier_BattleTowerBattleRoom_Text_WishICouldBattleYouAgain, MSGBOX_DEFAULT
	return
SE_BattleTowerSinnoh_BrainWishICouldBattleYouAgain_Palmer:
	msgbox SE_Text_PalmerWishBattleAgain, MSGBOX_DEFAULT
	return

SE_BattleTowerSinnoh_BrainReadyMessage::
	goto_if_set FLAG_SE_SINNOH_TOWER, SE_BattleTowerSinnoh_BrainReadyMessage_Palmer
	message BattleFrontier_BattleTowerBattleRoom_Text_ReadyForSalonMaiden
	return
SE_BattleTowerSinnoh_BrainReadyMessage_Palmer:
	message SE_Text_PalmerReady
	return

SE_Text_PalmerOnHisWay:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perdona, pero…\p"
	.string "Nuestro MAGNATE DE LA TORRE, Palmiro,\n"
	.string "viene hacia aquí con la esperanza\l"
	.string "de luchar contigo.\p"
	.string "Llegará en breve.$"

SE_Text_PalmerReady:
	.string "Te enfrentarás al MAGNATE DE LA TORRE.\n"
	.string "¿Todo listo?$"

SE_Text_PalmerGreeting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! ¡Soy Palmiro,\n"
	.string "el MAGNATE DE LA TORRE!\p"
	.string "No paran de hablarme de alguien que\n"
	.string "ha venido desde Hoenn.\p"
	.string "¿De verdad eres tú? ¡Ja!\n"
	.string "¡Pues ya no puedo esperar más!\p"
	.string "¡Quien llega hasta aquí siempre me\n"
	.string "acelera el corazón!$"

SE_Text_PalmerLetsGo:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muéstrame todo lo que tienes!$"

SE_Text_PalmerSilverWon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja! ¡Qué combate tan\n"
	.string "fantástico! Te lo has ganado.\p"
	.string "¡Déjame ver tu PASE FRENTE!$"

SE_Text_PalmerUntilNextTime:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sigue ganando y volveré con\n"
	.string "mi verdadero equipo.\p"
	.string "¡Nos vemos en lo alto de la TORRE!$"

SE_Text_PalmerGoldIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has vuelto! ¡Lo sabía!\p"
	.string "Esta vez uso mis Pokémon más fuertes.\n"
	.string "¡Sin contenerme!$"

SE_Text_PalmerLetsGoGold:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Allá voy!$"

SE_Text_PalmerGoldWon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bravo! ¡Nunca me había\n"
	.string "enfrentado a tanta fuerza!\p"
	.string "¡Tu PASE FRENTE, por favor!$"

SE_Text_PalmerWishBattleAgain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Palmiro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ja, ja! ¡Qué envidia le va a dar\n"
	.string "a mi hijo Israel cuando se lo cuente!\p"
	.string "Vuelve cuando quieras.\n"
	.string "¡Me encantará volver a luchar contigo!$"
