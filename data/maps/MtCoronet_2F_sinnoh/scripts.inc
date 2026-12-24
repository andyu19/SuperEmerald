MtCoronet_2F_sinnoh_MapScripts::
	.byte 0

MtCoronet_2F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_unset FLAG_RECEIVED_SN_MT_CORONET_2F_BLACK_FLUTE, MtCoronet_2F_EventScript_PtNpc1_TryAgainGiveBlackFlute
	msgbox MtCoronet_2F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

MtCoronet_2F_Text_PtNpc1_0::
	.string "El Monte Corona está\n"
	.string "lleno de sorpresas.\l"
	.string "¿Quién sabe qué más habrá enterrado?$"

MtCoronet_2F_EventScript_PtNpc1_TryAgainGiveBlackFlute::
	msgbox MtCoronet_2F_Text_PtNpc1_1, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_FLUTE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	call MtCoronet_2F_EventScript_PtNpc1_YouMustStopTeamGalactic
	release
	end

MtCoronet_2F_EventScript_PtNpc1_YouMustStopTeamGalactic::
	setflag FLAG_RECEIVED_SN_MT_CORONET_2F_BLACK_FLUTE
	msgbox MtCoronet_2F_Text_PtNpc1_2, MSGBOX_DEFAULT
	return

MtCoronet_2F_Text_PtNpc1_2::
	.string "El Monte Corona está\n"
	.string "lleno de sorpresas.\l"
	.string "¿Quién sabe qué más habrá enterrado?$"

MtCoronet_2F_Text_PtNpc1_1::
	.string "Uf… Estos túneles no se acaban nunca.\p"
	.string "Al excavar encontré esta flauta tan\n"
	.string "rara. Pero no me sirve de nada.\p"
	.string "Toma, para ti.$"
