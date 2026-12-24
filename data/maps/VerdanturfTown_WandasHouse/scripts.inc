VerdanturfTown_WandasHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_WandasHouse_OnTransition
	.byte 0

@ Super Emerald: WALLY comes home after his journey through JOHTO, KANTO and SINNOH
VerdanturfTown_WandasHouse_OnTransition:
	call_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallyIsHome
	end

VerdanturfTown_WandasHouse_EventScript_WallyIsHome::
	clearflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	return

VerdanturfTown_WandasHouse_EventScript_Wally::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallyBackHome
	goto_if_set FLAG_WALLY_SPEECH, VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeech, MSGBOX_DEFAULT
	setflag FLAG_WALLY_SPEECH
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallyShortSpeech::
	msgbox VerdanturfTown_WandasHouse_Text_StrongerSpeechShort, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncle::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallysUncleHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, VerdanturfTown_WandasHouse_EventScript_WallysUncleLetters
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff
	msgbox VerdanturfTown_WandasHouse_Text_WallysNextDoor, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleSlippedOff::
	msgbox VerdanturfTown_WandasHouse_Text_WallySlippedOff, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyGoneThatFar, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriend::
	lock
	faceplayer
	checkitem ITEM_HM_STRENGTH
	goto_if_eq VAR_RESULT, TRUE, VerdanturfTown_WandasHouse_EventScript_WandasBoyfriendTalk
	call RusturfTunnel_EventScript_TryGiveStrength
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandasBoyfriendTalk::
	msgbox VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_Wanda::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WandaDontWorry
	goto_if_set FLAG_DEFEATED_WALLY_MAUVILLE, VerdanturfTown_WandasHouse_EventScript_MeetWanda
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_MeetWanda::
	msgbox VerdanturfTown_WandasHouse_Text_MeetWanda, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WandaDontWorry::
	msgbox VerdanturfTown_WandasHouse_Text_DontWorryAboutWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAunt::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, VerdanturfTown_WandasHouse_EventScript_WallysAuntHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, VerdanturfTown_WandasHouse_EventScript_WallysAuntLetters
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntTunnelOpen::
	msgbox VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntAnythingHappened::
	msgbox VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntEverGrande::
	msgbox VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande, MSGBOX_DEFAULT
	release
	end

@ Super Emerald: WALLY's journey (VAR_SE_WALLY_QUEST)
VerdanturfTown_WandasHouse_EventScript_WallyBackHome::
	call SE_EventScript_WallyMysticTicket
	msgbox VerdanturfTown_WandasHouse_Text_WallyBackHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleLetters::
	msgbox VerdanturfTown_WandasHouse_Text_WallysUncleLetters, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysUncleHome::
	msgbox VerdanturfTown_WandasHouse_Text_WallysUncleHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntLetters::
	msgbox VerdanturfTown_WandasHouse_Text_WallysAuntLetters, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_EventScript_WallysAuntHome::
	msgbox VerdanturfTown_WandasHouse_Text_WallysAuntHome, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_WandasHouse_Text_WallyBackHome:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¡Qué alegría verte!\p"
	.string "Johto, Kanto, Sinnoh… He visto el\n"
	.string "mundo de verdad, igual que tú.\p"
	.string "Mi tío dice que nunca me había visto\n"
	.string "tan sano. Gallade y yo seguiremos\l"
	.string "entrenando aquí por ahora.\p"
	.string "Gracias por acompañarme en aquel\n"
	.string "primer viaje, {PLAYER}.$"

VerdanturfTown_WandasHouse_Text_WallysUncleLetters:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Blasco nos manda cartas desde\n"
	.string "otras regiones!\p"
	.string "¡Pensar que aquel chico tan débil\n"
	.string "cruzaría el mar él solo…!\p"
	.string "Escribió que no para de\n"
	.string "encontrarse contigo por el camino.\l"
	.string "Cuida de él, ¿vale?$"

VerdanturfTown_WandasHouse_Text_WallysUncleHome:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Blasco ha vuelto de su viaje y\n"
	.string "viene cargado de historias.\p"
	.string "¡Dice que en todas sales tú, {PLAYER}!$"

VerdanturfTown_WandasHouse_Text_WallysAuntLetters:
	.string "¡Blasco nos ha escrito desde una\n"
	.string "región lejana!\p"
	.string "Enseguida se lo conté a sus padres\n"
	.string "en Petalia.$"

VerdanturfTown_WandasHouse_Text_WallysAuntHome:
	.string "Blasco ha vuelto sano y salvo.\n"
	.string "Sus padres en Petalia se quedaron\l"
	.string "muy tranquilos.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeech:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perdí contra ti, {PLAYER},\n"
	.string "pero ya no estoy triste.\p"
	.string "Porque tengo un nuevo propósito en la\n"
	.string "vida. Junto a mi Ralts, voy a desafiar a\l"
	.string "los Gimnasios Pokémon y a convertirme\l"
	.string "en un gran Entrenador.\p"
	.string "Obsérvame, {PLAYER}.\n"
	.string "Voy a ser más fuerte que tú.\p"
	.string "Y cuando lo sea, te desafiaré a\n"
	.string "otro combate.$"

VerdanturfTown_WandasHouse_Text_StrongerSpeechShort:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Blasco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Obsérvame, {PLAYER}.\n"
	.string "Voy a hacerme más fuerte que tú.\p"
	.string "Y cuando lo sea, te desafiaré a\n"
	.string "otro combate.$"

VerdanturfTown_WandasHouse_Text_WallysNextDoor:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡{PLAYER}!\n"
	.string "Blasco está en la habitación de al lado.\p"
	.string "Pero, oye, tengo que contarte una cosa.\p"
	.string "Este entorno natural le está sentando\n"
	.string "de maravilla a la salud de Blasco.\p"
	.string "Aunque quizá no sea solo el entorno.\n"
	.string "Puede que sean los Pokémon los que\l"
	.string "le dan esperanza al chico.$"

VerdanturfTown_WandasHouse_Text_WallySlippedOff:
	.string "Blasco se ha ido…\n"
	.string "Se ha marchado él solo…$"

VerdanturfTown_WandasHouse_Text_WallyGoneThatFar:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Tío:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿En serio?\n"
	.string "¿Blasco ha llegado tan lejos él solo…?\p"
	.string "Bueno, hay que reconocérselo:\n"
	.string "es el hijo de mi hermano pequeño.$"

VerdanturfTown_WandasHouse_Text_MeetWanda:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Wanda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Y tú eres…? ¡Ah, claro, ya caigo!\p"
	.string "Eres {PLAYER}, de quien me hablaba\n"
	.string "Blasco.\p"
	.string "Soy la prima de Blasco. ¡Encantada!\p"
	.string "Creo que Blasco está mucho más animado\n"
	.string "y sano desde que vino aquí.$"

VerdanturfTown_WandasHouse_Text_DontWorryAboutWally:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Wanda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No te preocupes por Blasco.\n"
	.string "Estará bien.\p"
	.string "Conozco a mi primo pequeño,\n"
	.string "y además lleva Pokémon con él.$"

VerdanturfTown_WandasHouse_Text_CanSeeGirlfriendEveryDay:
	.string "Gracias a ti, puedo ver a mi novia todos\n"
	.string "los días. ¿Que si estoy contento?\l"
	.string "¡Ya te digo!$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendDriven:
	.string "El novio de mi hija es muy decidido\n"
	.string "y apasionado.\p"
	.string "Ha estado cavando un túnel sin parar\n"
	.string "solo para poder ver a mi hija.\p"
	.string "Mi hija está un poco preocupada,\n"
	.string "así que va mucho al túnel.$"

VerdanturfTown_WandasHouse_Text_DaughtersBoyfriendWasDigging:
	.string "Es increíble. ¡El novio de mi hija\n"
	.string "cavaba el túnel a mano!\p"
	.string "¡Es alucinante!$"

VerdanturfTown_WandasHouse_Text_IfAnythingHappenedToWally:
	.string "Si le pasara algo a Blasco,\n"
	.string "no podría volver a mirar a la cara a\l"
	.string "sus padres en Petalia…$"

VerdanturfTown_WandasHouse_Text_WallyWasInEverGrande:
	.string "¿Blasco estuvo en Colosalia?\p"
	.string "¡Sus padres en Petalia se quedarían\n"
	.string "de piedra si lo supieran!$"

