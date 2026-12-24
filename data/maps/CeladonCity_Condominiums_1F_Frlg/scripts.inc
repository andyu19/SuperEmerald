CeladonCity_Condominiums_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_Condominiums_1F_EventScript_TeaWoman::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_TEA_LADY_AFTER_HOF, CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea
	goto_if_set FLAG_SYS_GAME_CLEAR, CeladonCity_Condominiums_1F_EventScript_TeaWomanMentionDaisy
	goto_if_set FLAG_GOT_TEA, CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea
	msgbox CeladonCity_Condominiums_1F_Text_TryThisDrinkInstead
	giveitem ITEM_TEA
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	setflag FLAG_GOT_TEA
	msgbox CeladonCity_Condominiums_1F_Text_NothingBeatsThirstLikeTea
	release
	end

CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea::
	msgbox CeladonCity_Condominiums_1F_Text_MyDearMonsKeepMeCompany
	release
	end

CeladonCity_Condominiums_1F_EventScript_TeaWomanMentionDaisy::
	famechecker FAMECHECKER_DAISY, 4
	setflag FLAG_TALKED_TO_TEA_LADY_AFTER_HOF
	msgbox CeladonCity_Condominiums_1F_Text_DaisyComesToBuyTea
	release
	end

CeladonCity_Condominiums_1F_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Meowth
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Clefairy
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_Nidoran::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORAN_F, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Nidoran
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_SuiteSign::
	msgbox CeladonCity_Condominiums_1F_Text_ManagersSuite, MSGBOX_SIGN
	end

CeladonCity_Condominiums_1F_Text_Meowth::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Meowth:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Miau!$"

CeladonCity_Condominiums_1F_Text_TryThisDrinkInstead::
	.string "No te gastes todo el dinero en bebidas.\p"
	.string "Prueba mejor esto.$"

CeladonCity_Condominiums_1F_Text_NothingBeatsThirstLikeTea::
	.string "Nada quita la sed como un buen\n"
	.string "TÉ caliente.\p"
	.string "Es lo mejor que hay.$"

CeladonCity_Condominiums_1F_Text_MyDearMonsKeepMeCompany::
	.string "Mis queridos Pokémon\n"
	.string "me hacen compañía.\l"
	.string "¡Meowth hasta trae dinero a casa!$"

CeladonCity_Condominiums_1F_Text_DaisyComesToBuyTea::
	.string "Oh, hola, cielo.\p"
	.string "Si vas a Pueblo Paleta, dile a Daisy\n"
	.string "que tengo una mezcla nueva.\p"
	.string "Viene al Centro Comercial de Azulona\n"
	.string "a comprar TÉ para su familia.$"

CeladonCity_Condominiums_1F_Text_Clefairy::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pi pippippi!$"

CeladonCity_Condominiums_1F_Text_Nidoran::
	.string "Nidoran♀: ¡Kya kyaoo!$"

CeladonCity_Condominiums_1F_Text_ManagersSuite::
	.string "Mansión Azulona\n"
	.string "Portería$"

