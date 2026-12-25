SlateportCity_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_BattleTentCorridor_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SlateportCity_BattleTentCorridor_OnWarp
	.byte 0

	@ This is Slateport Tent's version of the Battle Factory Pre-Battle Room

SlateportCity_BattleTentCorridor_OnWarp:
	map_script_2 VAR_TEMP_1, 0, SlateportCity_BattleTentCorridor_EventScript_SetUpObjects
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_SetUpObjects::
	setvar VAR_TEMP_1, 1
	goto_if_ne VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth
	setobjectxy LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, 2, 2
	turnobject LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, DIR_SOUTH
SlateportCity_BattleTentCorridor_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

SlateportCity_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, SlateportCity_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

SlateportCity_BattleTentCorridor_EventScript_EnterCorridor::
	goto_if_eq VAR_0x8006, 1, SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantEnter
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerEnter
	waitmovement 0
	goto_if_eq VAR_0x8006, 2, SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge
	slateporttent_generaterentalmons
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_HoldMonsChooseFromSelection, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	slateporttent_rentmons
	waitstate
SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_RightThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_SLATEPORT_TENT_CORRIDOR_ATTENDANT, SlateportCity_BattleTentCorridor_Movement_AttendantExit
	applymovement LOCALID_PLAYER, SlateportCity_BattleTentCorridor_Movement_PlayerExit
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	warp MAP_SLATEPORT_CITY_BATTLE_TENT_BATTLE_ROOM, 4, 4
	waitstate
	end

SlateportCity_BattleTentCorridor_EventScript_ReturnToRoomFromBattle::
	factory_setopponentmons
	factory_resethelditems
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LetUsRestoreMons, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	special HealPlayerParty
SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent::
	frontier_get FRONTIER_DATA_BATTLE_NUM
	call_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent
	call_if_eq VAR_RESULT, 2, SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent
	multichoice 20, 6, MULTI_GO_ON_REST_RETIRE, TRUE
	switch VAR_RESULT
	case 0, SlateportCity_BattleTentCorridor_EventScript_AskSwapMon
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge
	case 2, SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge

SlateportCity_BattleTentCorridor_EventScript_AskPauseChallenge::
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_SaveAndQuitGame, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case YES, SlateportCity_BattleTentCorridor_EventScript_PauseChallenge
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskRetireChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_RetireFromChallenge
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent
	case 0, SlateportCity_BattleTent_EventScript_WarpToLobbyLost
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_AskSwapMon::
	slateporttent_generateopponentmons
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_LikeToSwapMon, MSGBOX_YESNO
	switch VAR_RESULT
	case NO, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	case YES, SlateportCity_BattleTentCorridor_EventScript_SwapMons
	case MULTI_B_PRESSED, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_SwapMons::
	fadescreen FADE_TO_BLACK
	slateporttent_swapmons
	waitstate
	goto_if_eq VAR_RESULT, 1, SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom
	msgbox BattleFrontier_BattleFactoryPreBattleRoom_Text_YourSwapIsComplete, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_EnterBattleRoom

SlateportCity_BattleTentCorridor_EventScript_ReadyFor2ndOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor2ndOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_ReadyFor3rdOpponent::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_ReadyFor3rdOpponent
	waitmessage
	return

SlateportCity_BattleTentCorridor_EventScript_PauseChallenge::
	message BattleFrontier_BattleFactoryPreBattleRoom_Text_SavingDataPleaseWait
	waitmessage
	slateporttent_save CHALLENGE_STATUS_PAUSED
	goto_if_eq VAR_RESULT, FALSE, SlateportCity_BattleTentCorridor_EventScript_PauseSaveFailed
	playse SE_SAVE
	waitse
	fadescreen FADE_TO_BLACK
	frontier_reset
	end

SlateportCity_BattleTentCorridor_EventScript_PauseSaveFailed::
	msgbox FallarborTown_BattleTentBattleRoom_Text_PauseSaveFailed, MSGBOX_DEFAULT
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_EventScript_ResumeChallenge::
	special SavePlayerParty
	factory_setparties 0
	goto SlateportCity_BattleTentCorridor_EventScript_AskReadyForOpponent

SlateportCity_BattleTentCorridor_Movement_PlayerEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SlateportCity_BattleTentCorridor_Movement_PlayerExit:
	walk_up
	walk_up
	set_invisible
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantEnter:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

SlateportCity_BattleTentCorridor_Movement_AttendantExit:
	walk_up
	set_invisible
	step_end

@ Leftover text from when this was a Contest Hall in R/S
@ Unused
SlateportCity_ContestHall_Text_AdviceForContests:
	.string "¿Quieres un consejito para los\n"
	.string "concursos?\p"
	.string "Usar cierto movimiento después de\n"
	.string "otro de cierto tipo a veces llama\l"
	.string "más la atención.\p"
	.string "Si sabes lo que haces, puedes conseguir\n"
	.string "mucha puntuación en las actuaciones.\p"
	.string "Claro que tus rivales pueden intentar\n"
	.string "estropear la actuación de tu Pokémon.$"

@ Unused
SlateportCity_ContestHall_Text_MyPapaIsContestJudge:
	.string "Mi papá es JUEZ de concursos.\p"
	.string "¿Qué seré de mayor, JUEZ o Líder\n"
	.string "de Gimnasio?$"

@ Unused
SlateportCity_ContestHall_Text_ImLikeMajorlyCheesed:
	.string "Tío, estoy superrebotado, ¿sabes?\n"
	.string "O sea, solo quería saber por qué mi\l"
	.string "Pokémon nunca ganaba, ¿sabes?\p"
	.string "Así que le di mi opinión al JUEZ, ¿sabes?\n"
	.string "Que es gratis.\p"
	.string "Y no me quiso escuchar, ¡o sea, ya ves!\n"
	.string "¡Qué bajón, tío!\p"
	.string "¡Eh, oye, tú! ¡Calla, ¿vale?!\n"
	.string "¡Toma esto y ya!$"

@ Unused
SlateportCity_ContestHall_Text_ExplainTorment:
	.string "Eso es la MT41, ¿sabes?\n"
	.string "¡Es TORMENTO, ¿me oyes?!\p"
	.string "O sea, no deja que el otro use el mismo\n"
	.string "movimiento dos veces seguidas, ¿ves?\p"
	.string "¡Eh, escucha, que no te estoy\n"
	.string "atormentando, ¿eh?!$"

@ Unused
SlateportCity_ContestHall_Text_MCStepUpTakePartInContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}PRESENTADOR:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya!\n"
	.string "¿No es ese un Pokémon estupendo?\p"
	.string "¡Por favor! ¡Acércate y participa en\n"
	.string "nuestros espléndidos concursos!\p"
	.string "¡Lo harás muy bien! ¡Estoy seguro!\n"
	.string "¡Mi ojo nunca falla!$"

@ Unused
SlateportCity_ContestHall_Text_JudgeWouldntDoToMissContest:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Juez:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, buenas!\n"
	.string "¡Veo que entrenas Pokémon!\p"
	.string "¡Entonces no puedes perderte un\n"
	.string "concurso Pokémon!\p"
	.string "Consigue un PASE CONCURSO en Pueblo\n"
	.string "Verdegal y participa cuando quieras.$"

@ Unused
SlateportCity_ContestHall_Text_ItsAppealTime:
	.string "¡Es la hora de la actuación!\n"
	.string "¿Con qué empiezo?$"

@ Unused
SlateportCity_ContestHall_Text_DidntPayAttentionToAppeal:
	.string "No le prestaron mucha atención a la\n"
	.string "actuación de mi Pokémon…\p"
	.string "Bah, ese JUEZ no reconoce algo bueno\n"
	.string "ni cuando lo tiene delante.$"

@ Unused
SlateportCity_ContestHall_Text_RewardWithSageAdvice:
	.string "¡Oh, hola! Para acercarte tanto a la\n"
	.string "acción, tienes que ser fan de verdad.\p"
	.string "Premiaré tu entusiasmo con este\n"
	.string "sabio consejo.\p"
	.string "Si un movimiento gusta mucho,\n"
	.string "el público se emociona.\p"
	.string "Y el Pokémon que actúe justo cuando\n"
	.string "todos están emocionados…\p"
	.string "¡En fin, algo bueno tiene que pasar!$"

@ Unused
SlateportCity_ContestHall_Text_MoreFreakedOutThanMon:
	.string "¡No puedo! Estoy más asustado\n"
	.string "que mi Pokémon.\p"
	.string "¡Estoy temblando y el corazón\n"
	.string "me va a mil!$"

@ Unused
SlateportCity_ContestHall_Text_BattleAndContestAlike:
	.string "Un combate y un concurso no son lo\n"
	.string "mismo, pero se parecen.\p"
	.string "Hay que esforzarse y confiar en el\n"
	.string "Pokémon que has criado.$"

@ Unused
SlateportCity_ContestHall_Text_MonLooksOnTopOfGame:
	.string "Ese Pokémon parece estar en plena\n"
	.string "forma, ¿eh?\p"
	.string "Un Pokémon al que le va bien en la\n"
	.string "ronda secundaria parece más tranquilo\l"
	.string "en las actuaciones.$"

@ Unused
SlateportCity_ContestHall_Text_MyMonBetterThanThatLot:
	.string "¿Has visto qué espectáculo tan\n"
	.string "lamentable?\p"
	.string "Je, mi Pokémon es muchísimo mejor\n"
	.string "que esos.$"

@ Unused
SlateportCity_ContestHall_Text_GetUrgeToMoveWithMon:
	.string "¿No te entran ganas de moverte\n"
	.string "con los Pokémon cuando hacen una\l"
	.string "actuación llena de energía?$"

@ Unused
SlateportCity_ContestHall_Text_HyperRankStage:
	.string "Concursos Pokémon\n"
	.string "ESCENARIO DE RANGO HIPER$"

