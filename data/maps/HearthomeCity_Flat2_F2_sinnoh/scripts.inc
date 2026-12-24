HearthomeCity_Flat2_F2_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Flat2_F2_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_HEARTHOME_CITY_SOUTHEAST_HOUSE_2F_SHELL_BELL, HearthomeCity_Flat2_F2_EventScript_PtNpc1_ExplainShellBell
	msgbox HearthomeCity_Flat2_F2_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_SHELL_BELL, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_HEARTHOME_CITY_SOUTHEAST_HOUSE_2F_SHELL_BELL
	release
	end

HearthomeCity_Flat2_F2_Text_PtNpc1_0::
	.string "Tengo algo para tu Pokémon.\n"
	.string "Toma este objeto.$"

HearthomeCity_Flat2_F2_EventScript_PtNpc1_ExplainShellBell::
	msgbox HearthomeCity_Flat2_F2_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F2_Text_PtNpc1_1::
	.string "Un Pokémon tiene que llevar ese\n"
	.string "objeto en combate.\p"
	.string "Recupera algunos PS cada vez que\n"
	.string "hace daño.\p"
	.string "Me lo dieron en unas vacaciones,\n"
	.string "pero ya tenía uno.$"

HearthomeCity_Flat2_F2_EventScript_PtNpc2::
	lock
	faceplayer
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox HearthomeCity_Flat2_F2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Flat2_F2_Text_PtNpc2_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pippi!$"
