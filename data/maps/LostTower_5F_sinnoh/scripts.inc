LostTower_5F_sinnoh_MapScripts::
	.byte 0


LostTower_5F_EventScript_PtNpc1::
	lock
	faceplayer
	@ Super Emerald: the tower has no fog here and nothing sets the Defog flag, so the gift no longer waits for it.
	goto_if_set FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_SPELL_TAG, LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor
	msgbox LostTower_5F_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_SPELL_TAG, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_SPELL_TAG
	goto LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor
	release
	end

LostTower_5F_EventScript_PtNpc1_FantinaIsARegularVisitor::
	msgbox LostTower_5F_Text_PtNpc1_2, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc1_2::
	.string "Esa Fantina…\n"
	.string "Cuesta saber lo que piensa.\p"
	.string "Pero tiene un corazón compasivo.\n"
	.string "¿Sabes? Viene aquí a menudo.$"

LostTower_5F_Text_PtNpc1_0::
	.string "¡Oh! ¡La niebla se ha ido y, con ella,\n"
	.string "todas las dudas de mi corazón!\p"
	.string "Así te lo agradezco. ¡Sin vergüenza!\n"
	.string "¡Tómalo!$"

LostTower_5F_EventScript_PtNpc1_ThisFogObscuresEverything::
	msgbox LostTower_5F_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc1_1::
	.string "¡No veo nada! ¡La niebla lo tapa todo!\p"
	.string "¡Ojalá se disipara esta niebla,\n"
	.string "como las dudas de mi corazón!$"

LostTower_5F_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_CLEANSE_TAG, LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere
	msgbox LostTower_5F_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_CLEANSE_TAG, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_ROUTE_209_LOST_TOWER_5F_CLEANSE_TAG
	goto LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere
	release
	end

LostTower_5F_EventScript_PtNpc2_PokemonFindSolaceHere::
	msgbox LostTower_5F_Text_PtNpc2_2, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc2_2::
	.string "En la Torre Perdida descansan los\n"
	.string "espíritus de los Pokémon que se fueron.\p"
	.string "Los que tuvieron una vida larga…\n"
	.string "Los que tuvieron poco tiempo…\p"
	.string "Todos hallarán aquí consuelo…$"

LostTower_5F_Text_PtNpc2_0::
	.string "Deja que haga menos temible tu camino\n"
	.string "de vuelta. Toma esto.$"

LostTower_5F_EventScript_PtNpc2_ThisFogObscuresEverything2::
	msgbox LostTower_5F_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

LostTower_5F_Text_PtNpc2_1::
	.string "¡No veo nada! ¡La niebla lo tapa todo!\p"
	.string "¡Ojalá se disipara esta niebla,\n"
	.string "como las dudas de mi corazón!$"
