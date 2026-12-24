Route7_EventScript_Door::
	msgbox Route7_Text_LockedDoor, MSGBOX_SIGN
	end

Route7_Text_LockedDoor::
	.string "Está cerrado con llave…$"

EventScript_Whirlpool::
	lockall
	goto_if_unset FLAG_JOHTO_BADGE7_GET, EventScript_CantWhirlpool
	@checkpartymove MOVE_WHIRLPOOL @checkpartymove doesn't work for the 8th hm i guess.
	@goto_if_eq VAR_RESULT, FALSE, EventScript_CantWhirlpool
	playse SE_M_WATERFALL
	goto_if_eq VAR_FACING, DIR_NORTH, EventScript_WhirlpoolGoNorth
	goto_if_eq VAR_FACING, DIR_SOUTH, EventScript_WhirlpoolGoSouth
	goto_if_eq VAR_FACING, DIR_EAST, EventScript_WhirlpoolGoEast
	goto_if_eq VAR_FACING, DIR_WEST, EventScript_WhirlpoolGoWest
	releaseall
	end

EventScript_WhirlpoolGoWest::
	applymovement OBJ_EVENT_ID_PLAYER, Movement_WhirlpoolWest
	waitmovement 0
	releaseall
	end

Movement_WhirlpoolWest::
	slide_left
	slide_left
	slide_left
	step_end

EventScript_WhirlpoolGoEast::
	applymovement OBJ_EVENT_ID_PLAYER, Movement_WhirlpoolEast
	waitmovement 0
	releaseall
	end

Movement_WhirlpoolEast::
	slide_right
	slide_right
	slide_right
	step_end

EventScript_WhirlpoolGoSouth::
	applymovement OBJ_EVENT_ID_PLAYER, Movement_WhirlpoolSouth
	waitmovement 0
	releaseall
	end

Movement_WhirlpoolSouth::
	slide_down
	slide_down
	slide_down
	step_end

EventScript_WhirlpoolGoNorth::
	applymovement OBJ_EVENT_ID_PLAYER, Movement_WhirlpoolNorth
	waitmovement 0
	releaseall
	end

Movement_WhirlpoolNorth::
	slide_up
	slide_up
	slide_up
	step_end

EventScript_CantWhirlpool::
	msgbox Text_CantWhirlpool, MSGBOX_DEFAULT
	closemessage
	releaseall
	end

Text_CantWhirlpool::
	.string "El agua se arremolina y gira con\n"
	.string "un gran rugido.$"

IlexForest_EventScript_HeadbuttMoveTutor::
	lock
	faceplayer
	move_tutor MOVE_HEADBUTT, MoveTutor_Text_HeadbuttTeach, MoveTutor_Text_HeadbuttWhichMon, MoveTutor_EventScript_HeadbuttDeclined, MoveTutor_EventScript_HeadbuttTaught
	end

MoveTutor_EventScript_HeadbuttTaught::
	setflag FLAG_GET_HEADBUTT
	msgbox MoveTutor_Text_HeadbuttTaught, MSGBOX_DEFAULT
	release
	end

MoveTutor_Text_HeadbuttTaught::
	.string "Sacude los árboles con GOLPE CABEZA.\n"
	.string "A veces caen Pokémon dormidos.$"

MoveTutor_EventScript_HeadbuttDeclined::
	msgbox MoveTutor_Text_HeadbuttDeclined, MSGBOX_DEFAULT
	release
	end

MoveTutor_Text_HeadbuttDeclined::
	.string "No te dé vergüenza.\n"
	.string "¡A darnos cabezazos!$"

MoveTutor_Text_HeadbuttWhichMon::
	.string "¡Jejeje, claro que sí! Estaría genial\n"
	.string "que el Pokémon se pareciera a mí.$"

MoveTutor_Text_HeadbuttTeach::
	.string "¿Que qué hago?\p"
	.string "Sacudo árboles con GOLPE CABEZA.\p"
	.string "¿Querrá tu Pokémon dar cabezazos\n"
	.string "también?\p"
	.string "Si quieres, le enseño GOLPE CABEZA\n"
	.string "a uno. ¡Es divertido!$"
