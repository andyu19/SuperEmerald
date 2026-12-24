PewterCity_Gym_Frlg_MapScripts::
	.byte 0

PewterCity_Gym_EventScript_Brock::
	famechecker FAMECHECKER_BROCK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_DefeatedBrock, NO_MUSIC
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, PewterCity_Gym_EventScript_GiveTM39
	msgbox PewterCity_Gym_Text_BrockPostBattle
	release
	end

PewterCity_Gym_EventScript_DefeatedBrock::
	famechecker FAMECHECKER_BROCK, 1
	setflag FLAG_DEFEATED_BROCK
	setflag FLAG_BADGE09_GET
	setvar VAR_MAP_SCENE_PEWTER_CITY, 2 @ Super Emerald: no Running Shoes scene
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	set_gym_trainers_frlg 1
	goto PewterCity_Gym_EventScript_GiveTM39
	end

PewterCity_Gym_EventScript_GiveTM39::
	msgbox PewterCity_Gym_Text_TakeThisWithYou
	checkitemspace ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, PewterCity_Gym_EventScript_NoRoomForTM39
	giveitem_msg PewterCity_Gym_Text_ReceivedTM39FromBrock, ITEM_TM39
	setflag FLAG_GOT_TM39_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainTM39
	release
	end

PewterCity_Gym_EventScript_NoRoomForTM39::
	msgbox PewterCity_Gym_Text_DontHaveRoomForThis
	release
	end

PewterCity_Gym_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, PewterCity_Gym_Text_LiamIntro, PewterCity_Gym_Text_LiamDefeat
	msgbox PewterCity_Gym_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BROCK, PewterCity_Gym_EventScript_GymGuyPostVictory
	msgbox PewterCity_Gym_Text_LetMeTakeYouToTheTop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PewterCity_Gym_EventScript_GymGuyTakeMeToTop
	goto_if_eq VAR_RESULT, NO, PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop
	end

PewterCity_Gym_EventScript_GymGuyPostVictory::
	msgbox PewterCity_Gym_Text_YoureChampMaterial
	release
	end

PewterCity_Gym_EventScript_GymGuyTakeMeToTop::
	msgbox PewterCity_Gym_Text_LetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop::
	msgbox PewterCity_Gym_Text_ItsFreeLetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyAdvice::
	msgbox PewterCity_Gym_Text_TryDifferentPartyOrders
	release
	end

PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE09_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_BrockIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que has venido. Soy Brock,\n"
	.string "el Líder del Gimnasio de Plateada.\p"
	.string "Mi voluntad de roca se ve hasta\n"
	.string "en mis Pokémon.\p"
	.string "Son todos duros como piedras y no\n"
	.string "se rinden jamás.\p"
	.string "Eso es: ¡todos mis Pokémon son\n"
	.string "de tipo ROCA!\p"
	.string "¡Juajajá! ¿Vas a desafiarme sabiendo\n"
	.string "que vas a perder?\p"
	.string "Tu honor de ENTRENADOR te obliga\n"
	.string "a hacerlo.\p"
	.string "¡Muy bien! ¡Enséñame lo mejor que\n"
	.string "tengas!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PewterCity_Gym_Text_BrockDefeat::
	.string "Te subestimé y por eso he perdido.\p"
	.string "Como prueba de tu victoria te entrego\n"
	.string "esto: la MEDALLA ROCA oficial de\l"
	.string "la LIGA Pokémon.\p"
	.string "{FONT_NORMAL}¡{PLAYER} recibió la MEDALLA ROCA\n"
	.string "de Brock!{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
	.string "{FONT_MALE}Solo con tener la MEDALLA ROCA tus\n"
	.string "Pokémon son más fuertes.\p"
	.string "También permite usar DESTELLO\n"
	.string "fuera del combate.\p"
	.string "Claro que para eso algún Pokémon\n"
	.string "tiene que conocerlo.$"

PewterCity_Gym_Text_TakeThisWithYou::
	.string "¡Espera!\n"
	.string "Llévate esto.$"

PewterCity_Gym_Text_ReceivedTM39FromBrock::
	.string "¡{PLAYER} recibió la MT39\n"
	.string "de Brock!$"

PewterCity_Gym_Text_ExplainTM39::
	.string "Una MT, Máquina Técnica,\n"
	.string "contiene un movimiento.\p"
	.string "Al usarla, se lo enseñas a un Pokémon.\p"
	.string "Así que elige bien al Pokémon.\p"
	.string "En fin… La MT39 contiene TUMBA ROCAS.\p"
	.string "Lanza rocas al enemigo y le baja\n"
	.string "la VELOCIDAD.$"

PewterCity_Gym_Text_BrockPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En este inmenso mundo hay\n"
	.string "Entrenadores de todas clases.\p"
	.string "Tú pareces tener un gran don.\p"
	.string "Te daré un consejo:\p"
	.string "ve al Gimnasio de Celeste y pon a\n"
	.string "prueba tus habilidades.$"

PewterCity_Gym_Text_DontHaveRoomForThis::
	.string "No tienes sitio para esto.$"

PewterCity_Gym_Text_LiamIntro::
	.string "¡Alto ahí!\p"
	.string "¡Te faltan diez mil años luz para\n"
	.string "enfrentarte a Brock!$"

PewterCity_Gym_Text_LiamDefeat::
	.string "¡Porras!\p"
	.string "¡Los años luz no miden el tiempo…\n"
	.string "¡Miden la distancia!$"

PewterCity_Gym_Text_LiamPostBattle::
	.string "Tienes mucho nivel.\n"
	.string "…¡Pero no tanto como Brock!$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
	.string "¡Muy buenas! ¿Tú eres quien ganó\n"
	.string "la Liga de Hoenn?\p"
	.string "¡Entonces sabes soñar a lo grande!\n"
	.string "Pero los Gimnasios de Kanto son\l"
	.string "otra historia.\p"
	.string "Yo no soy Entrenador, pero puedo\n"
	.string "aconsejarte para ganar.\p"
	.string "¿Quieres que te lleve a la cima?$"

PewterCity_Gym_Text_LetsGetHappening::
	.string "¡Muy bien!\n"
	.string "¡Manos a la obra!$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
	.string "El primer Pokémon que sale a luchar\n"
	.string "es el primero de tu equipo.\p"
	.string "Si cambias el orden, puedes llevar\n"
	.string "ventaja.\p"
	.string "Prueba distintos órdenes según\n"
	.string "tu rival.$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
	.string "¡Es un servicio gratuito!\n"
	.string "¡Manos a la obra!$"

PewterCity_Gym_Text_YoureChampMaterial::
	.string "¡Justo lo que pensaba!\n"
	.string "¡Tienes madera de Campeón!$"

PewterCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Plateada\n"
	.string "Líder: Brock\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Plateada Líder:\n"
	.string "Brock\p"
	.string "Entrenadores ganadores: Rojo,\n"
	.string "{RIVAL}, {PLAYER}$"

