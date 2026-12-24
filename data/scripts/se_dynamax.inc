@ Super Emerald: Dynamax in Sinnoh's Battle Park.
@ After the Sinnoh League, Professor Magnolia meets the player in the Fight Area, explains Dynamax and
@ gives the Dynamax Band. In the Battle Park Hop runs the practice battle and Leon the exhibition.
@ Dynamax is allowed only while FLAG_SE_DYNAMAX_BATTLE is set (B_FLAG_DYNAMAX_BATTLE): around these
@ battles, during the Battle Tower's Dynamax challenge and in the PWT formats that allow it.

@ ---------------------------------------------------------------------------------------------
@ Fight Area: Magnolia (VAR_TEMP_1 = 1 set by the Fight Area's OnTransition)

SE_DMAX_EventScript_FightAreaOnTransition::
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_DMAX_EventScript_Return
	goto_if_set FLAG_SE_DMAX_GOT_BAND, SE_DMAX_EventScript_Return
	setvar VAR_TEMP_1, 1
SE_DMAX_EventScript_Return::
	end

SE_DMAX_EventScript_MagnoliaScene::
	lockall
	setvar VAR_TEMP_1, 0
	textcolor NPC_TEXT_COLOR_FEMALE
	playse SE_PIN
	applymovement LOCALID_FIGHT_AREA_MAGNOLIA, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FIGHT_AREA_MAGNOLIA, Common_Movement_Delay48
	waitmovement 0
	msgbox SE_DMAX_Text_MagnoliaHello
	msgbox SE_DMAX_Text_MagnoliaDynamax
	giveitem ITEM_DYNAMAX_BAND
	goto_if_eq VAR_RESULT, FALSE, SE_DMAX_EventScript_MagnoliaNoRoom
	setflag FLAG_SE_DMAX_GOT_BAND
	msgbox SE_DMAX_Text_MagnoliaGoToPark
	closemessage
	applymovement LOCALID_FIGHT_AREA_MAGNOLIA, SE_DMAX_Movement_MagnoliaEnterPark
	waitmovement 0
	playse SE_EXIT
	removeobject LOCALID_FIGHT_AREA_MAGNOLIA
	releaseall
	end

SE_DMAX_EventScript_MagnoliaNoRoom::
	releaseall
	end

SE_DMAX_EventScript_MagnoliaTalk::
	lockall
	setvar VAR_TEMP_1, 1
	releaseall
	goto SE_DMAX_EventScript_MagnoliaScene

SE_DMAX_Movement_MagnoliaEnterPark::
	walk_up
	walk_right
	walk_up
	set_invisible
	step_end

SE_DMAX_Text_MagnoliaHello::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magnolia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Madre mía! Tú debes de ser\n"
	.string "quien ganó la Liga de Sinnoh.\p"
	.string "Soy Magnolia, profesora Pokémon de\n"
	.string "la región de Galar.\p"
	.string "Hay un punto de energía extraña en el\n"
	.string "Parque Batalla, aquí delante.\p"
	.string "En Galar, esa energía permite\n"
	.string "que los Pokémon se dinamaxicen.\l"
	.string "He venido a estudiarla.$"

SE_DMAX_Text_MagnoliaDynamax::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magnolia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuando un Pokémon se\n"
	.string "dinamaxiza, se vuelve enorme y sus\l"
	.string "PS también aumentan.\p"
	.string "Sus movimientos pasan a ser\n"
	.string "Maxi durante tres turnos.\l"
	.string "Luego vuelve a la normalidad.\p"
	.string "También vuelve a la normalidad si\n"
	.string "lo cambias.\p"
	.string "Solo se puede hacer una vez por\n"
	.string "combate, y solo donde la energía lo\l"
	.string "permita. Te hará falta esto.$"

SE_DMAX_Text_MagnoliaGoToPark::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magnolia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi ayudante Paul espera en\n"
	.string "el Parque Batalla. Él te enseñará cómo\l"
	.string "funciona en un combate de verdad.\p"
	.string "Ve cuando quieras, querubín.$"

@ ---------------------------------------------------------------------------------------------
@ Battle Park: Magnolia, Hop and Leon

SE_DMAX_EventScript_MagnoliaPark::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox SE_DMAX_Text_MagnoliaPark
	release
	end

SE_DMAX_Text_MagnoliaPark::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magnolia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aquí es donde la energía es\n"
	.string "más fuerte, en el Parque Batalla.\p"
	.string "En la Torre Batalla, elige las\n"
	.string "reglas LIBRES para usar Dinamax.\l"
	.string "Ese formato tiene sus propios récords.\p"
	.string "Recuerda: tres turnos, una vez por\n"
	.string "combate, y un cambio lo termina.$"

SE_DMAX_EventScript_Hop::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_DMAX_HOP_WON, SE_DMAX_EventScript_HopRematch
	msgbox SE_DMAX_Text_HopIntro
	msgbox SE_DMAX_Text_HopOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_DMAX_EventScript_HopLater
	goto SE_DMAX_EventScript_HopBattle

SE_DMAX_EventScript_HopRematch::
	msgbox SE_DMAX_Text_HopRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_DMAX_EventScript_HopLater
SE_DMAX_EventScript_HopBattle::
	msgbox SE_DMAX_Text_HopGo
	closemessage
	cleartrainerflag TRAINER_SE_HOP_BATTLE_PARK
	setflag FLAG_SE_NO_WHITEOUT
	setflag FLAG_SE_DYNAMAX_BATTLE
	trainerbattle_no_intro TRAINER_SE_HOP_BATTLE_PARK, SE_DMAX_Text_HopDefeat
	clearflag FLAG_SE_DYNAMAX_BATTLE
	clearflag FLAG_SE_NO_WHITEOUT
	specialvar VAR_RESULT, GetBattleOutcome
	special HealPlayerParty
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, SE_DMAX_EventScript_HopLost
	goto_if_set FLAG_SE_DMAX_HOP_WON, SE_DMAX_EventScript_HopWonAgain
	setflag FLAG_SE_DMAX_HOP_WON
	msgbox SE_DMAX_Text_HopWon
	closemessage
	addobject LOCALID_BATTLE_PARK_LEON
	applymovement LOCALID_BATTLE_PARK_LEON, SE_DMAX_Movement_LeonArrives
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SE_DMAX_Text_LeonArrives
	release
	end

SE_DMAX_EventScript_HopWonAgain::
	msgbox SE_DMAX_Text_HopWonAgain
	release
	end

SE_DMAX_EventScript_HopLost::
	msgbox SE_DMAX_Text_HopLost
	release
	end

SE_DMAX_EventScript_HopLater::
	msgbox SE_DMAX_Text_HopLater
	release
	end

SE_DMAX_Movement_LeonArrives::
	walk_fast_up
	walk_fast_up
	face_left
	step_end

SE_DMAX_Text_HopIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡La profesora me ha hablado de ti!\n"
	.string "Soy Paul, su ayudante.\p"
	.string "¡Hagamos un combate de práctica!\p"
	.string "Aquí los dos podemos usar Dinamax.\n"
	.string "Elige un movimiento, pero antes\l"
	.string "pulsa START.\p"
	.string "Guárdalo para tu Pokémon más fuerte\n"
	.string "o para cuando tengas que darle la\l"
	.string "vuelta al combate.\p"
	.string "Maxibarrera bloquea casi\n"
	.string "todo durante un turno.\l"
	.string "¡Úsala para gastar el Dinamax del rival!\p"
	.string "Y, si cambias, tu Pokémon vuelve a\n"
	.string "su tamaño normal.$"

SE_DMAX_Text_HopOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Quieres probarlo?$"

SE_DMAX_Text_HopRematch::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te apetece otro combate\n"
	.string "con Dinamax?$"

SE_DMAX_Text_HopGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bien! ¡Allá voy!$"

SE_DMAX_Text_HopDefeat::
	.string "¡Genial! ¡Ya le has cogido el truco!$"

SE_DMAX_Text_HopWon::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo llevas en la sangre! Ya verás\n"
	.string "cuando mi hermano se entere de…\p"
	.string "¿Eh? ¿¡Lionel!?$"

SE_DMAX_Text_LeonArrives::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡He visto todo el combate!\n"
	.string "Soy Lionel, el hermano de Paul.\l"
	.string "Los dos ayudamos a la profesora\l"
	.string "Magnolia a investigar el Dinamax.\p"
	.string "En Galar soy el Campeón, y un Campeón\n"
	.string "nunca se pierde un buen combate.\p"
	.string "¡Habla conmigo si quieres ver una\n"
	.string "exhibición de Dinamax de verdad!$"

SE_DMAX_Text_HopWonAgain::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Otra derrota!\n"
	.string "¡Ya te alcanzaré, ya verás!$"

SE_DMAX_Text_HopLost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buen combate! ¡Descansa y vuelve\n"
	.string "a probar cuando quieras!$"

SE_DMAX_Text_HopLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Paul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sin prisa! Estaré aquí.$"

SE_DMAX_EventScript_Leon::
	lock
	faceplayer
	textcolor NPC_TEXT_COLOR_MALE
	goto_if_set FLAG_SE_DMAX_LEON_WON, SE_DMAX_EventScript_LeonAfter
	msgbox SE_DMAX_Text_LeonOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_DMAX_EventScript_LeonLater
	goto SE_DMAX_EventScript_LeonBattle

SE_DMAX_EventScript_LeonAfter::
	goto_if_unset FLAG_SE_DMAX_LEON_REWARD, SE_DMAX_EventScript_LeonReward
	msgbox SE_DMAX_Text_LeonRematch, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_DMAX_EventScript_LeonLater
SE_DMAX_EventScript_LeonBattle::
	msgbox SE_DMAX_Text_LeonGo
	closemessage
	cleartrainerflag TRAINER_SE_LEON_BATTLE_PARK
	setflag FLAG_SE_NO_WHITEOUT
	setflag FLAG_SE_DYNAMAX_BATTLE
	trainerbattle_no_intro TRAINER_SE_LEON_BATTLE_PARK, SE_DMAX_Text_LeonDefeat
	clearflag FLAG_SE_DYNAMAX_BATTLE
	clearflag FLAG_SE_NO_WHITEOUT
	specialvar VAR_RESULT, GetBattleOutcome
	special HealPlayerParty
	goto_if_ne VAR_RESULT, B_OUTCOME_WON, SE_DMAX_EventScript_LeonLost
	setflag FLAG_SE_DMAX_LEON_WON
	msgbox SE_DMAX_Text_LeonWon
	goto_if_set FLAG_SE_DMAX_LEON_REWARD, SE_DMAX_EventScript_LeonEnd
SE_DMAX_EventScript_LeonReward::
	msgbox SE_DMAX_Text_LeonReward
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_DMAX_EventScript_LeonEnd
	setflag FLAG_SE_DMAX_LEON_REWARD
SE_DMAX_EventScript_LeonEnd::
	release
	end

SE_DMAX_EventScript_LeonLost::
	msgbox SE_DMAX_Text_LeonLost
	release
	end

SE_DMAX_EventScript_LeonLater::
	msgbox SE_DMAX_Text_LeonLater
	release
	end

SE_DMAX_Text_LeonOffer::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Un combate de exhibición entre\n"
	.string "grandes! Los dos podemos usar Dinamax.\l"
	.string "¿Damos espectáculo?$"

SE_DMAX_Text_LeonRematch::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El público pide un bis!\n"
	.string "¿Otra exhibición?$"

SE_DMAX_Text_LeonGo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Va a ser un combate de\n"
	.string "campeonato!$"

SE_DMAX_Text_LeonDefeat::
	.string "¡Qué combate! ¡Ese es el espíritu!$"

SE_DMAX_Text_LeonWon::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eso sí que ha sido un combate\n"
	.string "de campeonato!\p"
	.string "También estaré en el Torneo Mundial\n"
	.string "Pokémon. ¡Nos vemos allí!$"

SE_DMAX_Text_LeonReward::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Toma esto, por el espectáculo!$"

SE_DMAX_Text_LeonLost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gran esfuerzo!\n"
	.string "Vuelve cuando quieras la revancha.$"

SE_DMAX_Text_LeonLater::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lionel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te esperaré aquí mismo!$"

