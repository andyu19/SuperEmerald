Route114_FossilManiacsTunnel_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_FossilManiacsTunnel_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Route114_FossilManiacsTunnel_OnLoad
	.byte 0

Route114_FossilManiacsTunnel_OnTransition:
	call_if_set FLAG_SYS_GAME_CLEAR, Route114_FossilManiacsTunnel_EventScript_MoveFossilManiac
	end

Route114_FossilManiacsTunnel_EventScript_MoveFossilManiac::
	setobjectxyperm LOCALID_FOSSIL_MANIAC, 6, 5
	setobjectmovementtype LOCALID_FOSSIL_MANIAC, MOVEMENT_TYPE_FACE_DOWN
	return

Route114_FossilManiacsTunnel_OnLoad:
	call_if_unset FLAG_SYS_GAME_CLEAR, Route114_FossilManiacsTunnel_EventScript_CloseDesertUnderpass
	end

Route114_FossilManiacsTunnel_EventScript_CloseDesertUnderpass::
	setmetatile 6, 1, METATILE_Fallarbor_RedRockWall, TRUE
	setmetatile 6, 2, METATILE_Fallarbor_RedRockWall, TRUE
	return

Route114_FossilManiacsTunnel_EventScript_ManiacMentionCaveIn::
	lockall
	applymovement LOCALID_FOSSIL_MANIAC, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox Route114_FossilManiacsTunnel_Text_NotSafeThatWay, MSGBOX_DEFAULT
	setvar VAR_FOSSIL_MANIAC_STATE, 2
	releaseall
	end

Route114_FossilManiacsTunnel_EventScript_FossilManiac::
	lock
	faceplayer
	call_if_set FLAG_SE_LEG_ZYGARDE, Route114_FossilManiacsTunnel_EventScript_CheckZygardeCube
	goto_if_set FLAG_RECEIVED_REVIVED_FOSSIL_MON, Route114_FossilManiacsTunnel_EventScript_PlayerRevivedFossil
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil
	msgbox Route114_FossilManiacsTunnel_Text_LookInDesertForFossils, MSGBOX_DEFAULT
	release
	end

@ Arca de Zygarde: se entrega una vez capturado Zygarde. Sin marca propia: basta con no tenerla en la Mochila ni en el PC.
Route114_FossilManiacsTunnel_EventScript_CheckZygardeCube::
	checkitem ITEM_ZYGARDE_CUBE
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	checkpcitem ITEM_ZYGARDE_CUBE
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	goto Route114_FossilManiacsTunnel_EventScript_GiveZygardeCube

Route114_FossilManiacsTunnel_EventScript_GiveZygardeCube::
	msgbox Route114_FossilManiacsTunnel_Text_FoundZygardeCube, MSGBOX_DEFAULT
	giveitem ITEM_ZYGARDE_CUBE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route114_FossilManiacsTunnel_Text_ExplainZygardeCube, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_EventScript_PlayerHasFossil::
	msgbox Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_EventScript_PlayerRevivedFossil::
	msgbox Route114_FossilManiacsTunnel_Text_FossilsAreWonderful, MSGBOX_DEFAULT
	release
	end

Route114_FossilManiacsTunnel_Text_LookInDesertForFossils:
	.string "Soy el MANÍACO DE LOS FÓSILES… Un buen\n"
	.string "chico al que le encantan los FÓSILES…\p"
	.string "¿Quieres un FÓSIL?\p"
	.string "Pero todos los FÓSILES de esta zona\n"
	.string "son míos… Ninguno para ti…\p"
	.string "Si no puedes vivir sin un FÓSIL,\n"
	.string "busca en un desierto con rocas y arena\l"
	.string "que puedan esconder FÓSILES…$"

Route114_FossilManiacsTunnel_Text_DevonCorpRevivingFossils:
	.string "Has encontrado un FÓSIL, ¿verdad?\n"
	.string "Qué bonito… Qué maravilla…\p"
	.string "¿Qué vas a hacer con ese FÓSIL?\p"
	.string "Por lo que he oído, Devon está\n"
	.string "investigando cómo revivir Pokémon\l"
	.string "a partir de FÓSILES…\p"
	.string "Yo adoro mis FÓSILES, así que nunca\n"
	.string "haría algo así…$"

Route114_FossilManiacsTunnel_Text_FossilsAreWonderful:
	.string "Los FÓSILES son tan… Maravillosos…\n"
	.string "Qué ensueño…$"

Route114_FossilManiacsTunnel_Text_NotSafeThatWay:
	.string "Oh… Por ahí no es seguro…\p"
	.string "Estaba cavando, ¿sabes?…\n"
	.string "Cuando se derrumbó toda la pared…\p"
	.string "Creo que ahora hay una caverna\n"
	.string "gigante debajo…\p"
	.string "Pero la he dejado tal cual porque no\n"
	.string "creo que haya FÓSILES…$"

Route114_FossilManiacsTunnel_Text_FoundZygardeCube:
	.string "¿Has capturado a Zygarde ahí abajo?\n"
	.string "Qué maravilla…\p"
	.string "Cavando encontré este objeto…\n"
	.string "Pero no es un FÓSIL…\p"
	.string "Creo que tiene que ver con Zygarde,\n"
	.string "así que quédatelo…$"

Route114_FossilManiacsTunnel_Text_ExplainZygardeCube:
	.string "Con el Arca, Zygarde cambia de forma\n"
	.string "o de habilidad…\p"
	.string "Dicen que, con la habilidad\n"
	.string "Agrupamiento, muestra su forma\l"
	.string "completa cuando pierde la mitad\l"
	.string "de los PS en combate…$"
