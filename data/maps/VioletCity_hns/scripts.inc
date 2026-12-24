VioletCity_hns_MapScripts::
	.byte 0


VioletCity_EventScript_Lass::
	lock
	faceplayer
	msgbox VioletCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Lass::
	.string "Se rumorea que en la Torre Bellsprout\n"
	.string "hay fantasmas.\p"
	.string "Dicen que los movimientos de tipo\n"
	.string "FANTASMA atraviesan las defensas\p"
	.string "de Pokémon duros como Onix y Geodude.$"

VioletCity_EventScript_Boy::
	lock
	faceplayer
	msgbox VioletCity_Text_Boy, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Boy::
	.string "Eh, ¿entrenas Pokémon?\p"
	.string "¡Si vas a la ACADEMIA, quizá aprendas\n"
	.string "algo nuevo!$"

VioletCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox VioletCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Gramps::
	.string "¡Pegaso, el del Gimnasio Pokémon de\n"
	.string "Malva, es un gran Entrenador!\p"
	.string "Heredó el Gimnasio de su padre y lo\n"
	.string "lleva de maravilla.$"

VioletCity_Text_EarlAsksIfYouBeatFalkner::
	.string "¡Hola! ¿Tú entrenar Pokémon?\p"
	.string "Luchar Líder Gimnasio, ¿ganar tú?$"

SE_J_VioletCity_hns_VioletCity_EventScript_Earl::
	msgbox VioletCity_Text_EarlAsksIfYouBeatFalkner, MSGBOX_NPC
	end

VioletCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox VioletCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Text_Youngster::
	.string "En la Ruta 36 había un árbol que\n"
	.string "se meneaba.\p"
	.string "Cuando lo regaron, ¡dio un salto!\n"
	.string "¡Era un Pokémon!$"

VioletCity_EventScript_ItemPechaBerry::
	finditem ITEM_PECHA_BERRY
	end

VioletCity_EventScript_ItemHyperPotion::
	finditem ITEM_HYPER_POTION
	end

VioletCity_EventScript_Bellsprout::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_BELLSPROUT, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Bellsprout, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Bellsprout::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bellsprout:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sprouuuut.$"

VioletCity_EventScript_Pichu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PICHU, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Pichu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Pichu::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Pichu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Chuuuu!$"

VioletCity_EventScript_Rattata::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_RATTATA, CRY_MODE_NORMAL
	msgbox VioletCity_Text_Rattata, MSGBOX_DEFAULT
	waitmoncry
	release
	end

VioletCity_Text_Rattata::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Rattata:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡RATTATARATTA!$"

VioletCity_EventScript_ItemRareCandy::
	finditem ITEM_RARE_CANDY
	end

VioletCity_EventScript_GymSign::
	msgbox VioletCity_Text_GymSign, MSGBOX_SIGN
	end

VioletCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Malva\p"
	.string "Líder: Pegaso, el elegante maestro\n"
	.string "de los POKéMON voladores$"

VioletCity_EventScript_LiquidJustice::
	msgbox VioletCity_Text_LiquidJustice, MSGBOX_NPC
	end

VioletCity_Text_LiquidJustice::
	.string "¡Mira a tu alrededor!\p"
	.string "¡Es fácil ver qué Pokémon hay en una\n"
	.string "zona sin pasarte el día corriendo\l"
	.string "por la hierba alta!$"
