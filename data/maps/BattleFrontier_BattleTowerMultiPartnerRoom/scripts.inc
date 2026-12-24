BattleFrontier_BattleTowerMultiPartnerRoom_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_BattleTowerMultiPartnerRoom_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame
	.byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_OnResume:
	pyramid_resetparty
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnTransition:
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_1
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_2
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_3
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_4
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_5
	clearflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_6
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_1
	setflag FLAG_HIDE_BATTLE_TOWER_MULTI_BATTLE_PARTNER_ALT_2
	tower_loadpartners
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ChosePartner::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_1, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_2, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_3, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_4, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_5, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_6, OBJ_EVENT_GFX_BOY_1
	setvar VAR_OBJ_GFX_ID_7, OBJ_EVENT_GFX_BOY_1
	setvar VAR_TEMP_1, 1
	setvar VAR_TEMP_3, 1
	setobjectxyperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, 10, 2
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnWarp:
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

BattleFrontier_BattleTowerMultiPartnerRoom_OnFrame:
	map_script_2 VAR_TEMP_1, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom
	map_script_2 VAR_TEMP_3, 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom
	.2byte 0

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_ExitRoom::
	lockall
	setvar VAR_TEMP_3, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom
	waitmovement 0
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit
	waitmovement 0
	copyobjectxytoperm LOCALID_TOWER_PARTNER_ROOM_ATTENDANT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner, MSGBOX_DEFAULT
	special HealPlayerParty
	setvar VAR_TEMP_1, 1
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterRoom:
	walk_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantBlockExit:
	walk_left
	walk_in_place_faster_down
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Attendant::
	lock
	faceplayer
	message BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	goto_if_eq VAR_RESULT, 0, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2, MSGBOX_DEFAULT
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_QuitChallenge::
	frontier_set FRONTIER_DATA_RECORD_DISABLED, TRUE
	goto BattleFrontier_BattleTower_EventScript_WarpToLobbyLost
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_EnterElevator::
	msgbox BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 10, 1
	waitdooranim
	call BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator
	closedoor 10, 1
	waitdooranim
	warp MAP_BATTLE_FRONTIER_BATTLE_TOWER_ELEVATOR, 1, 6
	waitstate
	releaseall
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevator::
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorEast:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast
	waitmovement 0
	return

@ Unused
BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_MoveToElevatorWest:
	applymovement LOCALID_TOWER_PARTNER_ROOM_ATTENDANT, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator
	applymovement LOCALID_PLAYER, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevator:
	walk_up
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorEast:
	walk_right
	walk_up
	set_invisible
	step_end

@ Functionally unused
BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PlayerEnterElevatorWest:
	walk_left
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_AttendantEnterElevator:
	walk_up
	set_invisible
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner1::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner::
	goto_if_set FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_INTRO
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON1
	waitmessage
	waitbuttonpress
	tower_dopartnermsg PARTNER_MSGID_MON2_ASK
	waitmessage
	multichoicedefault 20, 8, MULTI_YESNO, 1, FALSE
	switch VAR_RESULT
	case 1, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	case MULTI_B_PRESSED, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner
	tower_dopartnermsg PARTNER_MSGID_ACCEPT
	waitmessage
	waitbuttonpress
	closemessage
	call_if_ne VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit
	call_if_eq VAR_FACING, DIR_SOUTH, BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth
	removeobject VAR_LAST_TALKED
	setflag FLAG_CHOSEN_MULTI_BATTLE_NPC_PARTNER
	warpsilent MAP_BATTLE_FRONTIER_BATTLE_TOWER_MULTI_PARTNER_ROOM, 10, 3
	waitstate
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_RejectPartner::
	tower_dopartnermsg PARTNER_MSGID_REJECT
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExit::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_PartnerExitSouth::
	applymovement VAR_LAST_TALKED, BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth
	waitmovement 0
	return

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExit:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_Movement_PartnerExitSouth:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner2::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner3::
	lock
	faceplayer
	setvar VAR_TEMP_2, 2
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner4::
	lock
	faceplayer
	setvar VAR_TEMP_2, 3
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner5::
	lock
	faceplayer
	setvar VAR_TEMP_2, 4
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner6::
	lock
	faceplayer
	setvar VAR_TEMP_2, 5
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner7::
	lock
	faceplayer
	setvar VAR_TEMP_2, 6
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_Partner8::
	lock
	faceplayer
	setvar VAR_TEMP_2, 7
	goto BattleFrontier_BattleTowerMultiPartnerRoom_EventScript_TalkToPotentialPartner
	end

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner:
	.string "Busca pareja entre las personas que\n"
	.string "se han reunido aquí.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_QuitLookingForPartner:
	.string "{PLAYER}, no has encontrado pareja\n"
	.string "para tu equipo.\p"
	.string "¿Quieres dejar de buscar y volver al\n"
	.string "mostrador de recepción?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PleaseFindPartner2:
	.string "Entonces, busca pareja entre las\n"
	.string "personas que se han reunido aquí.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ThankYouForChoosingPartner::
	.string "Gracias por elegir pareja.\p"
	.string "Ahora te llevaré a tu SALA de\n"
	.string "Combate Múltiple.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Intro::
	.string "Soy aprendiz n.º {STR_VAR_2}\n"
	.string "de {STR_VAR_1}.\p"
	.string "¡Puedes llamarme {STR_VAR_3}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon1::
	.string "Por consejo de {STR_VAR_1}, traje\n"
	.string "un {STR_VAR_3}\l"
	.string "con {STR_VAR_2} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Mon2Ask::
	.string "un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}.\p"
	.string "Por favor, deja que forme pareja\n"
	.string "contigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Accept::
	.string "¡Gracias! Voy a inscribirnos\n"
	.string "ahora mismo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice1Reject::
	.string "De verdad quería formar pareja contigo,\n"
	.string "{PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Intro::
	.string "Soy aprendiz n.º {STR_VAR_2}\n"
	.string "de {STR_VAR_1}.\p"
	.string "Me llamo {STR_VAR_3}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon1::
	.string "{STR_VAR_1} me aconsejó y elegí\n"
	.string "un {STR_VAR_3}\l"
	.string "con {STR_VAR_2} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Mon2Ask::
	.string "un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}.\p"
	.string "¡Por favor, formemos pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Accept::
	.string "¡Muchísimas gracias!\n"
	.string "¡Enseguida termino la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_UnusedApprentice2Reject::
	.string "{PLAYER}, esperaba poder formar\n"
	.string "pareja contigo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Intro::
	.string "Eh, me llamo {STR_VAR_3} y soy\n"
	.string "aprendiz n.º {STR_VAR_2} de {STR_VAR_1}.\p"
	.string "Sniff…\p"
	.string "¡Lo siento! Estos nervios me\n"
	.string "hacen llorar…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon1::
	.string "{STR_VAR_3} me aconsejó, así que tengo\n"
	.string "un {STR_VAR_2}\l"
	.string "con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Mon2Ask::
	.string "un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}.\p"
	.string "Sniff…\p"
	.string "¡Por favor, por favor, forma pareja\n"
	.string "conmigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Accept::
	.string "Oh, ¿de verdad? ¿Aceptas? ¡Genial!\n"
	.string "¡Brutal! ¡Auuuh!\p"
	.string "Oh… Lo siento…\n"
	.string "Estoy tan feliz que lloro…\p"
	.string "Voy a inscribirnos ahora mismo.\n"
	.string "¡Por favor, no te vayas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice1Reject::
	.string "Oh, p-pero… Snif… ¡Buaaaah!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Intro::
	.string "¡Hola! ¡Soy {STR_VAR_3}!\n"
	.string "¡Aprendiz n.º {STR_VAR_2}\l"
	.string "de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon1::
	.string "{STR_VAR_3} me recomendó el equipo.\n"
	.string "Un {STR_VAR_2}\l"
	.string "con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Mon2Ask::
	.string "un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}. ¿Mola, eh?\p"
	.string "¡Venga! ¡Formemos pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Accept::
	.string "¡Bien! ¡Genial!\n"
	.string "Vale, voy a inscribirnos, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice2Reject::
	.string "Ooh, ¿por qué?\n"
	.string "¡Quería formar pareja contigo, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Intro::
	.string "¡Soy {STR_VAR_3}, aprendiz n.º\n"
	.string "{STR_VAR_2} de {STR_VAR_1},\l"
	.string "¡toda una celebridad!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon1::
	.string "Pedí consejo a {STR_VAR_3}.\n"
	.string "Un {STR_VAR_2}\l"
	.string "que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Mon2Ask::
	.string "y un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}: esa es mi pareja.\p"
	.string "¿Quieres formar equipo conmigo,\n"
	.string "por favor?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Accept::
	.string "¡Gracias! ¡Voy a inscribirnos\n"
	.string "ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice3Reject::
	.string "{PLAYER}, tenía la esperanza de\n"
	.string "formar pareja contigo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Intro::
	.string "Eh… Me alegra de verdad que te tomes\n"
	.string "el tiempo de hablar conmigo.\p"
	.string "Soy {STR_VAR_3}.\n"
	.string "Aprendiz n.º {STR_VAR_2}\l"
	.string "de {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon1::
	.string "{STR_VAR_3} me dio consejos.\n"
	.string "Se lo agradezco muchísimo.\p"
	.string "Tengo un equipo con un\n"
	.string "{STR_VAR_2}\l"
	.string "con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Mon2Ask::
	.string "un {STR_VAR_2}\n"
	.string "con {STR_VAR_1}.\l"
	.string "Sé que es mucho pedir…\p"
	.string "No creo que quieras, pero ¿puedo\n"
	.string "formar pareja contigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Accept::
	.string "¿De verdad? ¡No me lo creo!\n"
	.string "¡No me creo que me dejes unirme!\l"
	.string "Y-yo… ¡No te defraudaré!\p"
	.string "Eh… Si de verdad te parece bien,\n"
	.string "¡voy a inscribirnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice4Reject::
	.string "Oh… Ya sabía que no estaba a la altura…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Intro::
	.string "Hola, soy {STR_VAR_3}.\n"
	.string "¡Aprendiz n.º {STR_VAR_2}\l"
	.string "de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon1::
	.string "{STR_VAR_3} me dijo que este equipo\n"
	.string "sería bueno:\l"
	.string "un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Mon2Ask::
	.string "y un {STR_VAR_2} que sabe\n"
	.string "usar {STR_VAR_1}.\p"
	.string "No está mal, ¿eh?\n"
	.string "¿Quieres que forme pareja contigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Accept::
	.string "¡Vale, me encanta unirme!\n"
	.string "¡Espero que no lo estropees!\l"
	.string "Voy a hacer la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice5Reject::
	.string "¿Eh? ¿Por qué me rechazas?\n"
	.string "¡No tienes ni idea de juzgar a la gente!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Intro::
	.string "Soy {STR_VAR_3} y soy TRIATLETA.\n"
	.string "Tengo lío todos los días con\l"
	.string "el footing, el entreno y el rap.\p"
	.string "También resulta que soy aprendiz\n"
	.string "n.º {STR_VAR_2} de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon1::
	.string "Esto es lo que me recomendó\n"
	.string "{STR_VAR_3}. Un {STR_VAR_2}\l"
	.string "que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Me esforcé mucho en criarlos,\n"
	.string "aunque no tengo tiempo.\p"
	.string "¡Formemos pareja y a por todas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Accept::
	.string "¡Gracias, ese es el espíritu! Espera un\n"
	.string "momento mientras nos inscribo, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice6Reject::
	.string "¡He sacado tiempo de mi apretada\n"
	.string "agenda para estar aquí!\l"
	.string "¡No me hagas esto!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Intro::
	.string "¡Hola! ¿Qué tal?\p"
	.string "Soy {STR_VAR_3}, aprendiz n.º\n"
	.string "{STR_VAR_2} de {STR_VAR_1}. ¡Un placer!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon1::
	.string "¡Escucha! Tienes que oír los Pokémon\n"
	.string "que me recomendó {STR_VAR_3}.\l"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Y los he criado de maravilla!\p"
	.string "¿Formamos pareja?\n"
	.string "¡Seguro que hacemos un gran combo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Accept::
	.string "¡Bien, creo que será divertido!\n"
	.string "¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice7Reject::
	.string "¡Oh, qué mala persona!\n"
	.string "¡Que traigo recomendación, ¿sabes?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Intro::
	.string "Permíteme presentarme.\n"
	.string "Soy {STR_VAR_3}.\p"
	.string "Soy aprendiz n.º {STR_VAR_2}\n"
	.string "de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon1::
	.string "Busqué el sabio consejo de\n"
	.string "{STR_VAR_3} y crié un equipo\l"
	.string "con un {STR_VAR_2} con {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Mon2Ask::
	.string "y un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Acepta formar pareja conmigo,\n"
	.string "por favor!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Accept::
	.string "Oh… ¡Qué alegría! ¡Prometo darlo todo!\p"
	.string "¡Por supuesto que haré la inscripción!\n"
	.string "¡Espera, por favor!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice8Reject::
	.string "Esperaba poder unirme a ti, {PLAYER}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Intro::
	.string "¡Ay! ¡Me has hablado!\n"
	.string "Y-yo… ¡Qué felicidad!\p"
	.string "¡Soy {STR_VAR_3}! ¡Aprendiz n.º\n"
	.string "{STR_VAR_2} de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon1::
	.string "Por consejo de {STR_VAR_3}, entrené\n"
	.string "un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Me concedes un deseo?\n"
	.string "¡Quiero formar pareja contigo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Accept::
	.string "¡Ay! ¡Q-qué mareo de alegría!\n"
	.string "¡Muchísimas gracias!\l"
	.string "¡Voy a inscribirnos ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice9Reject::
	.string "¡Buaaah! ¿No te doy ninguna pena?\n"
	.string "Aunque eso te da aún más estilo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Intro::
	.string "¡Yija! ¡Soy aprendiz n.º {STR_VAR_2}\n"
	.string "de {STR_VAR_1}!\p"
	.string "¡Me llamo {STR_VAR_3}, hola, hola!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon1::
	.string "Mi mentor {STR_VAR_3} me recomendó\n"
	.string "un {STR_VAR_2} experto en {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Mon2Ask::
	.string "y un {STR_VAR_2} experto en\n"
	.string "{STR_VAR_1}.\p"
	.string "¿Qué tal, eh? Formarás pareja conmigo,\n"
	.string "¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Accept::
	.string "¡Vale, excelente!\n"
	.string "¡Haré la inscripción rapidito!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice10Reject::
	.string "¡Guaaah! ¡Cuánto cálculo, {PLAYER}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Intro::
	.string "¡Eh! ¡Hay un problema gordo! ¡Hoy es el\n"
	.string "último día de la Torre Batalla!\p"
	.string "… … … … … …\n"
	.string "¡Es broma!\p"
	.string "¡Me llaman {STR_VAR_3}, y yo también!\n"
	.string "¡Soy aprendiz n.º 1000\l"
	.string "de {STR_VAR_1}!\p"
	.string "¡En realidad, soy n.º {STR_VAR_2}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon1::
	.string "{STR_VAR_3} me dio algunos consejos.\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Mon2Ask::
	.string "{STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Tengo diez de cada!\l"
	.string "¡En realidad, solo uno de cada!\p"
	.string "¿Qué te parece?\n"
	.string "¿Probamos los combates en pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Accept::
	.string "¡Yupi! ¡Te daré un Pokémon en\n"
	.string "agradecimiento!\p"
	.string "¡Es broma! Pero ahora sí voy a hacer\n"
	.string "la inscripción, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice11Reject::
	.string "¡Ay, qué frialdad! ¡Por eso voy a\n"
	.string "destrozar la Torre Batalla!\p"
	.string "¡Claro que no!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Intro::
	.string "¡Eh, aquí estoy, rockeando y rodando!\n"
	.string "¡A los Pokémon voy controlando!\p"
	.string "¡Soy {STR_VAR_3}, el marinero rapero!\n"
	.string "¡No me confundas con un llorica!\p"
	.string "¡Soy aprendiz n.º {STR_VAR_2}\n"
	.string "de {STR_VAR_1}!\l"
	.string "¡Ni se te ocurra darme la espalda!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon1::
	.string "¡El consejo de {STR_VAR_3} seguí,\n"
	.string "y mi equipo de orgullo reuní!\l"
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¡Nuestro encuentro hay que celebrar,\n"
	.string "con una victoria en pareja sin par!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Accept::
	.string "¡Eh, eh, me gusta tu estilo!\n"
	.string "¡La inscripción voy a hacer en un tris!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice12Reject::
	.string "¡Oh, eh, {PLAYER}, qué frialdad!\n"
	.string "¡Si me permites la sinceridad!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Intro::
	.string "¡Yupi-yajú! ¡Oh, no huyas!\n"
	.string "¡Solo me estaba divirtiendo!\p"
	.string "¡Hola! ¡Soy {STR_VAR_3}!\n"
	.string "¡Aprendiz n.º {STR_VAR_2}\l"
	.string "de {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon1::
	.string "{STR_VAR_3} me dijo qué hacer.\n"
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Mon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1} elegí.\p"
	.string "¿Qué me dices? ¡Venga, hazme feliz!\p"
	.string "¡Por favor, te lo suplico!\n"
	.string "¡Déjame unirme, no me dejes así!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Accept::
	.string "¡Yeah! ¡La suerte me acompaña!\n"
	.string "¡Qué alegría me da!\p"
	.string "Antes de lanzarnos a la batalla,\n"
	.string "¡voy a inscribirnos sin falla!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice13Reject::
	.string "¿Me rechazas?\n"
	.string "¡{PLAYER}, qué disgusto me das!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Intro::
	.string "¡Cof!\p"
	.string "Oh, perdona, tengo un resfriado.\n"
	.string "Pero mis Pokémon están bien.\p"
	.string "Me llamo {STR_VAR_3}, aprendiz\n"
	.string "n.º {STR_VAR_2} de {STR_VAR_1}. ¡Cof!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon1::
	.string "Me tomé en serio el consejo de\n"
	.string "{STR_VAR_3} y formé un equipo con\l"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Los entrené todos los días,\n"
	.string "incluso con viento y lluvia.\p"
	.string "Por eso tengo este resfriado, creo.\p"
	.string "Así soy yo. ¿Quieres formar pareja\n"
	.string "conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Accept::
	.string "¡Gracias, te lo agradezco! ¡Cof, cof!\n"
	.string "Espera mientras nos inscribo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice14Reject::
	.string "Oh, ¿no quieres? {PLAYER}, creo que\n"
	.string "haríamos buena pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Intro::
	.string "¡Oh, hola! Esto me pone de los nervios.\p"
	.string "Soy {STR_VAR_3}.\n"
	.string "Aprendiz n.º {STR_VAR_2} de {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon1::
	.string "{STR_VAR_3} dijo que este equipo\n"
	.string "era bueno:\l"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Mon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Me da un poco de vergüenza,\n"
	.string "pero ¿me dejas unirme?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Accept::
	.string "¡Oh, vaya, gracias!\n"
	.string "Me da corte, ¡pero daré lo mejor de mí!\p"
	.string "Voy a hacer la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice15Reject::
	.string "¡Oh, por favor, no digas que no!\n"
	.string "Ya me da bastante vergüenza…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Intro::
	.string "Soy {STR_VAR_3}, y no miento.\n"
	.string "Aprendiz n.º {STR_VAR_2} de\l"
	.string "{STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon1::
	.string "{STR_VAR_3} me recomendó el equipo.\p"
	.string "Como el consejo parecía sincero,\n"
	.string "decidí traer conmigo a mi\l"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Mon2Ask::
	.string "a mi {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Si es posible, me gustaría que me\n"
	.string "aceptaras como pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Accept::
	.string "¿De verdad me aceptas?\n"
	.string "Sería terrible si no.\p"
	.string "Pero, ya que aceptas, está bien.\n"
	.string "Iré a inscribirnos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_Apprentice16Reject::
	.string "¿Mm? ¿Y por qué me rechazas?\n"
	.string "¿Es tu idea de una broma?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassIntro::
	.string "¡Soy {STR_VAR_1} y soy CHICA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon1::
	.string "Lo que tengo es un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y un$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassMon2Ask::
	.string "{STR_VAR_2} que usa {STR_VAR_1}.\n"
	.string "Eso es lo que traigo.\p"
	.string "¿Formas pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassAccept::
	.string "¡Gracias! ¡Voy a hacer la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LassReject::
	.string "¿No quieres formar pareja conmigo?\n"
	.string "¡Te arrepentirás!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterIntro::
	.string "¡Hola!\p"
	.string "¡Soy el JOVEN {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon1::
	.string "¿Quieres saber lo que tengo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Formarás pareja conmigo, ¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterAccept::
	.string "¡Bien! Voy a inscribirnos, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_YoungsterReject::
	.string "¡Ooh! ¡Si formaras pareja con mis\n"
	.string "Pokémon, seríamos imparables!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerIntro::
	.string "¡Yuju! ¡Soy el MONTAÑERO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon1::
	.string "¿Sabes qué traigo? Mi {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerMon2Ask::
	.string "mi {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Suena bien, eh? ¿Formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerAccept::
	.string "¡Yuju! Entonces voy a inscribirnos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HikerReject::
	.string "Me habría gustado combatir contigo\n"
	.string "a mi lado.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyIntro::
	.string "¡Hola! ¡Soy {STR_VAR_1} y soy BELLA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon1::
	.string "¿Sabes qué he estado criando?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Qué te parece? ¿Formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyAccept::
	.string "¡Maravilloso! ¡Voy a hacer la\n"
	.string "inscripción ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BeautyReject::
	.string "¡Qué decepción!\p"
	.string "¡Formando pareja habríamos sido\n"
	.string "imbatibles!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanIntro::
	.string "¡Eh!\p"
	.string "¿Sabes quién soy?\n"
	.string "¡Soy {STR_VAR_1}, el PESCADOR!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon1::
	.string "Traigo un equipo con un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Qué me dices? ¿Combatirás a mi lado?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanAccept::
	.string "¡Bien, bien! ¡Déjamelo a mí!\p"
	.string "Voy a inscribirnos ahora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_FishermanReject::
	.string "Y eso que hacíamos una pareja\n"
	.string "perfecta…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyIntro::
	.string "Encantada de conocerte.\n"
	.string "Soy {STR_VAR_1}, una DAMA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon1::
	.string "Me acompaña un equipo con\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Espero contar con tu aprobación,\n"
	.string "pues deseo tenerte como pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyAccept::
	.string "Te lo agradezco sinceramente.\n"
	.string "Me encargaré de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_LadyReject::
	.string "Seguro que te arrepentirás de no\n"
	.string "haberme elegido como pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFIntro::
	.string "¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon1::
	.string "Lo que tengo…\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¡Esa es mi pareja!\p"
	.string "¿Por favor? ¿Formas pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFAccept::
	.string "¡Vaya, gracias!\n"
	.string "Voy a inscribirnos en el mostrador.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteFReject::
	.string "¡En pareja habríamos sido imbatibles,\n"
	.string "seguro!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherIntro::
	.string "¡Hola! ¡Soy el CAZABICHOS {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon1::
	.string "¡Mira lo que tengo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Escucha! ¿Quieres formar pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherAccept::
	.string "¡Entendido!\p"
	.string "Voy a hacer lo de la inscripción\n"
	.string "en el mostrador.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugCatcherReject::
	.string "Ooh, mis Pokémon son geniales.\n"
	.string "¡Espero que no te arrepientas!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMIntro::
	.string "¡Buenos días!\n"
	.string "¡Soy el COLEGIAL {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon1::
	.string "Lo que he estado criando es un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "No está nada mal, ¿no crees?\n"
	.string "¿Te gustaría formar pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMAccept::
	.string "¡Muchísimas gracias!\n"
	.string "Voy a terminar la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidMReject::
	.string "Qué pena…\p"
	.string "Esperaba aprender de ti siendo\n"
	.string "tu pareja…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyIntro::
	.string "¡Eh! ¡Deja que te diga quién soy!\n"
	.string "¡Soy el NIÑO RICO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon1::
	.string "¡Adivina qué tengo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Estoy dispuesto a ofrecerte la\n"
	.string "oportunidad de formar pareja conmigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyAccept::
	.string "¡Decisión inteligente!\p"
	.string "¡Terminaré la inscripción rapidito!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RichBoyReject::
	.string "¿Rechazarme a mí, nada menos?\n"
	.string "¡Seguro que te arrepentirás!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltIntro::
	.string "¡Hiyah! Soy el KARATECA {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon1::
	.string "Como compañeros tengo\n"
	.string "un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¡Concédeme mi deseo!\n"
	.string "¡Déjame ser tu pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltAccept::
	.string "¡Hiyah! ¡Iré a inscribirnos de inmediato!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BlackBeltReject::
	.string "Ya veo… Espero tener la oportunidad\n"
	.string "la próxima vez que nos veamos…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFIntro::
	.string "¡Hola! ¡Soy {STR_VAR_1} y soy\n"
	.string "CHAPOTEADORA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon1::
	.string "Te diré lo que tengo.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¿Puedo formar pareja contigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFAccept::
	.string "¡Gracias! ¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberFReject::
	.string "¡Si hubiéramos formado pareja,\n"
	.string "habríamos tenido muchísima fuerza!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacIntro::
	.string "Saludos… Soy la MÍSTICA {STR_VAR_1}…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon1::
	.string "Traigo conmigo un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}, junto con$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}…\p"
	.string "Te lo suplico… Forma pareja conmigo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacAccept::
	.string "Te lo agradezco… Haré la inscripción…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_HexManiacReject::
	.string "Cuánto deseaba unirme a ti…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMIntro::
	.string "¿Qué tal? ¡Soy {STR_VAR_1}\n"
	.string "y soy CRIAPOKéMON!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon1::
	.string "¡Estoy criando un par de buenos!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Qué te parece?\n"
	.string "¿Te apetece formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMAccept::
	.string "¡Muchísimas gracias!\p"
	.string "Voy a encargarme de la inscripción,\n"
	.string "¡tú espera aquí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederMReject::
	.string "Tenía muchas ganas de ser tu pareja…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFIntro::
	.string "¡Hola! ¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon1::
	.string "¿Quieres saber con quién corro?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Y bien? ¿Quieres formar pareja\n"
	.string "conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFAccept::
	.string "¡Así se hace!\p"
	.string "¡Haré la inscripción en un momento!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteFReject::
	.string "Tú y yo habríamos sido lo mejor.\n"
	.string "Qué pena…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMIntro::
	.string "¡Eh, hola! ¡Me llamo {STR_VAR_1}!\n"
	.string "¡Soy TRIATLETA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon1::
	.string "Salgo a correr con mi equipo resistente:\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Nada mal, eh?\n"
	.string "¡Deberíamos formar pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMAccept::
	.string "¡Muy bien! ¡Voy a inscribirnos en\n"
	.string "un santiamén!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RunningTriathleteMReject::
	.string "De verdad quería combatir como\n"
	.string "tu pareja…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlIntro::
	.string "¡Soy la LUCHADORA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon1::
	.string "He estado endureciendo a un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Te gusta el combo?\n"
	.string "¿Qué tal si nos unimos?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlAccept::
	.string "¡Vaya, gracias!\p"
	.string "¡Voy a hacer la inscripción ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BattleGirlReject::
	.string "Contigo, creía que podríamos formar\n"
	.string "la pareja definitiva…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMIntro::
	.string "¡Soy el TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon1::
	.string "He estado corriendo con un {STR_VAR_2}\n"
	.string "que sabe usar {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMMon2Ask::
	.string "y un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Podríamos formar pareja?\n"
	.string "¿No sería genial?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMAccept::
	.string "¡Gracias!\p"
	.string "¡Voy a inscribirnos, y ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CyclingTriathleteMReject::
	.string "Ooh, qué pena. ¡Habríamos sido la\n"
	.string "pareja más dura de por aquí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMIntro::
	.string "¿Yo? ¡Soy el CHAPOTEADOR {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon1::
	.string "¿Qué traigo conmigo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Eh? Formarás pareja conmigo, ¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMAccept::
	.string "¡Vale!\p"
	.string "¡Voy a inscribirnos!\n"
	.string "¡Seamos geniales juntos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_TuberMReject::
	.string "Mis Pokémon son fuertes, seguro…\n"
	.string "Qué pena que no quieras formar pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristIntro::
	.string "¡Yei-yei! ¡Llámame GUITARRISTA\n"
	.string "{STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon1::
	.string "¡Mira mi séquito!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Yei-yei! ¿A que es salvaje?\n"
	.string "¡Tenemos que hacer un dúo en pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristAccept::
	.string "¡Yei-yei! ¡Así se habla!\n"
	.string "¡Voy a hacer lo de la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GuitaristReject::
	.string "¡Mis Pokémon rockean fuerte!\n"
	.string "¡Te arrepentirás, te lo digo yo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanIntro::
	.string "Encantado de conocerte.\n"
	.string "Soy {STR_VAR_1}, un CABALLERO.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon1::
	.string "Me acompañan mi fiel {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Puedo pedirte que te unas a mí en\n"
	.string "una pareja de combate?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanAccept::
	.string "Ah, te agradezco tu confianza.\n"
	.string "Me encargaré de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_GentlemanReject::
	.string "Es una lástima…\p"
	.string "Esperaré con ilusión la próxima\n"
	.string "ocasión…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMIntro::
	.string "Hola, soy {STR_VAR_1} y soy POKéFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon1::
	.string "Ahora traigo un {STR_VAR_2} que sabe\n"
	.string "el movimiento {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te gusta lo que ves?\n"
	.string "¿Por qué no formas pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMAccept::
	.string "¡Gracias! ¡Yo me encargo de la\n"
	.string "inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanMReject::
	.string "Mis Pokémon son de primera…\n"
	.string "Qué pena que no sepas apreciarlo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMIntro::
	.string "¡Mm! ¡Soy {STR_VAR_1}, y un EXPERTO soy!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon1::
	.string "Los Pokémon que he endurecido son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Qué dices a formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMAccept::
	.string "¡Mm! ¡Haré la inscripción de inmediato!\n"
	.string "¡Demos ambos lo mejor!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertMReject::
	.string "Esperaré que tu decisión haya sido\n"
	.string "la correcta…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFIntro::
	.string "Hola, hola. Soy {STR_VAR_1} y soy\n"
	.string "EXPERTA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon1::
	.string "He criado a mis Pokémon a conciencia.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}:\n"
	.string "esos son los que tengo.\p"
	.string "¿No te gustaría formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFAccept::
	.string "Bien, bien. Me ocuparé de la inscripción\n"
	.string "ahora mismo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ExpertFReject::
	.string "Quizá podamos formar pareja la próxima\n"
	.string "vez que nos veamos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerIntro::
	.string "¡Soy el DOMADRAGONES {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon1::
	.string "El equipo que he estado endureciendo\n"
	.string "tiene un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Qué te parece? ¿Quieres ser mi pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerAccept::
	.string "¡Vale, daré lo mejor de mí!\n"
	.string "Voy a inscribirnos ya, ¿de acuerdo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_DragonTamerReject::
	.string "¡No vas a encontrar muchas parejas\n"
	.string "más duras que yo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperIntro::
	.string "¡Soy el OBSERVAPÁJAROS {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon1::
	.string "¿Qué Pokémon tengo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿No crees que haríamos una pareja\n"
	.string "decente?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperAccept::
	.string "¡Genial, gracias!\n"
	.string "¡Yo me encargo de la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BirdKeeperReject::
	.string "Mis Pokémon y yo tenemos mucha fuerza.\n"
	.string "Qué decepción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyIntro::
	.string "¡Soy el NINJA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon1::
	.string "Mi equipo Pokémon se compone de un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¡Formemos pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyAccept::
	.string "¡Bien! ¡Déjame ir a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_NinjaBoyReject::
	.string "¡Te arrepentirás de no tener a mis\n"
	.string "duros Pokémon de tu parte!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyIntro::
	.string "¡Hola! ¡Soy la DAMA PARASOL {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon1::
	.string "Ahora me escoltan mi {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyMon2Ask::
	.string "un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "¿A que son encantadores?\n"
	.string "¿Quieres formar pareja con nosotros?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyAccept::
	.string "¡Muchísimas gracias!\p"
	.string "Voy a inscribirnos en el mostrador.\n"
	.string "¡No nos decepcionemos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_ParasolLadyReject::
	.string "Mis Pokémon tienen una fuerza\n"
	.string "tremenda. Qué decepción…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacIntro::
	.string "Hola. ¡Soy {STR_VAR_1} y soy FANÁTICO\n"
	.string "DE BICHOS!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon1::
	.string "He encontrado a mis Pokémon, sí.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}:\n"
	.string "esos son los que encontré.\p"
	.string "¿Te interesaría formar pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacAccept::
	.string "¡Vale! ¡Entendido!\p"
	.string "¡No tardaré nada con la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_BugManiacReject::
	.string "Con los Pokémon que encontré,\n"
	.string "no habríamos perdido…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorIntro::
	.string "¡Ah del barco!\n"
	.string "¡Soy el marinero {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon1::
	.string "¡Deja que te enseñe mi orgullo!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Por supuesto que no vas a rechazarme.\n"
	.string "Formaremos pareja, ¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorAccept::
	.string "¡No esperaba menos! Voy a inscribirnos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SailorReject::
	.string "¡Habríamos arrasado con todo!\n"
	.string "¡Qué pena!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorIntro::
	.string "Hola, soy {STR_VAR_1}.\n"
	.string "Soy COLECCIONISTA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon1::
	.string "Las joyas de mi colección son\n"
	.string "mi {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Fenomenal, eh?\n"
	.string "Deberíamos formar pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorAccept::
	.string "¡Oh, sí!\p"
	.string "Bueno, no perdamos el tiempo.\n"
	.string "Voy a inscribirnos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CollectorReject::
	.string "Vaya, qué disgusto.\n"
	.string "No sabes apreciar a mis Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMIntro::
	.string "Hola, soy {STR_VAR_1}.\n"
	.string "Soy GUARDA Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon1::
	.string "Me hacen compañía un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿No crees que haríamos una pareja\n"
	.string "impresionante?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMAccept::
	.string "¡Estupendo!\n"
	.string "Me ocupo ahora de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerMReject::
	.string "La próxima vez, elige a mis Pokémon,\n"
	.string "¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFIntro::
	.string "Me llamo {STR_VAR_1}.\n"
	.string "¡Soy GUARDA Pokémon!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon1::
	.string "Te hablaré de mi equipo. Tengo\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te gustaría formar pareja con mi\n"
	.string "pequeña pandilla?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFAccept::
	.string "¡Daremos lo mejor!\n"
	.string "¡Haré la inscripción rapidito!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnRangerFReject::
	.string "Espero que la próxima vez elijas\n"
	.string "a mis Pokémon.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyIntro::
	.string "Un placer conocerte. Soy {STR_VAR_1}.\n"
	.string "Me considero DAMA AROMA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon1::
	.string "Viajo con un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyMon2Ask::
	.string "un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1}.\p"
	.string "Espero que sean de tu agrado.\n"
	.string "¿Quieres ser mi pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyAccept::
	.string "Me honra que aceptes.\n"
	.string "Iré a inscribirnos ahora mismo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_AromaLadyReject::
	.string "Sería maravilloso que formáramos\n"
	.string "pareja la próxima vez que nos veamos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacIntro::
	.string "¿Quieres saber quién soy?\n"
	.string "¡Soy {STR_VAR_1}, el RUINOMANÍACO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon1::
	.string "Los Pokémon que traigo conmigo son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Intrigante, eh?\n"
	.string "¿Qué tal si formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacAccept::
	.string "¡Decisión acertada!\n"
	.string "Voy a hacer el papeleo de la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_RuinManiacReject::
	.string "Mmm… Creo que mis Pokémon son duros…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMIntro::
	.string "¡Soy el ENTRENADOR GUAY {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon1::
	.string "Los Pokémon que tengo ahora son un\n"
	.string "{STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\n"
	.string "¿Guay, eh?\p"
	.string "¿No crees que sería guay formar\n"
	.string "pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMAccept::
	.string "¡Guay! ¡Haré la inscripción en un\n"
	.string "santiamén!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerMReject::
	.string "Creía que formaríamos la mejor\n"
	.string "pareja de todas.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFIntro::
	.string "¡Soy la ENTRENADORA GUAY {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon1::
	.string "El equipo que he estado criando tiene\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te parece bien?\n"
	.string "¿Qué tal si formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFAccept::
	.string "¡Perfecto! Será mejor que haga\n"
	.string "la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CoolTrainerFReject::
	.string "Pensaba en lo duro que sería\n"
	.string "nuestro equipo…$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacIntro::
	.string "¡Hola! ¡Soy {STR_VAR_1}, el POKéMANÍACO!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon1::
	.string "¿Qué tiene alguien como yo?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1},\n"
	.string "¡eso es lo que tengo!\p"
	.string "¡Vamos allá! ¡Arrasaremos en pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacAccept::
	.string "¡Buena elección! ¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokemaniacReject::
	.string "¡Mis Pokémon son brutales!\n"
	.string "¡No es culpa mía si te arrepientes!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerIntro::
	.string "¡Eh, hola! ¡Soy el PIRÓMANO {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon1::
	.string "¿Sabes qué ha cocinado mi entreno?\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Bueno, ¿qué me dices?\n"
	.string "¿Formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerAccept::
	.string "¡Muy bien! Me pongo con la inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_KindlerReject::
	.string "Prométeme que formarás pareja conmigo\n"
	.string "la próxima vez que nos crucemos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperIntro::
	.string "¡Soy {STR_VAR_1} y soy CAMPISTA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon1::
	.string "He estado criando un {STR_VAR_2}\n"
	.string "que usa {STR_VAR_1} y un$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperMon2Ask::
	.string "{STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Crees que sería divertido formar\n"
	.string "pareja? ¡Seguro que sí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperAccept::
	.string "¡Sí! ¡Allá voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_CamperReject::
	.string "La próxima vez, ¿vale?\n"
	.string "Quiero estar en tu equipo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerIntro::
	.string "¡Hola! ¡Soy {STR_VAR_1} y soy\n"
	.string "DOMINGUERA!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon1::
	.string "Los Pokémon que llevo conmigo son\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te interesa formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerAccept::
	.string "¡Vaya, gracias!\n"
	.string "Haré la inscripción ahora.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PicnickerReject::
	.string "Estaría bien poder unirme a ti en\n"
	.string "otra ocasión.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMIntro::
	.string "¡Soy el MENTALISTA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon1::
	.string "La pareja que he estado criando es\n"
	.string "un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Te gustaría formar pareja conmigo?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMAccept::
	.string "¡Claro que sí!\n"
	.string "¡Me encargo de la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicMReject::
	.string "Si nos volvemos a ver, entonces me\n"
	.string "gustaría formar pareja contigo.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFIntro::
	.string "Soy {STR_VAR_1}. Soy MENTALISTA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon1::
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}:\n"
	.string "son mis discípulos.\p"
	.string "¿No te intriga la idea de formar pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFAccept::
	.string "Gracias. Voy a ocuparme de la\n"
	.string "inscripción.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PsychicFReject::
	.string "Espero que haya otra ocasión de\n"
	.string "forjar una alianza.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFIntro::
	.string "¡Soy la COLEGIALA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon1::
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1} son mi pareja Pokémon.\p"
	.string "¿Puedo ser tu pareja de combate,\n"
	.string "por favor?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFAccept::
	.string "¡Oh, gracias! ¡Voy a inscribirnos en\n"
	.string "el mostrador ahora mismo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SchoolKidFReject::
	.string "¿Por favor?\n"
	.string "¿Puedo unirme la próxima vez?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFIntro::
	.string "¡Hola! ¡Me llamo {STR_VAR_1}!\n"
	.string "¡Soy CRIAPOKéMON!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon1::
	.string "Los Pokémon que he criado son un\n"
	.string "{STR_VAR_2} que usa {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFMon2Ask::
	.string "un {STR_VAR_2} que usa {STR_VAR_1}.\p"
	.string "¿Suena interesante?\n"
	.string "Entonces, ¿formamos pareja?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFAccept::
	.string "¡De acuerdo!\n"
	.string "¡Déjame la inscripción a mí!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PkmnBreederFReject::
	.string "La próxima vez tienes que formar\n"
	.string "pareja conmigo, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFIntro::
	.string "Soy {STR_VAR_1} y me enorgullece\n"
	.string "decir que soy POKéFAN.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon1::
	.string "Los adorables Pokémon que he criado\n"
	.string "son un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿A que son lo más mono?\n"
	.string "¡Deberíamos formar pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFAccept::
	.string "¡Gracias, cielo! ¡Voy a inscribirnos!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_PokefanFReject::
	.string "Que sepas que mis adorables Pokémon\n"
	.string "son los mejores. ¡Qué fastidio!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFIntro::
	.string "Hola, soy la NADADORA {STR_VAR_1}.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon1::
	.string "Un {STR_VAR_2} que usa {STR_VAR_1}$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFMon2Ask::
	.string "y un {STR_VAR_2} que usa\n"
	.string "{STR_VAR_1} son los que he entrenado.\p"
	.string "Tú y yo, formemos pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFAccept::
	.string "¡Genial! Voy a inscribirnos.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerFReject::
	.string "¡Si nos volvemos a ver, me debes un\n"
	.string "combate en pareja!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMIntro::
	.string "¿Qué pasa? Soy {STR_VAR_1} y soy\n"
	.string "TRIATLETA.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon1::
	.string "Tengo un par de Pokémon decentes.\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "Estaría bien que formáramos pareja,\n"
	.string "¿qué me dices?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMAccept::
	.string "¡Así se habla!\n"
	.string "Espera mientras nos inscribo, ¿vale?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteMReject::
	.string "Espero que la próxima vez me dejes\n"
	.string "unirme a ti, ¿qué te parece?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFIntro::
	.string "¡Soy la TRIATLETA {STR_VAR_1}!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon1::
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFMon2Ask::
	.string "otro {STR_VAR_2} que sabe usar\n"
	.string "{STR_VAR_1}. Esa es mi pareja.\p"
	.string "¿Qué te parece?\n"
	.string "Yo diría que haríamos buena pareja.$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFAccept::
	.string "¡Me gusta esa respuesta!\n"
	.string "¡Haré la inscripción rápido!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmingTriathleteFReject::
	.string "Me darás otra oportunidad de formar\n"
	.string "pareja, ¿verdad?$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMIntro::
	.string "¡Hola, hola! ¡Soy {STR_VAR_1} y\n"
	.string "soy NADADOR!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon1::
	.string "¡Mira lo que he estado criando!\n"
	.string "Un {STR_VAR_2} con {STR_VAR_1} y$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMMon2Ask::
	.string "un {STR_VAR_2} con {STR_VAR_1}.\p"
	.string "¿Chulo, eh? ¡Y formar pareja también\n"
	.string "sería chulo!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMAccept::
	.string "¡Mil gracias!\n"
	.string "¡Voy a hacer lo de la inscripción!$"

BattleFrontier_BattleTowerMultiPartnerRoom_Text_SwimmerMReject::
	.string "Si nos volvemos a ver, tienes que formar\n"
	.string "pareja conmigo. Lo harás, ¿verdad?$"

