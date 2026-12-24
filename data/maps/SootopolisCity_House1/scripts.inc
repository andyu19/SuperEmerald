SootopolisCity_House1_MapScripts::
	.byte 0

SootopolisCity_House1_EventScript_BrickBreakBlackBelt::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_BRICK_BREAK, SootopolisCity_House1_EventScript_ReceivedBrickBreak
	msgbox SootopolisCity_House1_Text_DevelopedThisTM, MSGBOX_DEFAULT
	giveitem ITEM_TM_BRICK_BREAK
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_BRICK_BREAK
	msgbox SootopolisCity_House1_Text_ExplainBrickBreak, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House1_EventScript_ReceivedBrickBreak::
	msgbox SootopolisCity_House1_Text_ExplainBrickBreak, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House1_EventScript_Kecleon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KECLEON, CRY_MODE_NORMAL
	msgbox SootopolisCity_House1_Text_Kecleon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House1_Text_DevelopedThisTM:
	.string "Llevo treinta años en Arrecípolis\n"
	.string "perfeccionando mis técnicas.\p"
	.string "He desarrollado una MT demoledora.\n"
	.string "¡Te la cedo!$"

SootopolisCity_House1_Text_ExplainBrickBreak:
	.string "¡La MT31 contiene DEMOLICIÓN!\n"
	.string "Es un movimiento tan tremendo que\l"
	.string "no sé ni describirlo.$"

SootopolisCity_House1_Text_Kecleon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kecleon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Puu puhiaah.$"

