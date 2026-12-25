LostTower_5F_sinnoh_MapScripts::
	.byte 0


LostTower_5F_EventScript_PtNpc1::
	lock
	faceplayer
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
	.string "Así que has subido hasta aquí arriba.\p"
	.string "Gracias por venir a presentar tus\n"
	.string "respetos. Quiero darte esto.$"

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
