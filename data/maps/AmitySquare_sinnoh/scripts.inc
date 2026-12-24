AmitySquare_sinnoh_MapScripts::
	.byte 0


AmitySquare_EventScript_PtNpc1::
	msgbox AmitySquare_Text_PtNpc1, MSGBOX_NPC
	end

AmitySquare_Text_PtNpc1::
	.string "Se nota que tu Pokémon está contento\n"
	.string "de ir contigo.\p"
	.string "¡Es adorable de verdad!$"

AmitySquare_EventScript_PtNpc2::
	msgbox AmitySquare_Text_PtNpc2, MSGBOX_NPC
	end

AmitySquare_Text_PtNpc2::
	.string "Se nota que tu Pokémon está contento\n"
	.string "de ir contigo.\p"
	.string "¡Es adorable de verdad!$"

AmitySquare_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc3_0::
	.string "Estas ruinas son de hace muchísimo\n"
	.string "tiempo.$"

AmitySquare_EventScript_PtNpc4::
	lock
	faceplayer
	playmoncry SPECIES_DRIFLOON, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc4_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Drifloon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Fluun!$"

AmitySquare_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc5_0::
	.string "Parece que Happiny tiene sueño.$"

AmitySquare_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc6_0::
	.string "¡Vengo aquí con mi Happiny todos\n"
	.string "los días!\p"
	.string "Puedo dejarlo correr a sus anchas\n"
	.string "sin preocuparme de nada.$"

AmitySquare_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc7_0::
	.string "¡Oh, no me lo puedo creer!\n"
	.string "¡Mi Pikachu me hace tan feliz!\p"
	.string "Vaya donde vaya, ¡mi Pikachu me\n"
	.string "sigue sin dudarlo!\p"
	.string "¡Ja, ja, ja! ¡Solo él y yo! ¡Yujuuu!$"

AmitySquare_EventScript_PtNpc8::
	lock
	faceplayer
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc8_0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pikachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pikka pika!$"

AmitySquare_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox AmitySquare_Text_PtNpc9_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc9_0::
	.string "Deberías hablar con tu Pokémon.\n"
	.string "A veces encuentra cosas.$"

AmitySquare_EventScript_PtNpc10::
	lock
	faceplayer
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox AmitySquare_Text_PtNpc10_0, MSGBOX_DEFAULT
	release
	end

AmitySquare_Text_PtNpc10_0::
	.string "Clefairy tiene algo brillante en\n"
	.string "las manos…$"

AmitySquare_EventScript_SNDailyGift::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_AMITY, AmitySquare_EventScript_SNDailyGift_Done
	msgbox AmitySquare_EventScript_SNDailyGift_Hello, MSGBOX_DEFAULT
	random 5
	switch VAR_RESULT
	case 0, AmitySquare_EventScript_SNDailyGift_B0
	case 1, AmitySquare_EventScript_SNDailyGift_B1
	case 2, AmitySquare_EventScript_SNDailyGift_B2
	case 3, AmitySquare_EventScript_SNDailyGift_B3
	giveitem ITEM_LUM_BERRY
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_Set::
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_SN_AMITY
	release
	end

AmitySquare_EventScript_SNDailyGift_B3::
	giveitem ITEM_LEPPA_BERRY, 2
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B2::
	giveitem ITEM_PECHA_BERRY, 5
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B1::
	giveitem ITEM_SITRUS_BERRY
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_B0::
	giveitem ITEM_ORAN_BERRY, 5
	goto AmitySquare_EventScript_SNDailyGift_Set

AmitySquare_EventScript_SNDailyGift_Hello::
	.string "¡Mi Pokémon siempre encuentra\n"
	.string "cosas en nuestros paseos!\l"
	.string "¡Toma, te doy lo de hoy!$"

AmitySquare_EventScript_SNDailyGift_Done::
	msgbox AmitySquare_EventScript_SNDailyGift_DoneT, MSGBOX_DEFAULT
	release
	end

AmitySquare_EventScript_SNDailyGift_DoneT::
	.string "¡Vuelve mañana!\n"
	.string "¡Quizá mi Pokémon encuentre otra cosa!$"
