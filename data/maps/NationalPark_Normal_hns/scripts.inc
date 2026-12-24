NationalPark_Normal_hns_MapScripts::
	.byte 0


NationalPark_Normal_EventScript_Lass::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_Text_Lass::
	.string "¡Mira! ¡Fíjate en mi bolso!\p"
	.string "Imprimí mis favoritos de la Pokédex\n"
	.string "y los pegué en él.$"

NationalPark_Normal_EventScript_Youngster2::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_Text_Youngster2::
	.string "Si gano, me quedo con su pegatina\n"
	.string "de la Pokédex.$"

NationalPark_Normal_EventScript_Youngster1::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_Text_Youngster1::
	.string "Juego con pegatinas que he impreso\n"
	.string "de mi Pokédex.$"

NationalPark_Normal_EventScript_TeacherQuickclaw::
	lock
	faceplayer
	goto_if_set FLAG_GOT_QUICK_CLAW, NationalPark_Normal_EventScript_TeacherQuickclaw2
	msgbox NationalPark_Normal_Text_Teacher1, MSGBOX_DEFAULT
	giveitem ITEM_QUICK_CLAW
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	setflag FLAG_GOT_QUICK_CLAW
	goto NationalPark_Normal_EventScript_TeacherQuickclaw2

NationalPark_Normal_Text_Teacher1::
	.string "¡Atención, por favor!\p"
	.string "…Uy, tengo que dejar de pensar como\n"
	.string "profesora todo el rato.\p"
	.string "Tú debes de entrenar Pokémon.\p"
	.string "Como te esfuerzas tanto,\n"
	.string "quiero que tengas esto.$"

NationalPark_Normal_EventScript_TeacherQuickclaw2::
	msgbox NationalPark_Normal_Text_Teacher1_QuickClaw, MSGBOX_DEFAULT
	closemessage
	release
	end

NationalPark_Normal_Text_Teacher1_QuickClaw::
	.string "Dale esa GARRA RÁPIDA a un Pokémon.\p"
	.string "A veces atacará primero en combate.$"

NationalPark_Normal_EventScript_Persian::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PERSIAN, CRY_MODE_NORMAL
	msgbox NationalPark_Normal_Text_Persian, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NationalPark_Normal_Text_Persian::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Persian:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Fufushaa!$"

NationalPark_Normal_Text_PokefanFBeverly1_Seen::
	.string "Mis Pokémon son un amor.\p"
	.string "Deja que te cuente lo orgullosa que\n"
	.string "estoy de mis tesoros.$"

NationalPark_Normal_Text_PokefanFBeverly1_Beaten::
	.string "En orgullo te gano yo, pero…$"

NationalPark_Normal_Text_PokefanFBeverly_After::
	.string "Tengo que reconocer que tus Pokémon\n"
	.string "también son muy lindos.$"

SE_J_NationalPark_Normal_hns_NationalPark_Normal_EventScript_Beverly::
	trainerbattle_single TRAINER_BEVERLY_HNS, NationalPark_Normal_Text_PokefanFBeverly1_Seen, NationalPark_Normal_Text_PokefanFBeverly1_Beaten
	msgbox NationalPark_Normal_Text_PokefanFBeverly_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_EventScript_Jack::
	trainerbattle_single TRAINER_JACK_HNS, NationalPark_Normal_Text_SchoolboyJack1_Seen, NationalPark_Normal_Text_SchoolboyJack1_Beaten, NationalPark_Normal_EventScript_RegisterJack
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, NationalPark_Normal_EventScript_RematchJack
	msgbox NationalPark_Normal_Text_SchoolboyJack_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_Text_SchoolboyJack_After::
	.string "Hay mucho que aprender.\p"
	.string "Por ejemplo…\p"
	.string "Hay 50 clases de MT.\p"
	.string "Los Pokémon intercambiados suben\n"
	.string "antes de nivel.$"

NationalPark_Normal_EventScript_RematchJack::
	trainerbattle_rematch TRAINER_JACK_HNS, NationalPark_Normal_Text_JackRematchIntro, NationalPark_Normal_Text_JackRematchDefeat
	msgbox NationalPark_Normal_Text_JackPostRematch, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_Text_JackPostRematch::
	.string "Hay mucho que aprender.\p"
	.string "Por ejemplo…\p"
	.string "Hay 50 clases de MT.\p"
	.string "Los Pokémon intercambiados suben\n"
	.string "antes de nivel.$"

NationalPark_Normal_Text_JackRematchDefeat::
	.string "¿Q-q-qué?$"

NationalPark_Normal_Text_JackRematchIntro::
	.string "¡He aprendido mucho desde nuestro\n"
	.string "último combate! ¡Vamos!$"

NationalPark_Normal_EventScript_RegisterJack::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox NationalPark_Normal_Text_JackRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JACK_HNS
	release
	end

NationalPark_Normal_Text_JackRegister::
	.string "Hay mucho que aprender.\p"
	.string "Por ejemplo…\p"
	.string "Hay 50 clases de MT.\p"
	.string "Los Pokémon intercambiados suben\n"
	.string "antes de nivel.$"

NationalPark_Normal_Text_SchoolboyJack1_Beaten::
	.string "¿Q-q-qué?$"

NationalPark_Normal_Text_SchoolboyJack1_Seen::
	.string "El mundo de los Pokémon es profundo.\p"
	.string "Todavía hay muchas cosas que\n"
	.string "no sabemos.\p"
	.string "¡Pero yo sé más que tú!$"

NationalPark_Normal_EventScript_Krise::
	trainerbattle_single TRAINER_KRISE_HNS, NationalPark_Normal_Text_LassKrise_Seen, NationalPark_Normal_Text_LassKrise_Beaten
	msgbox NationalPark_Normal_Text_LassKrise_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_Text_LassKrise_After::
	.string "¡Creía que me mirabas por lo linda\n"
	.string "que soy!$"

NationalPark_Normal_Text_LassKrise_Beaten::
	.string "…Mmm…$"

NationalPark_Normal_Text_LassKrise_Seen::
	.string "¿Hola? ¿Por qué me miras así?\p"
	.string "¿Oh, un combate?$"

NationalPark_Normal_EventScript_William::
	trainerbattle_single TRAINER_WILLIAM_HNS, NationalPark_Normal_Text_PokefanmWilliam_Seen, NationalPark_Normal_Text_PokefanmWilliam_Beaten
	msgbox NationalPark_Normal_Text_PokefanmWilliam_After, MSGBOX_AUTOCLOSE
	end

NationalPark_Normal_Text_PokefanmWilliam_After::
	.string "He perdido, pero mis Pokémon se llevan\n"
	.string "el premio a los más adorables.$"

NationalPark_Normal_Text_PokefanmWilliam_Beaten::
	.string "¡M-mis Pokémon!$"

NationalPark_Normal_Text_PokefanmWilliam_Seen::
	.string "Adoramos a nuestros Pokémon aunque\n"
	.string "ellos no nos quieran.\p"
	.string "Eso es ser un FAN.$"

NationalPark_Normal_EventScript_Teacher2::
	lock
	faceplayer
	msgbox NationalPark_Normal_Text_Teacher2, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end

NationalPark_Normal_Text_Teacher2::
	.string "Paseo por el PARQUE, pero nunca\n"
	.string "piso la hierba.\p"
	.string "Los Entrenadores siempre quieren\n"
	.string "luchar…\p"
	.string "Tú habrás tenido muchos combates.\n"
	.string "Deja que cure a tus Pokémon.$"

SE_J_NationalPark_Normal_hns_NationalPark_Normal_EventScript_TM_Dig::
	finditem ITEM_TM_DIG
	end

NationalPark_Normal_EventScript_Item_Soothe_Bell::
	finditem ITEM_SOOTHE_BELL
	end
