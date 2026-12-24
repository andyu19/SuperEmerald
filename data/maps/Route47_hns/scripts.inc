Route47_hns_MapScripts::
	.byte 0


Route47_EventScript_Hiker::
	trainerbattle_single TRAINER_DEVIN_HNS, Route47_Text_HikerSeen, Route47_Text_HikerBeaten
	msgbox Route47_Text_HikerAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_HikerAfter::
	.string "¡Tras un combate hay que despedirse\n"
	.string "siempre con una carcajada!$"

Route47_Text_HikerBeaten::
	.string "¡Juajajá!$"

Route47_Text_HikerSeen::
	.string "Echar de menos a alguien es… lo que es.\p"
	.string "¡Pero un combate es un combate,\n"
	.string "así que vamos!$"

Route47_EventScript_Camper::
	trainerbattle_single TRAINER_GRANT_HNS, Route47_Text_CamperSeen, Route47_Text_CamperBeaten
	msgbox Route47_Text_CamperAfter, MSGBOX_AUTOCLOSE
	end

Route47_Text_CamperAfter::
	.string "¡Hasta luego!$"

Route47_Text_CamperBeaten::
	.string "Supongo que debería adentrarme\n"
	.string "más en la montaña…$"

Route47_Text_CamperSeen::
	.string "No me gustan las multitudes,\n"
	.string "¡así que acampo aquí con mis Pokémon!$"

Route47_EventScript_Item_Revive::
    finditem ITEM_REVIVE
    end

Route47_EventScript_Kae::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, SE_Text_NeedsTwoMons_Kae
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1After2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creía que eras uno más de los que\n"
	.string "viajan a solas. ¡Vaya si me equivoqué!$"

Route47_Text_Couple1Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No me lo esperaba.\n"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tú también te sales de lo común!$"

Route47_Text_Couple1Seen::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Uno más uno son dos.\n"
	.string "¡Pero nosotros dos juntos somos\l"
	.string "mucho más fuertes!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kae:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No somos una pareja aburrida\n"
	.string "cualquiera!$"

Route47_EventScript_Thom::
	trainerbattle_double TRAINER_THOM_AND_KAE_HNS, Route47_Text_Couple1Seen, Route47_Text_Couple1Beaten, SE_Text_NeedsTwoMons_Thom
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple1After1, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple1After1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Thom:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Parece que tu poder es\n"
	.string "impredecible!$"

Route47_EventScript_Item_WhiteFlute::
    finditem ITEM_WHITE_FLUTE
    end

Route47_EventScript_Sage::
	lock
	faceplayer
	msgbox EmbeddedTower_Text_OldManIntro, MSGBOX_DEFAULT
	closemessage
	release
	end

EmbeddedTower_Text_OldManIntro::
	.string "¡Vaya, hola!\p"
	.string "Dicen que pasado este agujero\n"
	.string "había una torre enorme que llegaba\l"
	.string "hasta el cielo.\p"
	.string "Cuentan que era muy extraña,\n"
	.string "con la mitad metida en el acantilado.\p"
	.string "¡No solo subía hacia el cielo, también\n"
	.string "bajaba a lo más hondo de la tierra!\p"
	.string "¡Se rumorea que llegaba hasta el\n"
	.string "fondo del mar!\p"
	.string "En resumen: estas ruinas unían el cielo,\n"
	.string "la tierra y el mar…\p"
	.string "Casi toda la torre se ha derrumbado.\n"
	.string "Solo quedan la entrada y su interior,\l"
	.string "donde verás extraños dibujos.\p"
	.string "Últimamente dicen que ahí dentro flota\n"
	.string "un anillo dorado… ¿Adónde llevará?$"

Route47_EventScript_Duff::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, SE_Text_NeedsTwoMons_Duff
	special GetPlayerBigGuyGirlString
	msgbox Route47_Text_Couple2After1, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2After1::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gracias por este combate tan\n"
	.string "imponente! ¡Adiós!$"

Route47_Text_Couple2Beaten::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No era rival para ti…\n"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eres increíble…$"

Route47_Text_Couple2Seen::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Duff:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Velar por mi novia hace volar\n"
	.string "mi corazón!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo que siento por mi novio es tan\n"
	.string "ancho y profundo como el mar!$"

Route47_EventScript_Eda::
	trainerbattle_double TRAINER_DUFF_AND_EDA_HNS, Route47_Text_Couple2Seen, Route47_Text_Couple2Beaten, SE_Text_NeedsTwoMons_Eda
	msgbox Route47_Text_Couple2After2, MSGBOX_AUTOCLOSE
	end

Route47_Text_Couple2After2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Eda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ojalá tú también encuentres\n"
	.string "a alguien maravilloso!$"

Route47_EventScript_Item_Pearl::
    finditem ITEM_PEARL
    end

Route47_EventScript_Item_Stardust::
	finditem ITEM_STARDUST
	end

Route47_EventScript_Chinchou::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CHINCHOU, CRY_MODE_NORMAL
	msgbox Route47_Text_Chinchou, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route47_Text_Chinchou::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Chinchou:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chou!$"

Route47_EventScript_Item_LuckyPunch::
	finditem ITEM_LUCKY_PUNCH
	end
