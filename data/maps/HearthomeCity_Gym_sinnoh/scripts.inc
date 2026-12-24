HearthomeCity_Gym_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Gym_EventScript_Donny::
	trainerbattle_single TRAINER_JEFFREY_4_SINNOH, HearthomeCity_Gym_Text_DonnyIntro, HearthomeCity_Gym_Text_DonnyDefeat
	msgbox HearthomeCity_Gym_Text_DonnyPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_DonnyPost::
	.string "Lee la placa de cada entrada.\n"
	.string "Te dice en qué símbolo confiar.$"

HearthomeCity_Gym_Text_DonnyDefeat::
	.string "¡Argh! ¡Elegiste la puerta equivocada,\n"
	.string "pero aun así me has ganado!$"

HearthomeCity_Gym_Text_DonnyIntro::
	.string "¡Eh, eh! Ni te acercas todavía a la\n"
	.string "sala de Fantina.\p"
	.string "Tienes que vencerme antes de seguir,\n"
	.string "¿sabes?$"

HearthomeCity_Gym_EventScript_Molly::
	trainerbattle_single TRAINER_JEFFREY_5_SINNOH, HearthomeCity_Gym_Text_MollyIntro, HearthomeCity_Gym_Text_MollyDefeat
	msgbox HearthomeCity_Gym_Text_MollyPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_MollyPost::
	.string "Ya que estás aquí, lucha contra\n"
	.string "todos los Entrenadores.$"

HearthomeCity_Gym_Text_MollyDefeat::
	.string "¡Ay, uy! ¡Esto no ha acabado bien!$"

HearthomeCity_Gym_Text_MollyIntro::
	.string "¡Bu! ¿Te he asustado?\n"
	.string "¡Pues este combate lo hará!$"

HearthomeCity_Gym_EventScript_Mackenzie::
	trainerbattle_single TRAINER_CAMERON_1_SINNOH, HearthomeCity_Gym_Text_MackenzieIntro, HearthomeCity_Gym_Text_MackenzieDefeat
	msgbox HearthomeCity_Gym_Text_MackenziePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_MackenziePost::
	.string "Estoy repasando por qué he perdido.\n"
	.string "Así ganaré la próxima vez.$"

HearthomeCity_Gym_Text_MackenzieDefeat::
	.string "¡Tu fuerza deslumbra!\n"
	.string "¡Tengo que taparme los ojos!$"

HearthomeCity_Gym_Text_MackenzieIntro::
	.string "¡Ay! ¡Cuánta luz!\p"
	.string "¡Ataque sorpresa!$"

HearthomeCity_Gym_EventScript_Allen::
	trainerbattle_single TRAINER_CAMERON_2_SINNOH, HearthomeCity_Gym_Text_AllenIntro, HearthomeCity_Gym_Text_AllenDefeat
	msgbox HearthomeCity_Gym_Text_AllenPost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_AllenPost::
	.string "Me acordaré de ti y de tus sospechosos\n"
	.string "Pokémon. Te estaré vigilando…$"

HearthomeCity_Gym_Text_AllenDefeat::
	.string "Me lo tenía merecido, ¿verdad? Tengo\n"
	.string "que dejar de ser tan bocazas…$"

HearthomeCity_Gym_Text_AllenIntro::
	.string "¿Qué, dabas vueltas esperando a que\n"
	.string "me fijara en ti para luchar?\p"
	.string "Sabes que aquí te van a dar una paliza,\n"
	.string "¿no?$"

HearthomeCity_Gym_EventScript_Chance::
	trainerbattle_single TRAINER_CAMERON_3_SINNOH, HearthomeCity_Gym_Text_ChanceIntro, HearthomeCity_Gym_Text_ChanceDefeat
	msgbox HearthomeCity_Gym_Text_ChancePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_ChancePost::
	.string "Pase lo que pase en la vida, es mejor\n"
	.string "intentar disfrutarlo al máximo.\p"
	.string "Eso me enseñó perderme una y otra\n"
	.string "vez entre estas salas.$"

HearthomeCity_Gym_Text_ChanceDefeat::
	.string "A ver si adivino.\n"
	.string "Te lo estás pasando bien.$"

HearthomeCity_Gym_Text_ChanceIntro::
	.string "¿No encuentras el camino?\n"
	.string "¿Te lo pasas bien?$"

HearthomeCity_Gym_EventScript_Catherine::
	trainerbattle_single TRAINER_CAMERON_4_SINNOH, HearthomeCity_Gym_Text_CatherineIntro, HearthomeCity_Gym_Text_CatherineDefeat
	msgbox HearthomeCity_Gym_Text_CatherinePost, MSGBOX_AUTOCLOSE
	end

HearthomeCity_Gym_Text_CatherinePost::
	.string "Creo que, a veces, hay que equivocarse\n"
	.string "para aprender lo que está bien.$"

HearthomeCity_Gym_Text_CatherineDefeat::
	.string "Eres de esas personas que siguen\n"
	.string "adelante incluso hacia lo desconocido.$"

HearthomeCity_Gym_Text_CatherineIntro::
	.string "¿Qué se siente al abrir una puerta tras\n"
	.string "otra sin saber adónde llevan?$"

HearthomeCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, HearthomeCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_JEFFREY_3_SINNOH, HearthomeCity_Gym_Text_LeaderIntro, HearthomeCity_Gym_Text_LeaderDefeat, HearthomeCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM65_FROM_FANTINA, HearthomeCity_Gym_EventScript_GiveTM
	msgbox HearthomeCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_LeaderPostBattle::
	.string "Otra Medalla más…\p"
	.string "Pero no debes olvidar esto.\n"
	.string "Hay muchos otros Entrenadores.\p"
	.string "Y fuertes también.\n"
	.string "En Sinnoh hay muchos más.\p"
	.string "¡Paciencia! Debes hacerte más fuerte,\n"
	.string "paso a paso.$"

HearthomeCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM65
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM65_FROM_FANTINA
	msgbox HearthomeCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_ExplainTM::
	.string "Esa MT65… contiene GARRA UMBRÍA.\p"
	.string "Es un movimiento muy sorprendente.\n"
	.string "¡Da golpes críticos a menudo!$"

HearthomeCity_Gym_EventScript_LeaderDefeated::
	message HearthomeCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox HearthomeCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE5_GET
	settrainerflag TRAINER_JEFFREY_4_SINNOH
	settrainerflag TRAINER_JEFFREY_5_SINNOH
	settrainerflag TRAINER_CAMERON_1_SINNOH
	settrainerflag TRAINER_CAMERON_2_SINNOH
	settrainerflag TRAINER_CAMERON_3_SINNOH
	settrainerflag TRAINER_CAMERON_4_SINNOH
	goto HearthomeCity_Gym_EventScript_GiveTM

HearthomeCity_Gym_Text_ExplainBadge::
	.string "Esa Medalla te deja usar el movimiento\n"
	.string "oculto DESPEJAR fuera de combate.\p"
	.string "Y también puedes usar esta Máquina\n"
	.string "Técnica.\p"
	.string "Eso es lo que pienso yo.$"

HearthomeCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Reliquia de\n"
	.string "Fantina!$"

HearthomeCity_Gym_Text_LeaderDefeat::
	.string "¡Estoy anonadada!\p"
	.string "¡Qué fuerza, qué fuerza!\n"
	.string "¡Tú, tus Pokémon, qué fuerza!\p"
	.string "¡Tu poder es admirable!\n"
	.string "¡Lo honraré con esta Medalla!$"

HearthomeCity_Gym_Text_LeaderIntro::
	.string "¡¡Jojojojo!!\p"
	.string "¡Por fin has llegado!\p"
	.string "Desde que vine a este país, siempre\n"
	.string "intento aprender cosas nuevas.\p"
	.string "¿En esta ciudad hay concursos?\n"
	.string "Me digo, enfin, voy a brillar.\p"
	.string "Por eso visto así.\n"
	.string "C’est une performance!\p"
	.string "También estudio mucho los Pokémon.\n"
	.string "He llegado a ser Líder de Gimnasio.\p"
	.string "Y, eh, entonces tú vienes a desafiarme.\p"
	.string "Pero ganaré yo.\n"
	.string "Eso es lo que hace una Líder, non?$"

HearthomeCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox HearthomeCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HearthomeCity_Gym_EventScript_SNRematch_No
	msgbox HearthomeCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_1_SINNOH, HearthomeCity_Gym_EventScript_SNRematch_Defeat
	msgbox HearthomeCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

HearthomeCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

HearthomeCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no\n"
	.string "me contendré!$"

HearthomeCity_Gym_EventScript_SNRematch_No::
	msgbox HearthomeCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

HearthomeCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

HearthomeCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE5_GET, HearthomeCity_Gym_EventScript_PtGymGuideAfter
	msgbox HearthomeCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox HearthomeCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "La Líder es Fantina, la bailarina\n"
	.string "seductora y llena de alma. También es\l"
	.string "una famosa estrella de los concursos.\p"
	.string "Usa Pokémon de tipo Fantasma como\n"
	.string "Duskull, Haunter y Mismagius.\p"
	.string "¡El tipo Fantasma es débil contra\n"
	.string "Fantasma y Siniestro, y los movimientos\l"
	.string "Normales y de Lucha no le hacen nada!\p"
	.string "Para llegar hasta Fantina hay que pasar\n"
	.string "tres salas, cada una con dos puertas.\p"
	.string "Cada puerta lleva un símbolo.\n"
	.string "Solo una te hace avanzar.\p"
	.string "Lee la placa de la entrada de cada sala:\n"
	.string "te dice qué símbolo elegir.\p"
	.string "La puerta falsa lleva a una sala lateral.\n"
	.string "¡Sal por donde entraste y volverás\l"
	.string "al punto de partida!\p"
	.string "La puerta de la pared sur de cada sala\n"
	.string "siempre lleva de vuelta hacia mí.$"

HearthomeCity_Gym_Text_PtGymGuide::
	.string "¡Eh, hola! ¿Cómo va todo,\n"
	.string "leyenda de la Liga?\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes vienen a desafiar al Líder.$"

HearthomeCity_Gym_EventScript_PtGymGuideAfter::
	msgbox HearthomeCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Has vencido a la Líder del Gimnasio!\p"
	.string "¡Parece que tu fuerza no tiene límites!\p"
	.string "¡Al menos, así lo veo yo!\p"
	.string "…Sabes que se lo digo a todo el mundo,\n"
	.string "¿verdad?$"

HearthomeCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE5_GET, HearthomeCity_Gym_EventScript_PtGymStatueWon
	msgbox HearthomeCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

HearthomeCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Corazón\n"
	.string "Líder: Fantina\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

HearthomeCity_Gym_EventScript_PtGymStatueWon::
	msgbox HearthomeCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

HearthomeCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Corazón\n"
	.string "Líder: Fantina\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"

HearthomeCity_Gym_EventScript_HintRoom1::
	msgbox HearthomeCity_Gym_Text_HintRoom1, MSGBOX_SIGN
	end

HearthomeCity_Gym_EventScript_HintRoom2::
	msgbox HearthomeCity_Gym_Text_HintRoom2, MSGBOX_SIGN
	end

HearthomeCity_Gym_EventScript_HintRoom3::
	msgbox HearthomeCity_Gym_Text_HintRoom3, MSGBOX_SIGN
	end

HearthomeCity_Gym_Text_HintRoom1::
	.string "Dos puertas, dos símbolos.\p"
	.string "Mira por esta sala y busca el símbolo\n"
	.string "que solo aparece una vez.$"

HearthomeCity_Gym_Text_HintRoom2::
	.string "El cuadro de la pared norte conoce\n"
	.string "el camino.\p"
	.string "Elige la puerta que lleva su símbolo.$"

HearthomeCity_Gym_Text_HintRoom3::
	.string "Unas velas arden junto a la puerta\n"
	.string "falsa.\p"
	.string "Elige el símbolo que ninguna llama\n"
	.string "ilumina.$"
