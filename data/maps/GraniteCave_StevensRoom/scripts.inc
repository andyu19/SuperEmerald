GraniteCave_StevensRoom_MapScripts::
	.byte 0

GraniteCave_StevensRoom_EventScript_Steven::
	lock
	faceplayer
	msgbox GraniteCave_StevensRoom_Text_ImStevenLetterForMe, MSGBOX_DEFAULT
	setvar VAR_0x8004, ITEM_LETTER
	call Common_EventScript_PlayerHandedOverTheItem
	setflag FLAG_DELIVERED_STEVEN_LETTER
	msgbox GraniteCave_StevensRoom_Text_ThankYouTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_STEEL_WING
	call_if_eq VAR_RESULT, FALSE, GraniteCave_StevensRoom_EventScript_BagFull
	msgbox GraniteCave_StevensRoom_Text_CouldBecomeChampionLetsRegister, MSGBOX_DEFAULT
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox GraniteCave_StevensRoom_Text_RegisteredSteven, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_REGISTERED_STEVEN_POKENAV
	msgbox GraniteCave_StevensRoom_Text_IveGotToHurryAlong, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_FACING, DIR_NORTH, GraniteCave_StevensRoom_EventScript_StevenExitNorth
	call_if_eq VAR_FACING, DIR_SOUTH, GraniteCave_StevensRoom_EventScript_StevenExitSouth
	call_if_eq VAR_FACING, DIR_WEST, GraniteCave_StevensRoom_EventScript_StevenExitWestEast
	call_if_eq VAR_FACING, DIR_EAST, GraniteCave_StevensRoom_EventScript_StevenExitWestEast
	playse SE_EXIT
	removeobject LOCALID_GRANITE_CAVE_STEVEN
	release
	end

GraniteCave_StevensRoom_EventScript_StevenExitNorth::
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExit
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_StevenExitWestEast::
	applymovement LOCALID_PLAYER, GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExit
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_StevenExitSouth::
	applymovement LOCALID_PLAYER, GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit
	applymovement LOCALID_GRANITE_CAVE_STEVEN, GraniteCave_StevensRoom_Movement_StevenExitSouth
	waitmovement 0
	return

GraniteCave_StevensRoom_EventScript_BagFull::
	msgbox GraniteCave_StevensRoom_Text_OhBagIsFull, MSGBOX_DEFAULT
	return

GraniteCave_StevensRoom_Movement_StevenExit:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	delay_8
	step_end

GraniteCave_StevensRoom_Movement_PlayerTurnTowardExit:
	delay_16
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

GraniteCave_StevensRoom_Movement_StevenExitSouth:
	walk_left
	walk_up
	walk_up
	walk_up
	walk_right
	walk_up
	walk_up
	delay_8
	step_end

GraniteCave_StevensRoom_Text_ImStevenLetterForMe:
	.string "Me llamo Máximo.\p"
	.string "Me interesan las piedras raras,\n"
	.string "así que viajo de aquí para allá.\p"
	.string "¿Oh? ¿Una CARTA para mí?$"

GraniteCave_StevensRoom_Text_ThankYouTakeThis:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, gracias.\p"
	.string "Te has tomado muchas molestias para\n"
	.string "entregármela. Tengo que agradecértelo.\p"
	.string "Veamos… Te daré esta MT.\p"
	.string "Contiene mi movimiento favorito,\n"
	.string "ALA DE ACERO.$"

GraniteCave_StevensRoom_Text_CouldBecomeChampionLetsRegister:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus Pokémon parecen\n"
	.string "bastante capaces.\p"
	.string "Si sigues entrenando, quizá algún día\n"
	.string "llegues a la cima de la LIGA Pokémon.\l"
	.string "Eso creo.\p"
	.string "Ya sé, ahora que nos conocemos,\n"
	.string "registrémonos en nuestros PokéNav.\p"
	.string "… … … … … …$"

GraniteCave_StevensRoom_Text_RegisteredSteven:
	.string "Has registrado a Máximo en el PokéNav.$"

GraniteCave_StevensRoom_Text_IveGotToHurryAlong:
	.string "Una cosa más.\n"
	.string "Encontré unos fragmentos de piedra\l"
	.string "extraños en el fondo de esta cueva.\p"
	.string "Creo que cayeron del cielo.\n"
	.string "Puede que haya más por todo Hoenn.\p"
	.string "Me gustaría averiguar qué son.\n"
	.string "Bueno, tengo que irme.$"

GraniteCave_StevensRoom_Text_OhBagIsFull:
	.string "Oh, tu Mochila está llena… Qué pena.$"

