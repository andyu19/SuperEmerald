@ Super Emerald: side quests that link the four regions together.
@  - Wally's journey: Ecruteak City -> Celadon City -> Hearthome City (VAR_SE_WALLY_QUEST)
@  - Steven's journey: Ruins of Alph -> Pewter City -> Oreburgh City (VAR_SE_STEVEN_QUEST)
@  - Pokemon requests: researchers in the Goldenrod, Celadon and Hearthome Pokemon Centers
@ The quest characters use FLAG_SE_QUEST_* flags, which are never set: IsObjectTemplateHidden
@ shows each of them only at its own quest stage.

SE_EventScript_QuestBagFull::
	msgbox SE_Text_QuestBagFull, MSGBOX_DEFAULT
	release
	end

SE_EventScript_QuestLeave::
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

@ ---------------------------------------------------------------------------
@ Wally
@ ---------------------------------------------------------------------------
SE_EventScript_WallyJohto::
	lock
	faceplayer
	msgbox SE_Text_WallyJohto, MSGBOX_DEFAULT
	call SE_EventScript_WallyMysticTicket
	setvar VAR_SE_WALLY_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_WallyKanto::
	lock
	faceplayer
	call SE_EventScript_WallyMysticTicket
	goto_if_defeated TRAINER_SE_WALLY_KANTO, SE_EventScript_WallyKanto_Reward
	msgbox SE_Text_WallyKanto, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WallyNotNow
	cleartrainerflag TRAINER_SE_WALLY_KANTO
	trainerbattle_no_intro TRAINER_SE_WALLY_KANTO, SE_Text_WallyKantoDefeat
SE_EventScript_WallyKanto_Reward::
	msgbox SE_Text_WallyKantoAfter, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WallyKantoBye, MSGBOX_DEFAULT
	setvar VAR_SE_WALLY_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_WallySinnoh::
	lock
	faceplayer
	call SE_EventScript_WallyMysticTicket
	goto_if_defeated TRAINER_SE_WALLY_SINNOH, SE_EventScript_WallySinnoh_Reward
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_WallySinnohWait
	msgbox SE_Text_WallySinnoh, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WallyNotNow
	cleartrainerflag TRAINER_SE_WALLY_SINNOH
	trainerbattle_no_intro TRAINER_SE_WALLY_SINNOH, SE_Text_WallySinnohDefeat
SE_EventScript_WallySinnoh_Reward::
	msgbox SE_Text_WallySinnohAfter, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WallySinnohBye, MSGBOX_DEFAULT
	setvar VAR_SE_WALLY_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_WallySinnohWait::
	msgbox SE_Text_WallySinnohWait, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WallyNotNow::
	msgbox SE_Text_WallyNotNow, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Steven
@ ---------------------------------------------------------------------------
SE_EventScript_StevenJohto::
	lock
	faceplayer
	msgbox SE_Text_StevenJohto, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenJohtoBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenKanto::
	lock
	faceplayer
	msgbox SE_Text_StevenKanto, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenKantoBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenSinnoh::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_STEVEN_SINNOH, SE_EventScript_StevenSinnoh_Reward
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_StevenSinnohWait
	msgbox SE_Text_StevenSinnoh, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_StevenNotNow
	cleartrainerflag TRAINER_SE_STEVEN_SINNOH
	trainerbattle_no_intro TRAINER_SE_STEVEN_SINNOH, SE_Text_StevenSinnohDefeat
SE_EventScript_StevenSinnoh_Reward::
	msgbox SE_Text_StevenSinnohAfter, MSGBOX_DEFAULT
	giveitem ITEM_METAGROSSITE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_StevenSinnohBye, MSGBOX_DEFAULT
	setvar VAR_SE_STEVEN_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_StevenSinnohWait::
	msgbox SE_Text_StevenSinnohWait, MSGBOX_DEFAULT
	release
	end

SE_EventScript_StevenNotNow::
	msgbox SE_Text_StevenNotNow, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Pokemon requests. VAR_0x8004/VAR_0x8005 = the two species that count.
@ ---------------------------------------------------------------------------
SE_EventScript_RequestCheck::
	checkspecies VAR_0x8004
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RequestHas
	checkspecies VAR_0x8005
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RequestHas
	setvar VAR_RESULT, FALSE
	return
SE_EventScript_RequestHas::
	setvar VAR_RESULT, TRUE
	return

@ Goldenrod: Pokemon from Hoenn
SE_EventScript_RequestJohto::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_JOHTO, 3, SE_EventScript_RequestJohtoDone
	goto_if_ge VAR_SE_REQUEST_JOHTO, 1, SE_EventScript_RequestJohtoNext
	msgbox SE_Text_RequestJohtoIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_JOHTO
SE_EventScript_RequestJohtoNext::
	switch VAR_SE_REQUEST_JOHTO
	case 0, SE_EventScript_RequestJohto0
	case 1, SE_EventScript_RequestJohto1
	case 2, SE_EventScript_RequestJohto2
SE_EventScript_RequestJohto0::
	setvar VAR_0x8004, SPECIES_WINGULL
	setvar VAR_0x8005, SPECIES_PELIPPER
	msgbox SE_Text_RequestJohto0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestJohto1::
	setvar VAR_0x8004, SPECIES_SPINDA
	setvar VAR_0x8005, SPECIES_SPINDA
	msgbox SE_Text_RequestJohto1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_UP, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestJohto2::
	setvar VAR_0x8004, SPECIES_ABSOL
	setvar VAR_0x8005, SPECIES_ABSOL
	msgbox SE_Text_RequestJohto2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_JOHTO, 3
SE_EventScript_RequestJohtoDone::
	msgbox SE_Text_RequestJohtoDone, MSGBOX_DEFAULT
	release
	end

@ Celadon: Pokemon from Johto
SE_EventScript_RequestKanto::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_KANTO, 3, SE_EventScript_RequestKantoDone
	goto_if_ge VAR_SE_REQUEST_KANTO, 1, SE_EventScript_RequestKantoNext
	msgbox SE_Text_RequestKantoIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_KANTO
SE_EventScript_RequestKantoNext::
	switch VAR_SE_REQUEST_KANTO
	case 0, SE_EventScript_RequestKanto0
	case 1, SE_EventScript_RequestKanto1
	case 2, SE_EventScript_RequestKanto2
SE_EventScript_RequestKanto0::
	setvar VAR_0x8004, SPECIES_GIRAFARIG
	setvar VAR_0x8005, SPECIES_FARIGIRAF
	msgbox SE_Text_RequestKanto0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestKanto1::
	setvar VAR_0x8004, SPECIES_SNEASEL
	setvar VAR_0x8005, SPECIES_WEAVILE
	msgbox SE_Text_RequestKanto1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_PP_MAX, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestKanto2::
	setvar VAR_0x8004, SPECIES_MANTINE
	setvar VAR_0x8005, SPECIES_MANTYKE
	msgbox SE_Text_RequestKanto2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_KANTO, 3
SE_EventScript_RequestKantoDone::
	msgbox SE_Text_RequestKantoDone, MSGBOX_DEFAULT
	release
	end

@ Hearthome: Pokemon from Kanto
SE_EventScript_RequestSinnoh::
	lock
	faceplayer
	goto_if_ge VAR_SE_REQUEST_SINNOH, 3, SE_EventScript_RequestSinnohDone
	goto_if_ge VAR_SE_REQUEST_SINNOH, 1, SE_EventScript_RequestSinnohNext
	msgbox SE_Text_RequestSinnohIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_REQ_SINNOH
SE_EventScript_RequestSinnohNext::
	switch VAR_SE_REQUEST_SINNOH
	case 0, SE_EventScript_RequestSinnoh0
	case 1, SE_EventScript_RequestSinnoh1
	case 2, SE_EventScript_RequestSinnoh2
SE_EventScript_RequestSinnoh0::
	setvar VAR_0x8004, SPECIES_TAUROS
	setvar VAR_0x8005, SPECIES_TAUROS
	msgbox SE_Text_RequestSinnoh0, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 5
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 1
	goto SE_EventScript_RequestMore
SE_EventScript_RequestSinnoh1::
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	setvar VAR_0x8005, SPECIES_KANGASKHAN
	msgbox SE_Text_RequestSinnoh1, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanks, MSGBOX_DEFAULT
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 2
	goto SE_EventScript_RequestMore
SE_EventScript_RequestSinnoh2::
	setvar VAR_0x8004, SPECIES_CHANSEY
	setvar VAR_0x8005, SPECIES_BLISSEY
	msgbox SE_Text_RequestSinnoh2, MSGBOX_DEFAULT
	call SE_EventScript_RequestCheck
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_RequestNotYet
	msgbox SE_Text_RequestThanksLast, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_REQUEST_SINNOH, 3
SE_EventScript_RequestSinnohDone::
	msgbox SE_Text_RequestSinnohDone, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RequestNotYet::
	msgbox SE_Text_RequestNotYet, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RequestMore::
	msgbox SE_Text_RequestMore, MSGBOX_DEFAULT
	release
	end

@ ---------------------------------------------------------------------------
@ Texts
@ ---------------------------------------------------------------------------
SE_Text_QuestBagFull:
	.string "Oh, tienes la Mochila llena.\n"
	.string "¡Haz sitio y vuelve!$"

SE_Text_WallyJohto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡No me lo puedo creer!\n"
	.string "¡Tú, aquí, en Johto!\p"
	.string "Después de que me ganaras en la Calle\n"
	.string "Victoria, decidí ver mundo yo también.\p"
	.string "La gente de Iris dice que en estas\n"
	.string "torres vivieron Pokémon legendarios…\p"
	.string "A mi Gallade y a mí aún nos queda mucho\n"
	.string "que aprender. Iré al este, a Kanto.\p"
	.string "Cuando volvamos a vernos, ¡quiero\n"
	.string "enseñarte cuánto hemos mejorado!$"

SE_Text_WallyKanto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! Sabía que vendrías\n"
	.string "a Kanto después de ganar la LIGA de\l"
	.string "Johto. ¡Todo el mundo habla de ello!\p"
	.string "He entrenado en las rutas que rodean\n"
	.string "Azulona. ¿Combates conmigo?$"

SE_Text_WallyKantoDefeat:
	.string "Aún me sacas muchísima ventaja…$"

SE_Text_WallyKantoAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jaja… He vuelto a perder,\n"
	.string "pero ha estado más reñido que la\l"
	.string "última vez, ¿verdad?\p"
	.string "En Iris solo atacaba.\n"
	.string "Aquí aprendí a cambiar de Pokémon y\l"
	.string "esperar el momento justo.\p"
	.string "Toma, acepta esto. A mi equipo le ayudó\n"
	.string "mucho mientras entrenaba.$"

SE_Text_WallyKantoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He oído que muy al norte hay\n"
	.string "una región llamada Sinnoh.\p"
	.string "Entrenaré allí.\n"
	.string "¡Nos vemos en Ciudad Corazón, {PLAYER}!$"

SE_Text_WallySinnohWait:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}!\n"
	.string "¡Tú también has llegado a Sinnoh!\p"
	.string "Quiero que nuestro próximo combate\n"
	.string "sea el mejor de todos.\p"
	.string "Vuelve cuando hayas ganado la LIGA\n"
	.string "de Sinnoh, ¿vale?$"

SE_Text_WallySinnoh:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ganaste la LIGA de Sinnoh!\n"
	.string "¿Recuerdas nuestra primera salida?\p"
	.string "Cuando nos conocimos, yo ni siquiera\n"
	.string "sabía atrapar un Pokémon solo.\p"
	.string "Ahora mi equipo y yo estamos listos.\n"
	.string "{PLAYER}, ¡combatamos con todo!$"

SE_Text_WallySinnohDefeat:
	.string "¡Así es como se gana una Liga!$"

SE_Text_WallySinnohAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …He vuelto a perder.\n"
	.string "Pero no estoy triste. Lo he dado todo.\p"
	.string "Planeé todo el combate en torno a mi\n"
	.string "Gallade, como haces tú con tu equipo.\l"
	.string "¡Casi funciona!\p"
	.string "Toma esto, por favor.\n"
	.string "Es mi agradecimiento por todo lo\l"
	.string "que me has enseñado.$"

SE_Text_WallySinnohBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me vuelvo a casa, a Verdegal.\n"
	.string "Mi familia ya estará preocupada.\p"
	.string "{PLAYER}, gracias. Por todo.$"

SE_Text_WallyNotNow:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Vale. ¡Seguiré entrenando\n"
	.string "aquí hasta que quieras!$"

SE_Text_StevenJohto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, {PLAYER}!\n"
	.string "De Hoenn nada menos que hasta Johto.\p"
	.string "Estas RUINAS son fascinantes.\n"
	.string "Los grabados de Unown hablan de\l"
	.string "piedras que despiertan el poder\l"
	.string "oculto de los Pokémon.\p"
	.string "Sigo esas leyendas de región en región.\n"
	.string "Toma, acepta esto.\l"
	.string "Lo encontré en las ruinas.$"

SE_Text_StevenJohtoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi investigación me llevará\n"
	.string "ahora a Ciudad Plateada, en Kanto.\p"
	.string "Tiene un famoso MUSEO de la CIENCIA.\n"
	.string "¡Búscame allí!$"

SE_Text_StevenKanto:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, volvemos a vernos.\p"
	.string "Los fósiles del Museo de Plateada\n"
	.string "son más antiguos que cualquier\l"
	.string "piedra que haya visto.\p"
	.string "Las piedras de las Ruinas Alfa y\n"
	.string "estos fósiles comparten las mismas\l"
	.string "vetas de cristal.\p"
	.string "Esa clase de roca se forma a gran\n"
	.string "presión, en las entrañas de una\l"
	.string "montaña…\p"
	.string "Las piedras de la leyenda parecen\n"
	.string "venir de las profundidades de las\l"
	.string "montañas de Sinnoh.\p"
	.string "Has ayudado a mi investigación más de\n"
	.string "lo que crees. Toma, acepta esto.$"

SE_Text_StevenKantoBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estaré en Ciudad Pirita,\n"
	.string "en Sinnoh, cerca de su vieja mina\l"
	.string "de carbón.\p"
	.string "Cuando llegues allí… tengamos un\n"
	.string "combate digno del Campeonato.$"

SE_Text_StevenSinnohWait:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! Esta mina está llena\n"
	.string "de piedras que nunca había visto.\p"
	.string "Gana primero la Liga de Sinnoh.\n"
	.string "Luego combatiremos de igual a igual.$"

SE_Text_StevenSinnoh:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Así que has ganado en Sinnoh!\n"
	.string "Has llegado muy lejos desde Hoenn.\p"
	.string "Las vetas de carbón llegan hasta el\n"
	.string "MONTE CORONA. Allí se formaron las\l"
	.string "vetas de Alfa y de Plateada.\p"
	.string "Mi equipo ha entrenado en cada región\n"
	.string "que he visitado, igual que el tuyo.\p"
	.string "¿Vemos quién tiene de verdad\n"
	.string "más fuerza?$"

SE_Text_StevenSinnohDefeat:
	.string "Lo sabía… No hay nadie mejor que tú.$"

SE_Text_StevenSinnohAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué combate! Las piedras de\n"
	.string "la leyenda tenían razón sobre ti.\p"
	.string "Esta es la piedra con la que empezó mi\n"
	.string "viaje. Quiero que la tengas tú.$"

SE_Text_StevenSinnohBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi búsqueda ha terminado.\n"
	.string "Volveré a mi casa de Algaria.\p"
	.string "Ven a visitarme cuando estés en Hoenn.\n"
	.string "Cuídate, {PLAYER}.$"

SE_Text_StevenNotNow:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te esperaré aquí.\n"
	.string "Vuelve cuando quieras.$"

SE_Text_RequestJohtoIntro:
	.string "¡Oh! Vienes de Hoenn, ¿verdad?\n"
	.string "Investigo a los Pokémon.\p"
	.string "Estudio cómo viven aquí, en Johto,\n"
	.string "los Pokémon de otras regiones.\p"
	.string "¿Podrías enseñarme algunos Pokémon\n"
	.string "de Hoenn? ¡Te recompensaré, claro!$"

SE_Text_RequestJohto0:
	.string "Primero, me encantaría ver un Wingull\n"
	.string "o un Pelipper en tu equipo.$"

SE_Text_RequestJohto1:
	.string "Ahora, enséñame un Spinda.\n"
	.string "¡Quiero ver el dibujo de sus manchas!$"

SE_Text_RequestJohto2:
	.string "¡El último! El raro Absol.\n"
	.string "Dicen que vive en la Ruta 120 de Hoenn.$"

SE_Text_RequestJohtoDone:
	.string "¡Gracias a ti, mi estudio de los Pokémon\n"
	.string "de Hoenn está completo!\p"
	.string "Un colega mío de Ciudad Azulona estudia\n"
	.string "a los Pokémon de Johto.$"

SE_Text_RequestKantoIntro:
	.string "¡Tú ganaste la LIGA de Johto!\n"
	.string "¡Qué suerte!\p"
	.string "Investigo a los Pokémon que viven en\n"
	.string "Johto, pero no en Kanto.\p"
	.string "¿Me enseñas algunos?\n"
	.string "¡Te daré algo bonito por cada uno!$"

SE_Text_RequestKanto0:
	.string "Primero, un Girafarig, por favor.\n"
	.string "¡Su cola tiene su propio cerebro!$"

SE_Text_RequestKanto1:
	.string "Ahora, un Sneasel o un Weavile.\n"
	.string "Viven en la Ruta Helada de Johto.$"

SE_Text_RequestKanto2:
	.string "¡El último! Un Mantine o un Mantyke.\n"
	.string "Nadan cerca de Ciudad Orquídea.$"

SE_Text_RequestKantoDone:
	.string "¡Mis notas sobre los Pokémon de Johto\n"
	.string "están completas! ¡Muchísimas gracias!\p"
	.string "Un amigo mío de Ciudad Corazón, en\n"
	.string "Sinnoh, estudia a los Pokémon de Kanto.$"

SE_Text_RequestSinnohIntro:
	.string "¡Hala, has estado en Hoenn,\n"
	.string "en Johto y en Kanto!\p"
	.string "Escribo un libro sobre los Pokémon\n"
	.string "de Kanto. ¿Me ayudas?\p"
	.string "Enséñame los Pokémon que te pida,\n"
	.string "¡y te recompensaré bien!$"

SE_Text_RequestSinnoh0:
	.string "Primero, un Tauros. Los encontrarás\n"
	.string "en la Zona Safari de Kanto.$"

SE_Text_RequestSinnoh1:
	.string "Ahora, un Kangaskhan.\n"
	.string "Dicen que viven en el Túnel Roca.$"

SE_Text_RequestSinnoh2:
	.string "¡El último! Un Chansey o un Blissey.\n"
	.string "Por favor, ¡nunca he visto uno de cerca!$"

SE_Text_RequestSinnohDone:
	.string "¡Mi libro sobre los Pokémon de Kanto\n"
	.string "está terminado, todo gracias a ti!\p"
	.string "En verdad entrenas por el MUNDO entero.$"

SE_Text_RequestNotYet:
	.string "¡Vuelve cuando lleves uno en tu equipo!$"

SE_Text_RequestThanks:
	.string "¡Oh! ¡Es ese! ¡Gracias!\n"
	.string "Aquí tienes tu recompensa.$"

SE_Text_RequestThanksLast:
	.string "¡Increíble! ¡Ese era el último!\n"
	.string "Toma, te lo has ganado.$"

SE_Text_RequestMore:
	.string "Tengo otra petición para ti.\n"
	.string "Vuelve a hablar conmigo cuando puedas.$"
