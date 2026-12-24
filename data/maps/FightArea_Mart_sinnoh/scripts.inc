FightArea_Mart_sinnoh_MapScripts::
	.byte 0


FightArea_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FightArea_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

FightArea_Mart_Text_PtNpc1_0::
	.string "Un objeto que garantice que nunca\n"
	.string "perderás un combate…\p"
	.string "De eso no venden.$"

FightArea_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_FIGHT_AREA_MART_SCOPE_LENS, FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime
	msgbox FightArea_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_SCOPE_LENS, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_FIGHT_AREA_MART_SCOPE_LENS
	goto FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime
	release
	end

FightArea_Mart_EventScript_PtNpc2_DilemmaEveryTime::
	msgbox FightArea_Mart_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

FightArea_Mart_Text_PtNpc2_1::
	.string "¿Es mejor potenciar el punto fuerte\n"
	.string "de un Pokémon?\p"
	.string "¿O cubrir su punto débil?\p"
	.string "Es el dilema que tengo cada vez que\n"
	.string "le doy un objeto a uno.$"

FightArea_Mart_Text_PtNpc2_0::
	.string "¿Qué objetos deben llevar los Pokémon?\n"
	.string "Es una pregunta importante.\p"
	.string "Otra cosa en la que pensar.$"
