LakeOfRage_House2_hns_MapScripts::
	.byte 0


LakeOfRage_House2_Text_MenInBlack::
    .string "El LAGO no es el mismo desde que\n"
    .string "llegaron esos hombres de negro.$"

SE_J_LakeOfRage_House2_hns_LakeOfRage_House2_EventScript_Fisher::
	goto_if_ne VAR_SE_ROCKET_QUEST, 1, SE_LakeOfRageHouse2_Calm_Script
	msgbox LakeOfRage_House2_Text_MenInBlack, MSGBOX_NPC
	end

SE_LakeOfRageHouse2_Calm_Script::
	msgbox SE_LakeOfRageHouse2_Calm_Text, MSGBOX_NPC
	end

SE_LakeOfRageHouse2_Calm_Text::
	.string "El LAGO vuelve a estar en calma.\n"
	.string "¡Últimamente se pesca de maravilla!$"
