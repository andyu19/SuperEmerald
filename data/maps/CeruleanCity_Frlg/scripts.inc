CeruleanCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
	.byte 0

CeruleanCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CERULEAN_CITY
	call_if_unset FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_BlockExits
	end

CeruleanCity_EventScript_BlockExits::
	setobjectxyperm LOCALID_CERULEAN_POLICEMAN, 30, 12
	setobjectxyperm LOCALID_CERULEAN_SLOWBRO, 26, 31
	setobjectxyperm LOCALID_CERULEAN_LASS, 27, 31
	return

CeruleanCity_EventScript_RivalTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 23, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 24, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_Rival::
	textcolor NPC_TEXT_COLOR_MALE
	setvar VAR_MAP_SCENE_ROUTE22, 2
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_CERULEAN_RIVAL
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalEnter
	waitmovement 0
	msgbox CeruleanCity_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_RIVAL
	call_if_eq VAR_STARTER_MON, 2, CeruleanCity_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, CeruleanCity_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, CeruleanCity_EventScript_RivalCharmander
	famechecker FAMECHECKER_BILL, 0
	msgbox CeruleanCity_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 1, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 2, CeruleanCity_EventScript_RivalStartExitRight
	msgbox CeruleanCity_Text_OhRightLittlePresentAsFavor
	setvar VAR_MAP_SCENE_CERULEAN_CITY_RIVAL, 1
	setflag FLAG_GOT_FAME_CHECKER
	giveitem ITEM_FAME_CHECKER
	msgbox CeruleanCity_Text_ExplainFameCheckerSmellYa
	closemessage
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_CERULEAN_RIVAL
	releaseall
	end

CeruleanCity_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_SQUIRTLE, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_BULBASAUR, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_CHARMANDER, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalStartExit::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExit
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExit
	waitmovement 0
	return

CeruleanCity_EventScript_RivalStartExitRight::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExitRight
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExitRight
	waitmovement 0
	return

CeruleanCity_Movement_PlayerWatchRivalExit::
	delay_16
	delay_8
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_PlayerWatchRivalExitRight::
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_RivalEnter::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_Movement_RivalStartExit::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalStartExitRight::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalExit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_EventScript_Grunt::
	lock
	faceplayer
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_EventScript_GruntDefeated
	message CeruleanCity_Text_GruntIntro
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_GruntDefeated::
	msgbox CeruleanCity_Text_OkayIllReturnStolenTM
	checkitemspace ITEM_TM28
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_EventScript_NoRoomForTM28
	giveitem_msg CeruleanCity_Text_RecoveredTM28FromGrunt, ITEM_TM28
	msgbox CeruleanCity_Text_BetterGetMovingBye
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CERULEAN_GRUNT
	fadescreenswapbuffers FADE_FROM_BLACK
	setflag FLAG_GOT_TM28_FROM_ROCKET
	release
	end

CeruleanCity_EventScript_NoRoomForTM28::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_MakeRoomForThisCantRun
	release
	end

CeruleanCity_EventScript_GruntTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_GruntIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_GRUNT
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_Policeman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_PeopleHereWereRobbed
	closemessage
	applymovement LOCALID_CERULEAN_POLICEMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_LittleBoy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_LittleBoySlowbroMoved
	msgbox CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree
	release
	end

CeruleanCity_EventScript_LittleBoySlowbroMoved::
	msgbox CeruleanCity_Text_YouCanCutDownSmallTrees
	release
	end

CeruleanCity_EventScript_BaldingMan::
	msgbox CeruleanCity_Text_PokemonEncyclopediaAmusing, MSGBOX_NPC
	end

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_TrainerLifeIsToughIsntIt, MSGBOX_NPC
	end

CeruleanCity_EventScript_CeruleanCaveGuard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_EventScript_Woman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_WantBrightRedBicycle
	closemessage
	applymovement LOCALID_CERULEAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_Lass::
	lock
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroCommand1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroCommand2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroCommand3
	waitmessage
	delay 40
	playse SE_PIN
	applymovement LOCALID_CERULEAN_SLOWBRO, Common_Movement_QuestionMark
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroFailed1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroFailed2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroFailed3
	release
	end

CeruleanCity_EventScript_SlowbroCommand1::
	message CeruleanCity_Text_SlowbroUseSonicboom
	return

CeruleanCity_EventScript_SlowbroCommand2::
	message CeruleanCity_Text_SlowbroPunch
	return

CeruleanCity_EventScript_SlowbroCommand3::
	message CeruleanCity_Text_SlowbroWithdraw
	return

CeruleanCity_EventScript_SlowbroFailed1::
	msgbox CeruleanCity_Text_SlowbroPayAttention
	return

CeruleanCity_EventScript_SlowbroFailed2::
	msgbox CeruleanCity_Text_NoYouBlewItAgain
	return

CeruleanCity_EventScript_SlowbroFailed3::
	msgbox CeruleanCity_Text_HardToControlMonsObedience
	return

CeruleanCity_EventScript_Slowbro::
	lock
	random 4
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroText1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroText2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroText3
	call_if_eq VAR_0x8008, 3, CeruleanCity_EventScript_SlowbroText4
	release
	end

CeruleanCity_EventScript_SlowbroText1::
	msgbox CeruleanCity_Text_SlowbroTookSnooze
	return

CeruleanCity_EventScript_SlowbroText2::
	msgbox CeruleanCity_Text_SlowbroLoafingAround
	return

CeruleanCity_EventScript_SlowbroText3::
	msgbox CeruleanCity_Text_SlowbroTurnedAway
	return

CeruleanCity_EventScript_SlowbroText4::
	msgbox CeruleanCity_Text_SlowbroIgnoredOrders
	return

CeruleanCity_EventScript_CitySign::
	msgbox CeruleanCity_Text_CitySign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_TrainerTips::
	msgbox CeruleanCity_Text_TrainerTipsHeldItems, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_MISTY, 0
	msgbox CeruleanCity_Text_GymSign
	releaseall
	end

CeruleanCity_Text_RivalIntro::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! ¡{PLAYER}!\p"
	.string "¿Todavía andas por aquí?\p"
	.string "¡A mí me va genial! ¡He atrapado un\n"
	.string "montón de Pokémon fuertes y listos!\p"
	.string "¡A ver qué has atrapado tú, {PLAYER}!$"

CeruleanCity_Text_RivalDefeat::
	.string "¡Eh!\n"
	.string "¡Tranqui!\l"
	.string "¡Ya has ganado!$"

CeruleanCity_Text_RivalPostBattle::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oye, ¿sabes qué?\p"
	.string "Fui a casa de Bill y me enseñó sus\n"
	.string "Pokémon raros.\p"
	.string "¡Así añadí un montón de páginas\n"
	.string "a mi Pokédex!\p"
	.string "Al fin y al cabo, Bill es un POKéMANÍACO\n"
	.string "de fama mundial.\p"
	.string "También inventó el Sistema de\n"
	.string "Almacenamiento de Pokémon del PC.\p"
	.string "Ya que usas su sistema, deberías ir\n"
	.string "a darle las gracias.\p"
	.string "Bueno, ¡me largo! ¡Hasta otra!$"

CeruleanCity_Text_OhRightLittlePresentAsFavor::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{RIVAL}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, sí, claro.\p"
	.string "Me das pena, en serio.\n"
	.string "Siempre vas detrás de mí.\p"
	.string "Así que, toma, te haré un regalito.$"

CeruleanCity_Text_ExplainFameCheckerSmellYa::
	.string "Para alguien tan cotilla como tú…\n"
	.string "Es perfecto.\p"
	.string "A mí no me hace falta, los demás\n"
	.string "me dan igual.\p"
	.string "Bueno, ahora sí que me voy. ¡Hasta otra!$"

CeruleanCity_Text_GruntIntro::
	.string "¡Eh! ¡No entres! ¡Este patio no es tuyo!\p"
	.string "…¿Eh? ¿Yo?\p"
	.string "¡Yo solo pasaba por aquí! ¿No me crees?{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

CeruleanCity_Text_GruntDefeat::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Soldado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Para! ¡Me rindo!\n"
	.string "¡Me iré sin hacer ruido!$"

CeruleanCity_Text_OkayIllReturnStolenTM::
	.string "…Vale.\n"
	.string "Devolveré la MT que robé.$"

CeruleanCity_Text_RecoveredTM28FromGrunt::
	.string "¡{PLAYER} recuperó la MT28 del SOLDADO\n"
	.string "del Team Rocket!$"

CeruleanCity_Text_BetterGetMovingBye::
	.string "¡Más vale que me largue!\n"
	.string "¡Adiós!$"

CeruleanCity_Text_MakeRoomForThisCantRun::
	.string "¡Haz sitio para esto!\n"
	.string "¡No puedo huir hasta dártelo!$"

CeruleanCity_Text_TrainerLifeIsToughIsntIt::
	.string "¿También entrenas Pokémon?\p"
	.string "Atrapar, combatir…\n"
	.string "Qué vida tan dura, ¿verdad?$"

CeruleanCity_Text_YouCanCutDownSmallTrees::
	.string "¿Sabías que se pueden CORTAR los\n"
	.string "árboles pequeños?\p"
	.string "Hasta el de delante de la tienda\n"
	.string "se puede CORTAR.\p"
	.string "Aunque creo que se puede rodear.$"

CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree::
	.string "Si no estuviera ese Slowbro,\n"
	.string "podrías CORTAR el arbolito.\p"
	.string "Así llegarías al otro lado.\p"
	.string "Aunque creo que se puede rodear.$"

CeruleanCity_Text_PokemonEncyclopediaAmusing::
	.string "¿Haces una enciclopedia de Pokémon?\n"
	.string "Parece divertido.$"

CeruleanCity_Text_PeopleHereWereRobbed::
	.string "Hace unos años el Team Rocket robó\n"
	.string "en una casa de aquí.\p"
	.string "¡Hasta la POLICÍA tuvo problemas con\n"
	.string "los ROCKET en aquella época!$"

CeruleanCity_Text_SlowbroUseSonicboom::
	.string "¡Vale! ¡Slowbro!\n"
	.string "¡Usa BOMBA SÓNICA!$"

CeruleanCity_Text_SlowbroPayAttention::
	.string "¡Vamos, Slowbro, atiende!$"

CeruleanCity_Text_SlowbroPunch::
	.string "¡Slowbro, puñetazo!$"

CeruleanCity_Text_NoYouBlewItAgain::
	.string "¡No!\n"
	.string "¡Has vuelto a fallar!$"

CeruleanCity_Text_SlowbroWithdraw::
	.string "¡Slowbro, REFUGIO!$"

CeruleanCity_Text_HardToControlMonsObedience::
	.string "¡No! ¡Así no! ¡Qué difícil es controlar\n"
	.string "a los Pokémon!\p"
	.string "Que tus Pokémon te obedezcan depende\n"
	.string "de lo bien que los entrenes.$"

CeruleanCity_Text_SlowbroTookSnooze::
	.string "Slowbro se ha echado una siesta…$"

CeruleanCity_Text_SlowbroLoafingAround::
	.string "Slowbro está holgazaneando…$"

CeruleanCity_Text_SlowbroTurnedAway::
	.string "Slowbro se ha dado la vuelta…$"

CeruleanCity_Text_SlowbroIgnoredOrders::
	.string "Slowbro ignora las órdenes…$"

CeruleanCity_Text_WantBrightRedBicycle::
	.string "Quiero una bici de color rojo vivo.\p"
	.string "La tendré en casa para que no\n"
	.string "se ensucie.$"

CeruleanCity_Text_ThisIsCeruleanCave::
	.string "Esta es la Cueva Celeste.\p"
	.string "Ahí dentro viven Pokémon horriblemente\n"
	.string "fuertes.\p"
	.string "Solo puede entrar alguien muy especial.\p"
	.string "Para empezar, tendrías que ser capaz\n"
	.string "de ganar la Liga Pokémon.\p"
	.string "Y, además, haber logrado una gran\n"
	.string "hazaña.$"

CeruleanCity_Text_CitySign::
	.string "Ciudad Celeste\n"
	.string "La rodea un misterioso halo azul$"

CeruleanCity_Text_TrainerTipsHeldItems::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Puedes darle un objeto a un POKéMON\n"
	.string "para que lo lleve.\p"
	.string "Algunos objetos hasta los usa el\n"
	.string "propio POKéMON en combate.$"

CeruleanCity_Text_BikeShopSign::
	.string "¡Domina la hierba y las cuevas!\n"
	.string "TIENDA DE BICIS$"

CeruleanCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Celeste\n"
	.string "Líder: Misty\l"
	.string "¡La sirena marimacho!$"

