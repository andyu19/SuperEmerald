Route210_North_sinnoh_MapScripts::
	.byte 0


Route210_North_EventScript_Ernest::
	trainerbattle_single TRAINER_DOUGLAS_SINNOH, Route210_North_Text_ErnestIntro, Route210_North_Text_ErnestDefeat
	msgbox Route210_North_Text_ErnestPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_ErnestPost::
	.string "Parece que te sobra talento.\n"
	.string "Es asombroso.$"

Route210_North_Text_ErnestDefeat::
	.string "¡Ja, ja! ¡Derrota total!$"

Route210_North_Text_ErnestIntro::
	.string "Pareces tener mucha confianza.\n"
	.string "¡A ver si con razón!$"

Route210_North_EventScript_Alyssa::
	trainerbattle_single TRAINER_DARRIN_SINNOH, Route210_North_Text_AlyssaIntro, Route210_North_Text_AlyssaDefeat
	msgbox Route210_North_Text_AlyssaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_AlyssaPost::
	.string "¿Cómo te atreves a ganarnos?\n"
	.string "¡Vete! ¡Largo!$"

Route210_North_Text_AlyssaDefeat::
	.string "¡Aiyiiiii! ¡Hemos perdido!$"

Route210_North_Text_AlyssaIntro::
	.string "Como Entrenadora Guay, debo tomarme\n"
	.string "los combates con calma.\p"
	.string "Gane o pierda, tengo que mantener\n"
	.string "la cabeza fría.$"

Route210_North_EventScript_Joel::
	trainerbattle_single TRAINER_JEROME_SINNOH, Route210_North_Text_JoelIntro, Route210_North_Text_JoelDefeat
	msgbox Route210_North_Text_JoelPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_JoelPost::
	.string "Esperaba que te sorprendieras más.\n"
	.string "¡Qué tontería haberme escondido!$"

Route210_North_Text_JoelDefeat::
	.string "Oh, ¿y eso? Se supone que ibas a\n"
	.string "ponerte de los nervios.$"

Route210_North_Text_JoelIntro::
	.string "¡Te he asustado!\p"
	.string "¡Mientras te recuperas del susto,\n"
	.string "ya habré ganado!$"

Route210_North_EventScript_Nathan::
	trainerbattle_single TRAINER_MATTHEW_SINNOH, Route210_North_Text_NathanIntro, Route210_North_Text_NathanDefeat
	msgbox Route210_North_Text_NathanPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_NathanPost::
	.string "Mientras me escondo, pienso en lo\n"
	.string "que pensarán los Pokémon dentro\l"
	.string "de sus Poké Balls.$"

Route210_North_Text_NathanDefeat::
	.string "No esperaba perder…$"

Route210_North_Text_NathanIntro::
	.string "¡Los ninjas aparecemos donde menos\n"
	.string "te lo esperas!$"

Route210_North_EventScript_Davido::
	trainerbattle_single TRAINER_DAVID_SINNOH, Route210_North_Text_DavidoIntro, Route210_North_Text_DavidoDefeat
	msgbox Route210_North_Text_DavidoPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_DavidoPost::
	.string "En algún lugar lejano hay un Líder\n"
	.string "de Gimnasio ninja.\p"
	.string "Debería hacerme discípulo suyo.$"

Route210_North_Text_DavidoDefeat::
	.string "Mmm… Mis técnicas ninja no han\n"
	.string "funcionado…$"

Route210_North_Text_DavidoIntro::
	.string "Un ninja domina toda clase de técnicas.\n"
	.string "¡Como esta y como esta otra!$"

Route210_North_EventScript_Patrick::
	trainerbattle_single TRAINER_SPENCER_SINNOH, Route210_North_Text_PatrickIntro, Route210_North_Text_PatrickDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Patrick_Rematch
	msgbox Route210_North_Text_PatrickPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_PatrickPost::
	.string "¡El verdadero poder de un Pokémon\n"
	.string "dragón no tiene nada que ver con el mío!$"

Route210_North_EventScript_Patrick_Rematch::
	trainerbattle_rematch TRAINER_SPENCER_SINNOH, Route210_North_Text_PatrickIntro, Route210_North_Text_PatrickDefeat
	msgbox Route210_North_Text_PatrickPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_PatrickDefeat::
	.string "Oh, vaya… ¡Madre del amor hermoso!$"

Route210_North_Text_PatrickIntro::
	.string "¡No te asustes cuando veas a mis\n"
	.string "Pokémon!$"

Route210_North_EventScript_Brianna::
	trainerbattle_single TRAINER_ROLAND_SINNOH, Route210_North_Text_BriannaIntro, Route210_North_Text_BriannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Brianna_Rematch
	msgbox Route210_North_Text_BriannaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BriannaPost::
	.string "Verte luchar… ¡ha sido una maravilla!$"

Route210_North_EventScript_Brianna_Rematch::
	trainerbattle_rematch TRAINER_ROLAND_SINNOH, Route210_North_Text_BriannaIntro, Route210_North_Text_BriannaDefeat
	msgbox Route210_North_Text_BriannaPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BriannaDefeat::
	.string "¡Vaya, qué sorpresa!$"

Route210_North_Text_BriannaIntro::
	.string "¡Te enseñaré el encanto de los\n"
	.string "Pokémon ave!$"

Route210_North_EventScript_ZacJen::
	trainerbattle_double TRAINER_NOLEN_SINNOH, Route210_North_Text_ZacJenIntro, Route210_North_Text_ZacJenDefeat, Route210_North_Text_ZacJenNotEnough
	msgbox Route210_North_Text_ZacJenPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_ZacJenPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me da igual conocer al mejor\n"
	.string "Entrenador de la región…\p"
	.string "Prefiero aprender de Jen.$"

Route210_North_Text_ZacJenNotEnough::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te interesaría luchar contra\n"
	.string "los dos a la vez?\p"
	.string "O sea, ¿llevas dos o más Pokémon?$"

Route210_North_Text_ZacJenDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya. Alguien aún mejor que Jen…$"

Route210_North_Text_ZacJenIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zac:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Jen, mira esto! ¡Voy a usar todo\n"
	.string "lo que me has enseñado!$"

Route210_North_EventScript_Brian::
	trainerbattle_single TRAINER_STAN_SINNOH, Route210_North_Text_BrianIntro, Route210_North_Text_BrianDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route210_North_EventScript_Brian_Rematch
	msgbox Route210_North_Text_BrianPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BrianPost::
	.string "¡Sí! ¡Qué divertido!\n"
	.string "¡Los Pokémon son divertidos!\p"
	.string "¿Retirarme? ¡Ni pensarlo!\p"
	.string "¡Me haré mucho más fuerte!\n"
	.string "¡La próxima vez ganaré yo!$"

Route210_North_EventScript_Brian_Rematch::
	trainerbattle_rematch TRAINER_STAN_SINNOH, Route210_North_Text_BrianIntro, Route210_North_Text_BrianDefeat
	msgbox Route210_North_Text_BrianPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_BrianDefeat::
	.string "He perdido, pero… ¿¡qué es esta\n"
	.string "emoción que siento!?$"

Route210_North_Text_BrianIntro::
	.string "Muy bien. Está decidido.\p"
	.string "Lucharé una última vez, contigo,\n"
	.string "y luego me retiraré.$"

Route210_North_EventScript_Adam::
	trainerbattle_single TRAINER_BARRY_SINNOH, Route210_North_Text_AdamIntro, Route210_North_Text_AdamDefeat
	msgbox Route210_North_Text_AdamPost, MSGBOX_AUTOCLOSE
	end

Route210_North_Text_AdamPost::
	.string "¿Por qué? ¿¡Es que no he entrenado\n"
	.string "bastante!?$"

Route210_North_Text_AdamDefeat::
	.string "¡P-pero! ¡Mi físico musculoso!$"

Route210_North_Text_AdamIntro::
	.string "¡Este físico musculoso no es solo\n"
	.string "de adorno!$"

Route210_North_EventScript_PtNpc1::
	msgbox Route210_North_Text_PtNpc1, MSGBOX_NPC
	end

Route210_North_Text_PtNpc1::
	.string "Si pudiera usar el movimiento oculto\n"
	.string "DESPEJAR, quitaría la niebla para ver.\p"
	.string "¿Cómo funciona DESPEJAR?\p"
	.string "¿Los Pokémon ave y bicho no baten las\n"
	.string "alas para llevarse la niebla?$"

Route210_North_EventScript_PtSign1::
	msgbox Route210_North_Text_PtSign1, MSGBOX_SIGN
	end

Route210_North_Text_PtSign1::
	.string "Rt. 210 Pueblo Caelestis$"

Route210_North_EventScript_PtSign2::
	msgbox Route210_North_Text_PtSign2, MSGBOX_SIGN
	end

Route210_North_Text_PtSign2::
	.string "Casa de la abuela Wilma$"

Route210_North_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 8
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route210_North_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route210_North_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 8
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route210_North_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route210_North_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route210_North_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 8
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route210_North_sinnoh_EventScript_SNHoneyTree_End
