FuchsiaCity_Gym_Frlg_MapScripts::
	.byte 0

FuchsiaCity_Gym_EventScript_Koga::
	famechecker FAMECHECKER_KOGA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gym_Text_KogaIntro, FuchsiaCity_Gym_Text_KogaDefeat, FuchsiaCity_Gym_EventScript_DefeatedKoga, NO_MUSIC
	goto_if_unset FLAG_GOT_TM06_FROM_KOGA, FuchsiaCity_Gym_EventScript_GiveTM06
	msgbox FuchsiaCity_Gym_Text_KogaPostBattle
	release
	end

FuchsiaCity_Gym_EventScript_DefeatedKoga::
	famechecker FAMECHECKER_KOGA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_DEFEATED_KOGA
	setflag FLAG_BADGE13_GET
	set_gym_trainers_frlg 5
	goto FuchsiaCity_Gym_EventScript_GiveTM06
	end

FuchsiaCity_Gym_EventScript_GiveTM06::
	msgbox FuchsiaCity_Gym_Text_KogaExplainSoulBadge
	checkitemspace ITEM_TM06
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Gym_EventScript_NoRoomForTM06
	giveitem_msg FuchsiaCity_Gym_Text_ReceivedTM06FromKoga, ITEM_TM06
	setflag FLAG_GOT_TM06_FROM_KOGA
	msgbox FuchsiaCity_Gym_Text_KogaExplainTM06
	release
	end

FuchsiaCity_Gym_EventScript_NoRoomForTM06::
	msgbox FuchsiaCity_Gym_Text_MakeSpaceForThis
	release
	end

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	famechecker FAMECHECKER_KOGA, 2
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gym_Text_ShawnIntro, FuchsiaCity_Gym_Text_ShawnDefeat
	msgbox FuchsiaCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_KOGA, FuchsiaCity_Gym_EventScript_GymGuyPostVictory
	msgbox FuchsiaCity_Gym_Text_GymGuyAdvice
	release
	end

FuchsiaCity_Gym_EventScript_GymGuyPostVictory::
	msgbox FuchsiaCity_Gym_Text_GymGuyPostVictory
	release
	end

FuchsiaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE13_GET, FuchsiaCity_Gym_EventScript_GymStatuePostVictory
	msgbox FuchsiaCity_Gym_Text_GymStatue
	releaseall
	end

FuchsiaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox FuchsiaCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

FuchsiaCity_Gym_Text_KogaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ju, ju, ju…\p"
	.string "Siento desilusionarte…\p"
	.string "¡Es broma!\p"
	.string "¡Yo soy la auténtica!\p"
	.string "¡Sachiko, del Gimnasio de Fucsia!\n"
	.string "Mi padre, Koga, me enseñó todas\l"
	.string "las artes ninja.\p"
	.string "¡Ahora él está en el Alto Mando y yo\n"
	.string "dirijo el Gimnasio en su lugar!\p"
	.string "¡Prepárate para mis Pokémon de\n"
	.string "tipo VENENO!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

FuchsiaCity_Gym_Text_KogaDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡…! ¡No! ¡Eres demasiado!\p"
	.string "Todavía me queda mucho por aprender.\n"
	.string "¡Toma, la MEDALLA ALMA!$"

FuchsiaCity_Gym_Text_KogaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Entrenaré aún más con\n"
	.string "mi padre.\p"
	.string "Un día seré tan fuerte como él.\n"
	.string "¡Ya verás!$"

FuchsiaCity_Gym_Text_KogaExplainSoulBadge::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la MEDALLA ALMA aumenta\n"
	.string "la DEFENSA de tus Pokémon.\p"
	.string "Y también puedes usar SURF fuera\n"
	.string "del combate.\p"
	.string "¡Ah! ¡Toma esto también!$"

FuchsiaCity_Gym_Text_ReceivedTM06FromKoga::
	.string "¡{PLAYER} recibió la MT06\n"
	.string "de Sachiko!$"

FuchsiaCity_Gym_Text_KogaExplainTM06::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡La MT06 encierra TÓXICO!\p"
	.string "Es una técnica secreta de hace unos\n"
	.string "cuatrocientos años.$"

FuchsiaCity_Gym_Text_MakeSpaceForThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sachiko:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Haz sitio para esto!$"

FuchsiaCity_Gym_Text_KaydenIntro::
	.string "La fuerza no es la clave de los Pokémon.\n"
	.string "¿Lo entiendes?\p"
	.string "¡Lo importante es la estrategia!\p"
	.string "Te enseñaré cómo la estrategia\n"
	.string "vence a la fuerza bruta.$"

FuchsiaCity_Gym_Text_KaydenDefeat::
	.string "¿Qué?\n"
	.string "¡Extraordinario!$"

FuchsiaCity_Gym_Text_KaydenPostBattle::
	.string "¿Así que unes fuerza y cerebro?\n"
	.string "¡Buena estrategia!\p"
	.string "Es asombroso a tu edad.$"

FuchsiaCity_Gym_Text_KirkIntro::
	.string "Hace tiempo fui mago.\p"
	.string "Pero soñaba con ser ninja,\n"
	.string "así que entré en este Gimnasio.$"

FuchsiaCity_Gym_Text_KirkDefeat::
	.string "¡Estoy acabado!$"

FuchsiaCity_Gym_Text_KirkPostBattle::
	.string "Aunque haya perdido, seguiré\n"
	.string "entrenando según las enseñanzas de\l"
	.string "Sachiko, mi maestra ninja.$"

FuchsiaCity_Gym_Text_NateIntro::
	.string "¡A ver si superas mis técnicas\n"
	.string "especiales!$"

FuchsiaCity_Gym_Text_NateDefeat::
	.string "¡Me has engañado!$"

FuchsiaCity_Gym_Text_NatePostBattle::
	.string "¡Me gustan las técnicas de veneno y de\n"
	.string "sueño porque duran tras el combate!$"

FuchsiaCity_Gym_Text_PhilIntro::
	.string "¡Quieto ahí!\p"
	.string "¿Te frustran los famosos muros\n"
	.string "invisibles del Gimnasio de Fucsia?$"

FuchsiaCity_Gym_Text_PhilDefeat::
	.string "¡Vaya!\n"
	.string "¡Lo has pillado!$"

FuchsiaCity_Gym_Text_PhilPostBattle::
	.string "¡Me has impresionado! ¡Toma una pista!\p"
	.string "¡Fíjate muy bien en los huecos de\n"
	.string "los muros invisibles!$"

FuchsiaCity_Gym_Text_EdgarIntro::
	.string "¡Yo también estudio el camino del ninja\n"
	.string "con la maestra Sachiko!\p"
	.string "¡Los ninjas llevan siglos usando\n"
	.string "animales!$"

FuchsiaCity_Gym_Text_EdgarDefeat::
	.string "¡Auuu!$"

FuchsiaCity_Gym_Text_EdgarPostBattle::
	.string "Todavía tengo mucho que aprender.$"

FuchsiaCity_Gym_Text_ShawnIntro::
	.string "La maestra Sachiko viene de una\n"
	.string "larga estirpe ninja.\p"
	.string "¿Y tú, de quién desciendes?$"

FuchsiaCity_Gym_Text_ShawnDefeat::
	.string "¡Tienes más destreza de lo que creía!$"

FuchsiaCity_Gym_Text_ShawnPostBattle::
	.string "¡Donde hay luz, hay sombra!\p"
	.string "¡Luz y sombra! ¿Cuál eliges?$"

FuchsiaCity_Gym_Text_GymGuyAdvice::
	.string "¡Eh! ¡Hola, futura leyenda!\p"
	.string "El Gimnasio de Fucsia tiene truco.\n"
	.string "¡Está lleno de muros invisibles!\p"
	.string "Sachiko parece estar cerca,\n"
	.string "pero hay muros en medio.\p"
	.string "Busca los huecos para llegar hasta ella.$"

FuchsiaCity_Gym_Text_GymGuyPostVictory::
	.string "¡Es asombroso que los ninjas sigan\n"
	.string "dando miedo hoy en día!$"

FuchsiaCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Fucsia\n"
	.string "Líder: Sachiko\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

FuchsiaCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Fucsia Líder:\n"
	.string "Sachiko\p"
	.string "Entrenadores ganadores: Rojo,\n"
	.string "{RIVAL}, {PLAYER}$"

