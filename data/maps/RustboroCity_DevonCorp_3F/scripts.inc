RustboroCity_DevonCorp_3F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_3F_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, RustboroCity_DevonCorp_3F_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCity_DevonCorp_3F_OnFrame
	.byte 0

RustboroCity_DevonCorp_3F_OnTransition:
	call_if_eq VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos
	end

RustboroCity_DevonCorp_3F_EventScript_SetEmployeePos::
	setobjectxyperm LOCALID_DEVON_CORP_3F_EMPLOYEE, 3, 2
	setobjectmovementtype LOCALID_DEVON_CORP_3F_EMPLOYEE, MOVEMENT_TYPE_FACE_LEFT
	return

RustboroCity_DevonCorp_3F_OnWarp:
	map_script_2 VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_PlayerFaceEast::
	turnobject LOCALID_PLAYER, DIR_EAST
	end

RustboroCity_DevonCorp_3F_OnFrame:
	map_script_2 VAR_DEVON_CORP_3F_STATE, 0, RustboroCity_DevonCorp_3F_EventScript_MeetPresident
	.2byte 0

RustboroCity_DevonCorp_3F_EventScript_MeetPresident::
	lockall
	msgbox RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen
	waitmovement 0
	delay 80
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_FOLLOW_ME, FALSE
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_PleaseGoAhead, MSGBOX_DEFAULT
	closemessage
	fadedefaultbgm
	applymovement LOCALID_DEVON_CORP_3F_EMPLOYEE, RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk
	applymovement LOCALID_PLAYER, RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk
	waitmovement 0
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor, MSGBOX_DEFAULT
	giveitem ITEM_LETTER
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message RustboroCity_DevonCorp_3F_Text_ReceivedPokenav
	waitfanfare
	setflag FLAG_SYS_POKENAV_GET
	setflag FLAG_SFR_DEXNAV_GET @ Super Emerald: the PokéNav comes with the DexNav, as in ORAS
	setflag FLAG_SFR_DEXNAV_DETECTOR @ Super Emerald: hidden Pokémon (Detector mode) from the start
	setflag FLAG_RECEIVED_POKENAV
	setflag FLAG_HIDE_RUSTBORO_CITY_POKEMON_SCHOOL_SCOTT
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare, MSGBOX_DEFAULT
	setflag FLAG_HIDE_ROUTE_116_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_WANDAS_BOYFRIEND
	clearflag FLAG_HIDE_RUSTURF_TUNNEL_WANDA
	clearflag FLAG_HIDE_BRINEYS_HOUSE_MR_BRINEY
	clearflag FLAG_HIDE_BRINEYS_HOUSE_PEEKO
	setvar VAR_BRINEY_LOCATION, 1
	clearflag FLAG_HIDE_RUSTBORO_CITY_RIVAL
	setvar VAR_DEVON_CORP_3F_STATE, 1
	setvar VAR_RUSTBORO_CITY_STATE, 6
	releaseall
	end

RustboroCity_DevonCorp_3F_Movement_Unused:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_LeadPlayerToPresident:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_left
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeFaceDesk:
	delay_16
	walk_in_place_faster_down
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeWalkOffscreen:
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_EmployeeReturnToPlayer:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_up
	walk_left
	walk_left
	walk_left
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerFollowToPresident:
	walk_right
	walk_right
	walk_right
	walk_right
	walk_down
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

RustboroCity_DevonCorp_3F_Movement_PlayerApproachDesk:
	delay_16
	delay_16
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

RustboroCity_DevonCorp_3F_EventScript_MrStone::
	lock
	faceplayer
	call_if_unset FLAG_DELIVERED_STEVEN_LETTER, RustboroCity_DevonCorp_3F_EventScript_RecoverLetter
	goto_if_set FLAG_RECEIVED_EXP_SHARE, RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor
	checkitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor
	goto_if_set FLAG_DELIVERED_STEVEN_LETTER, RustboroCity_DevonCorp_3F_EventScript_GiveExpShare
	msgbox RustboroCity_DevonCorp_3F_Text_CountingOnYou, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_RecoverLetter::
	checkitem ITEM_LETTER
	goto_if_eq VAR_RESULT, TRUE, Common_EventScript_NopReturn
	msgbox RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor, MSGBOX_DEFAULT
	giveitem ITEM_LETTER
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_DevonCorp_3F_EventScript_LetterNoRoom
	return

RustboroCity_DevonCorp_3F_EventScript_LetterNoRoom::
	release
	end

RustboroCity_DevonCorp_3F_EventScript_GiveExpShare::
	msgbox RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter, MSGBOX_DEFAULT
	giveitem ITEM_EXP_SHARE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_EXP_SHARE
	msgbox RustboroCity_DevonCorp_3F_Text_ExplainExpShare, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_MrStoneAfterFavor::
	msgbox RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

RustboroCity_DevonCorp_3F_EventScript_Employee::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_REPEAT_BALL, RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls
	msgbox RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_EmployeeBalls::
	msgbox RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_3F_EventScript_RareRocksDisplay::
	msgbox RustboroCity_DevonCorp_3F_Text_RareRocksDisplay, MSGBOX_SIGN
	end

RustboroCity_DevonCorp_3F_Text_MrStoneIHaveFavor:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy el Sr.\n"
	.string "Peñas, PRESIDENTE de Devon S.A.\p"
	.string "¡Me acaban de hablar de ti!\p"
	.string "¡Has salvado a nuestro personal no una,\n"
	.string "sino dos veces!\p"
	.string "Tengo un favor que pedirle a una\n"
	.string "persona tan increíble como tú.\p"
	.string "Tengo entendido que vas a entregar un\n"
	.string "paquete en el ASTILLERO de Portual.\p"
	.string "Pues bien, ¿podrías pasar de camino\n"
	.string "por Pueblo Azuliza?\p"
	.string "Quería pedirte que le entregaras una\n"
	.string "CARTA a Máximo en Azuliza.$"

RustboroCity_DevonCorp_3F_Text_MrStoneWantYouToHaveThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Debes saber que soy un\n"
	.string "gran PRESIDENTE.\p"
	.string "Nunca sería tan tacaño como para pedir\n"
	.string "un favor sin dar nada a cambio.\p"
	.string "¡Por eso quiero que tengas esto!$"

RustboroCity_DevonCorp_3F_Text_ReceivedPokenav:
	.string "{PLAYER} recibió un PokéNav.$"

RustboroCity_DevonCorp_3F_Text_MrStoneExplainPokenavRestUp:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ese aparato…\p"
	.string "Es un NAVEGADOR Pokémon,\n"
	.string "o PokéNav para abreviar.\p"
	.string "Es una herramienta imprescindible\n"
	.string "para cualquier Entrenador que viva\l"
	.string "una aventura.\p"
	.string "Tiene un mapa de la región de Hoenn.\p"
	.string "¡Puedes ver fácilmente dónde están\n"
	.string "Azuliza y Portual!\p"
	.string "Por cierto, he oído que unos criminales\n"
	.string "siniestros, Magma y Aqua, creo, están\l"
	.string "causando problemas por todas partes.\p"
	.string "Creo que sería mejor que descansaras\n"
	.string "antes de seguir tu camino.$"

RustboroCity_DevonCorp_3F_Text_MrStoneGoWithCautionAndCare:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, {PLAYER}{KUN},\n"
	.string "¡ve con mucho cuidado!$"

RustboroCity_DevonCorp_3F_Text_CountingOnYou:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Cuento contigo!$"

RustboroCity_DevonCorp_3F_Text_ThankYouForDeliveringLetter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Has entregado mi CARTA?\n"
	.string "¡Muchísimas gracias!\p"
	.string "Aquí tienes mi agradecimiento.\n"
	.string "Te será útil para entrenar Pokémon.$"

RustboroCity_DevonCorp_3F_Text_ExplainExpShare:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Activa el REPARTIR EXP.\n"
	.string "desde el bolsillo de OBJETOS CLAVE.\p"
	.string "Reparte Puntos de Experiencia con\n"
	.string "tu equipo, incluso con los Pokémon\l"
	.string "que no combatieron.$"

RustboroCity_DevonCorp_3F_Text_NotFamiliarWithTrends:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Peñas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Desde joven me he volcado\n"
	.string "en el trabajo.\p"
	.string "Por eso no estoy al tanto de las\n"
	.string "modas y esas cosas.\p"
	.string "Pero ¿es verdad que todos los\n"
	.string "jóvenes quieren ser Entrenadores\l"
	.string "de la Liga Pokémon?$"

RustboroCity_DevonCorp_3F_Text_ThisIs3rdFloorWaitHere:
	.string "Esta es la tercera planta de Devon S.A.\p"
	.string "En esta planta está el DESPACHO\n"
	.string "del PRESIDENTE.\p"
	.string "En fin, no sabes lo agradecido que\n"
	.string "estoy por lo que has hecho.\p"
	.string "Eh… Por cierto, ese paquete que\n"
	.string "nos has recuperado…\p"
	.string "¿Podrías entregarlo en el ASTILLERO\n"
	.string "de Portual?\p"
	.string "Sería horrible que esos ladrones\n"
	.string "intentaran robarlo otra vez.\p"
	.string "Eh… Je, je, je…\n"
	.string "¿Puedo contar contigo para eso?\p"
	.string "Ah, es verdad.\n"
	.string "¿Puedes esperar aquí un momento?$"

RustboroCity_DevonCorp_3F_Text_WordWithPresidentComeWithMe:
	.string "Nuestro PRESIDENTE quiere hablar\n"
	.string "contigo.\p"
	.string "Ven conmigo, por favor.$"

RustboroCity_DevonCorp_3F_Text_PleaseGoAhead:
	.string "Adelante, por favor.$"

RustboroCity_DevonCorp_3F_Text_VisitCaptSternShipyard:
	.string "Si vas al ASTILLERO de Portual,\n"
	.string "deberías ir a ver al Capitán Stern.$"

RustboroCity_DevonCorp_3F_Text_RepeatAndTimerHugelyPopular:
	.string "Los nuevos productos de Devon,\n"
	.string "la ACOPIO BALL y la TURNO BALL,\l"
	.string "se han hecho muy populares entre\l"
	.string "los Entrenadores.$"

RustboroCity_DevonCorp_3F_Text_RareRocksDisplay:
	.string "Es una colección de rocas y piedras\n"
	.string "raras reunida por el PRESIDENTE.$"

