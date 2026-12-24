FuegoIronworks_Inside_sinnoh_MapScripts::
	.byte 0


FuegoIronworks_Inside_EventScript_Dillan::
	trainerbattle_single TRAINER_LOLA_5_SINNOH, FuegoIronworks_Inside_Text_DillanIntro, FuegoIronworks_Inside_Text_DillanDefeat
	msgbox FuegoIronworks_Inside_Text_DillanPost, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Inside_Text_DillanPost::
	.string "He fortalecido los músculos con\n"
	.string "trabajo honrado.\p"
	.string "¡Los Pokémon no me ganan!$"

FuegoIronworks_Inside_Text_DillanDefeat::
	.string "Me he quemado…$"

FuegoIronworks_Inside_Text_DillanIntro::
	.string "Trabajo en una forja ardiente.\n"
	.string "¡Claro que sudo a chorros!$"

FuegoIronworks_Inside_EventScript_Holden::
	trainerbattle_single TRAINER_RICKY_1_SINNOH, FuegoIronworks_Inside_Text_HoldenIntro, FuegoIronworks_Inside_Text_HoldenDefeat
	msgbox FuegoIronworks_Inside_Text_HoldenPost, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Inside_Text_HoldenPost::
	.string "Los paneles del suelo se mueven solos.\n"
	.string "¡Estamos muy orgullosos de ellos!$"

FuegoIronworks_Inside_Text_HoldenDefeat::
	.string "¡Fuego! Y otra vez, solo porque me\n"
	.string "apetece, ¡fueeeego!$"

FuegoIronworks_Inside_Text_HoldenIntro::
	.string "¡Vaya! ¡No solemos tener visitas\n"
	.string "en la forja!\p"
	.string "¡Celebrémoslo con un combate!$"

FuegoIronworks_Inside_EventScript_Conrad::
	trainerbattle_single TRAINER_RICKY_2_SINNOH, FuegoIronworks_Inside_Text_ConradIntro, FuegoIronworks_Inside_Text_ConradDefeat
	msgbox FuegoIronworks_Inside_Text_ConradPost, MSGBOX_AUTOCLOSE
	end

FuegoIronworks_Inside_Text_ConradPost::
	.string "El sudor de quien trabaja es\n"
	.string "hermoso de ver…\p"
	.string "También hay belleza en las lágrimas\n"
	.string "de la derrota…$"

FuegoIronworks_Inside_Text_ConradDefeat::
	.string "¡Caigo envuelto en llamas!$"

FuegoIronworks_Inside_Text_ConradIntro::
	.string "¿Te molesta que los paneles te lleven\n"
	.string "de aquí para allá?$"

FuegoIronworks_Inside_EventScript_SNFuego::
	lock
	faceplayer
	msgbox FuegoIronworks_Inside_EventScript_SNFuego_Hello, MSGBOX_DEFAULT
	checkitem ITEM_STAR_PIECE
	goto_if_eq VAR_RESULT, FALSE, FuegoIronworks_Inside_EventScript_SNFuego_None
	message FuegoIronworks_Inside_EventScript_SNFuego_Which
	waitmessage
	dynmultipush FuegoIronworks_Inside_EventScript_SNFuego_Red, 0
	dynmultipush FuegoIronworks_Inside_EventScript_SNFuego_Blue, 1
	dynmultipush FuegoIronworks_Inside_EventScript_SNFuego_Yellow, 2
	dynmultipush FuegoIronworks_Inside_EventScript_SNFuego_Green, 3
	dynmultipush FuegoIronworks_Inside_EventScript_SNFuego_Cancel, 255
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	closemessage
	switch VAR_RESULT
	case 0, FuegoIronworks_Inside_EventScript_SNFuego_G0
	case 1, FuegoIronworks_Inside_EventScript_SNFuego_G1
	case 2, FuegoIronworks_Inside_EventScript_SNFuego_G2
	case 3, FuegoIronworks_Inside_EventScript_SNFuego_G3
	release
	end

FuegoIronworks_Inside_EventScript_SNFuego_Give::
	checkitemspace VAR_0x8006
	goto_if_eq VAR_RESULT, FALSE, FuegoIronworks_Inside_EventScript_SNFuego_Full
	removeitem ITEM_STAR_PIECE
	giveitem VAR_0x8006
	release
	end

FuegoIronworks_Inside_EventScript_SNFuego_G3::
	setvar VAR_0x8006, ITEM_GREEN_SHARD
	goto FuegoIronworks_Inside_EventScript_SNFuego_Give

FuegoIronworks_Inside_EventScript_SNFuego_Full::
	msgbox FuegoIronworks_Inside_EventScript_SNFuego_FullT, MSGBOX_DEFAULT
	release
	end

FuegoIronworks_Inside_EventScript_SNFuego_FullT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Fuego:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu Mochila está llena!$"

FuegoIronworks_Inside_EventScript_SNFuego_G2::
	setvar VAR_0x8006, ITEM_YELLOW_SHARD
	goto FuegoIronworks_Inside_EventScript_SNFuego_Give

FuegoIronworks_Inside_EventScript_SNFuego_G1::
	setvar VAR_0x8006, ITEM_BLUE_SHARD
	goto FuegoIronworks_Inside_EventScript_SNFuego_Give

FuegoIronworks_Inside_EventScript_SNFuego_G0::
	setvar VAR_0x8006, ITEM_RED_SHARD
	goto FuegoIronworks_Inside_EventScript_SNFuego_Give

FuegoIronworks_Inside_EventScript_SNFuego_Cancel::
	.string "SALIR$"

FuegoIronworks_Inside_EventScript_SNFuego_Green::
	.string "PARTE VERDE$"

FuegoIronworks_Inside_EventScript_SNFuego_Yellow::
	.string "PARTE AMARILLA$"

FuegoIronworks_Inside_EventScript_SNFuego_Blue::
	.string "PARTE AZUL$"

FuegoIronworks_Inside_EventScript_SNFuego_Red::
	.string "PARTE ROJA$"

FuegoIronworks_Inside_EventScript_SNFuego_Which::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Fuego:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué Parte quieres por tu\n"
	.string "Trozo Estrella?$"

FuegoIronworks_Inside_EventScript_SNFuego_None::
	msgbox FuegoIronworks_Inside_EventScript_SNFuego_NoneT, MSGBOX_DEFAULT
	release
	end

FuegoIronworks_Inside_EventScript_SNFuego_NoneT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Fuego:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vuelve cuando\n"
	.string "encuentres un TROZO ESTRELLA.\l"
	.string "En Isla Hierro hay enterrados.$"

FuegoIronworks_Inside_EventScript_SNFuego_Hello::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Fuego:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tienes algún Trozo Estrella?\n"
	.string "Puedes cambiarlos por distintas Partes.$"
