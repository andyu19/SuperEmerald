Route210_South_sinnoh_MapScripts::
	.byte 0

Route210_South_EventScript_Fabian::
	trainerbattle_single TRAINER_DEAN_SINNOH, Route210_South_Text_FabianIntro, Route210_South_Text_FabianDefeat
	msgbox Route210_South_Text_FabianPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_FabianPost::
	.string "Me han descubierto. ¿Qué hago ahora?\p"
	.string "Quizá vaya a ver algún concurso a\n"
	.string "Ciudad Corazón. Sí, quizá haga eso.$"

Route210_South_Text_FabianDefeat::
	.string "Admito la derrota…$"

Route210_South_Text_FabianIntro::
	.string "¡Soy del Trío Ninja!\n"
	.string "¡Si me descubren, tengo que luchar!$"

Route210_South_EventScript_Brennan::
	trainerbattle_single TRAINER_RODNEY_SINNOH, Route210_South_Text_BrennanIntro, Route210_South_Text_BrennanDefeat
	msgbox Route210_South_Text_BrennanPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_BrennanPost::
	.string "Escondido en la hierba alta,\n"
	.string "¡noté Pokémon por todas partes!\p"
	.string "Movimientos furtivos…\n"
	.string "Gritos ahogados… ¡Los oí!$"

Route210_South_Text_BrennanDefeat::
	.string "Admito la derrota…$"

Route210_South_Text_BrennanIntro::
	.string "¡Soy del Trío Ninja!\n"
	.string "¡Si me descubren, tengo que luchar!$"

Route210_South_EventScript_TeriTia::
	trainerbattle_double TRAINER_RICHARD_SINNOH, Route210_South_Text_TeriTiaIntro, Route210_South_Text_TeriTiaDefeat, Route210_South_Text_TeriTiaNotEnough
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_South_EventScript_TeriTia_Rematch
	msgbox Route210_South_Text_TeriTiaPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_TeriTiaPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Teri:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nuestra mamá también es gemela.$"

Route210_South_EventScript_TeriTia_Rematch::
	trainerbattle_rematch_double TRAINER_RICHARD_SINNOH, Route210_South_Text_TeriTiaIntro, Route210_South_Text_TeriTiaDefeat, Route210_South_Text_TeriTiaNotEnough
	msgbox Route210_South_Text_TeriTiaPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_TeriTiaNotEnough::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Teri:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Queremos luchar con muchos\n"
	.string "Pokémon.$"

Route210_South_Text_TeriTiaDefeat::
	.string "Teri: Lo hemos intentado con\n"
	.string "todas nuestras fuerzas y aun así\l"
	.string "hemos perdido.$"

Route210_South_Text_TeriTiaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Teri:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bien! ¡Vamos a luchar con\n"
	.string "muchos Pokémon!$"

Route210_South_EventScript_Bruce::
	trainerbattle_single TRAINER_HERMAN_SINNOH, Route210_South_Text_BruceIntro, Route210_South_Text_BruceDefeat
	msgbox Route210_South_Text_BrucePost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_BrucePost::
	.string "Quien entrena Pokémon tiene buen ojo\n"
	.string "para encontrar cosas, supongo.$"

Route210_South_Text_BruceDefeat::
	.string "Admito la derrota…$"

Route210_South_Text_BruceIntro::
	.string "¡Soy del Trío Ninja!\n"
	.string "¡Si me descubren, tengo que luchar!\p"
	.string "¿Pero cómo me has descubierto?\n"
	.string "¡No me digas que también eres ninja!$"

Route210_South_EventScript_Wyatt::
	trainerbattle_single TRAINER_SANTIAGO_SINNOH, Route210_South_Text_WyattIntro, Route210_South_Text_WyattDefeat
	msgbox Route210_South_Text_WyattPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_WyattPost::
	.string "Ojalá pudiera huir de todo esto…\n"
	.string "Es broma.$"

Route210_South_Text_WyattDefeat::
	.string "…Oh, qué desgracia. No estaba preparado\n"
	.string "emocionalmente para esto.$"

Route210_South_Text_WyattIntro::
	.string "Ya he calentado y estoy ágil. ¡A luchar!$"

Route210_South_EventScript_Kahlil::
	trainerbattle_single TRAINER_GILBERT_SINNOH, Route210_South_Text_KahlilIntro, Route210_South_Text_KahlilDefeat
	msgbox Route210_South_Text_KahlilPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_KahlilPost::
	.string "¡El Centro Comercial de Rocavelo\n"
	.string "es impresionante!\p"
	.string "¿Sabes que hasta venden POKéCUBOS?$"

Route210_South_Text_KahlilDefeat::
	.string "Eh, eh, ¿lo has visto bien?$"

Route210_South_Text_KahlilIntro::
	.string "¡Eh, mira esto! ¡Fíjate cómo le brilla\n"
	.string "el pelo a mi Pokémon!$"

Route210_South_EventScript_Amber::
	trainerbattle_single TRAINER_FRANKLIN_SINNOH, Route210_South_Text_AmberIntro, Route210_South_Text_AmberDefeat
	msgbox Route210_South_Text_AmberPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_AmberPost::
	.string "¿La mejor forma de criar Pokémon?\p"
	.string "…Mmm, en el fondo, ¿no es todo\n"
	.string "cuestión de amor?$"

Route210_South_Text_AmberDefeat::
	.string "¡No pasa nada! ¡Aún estoy empezando!$"

Route210_South_Text_AmberIntro::
	.string "¡Acabo de empezar como Criador,\n"
	.string "pero lo haré lo mejor que pueda!$"

Route210_South_EventScript_AvaMatt::
	trainerbattle_double TRAINER_KEVIN_SINNOH, Route210_South_Text_AvaMattIntro, Route210_South_Text_AvaMattDefeat, Route210_South_Text_AvaMattNotEnough
	msgbox Route210_South_Text_AvaMattPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_AvaMattPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matt:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que el vínculo con tus\n"
	.string "Pokémon es como el de los padres\l"
	.string "con sus hijos.$"

Route210_South_Text_AvaMattNotEnough::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matt:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, no podrías vencernos a los\n"
	.string "dos con un solo Pokémon.$"

Route210_South_Text_AvaMattDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matt:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El poder de padre e hija no\n"
	.string "ha bastado.$"

Route210_South_Text_AvaMattIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Matt:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jojojojo! ¡Van a ver lo unidos\n"
	.string "que estamos mi hija y yo!$"

Route210_South_EventScript_Marco::
	trainerbattle_single TRAINER_JACK_SINNOH, Route210_South_Text_MarcoIntro, Route210_South_Text_MarcoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_South_EventScript_Marco_Rematch
	msgbox Route210_South_Text_MarcoPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_MarcoPost::
	.string "Cuando abrazo a mis Pokémon, no solo\n"
	.string "siento su calor, también su compasión.$"

Route210_South_EventScript_Marco_Rematch::
	trainerbattle_rematch TRAINER_JACK_SINNOH, Route210_South_Text_MarcoIntro, Route210_South_Text_MarcoDefeat
	msgbox Route210_South_Text_MarcoPost, MSGBOX_AUTOCLOSE
	end

Route210_South_Text_MarcoDefeat::
	.string "¡Ja, ja, ja! ¡Se puede contar con\n"
	.string "tus Pokémon!$"

Route210_South_Text_MarcoIntro::
	.string "Mis Pokémon se han fortalecido\n"
	.string "trabajando en el rancho.\p"
	.string "¡Estoy muy orgulloso de ellos!$"

Route210_South_EventScript_SNPtACETRAINERF::
	msgbox Route210_South_EventScript_SNPtACETRAINERF_Text, MSGBOX_NPC
	end

Route210_South_EventScript_SNPtACETRAINERF_Text::
	.string "Si tuvieran que volar sin parar,\n"
	.string "los Pokémon ave acabarían cayendo.$"

Route210_South_EventScript_PtSign1::
	msgbox Route210_South_Text_PtSign1, MSGBOX_SIGN
	end

Route210_South_Text_PtSign1::
	.string "Rt. 210 Pueblo Sosiego$"

Route210_South_EventScript_PtSign2::
	msgbox Route210_South_Text_PtSign2, MSGBOX_SIGN
	end

Route210_South_Text_PtSign2::
	.string "Café Cabaña Leche recién ordeñada$"

Route210_South_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 7
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route210_South_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route210_South_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route210_South_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 7
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route210_South_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route210_South_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route210_South_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_South_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 7
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route210_South_sinnoh_EventScript_SNHoneyTree_End
