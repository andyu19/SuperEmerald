BattleFrontier_BattlePyramidFloor_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattlePyramidFloor_OnResume
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattlePyramidFloor_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattlePyramidFloor_OnTransition
	.byte 0

BattleFrontier_BattlePyramidFloor_OnFrame:
	map_script_2 VAR_TEMP_D, 1, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight
	map_script_2 VAR_TEMP_PLAYING_PYRAMID_MUSIC, 0, BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic
	map_script_2 VAR_TEMP_F, 1, BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName
	.2byte 0

BattleFrontier_BattlePyramidFloor_EventScript_UpdateLight::
	lockall
	@ pyramid_updatelight, cant use macro because it straddles the loop
	setvar VAR_0x8004, BATTLE_PYRAMID_FUNC_UPDATE_LIGHT
	setvar VAR_0x8005, 4
	setvar VAR_0x8006, PYRAMID_LIGHT_INCR_RADIUS
	setvar VAR_0x8007, SE_SAVE
	setvar VAR_RESULT, 0
BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop::
	special CallBattlePyramidFunction
	delay 2
	goto_if_ne VAR_RESULT, 2, BattleFrontier_BattlePyramidFloor_EventScript_UpdateLightLoop
	setvar VAR_TEMP_D, 0
	releaseall
	end

BattleFrontier_BattlePyramidFloor_EventScript_ShowMapName::
	special ShowMapNamePopup
	setvar VAR_TEMP_F, 0
	end

BattleFrontier_BattlePyramidFloor_EventScript_PlayPyramidMusic::
	playbgm MUS_B_PYRAMID, FALSE
	setvar VAR_TEMP_PLAYING_PYRAMID_MUSIC, 1
	end

BattleFrontier_BattlePyramidFloor_OnResume:
	pyramid_setfloorpal
	frontier_getstatus
	switch VAR_TEMP_CHALLENGE_STATUS
	case 0, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	case CHALLENGE_STATUS_SAVING, BattleFrontier_BattlePyramid_EventScript_WarpToLobby
	case CHALLENGE_STATUS_PAUSED, BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge
	frontier_get FRONTIER_DATA_BATTLE_OUTCOME
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattlePyramidFloor_EventScript_ResetParty
	goto_if_eq VAR_RESULT, B_OUTCOME_LOST, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_DREW, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	goto_if_eq VAR_RESULT, B_OUTCOME_FORFEITED, BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost
	frontier_isbattletype BATTLE_TYPE_TRAINER  @ VAR_RESULT seems to be ignored here
	setvar VAR_TEMP_D, 1
BattleFrontier_BattlePyramidFloor_EventScript_ResetParty::
	pyramid_resetparty
	end

BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost::
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, CHALLENGE_STATUS_LOST
	pyramid_set PYRAMID_DATA_TRAINER_FLAGS, 255
BattleFrontier_BattlePyramid_EventScript_WarpToLobby::
	pyramid_updatelight 0, PYRAMID_LIGHT_SET_RADIUS
	pyramid_clearhelditems
	special HealPlayerParty
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_LOBBY, 7, 13
	waitstate
	end

BattleFrontier_BattlePyramidFloor_EventScript_ReadyChallenge::
	pyramid_save CHALLENGE_STATUS_SAVING
	special SavePlayerParty
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	pyramid_settrainers
	frontier_setpartyorder FRONTIER_PARTY_SIZE
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_OnTransition:
	call BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius
	setvar VAR_TEMP_F, 1
	end

BattleFrontier_BattlePyramidFloor_EventScript_SetLightRadius::
	pyramid_updatelight 32, PYRAMID_LIGHT_SET_RADIUS
	return

BattlePyramid_WarpToNextFloor::
	call BattleFrontier_EventScript_IncrementWinStreak
	frontier_get FRONTIER_DATA_BATTLE_NUM  @ Floor number
	addvar VAR_RESULT, 1
	frontier_set FRONTIER_DATA_BATTLE_NUM, VAR_RESULT
	goto_if_eq VAR_RESULT, 7, BattlePyramid_WarpToTop
	pyramid_seedfloor
	frontier_set FRONTIER_DATA_CHALLENGE_STATUS, 0
	setvar VAR_RESULT, 0
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_FLOOR, 1, 1
	waitstate
	end

BattlePyramid_WarpToTop::
	warp MAP_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP, 17, 17
	waitstate
	end

BattlePyramid_TrainerBattle::
	facilitytrainerbattle FACILITY_BATTLE_PYRAMID
	pyramid_showhint
	waitmessage
	waitbuttonpress
	closemessage
	releaseall
	end

BattlePyramid_FindItemBall::
	pyramid_setitem
	callstd STD_FIND_ITEM
	goto_if_eq VAR_0x8007, 0, BattlePyramid_FindItemBallEnd
	pyramid_hideitem
BattlePyramid_FindItemBallEnd::
	end

BattlePyramid_Retire::
	goto BattleFrontier_BattlePyramid_EventScript_WarpToLobbyLost

@ Also used by Trainer Hill
BattleFacility_TrainerBattle_PlaceholderText:
	.string "Este es un mensaje de muestra.$"

gText_BattlePyramidConfirmRest::
	.string "Se guardará tu expedición de la\n"
	.string "Pirámide Batalla para que puedas salir\l"
	.string "por ahora. ¿De acuerdo?$"

gText_BattlePyramidConfirmRetire::
	.string "¿Seguro que quieres abandonar tu\n"
	.string "expedición de la PIRÁMIDE?$"

BattlePyramid_Text_ExitHintUp1::
	.string "La salida de esta planta está\n"
	.string "en esa dirección: {UP_ARROW}$"

BattlePyramid_Text_ExitHintLeft1::
	.string "La salida de esta planta está\n"
	.string "en esa dirección: {LEFT_ARROW}$"

BattlePyramid_Text_ExitHintRight1::
	.string "La salida de esta planta está\n"
	.string "en esa dirección: {RIGHT_ARROW}$"

BattlePyramid_Text_ExitHintDown1::
	.string "La salida de esta planta está\n"
	.string "en esa dirección: {DOWN_ARROW}$"

BattlePyramid_Text_ExitHintUp2::
	.string "La salida de esta planta está\n"
	.string "hacia {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft2::
	.string "La salida de esta planta está\n"
	.string "hacia {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight2::
	.string "La salida de esta planta está\n"
	.string "hacia {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown2::
	.string "La salida de esta planta está\n"
	.string "hacia {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp3::
	.string "La salida está por\n"
	.string "allí: {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft3::
	.string "La salida está por\n"
	.string "allí: {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight3::
	.string "La salida está por\n"
	.string "allí: {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown3::
	.string "La salida está por\n"
	.string "allí: {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp4::
	.string "En esta planta, la salida está\n"
	.string "en algún lugar hacia {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft4::
	.string "En esta planta, la salida está\n"
	.string "en algún lugar hacia {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight4::
	.string "En esta planta, la salida está\n"
	.string "en algún lugar hacia {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown4::
	.string "En esta planta, la salida está\n"
	.string "en algún lugar hacia {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp5::
	.string "¿La salida?\n"
	.string "Está por allí: {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft5::
	.string "¿La salida?\n"
	.string "Está por allí: {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight5::
	.string "¿La salida?\n"
	.string "Está por allí: {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown5::
	.string "¿La salida?\n"
	.string "Está por allí: {DOWN_ARROW}.$"

BattlePyramid_Text_ExitHintUp6::
	.string "Resulta que la salida está\n"
	.string "hacia {UP_ARROW}.$"

BattlePyramid_Text_ExitHintLeft6::
	.string "Resulta que la salida está\n"
	.string "hacia {LEFT_ARROW}.$"

BattlePyramid_Text_ExitHintRight6::
	.string "Resulta que la salida está\n"
	.string "hacia {RIGHT_ARROW}.$"

BattlePyramid_Text_ExitHintDown6::
	.string "Resulta que la salida está\n"
	.string "hacia {DOWN_ARROW}.$"

BattlePyramid_Text_EightItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan ocho objetos por encontrar.$"

BattlePyramid_Text_SevenItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan siete objetos por encontrar.$"

BattlePyramid_Text_SixItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan seis objetos por encontrar.$"

BattlePyramid_Text_FiveItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan cinco objetos por encontrar.$"

BattlePyramid_Text_FourItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan cuatro objetos por encontrar.$"

BattlePyramid_Text_ThreeItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan tres objetos por encontrar.$"

BattlePyramid_Text_TwoItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Quedan dos objetos por encontrar.$"

BattlePyramid_Text_OneItemRemaining1::
	.string "¿Buscas objetos?\p"
	.string "Queda un objeto por encontrar.$"

BattlePyramid_Text_ZeroItemsRemaining1::
	.string "¿Buscas objetos?\p"
	.string "¡No queda nada por encontrar!$"

BattlePyramid_Text_EightItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Hay ocho objetos tirados por aquí.$"

BattlePyramid_Text_SevenItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan siete objetos tirados por aquí.$"

BattlePyramid_Text_SixItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan seis objetos tirados por aquí.$"

BattlePyramid_Text_FiveItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan cinco objetos tirados por aquí.$"

BattlePyramid_Text_FourItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan cuatro objetos tirados\n"
	.string "por aquí.$"

BattlePyramid_Text_ThreeItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan tres objetos tirados por aquí.$"

BattlePyramid_Text_TwoItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Quedan dos objetos tirados por aquí.$"

BattlePyramid_Text_OneItemRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "Solo queda un objeto tirado por aquí.$"

BattlePyramid_Text_ZeroItemsRemaining2::
	.string "¡Como has ganado, te contaré un\n"
	.string "pequeño secreto!\p"
	.string "No queda nada tirado por aquí.$"

BattlePyramid_Text_EightItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan ocho objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_SevenItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan siete objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_SixItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan seis objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_FiveItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan cinco objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_FourItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan cuatro objetos\n"
	.string "por encontrar en esta planta.$"

BattlePyramid_Text_ThreeItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan tres objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_TwoItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que quedan dos objetos por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_OneItemRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que solo queda un objeto por\n"
	.string "encontrar en esta planta.$"

BattlePyramid_Text_ZeroItemsRemaining3::
	.string "¿Qué tal vas de objetos?\p"
	.string "Calculo que ya no quedan objetos por\n"
	.string "encontrar en esta planta. ¡Cuídate!$"

BattlePyramid_Text_EightItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay ocho objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_SevenItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay siete objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_SixItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay seis objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_FiveItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay cinco objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_FourItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay cuatro objetos\n"
	.string "más en el suelo.$"

BattlePyramid_Text_ThreeItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay tres objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_TwoItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que hay dos objetos más\n"
	.string "en el suelo.$"

BattlePyramid_Text_OneItemRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que solo hay un objeto más\n"
	.string "en el suelo.$"

BattlePyramid_Text_ZeroItemsRemaining4::
	.string "Tienes mucha fuerza, ¡así que te\n"
	.string "has ganado una pista!\p"
	.string "Parece que ya no hay más objetos\n"
	.string "en el suelo.$"

BattlePyramid_Text_EightItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay ocho objetos…$"

BattlePyramid_Text_SevenItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay siete objetos…$"

BattlePyramid_Text_SixItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay seis objetos…$"

BattlePyramid_Text_FiveItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay cinco objetos…$"

BattlePyramid_Text_FourItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay cuatro objetos…$"

BattlePyramid_Text_ThreeItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay tres objetos…$"

BattlePyramid_Text_TwoItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay dos objetos…$"

BattlePyramid_Text_OneItemRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que hay un objeto…$"

BattlePyramid_Text_ZeroItemsRemaining5::
	.string "En esta planta de la PIRÁMIDE,\n"
	.string "dicen que no hay objetos…$"

BattlePyramid_Text_EightItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay ocho objetos más en\n"
	.string "esta planta.$"

BattlePyramid_Text_SevenItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay siete objetos más\n"
	.string "en esta planta.$"

BattlePyramid_Text_SixItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay seis objetos más en\n"
	.string "esta planta.$"

BattlePyramid_Text_FiveItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay cinco objetos más\n"
	.string "en esta planta.$"

BattlePyramid_Text_FourItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay cuatro objetos más\n"
	.string "en esta planta.$"

BattlePyramid_Text_ThreeItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay tres objetos más en\n"
	.string "esta planta.$"

BattlePyramid_Text_TwoItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay dos objetos más en\n"
	.string "esta planta.$"

BattlePyramid_Text_OneItemRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que hay un objeto más en\n"
	.string "esta planta.$"

BattlePyramid_Text_ZeroItemsRemaining6::
	.string "¿Has recogido algún objeto?\p"
	.string "Creo que ya no hay más objetos\n"
	.string "en esta planta.$"

BattlePyramid_Text_SevenTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan siete rivales\n"
	.string "duros aparte de mí!$"

BattlePyramid_Text_SixTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan seis rivales duros\n"
	.string "aparte de mí!$"

BattlePyramid_Text_FiveTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan cinco rivales\n"
	.string "duros aparte de mí!$"

BattlePyramid_Text_FourTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan cuatro rivales\n"
	.string "duros aparte de mí!$"

BattlePyramid_Text_ThreeTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan tres rivales duros\n"
	.string "aparte de mí!$"

BattlePyramid_Text_TwoTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún quedan dos rivales duros\n"
	.string "aparte de mí!$"

BattlePyramid_Text_OneTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Pero aún queda un rival duro\n"
	.string "aparte de mí!$"

BattlePyramid_Text_ZeroTrainersRemaining1::
	.string "¡Has estado genial!\p"
	.string "¡Ya no queda nadie que pueda vencerte!$"

BattlePyramid_Text_SevenTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan siete rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_SixTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan seis rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_FiveTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan cinco rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_FourTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan cuatro rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_ThreeTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan tres rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_TwoTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero quedan dos rivales!\n"
	.string "¡Alguien te bajará los humos!$"

BattlePyramid_Text_OneTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero queda un rival!\n"
	.string "¡Seguro que te bajará los humos!$"

BattlePyramid_Text_ZeroTrainersRemaining2::
	.string "¡Qué rabia me da!\p"
	.string "¡Pero ya no quedan rivales que\n"
	.string "puedan plantarte cara!$"

BattlePyramid_Text_SevenTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay siete rivales más en esta\n"
	.string "planta. ¿Podrás vencerlos a todos?$"

BattlePyramid_Text_SixTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay seis rivales más en esta\n"
	.string "planta. ¿Podrás vencerlos a todos?$"

BattlePyramid_Text_FiveTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay cinco rivales más en esta\n"
	.string "planta. ¿Podrás vencerlos a todos?$"

BattlePyramid_Text_FourTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay cuatro rivales más en esta\n"
	.string "planta. ¿Podrás vencerlos a todos?$"

BattlePyramid_Text_ThreeTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay tres rivales más en esta\n"
	.string "planta. ¿Podrás vencerlos a todos?$"

BattlePyramid_Text_TwoTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero hay dos rivales más en esta planta.\n"
	.string "¿Podrás vencer a ambos?$"

BattlePyramid_Text_OneTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Pero aún queda un rival más en esta\n"
	.string "planta. ¿Podrás imponerte?$"

BattlePyramid_Text_ZeroTrainersRemaining3::
	.string "¡Impresionante!\p"
	.string "Has superado a todos los rivales\n"
	.string "de esta planta.$"

BattlePyramid_Text_SevenTrainersRemaining4::
	.string "Quizá puedas arrasar con los siete\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_SixTrainersRemaining4::
	.string "Quizá puedas arrasar con los seis\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_FiveTrainersRemaining4::
	.string "Quizá puedas arrasar con los cinco\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_FourTrainersRemaining4::
	.string "Quizá puedas arrasar con los cuatro\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_ThreeTrainersRemaining4::
	.string "Quizá puedas arrasar con los tres\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_TwoTrainersRemaining4::
	.string "Quizá puedas arrasar con los dos\n"
	.string "rivales que quedan en esta planta.$"

BattlePyramid_Text_OneTrainersRemaining4::
	.string "Quizá puedas completar tu barrida con\n"
	.string "el último rival de esta planta.$"

BattlePyramid_Text_ZeroTrainersRemaining4::
	.string "Ya no queda ni una sola persona que\n"
	.string "pueda vencerte…$"

BattlePyramid_Text_SevenTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los siete expertos que quedan.$"

BattlePyramid_Text_SixTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los seis expertos que quedan.$"

BattlePyramid_Text_FiveTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los cinco expertos que quedan.$"

BattlePyramid_Text_FourTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los cuatro expertos que quedan.$"

BattlePyramid_Text_ThreeTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los tres expertos que quedan.$"

BattlePyramid_Text_TwoTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "a los dos expertos que quedan.$"

BattlePyramid_Text_OneTrainersRemaining5::
	.string "Quizá tengas lo necesario para vencer\n"
	.string "al último experto que queda.$"

BattlePyramid_Text_ZeroTrainersRemaining5::
	.string "Tu habilidad es intachable.\p"
	.string "Ya no queda aquí nadie con\n"
	.string "posibilidades de vencerte.$"

BattlePyramid_Text_SevenTrainersRemaining6::
	.string "¿Podrás seguir ganando a los siete\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_SixTrainersRemaining6::
	.string "¿Podrás seguir ganando a los seis\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_FiveTrainersRemaining6::
	.string "¿Podrás seguir ganando a los cinco\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_FourTrainersRemaining6::
	.string "¿Podrás seguir ganando a los cuatro\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_ThreeTrainersRemaining6::
	.string "¿Podrás seguir ganando a los tres\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_TwoTrainersRemaining6::
	.string "¿Podrás seguir ganando a los dos\n"
	.string "rivales que quedan?$"

BattlePyramid_Text_OneTrainersRemaining6::
	.string "¿Podrás seguir ganando al último\n"
	.string "rival que queda?$"

BattlePyramid_Text_ZeroTrainersRemaining6::
	.string "Ya no queda nadie que pueda\n"
	.string "enfrentarse a ti…$"
