ThreeIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ThreeIsland_OnTransition
	.byte 0

ThreeIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_THREE_ISLAND
	call_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_EventScript_HideAntiBikers
	call_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_SetAntiBikersMovementAfterBikers
	end

ThreeIsland_EventScript_HideAntiBikers::
	setflag FLAG_HIDE_THREE_ISLAND_ANTIBIKERS
	return

ThreeIsland_EventScript_SetAntiBikersMovementAfterBikers::
	setobjectmovementtype LOCALID_THREE_ISLAND_ANTIBIKER1, MOVEMENT_TYPE_LOOK_AROUND
	setobjectmovementtype LOCALID_THREE_ISLAND_ANTIBIKER2, MOVEMENT_TYPE_LOOK_AROUND
	return

ThreeIsland_EventScript_Biker::
	lock
	setvar VAR_TEMP_1, 2
	call ThreeIsland_EventScript_BikerArgumentScene
	release
	end

ThreeIsland_EventScript_AntiBiker1::
	lock
	goto_if_set FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER, ThreeIsland_EventScript_AntiBiker1GotFullRestore
	goto_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_GiveFullRestore
	setvar VAR_TEMP_1, 0
	call ThreeIsland_EventScript_BikerArgumentScene
	release
	end

ThreeIsland_EventScript_AntiBiker1GotFullRestore::
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ThreeIsland_Text_YouveGotImpressiveMons
	release
	end

ThreeIsland_EventScript_GiveFullRestore::
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ThreeIsland_Text_ThankYouOhYourMonGotHurt
	checkitemspace ITEM_FULL_RESTORE
	goto_if_eq VAR_RESULT, FALSE, ThreeIsland_EventScript_NoRoomForFullRestore
	msgreceiveditem ThreeIsland_Text_GivenFullRestore, ITEM_FULL_RESTORE
	additem ITEM_FULL_RESTORE
	setflag FLAG_GOT_FULL_RESTORE_FROM_THREE_ISLAND_DEFENDER
	msgbox ThreeIsland_Text_YouveGotImpressiveMons
	release
	end

ThreeIsland_EventScript_NoRoomForFullRestore::
	msgbox ThreeIsland_Text_OhYourBagIsFull
	release
	end

ThreeIsland_EventScript_BikerArgumentScene::
	call_if_between VAR_TEMP_1, 1, 2, ThreeIsland_EventScript_PlayerFaceLeft
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
	waitmovement 0
	msgbox ThreeIsland_Text_GoBackToKanto
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceRight
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceBiker
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_SpeakLeft
	waitmovement 0
	msgbox ThreeIsland_Text_BossIsOnHisWay
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceUp
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceAntiBiker
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER2, ThreeIsland_Movement_SpeakRight
	waitmovement 0
	msgbox ThreeIsland_Text_GetOffIslandNow
	call_if_between VAR_TEMP_1, 0, 1, ThreeIsland_EventScript_PlayerFaceRight
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PlayerFaceBiker
	applymovement LOCALID_THREE_ISLAND_BIKER3, ThreeIsland_Movement_SpeakLeft
	waitmovement 0
	msgbox ThreeIsland_Text_WhosGonnaMakeMe
	return

ThreeIsland_EventScript_PlayerFaceUp::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	return

@ Unused
ThreeIsland_EventScript_PlayerFaceDown::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	return

ThreeIsland_EventScript_PlayerFaceLeft::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

ThreeIsland_EventScript_PlayerFaceRight::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

ThreeIsland_EventScript_PlayerFaceBiker::
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8004, 9, ThreeIsland_EventScript_PlayerFaceUp
	goto ThreeIsland_EventScript_PlayerFaceRight
	end

ThreeIsland_EventScript_PlayerFaceAntiBiker::
	getplayerxy VAR_0x8004, VAR_0x8005
	goto_if_ge VAR_0x8004, 9, ThreeIsland_EventScript_PlayerFaceLeft
	goto ThreeIsland_EventScript_PlayerFaceUp
	end

ThreeIsland_EventScript_AntiBiker2::
	lock
	goto_if_eq VAR_MAP_SCENE_THREE_ISLAND, 4, ThreeIsland_EventScript_AntiBiker2BikersGone
	setvar VAR_TEMP_1, 1
	call ThreeIsland_EventScript_BikerArgumentScene
	release
	end

ThreeIsland_EventScript_AntiBiker2BikersGone::
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER2, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ThreeIsland_Text_LostelleWentOffTowardsBondBridge
	release
	end

ThreeIsland_EventScript_BikerBossIntroTrigger::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
	waitmovement 0
	msgbox ThreeIsland_Text_AreYouBossGoBackToKanto
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_SpeakLeft
	waitmovement 0
	msgbox ThreeIsland_Text_JustGotHerePal
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
	waitmovement 0
	msgbox ThreeIsland_Text_FollowersRaisingHavoc
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_SpeakLeft
	waitmovement 0
	msgbox ThreeIsland_Text_OughtToBeThankingUs
	applymovement LOCALID_THREE_ISLAND_ANTIBIKER1, ThreeIsland_Movement_SpeakRight
	waitmovement 0
	msgbox ThreeIsland_Text_YouCowardsToughInPack
	setvar VAR_MAP_SCENE_THREE_ISLAND, 3
	releaseall
	end

ThreeIsland_Movement_SpeakLeft::
	walk_in_place_left
	step_end

ThreeIsland_Movement_SpeakRight::
	walk_in_place_right
	step_end

ThreeIsland_EventScript_BattleBikersTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto ThreeIsland_EventScript_BattleBikersScene
	end

ThreeIsland_EventScript_BattleBikersTriggerMidLeft::
	lockall
	setvar VAR_TEMP_1, 1
	goto ThreeIsland_EventScript_BattleBikersScene
	end

ThreeIsland_EventScript_BattleBikersTriggerMid::
	lockall
	setvar VAR_TEMP_1, 2
	goto ThreeIsland_EventScript_BattleBikersScene
	end

ThreeIsland_EventScript_BattleBikersTriggerMidRight::
	lockall
	setvar VAR_TEMP_1, 3
	goto ThreeIsland_EventScript_BattleBikersScene
	end

ThreeIsland_EventScript_BattleBikersTriggerRight::
	lockall
	setvar VAR_TEMP_1, 4
	goto ThreeIsland_EventScript_BattleBikersScene
	end

ThreeIsland_EventScript_BattleBikersScene::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_THREE_ISLAND_BIKER1, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_BikerApproach
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_BOY, 0
	msgbox ThreeIsland_Text_WannaMakeSomethingOfYourStaring, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ThreeIsland_EventScript_LeaveBikersAlone
	msgbox ThreeIsland_Text_Biker1Intro
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER1
	trainerbattle_no_intro TRAINER_BIKER_GOON, ThreeIsland_Text_Biker1Defeat
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_BikerSpeak
	waitmovement 0
	msgbox ThreeIsland_Text_Biker1PostBattle
	closemessage
	applymovement LOCALID_THREE_ISLAND_BIKER2, ThreeIsland_Movement_BikerApproach
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_BOY, 0
	msgbox ThreeIsland_Text_Biker2Intro
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER2
	trainerbattle_no_intro TRAINER_BIKER_GOON_2, ThreeIsland_Text_Biker2Defeat
	applymovement LOCALID_THREE_ISLAND_BIKER2, ThreeIsland_Movement_BikerSpeak
	waitmovement 0
	msgbox ThreeIsland_Text_Biker2PostBattle
	closemessage
	applymovement LOCALID_THREE_ISLAND_BIKER3, ThreeIsland_Movement_BikerApproach
	waitmovement 0
	playbgm MUS_RG_ENCOUNTER_BOY, 0
	msgbox ThreeIsland_Text_Biker3Intro
	setvar VAR_LAST_TALKED, LOCALID_THREE_ISLAND_BIKER3
	trainerbattle_no_intro TRAINER_BIKER_GOON_3, ThreeIsland_Text_Biker3Defeat
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_THREE_ISLAND_BIKER4, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_THREE_ISLAND_BIKER5, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox ThreeIsland_Text_Biker3PostBattle
	closemessage
	delay 45
	call_if_eq VAR_TEMP_1, 0, ThreeIsland_EventScript_PaxtonApproachLeft
	call_if_eq VAR_TEMP_1, 1, ThreeIsland_EventScript_PaxtonApproachMidLeft
	call_if_eq VAR_TEMP_1, 2, ThreeIsland_EventScript_PaxtonApproachMid
	call_if_eq VAR_TEMP_1, 3, ThreeIsland_EventScript_PaxtonApproachMidRight
	call_if_eq VAR_TEMP_1, 4, ThreeIsland_EventScript_PaxtonApproachRight
	playbgm MUS_RG_ENCOUNTER_BOY, 0
	msgbox ThreeIsland_Text_PaxtonIntro
	setvar VAR_LAST_TALKED, LOCALID_PAXTON
	trainerbattle_no_intro TRAINER_CUE_BALL_PAXTON, ThreeIsland_Text_PaxtonDefeat
	msgbox ThreeIsland_Text_PaxtonPostBattle
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_PAXTON
	removeobject LOCALID_THREE_ISLAND_BIKER1
	removeobject LOCALID_THREE_ISLAND_BIKER2
	removeobject LOCALID_THREE_ISLAND_BIKER3
	removeobject LOCALID_THREE_ISLAND_BIKER4
	removeobject LOCALID_THREE_ISLAND_BIKER5
	removeobject LOCALID_THREE_ISLAND_BIKER6
	fadescreenswapbuffers FADE_FROM_BLACK
	setvar VAR_MAP_SCENE_THREE_ISLAND, 4
	releaseall
	end

ThreeIsland_EventScript_PaxtonApproachLeft::
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachLeft
	waitmovement 0
	return

ThreeIsland_EventScript_PaxtonApproachMidLeft::
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMidLeft
	waitmovement 0
	return

ThreeIsland_EventScript_PaxtonApproachMid::
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMid
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
	waitmovement 0
	return

ThreeIsland_EventScript_PaxtonApproachMidRight::
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachMidRight
	waitmovement 0
	return

ThreeIsland_EventScript_PaxtonApproachRight::
	applymovement LOCALID_THREE_ISLAND_BIKER3, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerFacePaxton
	applymovement LOCALID_PAXTON, ThreeIsland_Movement_PaxtonApproachRight
	waitmovement 0
	return

ThreeIsland_EventScript_LeaveBikersAlone::
	msgbox ThreeIsland_Text_ThatsSmart
	closemessage
	applymovement LOCALID_PLAYER, ThreeIsland_Movement_PlayerLeaveBikers
	waitmovement 0
	applymovement LOCALID_THREE_ISLAND_BIKER1, ThreeIsland_Movement_Biker1ReturnToPack
	waitmovement 0
	fadedefaultbgm
	releaseall
	end

ThreeIsland_Movement_PlayerLeaveBikers::
	walk_down
	step_end

ThreeIsland_Movement_BikerApproach::
	walk_down
	step_end

ThreeIsland_Movement_Biker1ReturnToPack::
	walk_up
	walk_in_place_faster_left
	step_end

ThreeIsland_Movement_BikerSpeak::
	walk_in_place_down
	step_end

ThreeIsland_Movement_PaxtonApproachLeft::
	walk_down
	walk_left
	walk_in_place_faster_down
	step_end

ThreeIsland_Movement_PaxtonApproachMidLeft::
	walk_down
	step_end

ThreeIsland_Movement_PaxtonApproachMid::
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

ThreeIsland_Movement_PlayerFacePaxton::
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

ThreeIsland_Movement_PaxtonApproachMidRight::
	walk_down
	walk_down
	walk_right
	walk_in_place_faster_right
	step_end

ThreeIsland_Movement_PaxtonApproachRight::
	walk_down
	walk_down
	walk_right
	walk_right
	walk_in_place_faster_right
	step_end

ThreeIsland_EventScript_Woman::
	msgbox ThreeIsland_Text_WouldntWantToSeeBikersHereAgain, MSGBOX_NPC
	end

ThreeIsland_EventScript_LittleBoy::
	msgbox ThreeIsland_Text_WhenDodouEvolvesGoingToPlayGame, MSGBOX_NPC
	end

ThreeIsland_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox ThreeIsland_Text_Doduo
	waitmoncry
	release
	end

ThreeIsland_EventScript_IslandSign::
	msgbox ThreeIsland_Text_IslandSign, MSGBOX_SIGN
	end

ThreeIsland_EventScript_Biker6::
	msgbox ThreeIsland_Text_IslandBelongsToUs, MSGBOX_NPC
	end

ThreeIsland_Text_IslandSign::
	.string "Isla Tera Isla Parentesco,\n"
	.string "la de los lazos familiares$"

ThreeIsland_Text_IslandBelongsToUs::
	.string "¡Yujuuu!\p"
	.string "¡Desde hoy, esta isla es nuestra!$"

ThreeIsland_Text_GoBackToKanto::
	.string "¡No nos hace falta su ruido ni sus\n"
	.string "problemas!\p"
	.string "¡Vuélvanse a Kanto, por favor!$"

ThreeIsland_Text_BossIsOnHisWay::
	.string "Eh, vete a llorar a otra parte.\n"
	.string "Nuestro jefe está en camino.\p"
	.string "¡Cuando llegue, daremos un espectáculo\n"
	.string "de motos que no olvidarán!$"

ThreeIsland_Text_GetOffIslandNow::
	.string "¿¡Q-qué!? ¡Ni hablar!\n"
	.string "¡Fuera de la isla ahora mismo!$"

ThreeIsland_Text_WhosGonnaMakeMe::
	.string "¿Y quién me va a echar?$"

ThreeIsland_Text_AreYouBossGoBackToKanto::
	.string "¿Eres el jefe?\n"
	.string "¡Vuélvete a Kanto ya mismo!$"

ThreeIsland_Text_JustGotHerePal::
	.string "¿Eh?\p"
	.string "Acabo de llegar, colega.\p"
	.string "¿A qué vienen esas formas?\n"
	.string "¡Qué frialdad!$"

ThreeIsland_Text_FollowersRaisingHavoc::
	.string "Tu panda está causando estragos\n"
	.string "con las motos.\p"
	.string "¿Tienes idea de los problemas que\n"
	.string "nos han dado en la isla?$"

ThreeIsland_Text_OughtToBeThankingUs::
	.string "No, tío, no lo pillo.\p"
	.string "Mira este sitio.\n"
	.string "¿Cómo se divierten aquí?\p"
	.string "Deberían darnos las gracias por\n"
	.string "animar este pueblo dormido.\p"
	.string "Pero oye, si insistes, prueba a\n"
	.string "echarnos.$"

ThreeIsland_Text_YouCowardsToughInPack::
	.string "Grr… Cobardes…\n"
	.string "Qué valientes en grupo…$"

ThreeIsland_Text_WannaMakeSomethingOfYourStaring::
	.string "Tú, ¿qué miras?\n"
	.string "¿No sabes que es de mala educación?\p"
	.string "¿Quieres bronca o qué?$"

ThreeIsland_Text_ThatsSmart::
	.string "Bien pensado.\n"
	.string "No metas las narices en esto.$"

ThreeIsland_Text_Biker1Intro::
	.string "Je, me gustan tus agallas.\n"
	.string "Vas a perder tu dinero, pero…$"

ThreeIsland_Text_Biker1Defeat::
	.string "¿Pero qué…?\n"
	.string "¿¡De dónde has salido!?$"

ThreeIsland_Text_Biker1PostBattle::
	.string "Jo, tío…\n"
	.string "¡Ni se te ocurra reírte!$"

ThreeIsland_Text_Biker2Intro::
	.string "¿Tú no vienes de Kanto?\n"
	.string "¡Deberías estar de nuestra parte!$"

ThreeIsland_Text_Biker2Defeat::
	.string "¡Deja de hacer el tonto!$"

ThreeIsland_Text_Biker2PostBattle::
	.string "¿Qué te pasa, por qué te pones así?\p"
	.string "¡Eso no mola nada, tío!$"

ThreeIsland_Text_Biker3Intro::
	.string "¡Invitamos al jefe y lo has\n"
	.string "fastidiado todo!\p"
	.string "¡Nos has dejado en ridículo, tío!$"

ThreeIsland_Text_Biker3Defeat::
	.string "… … … … … …$"

ThreeIsland_Text_Biker3PostBattle::
	.string "¡Jefe, en serio, tienes que hacer algo!$"

ThreeIsland_Text_PaxtonIntro::
	.string "Te he estado mirando, y diría que\n"
	.string "ya basta.\p"
	.string "¿Qué pasa, son tus amigos o qué?\p"
	.string "Entonces lucharás conmigo en su lugar.$"

ThreeIsland_Text_PaxtonDefeat::
	.string "¡Vale, ya basta!\n"
	.string "¡Nos vamos, como querías!\p"
	.string "¡Estaremos encantados de perder de\n"
	.string "vista esta isla aburrida!$"

ThreeIsland_Text_PaxtonPostBattle::
	.string "¡Bah! ¡Sí, quédate aquí con estos\n"
	.string "paletos!$"

ThreeIsland_Text_ThankYouOhYourMonGotHurt::
	.string "¡Gracias! Esos matones no traían\n"
	.string "más que problemas.\p"
	.string "Oh, mira, tus Pokémon se han hecho\n"
	.string "daño por mi culpa.$"

ThreeIsland_Text_GivenFullRestore::
	.string "{PLAYER} recibió un RESTAURAR TODO.$"

ThreeIsland_Text_OhYourBagIsFull::
	.string "¿Oh?\n"
	.string "Tu Mochila está llena.$"

ThreeIsland_Text_YouveGotImpressiveMons::
	.string "Llevas unos Pokémon realmente\n"
	.string "impresionantes.$"

ThreeIsland_Text_LostelleWentOffTowardsBondBridge::
	.string "Sería fantástico que alguien tan\n"
	.string "fuerte como tú viviera aquí.\p"
	.string "Espero que al menos te quedes\n"
	.string "un tiempo.\p"
	.string "…¿Perdona? ¿Buscas a Lostelle?\p"
	.string "Lostelle se fue hace un rato hacia\n"
	.string "el PUENTE UNIÓN.$"

ThreeIsland_Text_WouldntWantToSeeBikersHereAgain::
	.string "Isla Tera es la más poblada de\n"
	.string "estas islas.\p"
	.string "Aun así, podría ser menos aburrida.\p"
	.string "Esos MOTORISTAS eran horribles cuando\n"
	.string "llegaron. Al menos ya se han calmado.$"

ThreeIsland_Text_WhenDodouEvolvesGoingToPlayGame::
	.string "Voy a entrenar a mi Doduo en el\n"
	.string "Bosque Baya.\p"
	.string "Cuando evolucione, iré a jugar a\n"
	.string "Isla Secunda.$"

ThreeIsland_Text_Doduo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Doduo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guiguiih!$"


@ Super Emerald: the bikers stay on Three Island as ordinary trainers
SE_ThreeIsland_EventScript_Biker1::
	trainerbattle_single TRAINER_BIKER_GOON, SE_ThreeIsland_Text_Biker1Intro, SE_ThreeIsland_Text_Biker1Defeat
	msgbox SE_ThreeIsland_Text_Biker1PostBattle, MSGBOX_AUTOCLOSE
	end

SE_ThreeIsland_EventScript_Biker2::
	trainerbattle_single TRAINER_BIKER_GOON_2, SE_ThreeIsland_Text_Biker2Intro, SE_ThreeIsland_Text_Biker2Defeat
	msgbox SE_ThreeIsland_Text_Biker2PostBattle, MSGBOX_AUTOCLOSE
	end

SE_ThreeIsland_EventScript_Biker3::
	trainerbattle_single TRAINER_BIKER_GOON_3, SE_ThreeIsland_Text_Biker3Intro, SE_ThreeIsland_Text_Biker3Defeat
	msgbox SE_ThreeIsland_Text_Biker3PostBattle, MSGBOX_AUTOCLOSE
	end

SE_ThreeIsland_EventScript_Paxton::
	trainerbattle_single TRAINER_CUE_BALL_PAXTON, SE_ThreeIsland_Text_PaxtonIntro, SE_ThreeIsland_Text_PaxtonDefeat
	msgbox SE_ThreeIsland_Text_PaxtonPostBattle, MSGBOX_AUTOCLOSE
	end

SE_ThreeIsland_Text_Biker1Intro:
	.string "¡Venimos desde Kanto solo para correr\n"
	.string "por estas carreteras!\p"
	.string "Pareces un hueso duro.\n"
	.string "¡A ver qué tienes!$"

SE_ThreeIsland_Text_Biker1Defeat:
	.string "¡Vaya! ¡Tú vas en serio!$"

SE_ThreeIsland_Text_Biker1PostBattle:
	.string "Al principio la gente no se alegró de\n"
	.string "vernos. Ahora nos portamos bien.$"

SE_ThreeIsland_Text_Biker2Intro:
	.string "¡Eh, deja de mirar mi moto!\n"
	.string "¿Quieres pelea o qué?$"

SE_ThreeIsland_Text_Biker2Defeat:
	.string "Uf… Mis Pokémon se han quedado\n"
	.string "sin gasolina.$"

SE_ThreeIsland_Text_Biker2PostBattle:
	.string "Esta isla es tranquila, pero la brisa\n"
	.string "del mar es ideal para ir en moto.$"

SE_ThreeIsland_Text_Biker3Intro:
	.string "¡Quita de en medio!\n"
	.string "…¡A no ser que quieras luchar!$"

SE_ThreeIsland_Text_Biker3Defeat:
	.string "¡Derrapé!$"

SE_ThreeIsland_Text_Biker3PostBattle:
	.string "Nuestro jefe está junto al CENTRO\n"
	.string "Pokémon. Es más duro que yo.$"

SE_ThreeIsland_Text_PaxtonIntro:
	.string "Soy Paxton, el líder de esta banda.\p"
	.string "¿Has ganado a mis chicos?\n"
	.string "¡Pues ahora te las verás conmigo!$"

SE_ThreeIsland_Text_PaxtonDefeat:
	.string "Bah… Vale. Esta vez ganas tú.$"

SE_ThreeIsland_Text_PaxtonPostBattle:
	.string "No haremos tanto ruido en Isla Tera.\n"
	.string "Te has ganado nuestro respeto.$"
