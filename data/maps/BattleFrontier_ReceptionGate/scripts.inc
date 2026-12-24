BattleFrontier_ReceptionGate_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_ReceptionGate_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_ReceptionGate_OnTransition
	.byte 0

BattleFrontier_ReceptionGate_OnTransition:
	setflag FLAG_LANDMARK_BATTLE_FRONTIER
	end

BattleFrontier_ReceptionGate_OnFrame:
	map_script_2 VAR_HAS_ENTERED_BATTLE_FRONTIER, 0, BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering
	.2byte 0

BattleFrontier_ReceptionGate_EventScript_FirstTimeEntering::
	lockall
	setvar VAR_HAS_ENTERED_BATTLE_FRONTIER, 1
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_Delay48
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter
	waitmovement 0
	goto BattleFrontier_ReceptionGate_EventScript_ScottScene
	end

@ Super Emerald: the pass may come from the PWT or the Sinnoh Battle Park
BattleFrontier_ReceptionGate_EventScript_AlreadyHasPass::
	msgbox SE_Text_AlreadyHaveFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_EnjoyFrontier

BattleFrontier_ReceptionGate_EventScript_ScottScene::
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	goto_if_set FLAG_SYS_FRONTIER_PASS, BattleFrontier_ReceptionGate_EventScript_AlreadyHasPass
	msgbox BattleFrontier_ReceptionGate_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox SE_Text_SameOrganization, MSGBOX_DEFAULT
BattleFrontier_ReceptionGate_EventScript_EnjoyFrontier::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, Common_Movement_ExclamationMark
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, Common_Movement_ExclamationMark
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_GREETER, BattleFrontier_ReceptionGate_Movement_GreeterFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_GUIDE, BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott
	applymovement LOCALID_PLAYER, BattleFrontier_ReceptionGate_Movement_PlayerFaceScott
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottEnter
	waitmovement 0
	msgbox BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_FRONTIER_RECEPTION_SCOTT, BattleFrontier_ReceptionGate_Movement_ScottExit
	waitmovement 0
	removeobject LOCALID_FRONTIER_RECEPTION_SCOTT
	releaseall
	end

BattleFrontier_ReceptionGate_Movement_PlayerApproachCounter:
	walk_up
	walk_up
	walk_left
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_PlayerFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

@ Unused
BattleFrontier_ReceptionGate_Movement_WalkDown:
	walk_down
	walk_down
	step_end

BattleFrontier_ReceptionGate_Movement_ScottEnter:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_left
	step_end

BattleFrontier_ReceptionGate_Movement_ScottExit:
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

BattleFrontier_ReceptionGate_Movement_GreeterFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_right
	step_end

BattleFrontier_ReceptionGate_Movement_FacilityGuideFaceScott:
	delay_16
	delay_16
	delay_16
	delay_8
	walk_in_place_faster_left
	step_end

BattleFrontier_ReceptionGate_EventScript_Greeter::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier, MSGBOX_DEFAULT
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FacilityGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFacilities, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich2
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BF_RECEPTIONIST
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_BattleTower
	case 1, BattleFrontier_ReceptionGate_EventScript_BattleDome
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePalace
	case 3, BattleFrontier_ReceptionGate_EventScript_BattleArena
	case 4, BattleFrontier_ReceptionGate_EventScript_BattleFactory
	case 5, BattleFrontier_ReceptionGate_EventScript_BattlePike
	case 6, BattleFrontier_ReceptionGate_EventScript_BattlePyramid
	case 7, BattleFrontier_ReceptionGate_EventScript_RankingHall
	case 8, BattleFrontier_ReceptionGate_EventScript_ExchangeCorner
	case 9, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide
	end

BattleFrontier_ReceptionGate_EventScript_BattleTower::
	msgbox BattleFrontier_ReceptionGate_Text_BattleTowerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleDome::
	msgbox BattleFrontier_ReceptionGate_Text_BattleDomeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePalace::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePalaceInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleArena::
	msgbox BattleFrontier_ReceptionGate_Text_BattleArenaInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattleFactory::
	msgbox BattleFrontier_ReceptionGate_Text_BattleFactoryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePike::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePikeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePyramid::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePyramidInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RankingHall::
	msgbox BattleFrontier_ReceptionGate_Text_RankingHallInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExchangeCorner::
	msgbox BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFacilityToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFacilityGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_RulesGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToRules, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhat
	waitmessage
	multichoice 15, 0, MULTI_FRONTIER_RULES, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_LevelMode
	case 1, BattleFrontier_ReceptionGate_EventScript_Level50
	case 2, BattleFrontier_ReceptionGate_EventScript_OpenLevel
	case 3, BattleFrontier_ReceptionGate_EventScript_MonEntry
	case 4, BattleFrontier_ReceptionGate_EventScript_HoldItems
	case 5, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide
	end

BattleFrontier_ReceptionGate_EventScript_LevelMode::
	msgbox BattleFrontier_ReceptionGate_Text_LevelModeInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_Level50::
	msgbox BattleFrontier_ReceptionGate_Text_Level50Info, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_OpenLevel::
	msgbox BattleFrontier_ReceptionGate_Text_OpenLevelInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_MonEntry::
	msgbox BattleFrontier_ReceptionGate_Text_MonEntryInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_HoldItems::
	msgbox BattleFrontier_ReceptionGate_Text_HoldItemsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseRuleToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitRulesGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_EventScript_FrontierPassGuide::
	lock
	faceplayer
	msgbox BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout::
	message BattleFrontier_ReceptionGate_Text_LearnAboutWhich1
	waitmessage
	multichoice 16, 4, MULTI_FRONTIER_PASS_INFO, FALSE
	switch VAR_RESULT
	case 0, BattleFrontier_ReceptionGate_EventScript_Symbols
	case 1, BattleFrontier_ReceptionGate_EventScript_RecordBattle
	case 2, BattleFrontier_ReceptionGate_EventScript_BattlePoints
	case 3, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	case MULTI_B_PRESSED, BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide
	end

BattleFrontier_ReceptionGate_EventScript_Symbols::
	msgbox BattleFrontier_ReceptionGate_Text_SymbolsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_RecordBattle::
	msgbox BattleFrontier_ReceptionGate_Text_RecordedBattleInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_BattlePoints::
	msgbox BattleFrontier_ReceptionGate_Text_BattlePointsInfo, MSGBOX_DEFAULT
	goto BattleFrontier_ReceptionGate_EventScript_ChooseFrontierPassInfoToLearnAbout
	end

BattleFrontier_ReceptionGate_EventScript_ExitFrontierPassGuide::
	msgbox BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier, MSGBOX_DEFAULT
	release
	end

BattleFrontier_ReceptionGate_Text_FirstTimeHereThisWay:
	.string "¿Es tu primera vez aquí?\n"
	.string "¡Por aquí, por favor!$"

BattleFrontier_ReceptionGate_Text_WelcomeToBattleFrontier:
	.string "¡La primera línea de los combates\n"
	.string "Pokémon! ¡Te damos la bienvenida\l"
	.string "al Frente Batalla!$"

BattleFrontier_ReceptionGate_Text_IssueFrontierPass:
	.string "A quienes vienen por primera vez les\n"
	.string "entregamos el PASE FRENTE.\p"
	.string "Sirve para todas las instalaciones\n"
	.string "del Frente Batalla.\p"
	.string "¡Aquí tienes!$"

BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass:
	.string "¡{PLAYER} ha obtenido el PASE FRENTE!$"

BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass:
	.string "{PLAYER} ha guardado la FICHA de\n"
	.string "Entrenador en el PASE FRENTE.$"

BattleFrontier_ReceptionGate_Text_EnjoyBattleFrontier:
	.string "¡Esperamos que disfrutes de todo lo\n"
	.string "que ofrece el Frente Batalla!$"

BattleFrontier_ReceptionGate_Text_IfItIsntPlayerYouCame:
	.string "???: ¡Vaya, pero si es {PLAYER}!\n"
	.string "¡Has venido hasta aquí!$"

BattleFrontier_ReceptionGate_Text_OhMrScottGoodDay:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Guía:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Señor Scott!\n"
	.string "¡Muy buenos días, señor!$"

BattleFrontier_ReceptionGate_Text_ScottGreatToSeeYouHere:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué alegría verte aquí,\n"
	.string "de verdad!\p"
	.string "Espero que te tomes tu tiempo y\n"
	.string "lo explores todo.\p"
	.string "Y, por supuesto, espero que vivas la\n"
	.string "esencia pura del combate.\p"
	.string "También tengo mi residencia aquí,\n"
	.string "así que visítame cuando tengas tiempo.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFacilities:
	.string "Soy tu guía para las distintas\n"
	.string "instalaciones del Frente Batalla.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich2:
	.string "¿Sobre cuál quieres saber más?$"

BattleFrontier_ReceptionGate_Text_BattleTowerInfo:
	.string "Es la torre gigantesca que se considera\n"
	.string "el símbolo del Frente Batalla.\p"
	.string "En la torre hay cuatro tipos de\n"
	.string "SALAS de combate: para Combates\l"
	.string "INDIVIDUALES, DOBLES, MÚLTIPLES\l"
	.string "y Múltiples CONEXIÓN.$"

BattleFrontier_ReceptionGate_Text_BattleDomeInfo:
	.string "La Cúpula Batalla es el gran edificio\n"
	.string "con forma de huevo enorme.\p"
	.string "En esta instalación se celebran los\n"
	.string "eventos llamados Torneos Batalla.\p"
	.string "Los Torneos Batalla se ofrecen\n"
	.string "en dos modalidades: Combates\l"
	.string "INDIVIDUALES y DOBLES.$"

BattleFrontier_ReceptionGate_Text_BattlePalaceInfo:
	.string "El Palacio Batalla es el edificio rojo\n"
	.string "de la derecha del Frente Batalla.\p"
	.string "Hay dos tipos de SALAS de combate:\n"
	.string "para Combates INDIVIDUALES y Dobles.$"

BattleFrontier_ReceptionGate_Text_BattleArenaInfo:
	.string "El Dojo Batalla es el edificio con\n"
	.string "aspecto de dojo que hay en el centro\l"
	.string "a la derecha del Frente Batalla.\p"
	.string "En el Dojo Batalla se celebra un evento\n"
	.string "llamado Torneo de K.O. en Serie.$"

BattleFrontier_ReceptionGate_Text_BattleFactoryInfo:
	.string "La Fábrica Batalla es el gran edificio\n"
	.string "que tenemos más cerca.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Intercambio Batalla.\p"
	.string "El evento de Intercambio Batalla\n"
	.string "se ofrece en dos modalidades:\l"
	.string "Combates INDIVIDUALES y DOBLES.$"

BattleFrontier_ReceptionGate_Text_BattlePikeInfo:
	.string "El Tubo Batalla es el edificio con forma\n"
	.string "de Pokémon que hay en el centro a la\l"
	.string "izquierda del Frente Batalla.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Elección Batalla.$"

BattleFrontier_ReceptionGate_Text_BattlePyramidInfo:
	.string "La Pirámide Batalla es la pirámide\n"
	.string "enorme.\p"
	.string "Allí se celebra un evento llamado\n"
	.string "Expedición Batalla.$"

BattleFrontier_ReceptionGate_Text_RankingHallInfo:
	.string "La SALA DE CLASIFICACIÓN está cerca\n"
	.string "de la Torre Batalla.\p"
	.string "Allí puedes ver los récords más\n"
	.string "fantásticos de quienes afrontaron los\l"
	.string "muchos desafíos del Frente Batalla.$"

BattleFrontier_ReceptionGate_Text_ExchangeCornerInfo:
	.string "El PUNTO DE CANJE está cerca de\n"
	.string "la Torre Batalla.\p"
	.string "Allí puedes canjear por fabulosos\n"
	.string "premios los Puntos Batalla que hayas\l"
	.string "ganado en el Frente Batalla.$"

BattleFrontier_ReceptionGate_Text_YourGuideToRules:
	.string "Soy tu guía para las normas básicas\n"
	.string "comunes a todos los desafíos de las\l"
	.string "instalaciones del Frente Batalla.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhat:
	.string "¿Sobre qué quieres saber más?$"

BattleFrontier_ReceptionGate_Text_LevelModeInfo:
	.string "Todos los desafíos de las\n"
	.string "instalaciones del Frente Batalla tienen\l"
	.string "dos modalidades: Nivel 50 y Nivel Libre.$"

BattleFrontier_ReceptionGate_Text_Level50Info:
	.string "La modalidad de Nivel 50 admite Pokémon\n"
	.string "de nivel 50 o inferior.\p"
	.string "Ten en cuenta, sin embargo,\n"
	.string "que ningún rival tendrá Pokémon de\l"
	.string "nivel inferior a 50.\p"
	.string "Esta modalidad es el nivel de iniciación\n"
	.string "a los combates del Frente Batalla.\p"
	.string "Para empezar, te recomendamos\n"
	.string "desafiar esta modalidad.$"

BattleFrontier_ReceptionGate_Text_OpenLevelInfo:
	.string "La modalidad de Nivel Libre no pone\n"
	.string "límite al nivel de los Pokémon que\l"
	.string "participan en los desafíos.\p"
	.string "El nivel de tus rivales se ajustará\n"
	.string "al nivel de tus Pokémon.\p"
	.string "Sin embargo, ningún rival tendrá\n"
	.string "Pokémon de nivel inferior a 60.$"

BattleFrontier_ReceptionGate_Text_MonEntryInfo:
	.string "Prácticamente cualquier Pokémon\n"
	.string "puede participar en los desafíos de\l"
	.string "todas las instalaciones.\p"
	.string "Sin embargo, no se admiten Huevos ni\n"
	.string "ciertos tipos de Pokémon.\p"
	.string "El número de Pokémon necesario para los\n"
	.string "desafíos depende de la instalación.\p"
	.string "Aun así, en ninguna instalación\n"
	.string "se admiten dos o más Pokémon de\l"
	.string "la misma especie.$"

BattleFrontier_ReceptionGate_Text_HoldItemsInfo:
	.string "Al participar en un desafío de una\n"
	.string "instalación del Frente Batalla,\l"
	.string "los Pokémon no pueden llevar el\l"
	.string "mismo tipo de objeto.\p"
	.string "Asegúrate de que todos los Pokémon que\n"
	.string "participen lleven objetos distintos.$"

BattleFrontier_ReceptionGate_Text_YourGuideToFrontierPass:
	.string "Soy tu guía para el PASE FRENTE.$"

BattleFrontier_ReceptionGate_Text_LearnAboutWhich1:
	.string "¿Sobre cuál quieres saber más?$"

BattleFrontier_ReceptionGate_Text_SymbolsInfo:
	.string "En el Frente Batalla hay siete\n"
	.string "instalaciones.\p"
	.string "A quienes demuestren su habilidad\n"
	.string "se les puede premiar con símbolos\l"
	.string "de cada instalación.\p"
	.string "Para ganar un símbolo, puede que haya\n"
	.string "que vencer a varios rivales seguidos o\l"
	.string "ganar eventos repetidas veces.\p"
	.string "Desde luego, no es fácil ganar símbolos.\n"
	.string "¡Te deseo la mejor de las suertes!$"

BattleFrontier_ReceptionGate_Text_RecordedBattleInfo:
	.string "Es posible registrar un combate\n"
	.string "en tu PASE FRENTE.\p"
	.string "Puedes registrar un combate que hayas\n"
	.string "tenido con una o varias amistades.\p"
	.string "O puedes registrar un combate del\n"
	.string "Frente Batalla, salvo los del Tubo\l"
	.string "Batalla o la Pirámide Batalla.\p"
	.string "Puedes elegir registrar el\n"
	.string "enfrentamiento al final de un combate.$"

BattleFrontier_ReceptionGate_Text_BattlePointsInfo:
	.string "Los Puntos Batalla son recompensas\n"
	.string "para quienes han combatido de forma\l"
	.string "excepcional en el Frente Batalla.\p"
	.string "Puedes canjear tus Puntos Batalla por\n"
	.string "premios en el PUNTO DE CANJE.$"

