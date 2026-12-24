FiveIsland_House2_Frlg_MapScripts::
	.byte 0

FiveIsland_House2_EventScript_OldMan::
	goto_if_ge VAR_SE_ROCKET_QUEST, 6, FiveIsland_House2_EventScript_OldManAfterQuest
	goto_if_lt VAR_SE_ROCKET_QUEST, 5, FiveIsland_House2_EventScript_OldManBeforeQuest
	msgbox FiveIsland_House2_Text_MeadowBelongedToFamily, MSGBOX_NPC
	end

FiveIsland_House2_EventScript_OldManAfterQuest::
	msgbox FiveIsland_House2_Text_ThugsAreGone, MSGBOX_NPC
	end

FiveIsland_House2_EventScript_OldManBeforeQuest::
	msgbox FiveIsland_House2_Text_EmptyWarehouse, MSGBOX_NPC
	end

FiveIsland_House2_Text_EmptyWarehouse::
	.string "Ese PRADO ha sido de nuestra familia\n"
	.string "durante generaciones.\p"
	.string "Una empresa turbia puso un almacén\n"
	.string "hace años y luego lo dejó vacío.\p"
	.string "Me gustaría que lo derribaran.$"

FiveIsland_House2_Text_ThugsAreGone::
	.string "Ese PRADO ha sido de nuestra familia\n"
	.string "durante generaciones.\p"
	.string "¡Esos matones se han ido por fin!\n"
	.string "¡Muchas gracias!$"

FiveIsland_House2_Text_MeadowBelongedToFamily::
	.string "Ese PRADO ha sido de nuestra familia\n"
	.string "durante generaciones.\p"
	.string "Tenía que haber construido una\n"
	.string "mansión enorme.\p"
	.string "¡Mejor eso que tener a esos matones\n"
	.string "a sus anchas!$"

