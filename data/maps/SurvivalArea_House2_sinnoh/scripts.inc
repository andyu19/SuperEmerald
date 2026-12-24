SurvivalArea_House2_sinnoh_MapScripts::
	.byte 0


SurvivalArea_House2_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_SURVIVAL_AREA_SOUTH_HOUSE_TM42, SurvivalArea_House2_EventScript_PtNpc1_ExplainFacade
	msgbox SurvivalArea_House2_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_TM42, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_SURVIVAL_AREA_SOUTH_HOUSE_TM42
	goto SurvivalArea_House2_EventScript_PtNpc1_ExplainFacade

SurvivalArea_House2_EventScript_PtNpc1_ExplainFacade::
	msgbox SurvivalArea_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

SurvivalArea_House2_Text_PtNpc1_1::
	.string "Fachada es un buen movimiento\n"
	.string "para tu Pokémon.\p"
	.string "Tu rival se lo pensará dos veces antes\n"
	.string "de envenenarlo o paralizarlo.$"

SurvivalArea_House2_Text_PtNpc1_0::
	.string "Hay un movimiento que duplica\n"
	.string "su potencia si el Pokémon está\l"
	.string "envenenado,\p"
	.string "paralizado o quemado.\p"
	.string "Tengo aquí mismo la Máquina Técnica.\n"
	.string "¿La quieres?$"
