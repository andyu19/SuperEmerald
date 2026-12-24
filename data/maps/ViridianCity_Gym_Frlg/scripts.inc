ViridianCity_Gym_Frlg_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniIntro, ViridianCity_Gym_Text_GiovanniDefeat, ViridianCity_Gym_EventScript_DefeatedGiovanni, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	goto_if_set FLAG_SE_KANTO_CHAMPION, ViridianCity_Gym_EventScript_BlueAfterLeague
	msgbox ViridianCity_Gym_Text_GiovanniPostBattle
	release
	end

ViridianCity_Gym_EventScript_BlueAfterLeague::
	msgbox ViridianCity_Gym_Text_BlueAfterLeague
	release
	end

ViridianCity_Gym_Text_BlueAfterLeague::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que has llevado mi MEDALLA\n"
	.string "TIERRA hasta más allá de Lance, ¿eh?\p"
	.string "Je. ¡La próxima vez, trae el equipo\n"
	.string "que venció a sus dragones!$"

ViridianCity_Gym_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE16_GET
	set_gym_trainers_frlg 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

ViridianCity_Gym_EventScript_GiveTM26::
	msgbox ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_NoRoomForTM26
	giveitem_msg ViridianCity_Gym_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_ExplainTM26
	release
	end

ViridianCity_Gym_EventScript_NoRoomForTM26::
	msgbox ViridianCity_Gym_Text_YouDoNotHaveSpace
	release
	end

ViridianCity_Gym_EventScript_Jason::
	trainerbattle_single TRAINER_TAMER_JASON, ViridianCity_Gym_Text_JasonIntro, ViridianCity_Gym_Text_JasonDefeat
	msgbox ViridianCity_Gym_Text_JasonPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Cole::
	trainerbattle_single TRAINER_TAMER_COLE, ViridianCity_Gym_Text_ColeIntro, ViridianCity_Gym_Text_ColeDefeat
	msgbox ViridianCity_Gym_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Atsushi::
	trainerbattle_single TRAINER_BLACK_BELT_ATSUSHI, ViridianCity_Gym_Text_AtsushiIntro, ViridianCity_Gym_Text_AtsushiDefeat
	msgbox ViridianCity_Gym_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Kiyo::
	trainerbattle_single TRAINER_BLACK_BELT_KIYO, ViridianCity_Gym_Text_KiyoIntro, ViridianCity_Gym_Text_KiyoDefeat
	msgbox ViridianCity_Gym_Text_KiyoPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Takashi::
	trainerbattle_double TRAINER_BLACK_BELT_TAKASHI, ViridianCity_Gym_Text_TakashiIntro, ViridianCity_Gym_Text_TakashiDefeat, SE_Text_DoubleTrainerNeedTwo
	msgbox ViridianCity_Gym_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Samuel::
	trainerbattle_single TRAINER_COOLTRAINER_SAMUEL, ViridianCity_Gym_Text_SamuelIntro, ViridianCity_Gym_Text_SamuelDefeat
	msgbox ViridianCity_Gym_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Yuji::
	trainerbattle_single TRAINER_COOLTRAINER_YUJI, ViridianCity_Gym_Text_YujiIntro, ViridianCity_Gym_Text_YujiDefeat
	msgbox ViridianCity_Gym_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Warren::
	trainerbattle_single TRAINER_COOLTRAINER_WARREN, ViridianCity_Gym_Text_WarrenIntro, ViridianCity_Gym_Text_WarrenDefeat
	msgbox ViridianCity_Gym_Text_WarrenPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_Gym_EventScript_GymGuyPostVictory
	msgbox ViridianCity_Gym_Text_GymGuyAdvice
	release
	end

ViridianCity_Gym_EventScript_GymGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	msgbox ViridianCity_Gym_Text_GymGuyPostVictory
	release
	end

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE16_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GiovanniIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Eh! Por fin has llegado, ¿no?\p"
	.string "Soy Azul, el Líder de este Gimnasio.\p"
	.string "…¿Dices que has conquistado todos\n"
	.string "los Gimnasios de Kanto?\p"
	.string "¡Je! ¿Y también la LIGA de Hoenn?\n"
	.string "Entonces no te cortes.\p"
	.string "¡Te demostraré por qué fui Campeón!$"

ViridianCity_Gym_Text_GiovanniDefeat::
	.string "¿Qué? ¿Cómo diablos he perdido\n"
	.string "contra ti?\p"
	.string "…Tch, vale… Toma, la MEDALLA TIERRA. {PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}$"

ViridianCity_Gym_Text_GiovanniPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Escucha.\p"
	.string "Más te vale no creértelo demasiado\n"
	.string "solo por haberme ganado.\p"
	.string "Con las ocho Medallas de Kanto, Lance\n"
	.string "luchará contigo con todo su poder.\p"
	.string "Y hay alguien en el Monte Plateado…\n"
	.string "Rojo. El único al que nunca pude vencer.\p"
	.string "¡Ve a comprobar lo fuerte que es!$"

ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MEDALLA TIERRA demuestra\n"
	.string "que has vencido en todos los\l"
	.string "Gimnasios de Kanto.\p"
	.string "Con ella puedes enfrentarte a un\n"
	.string "Alto Mando más fuerte y entrar en\l"
	.string "el Monte Plateado.\p"
	.string "Toma, llévate también esta MT.$"

ViridianCity_Gym_Text_ReceivedTM26FromGiovanni::
	.string "¡{PLAYER} recibió la MT26\n"
	.string "de Azul!$"

ViridianCity_Gym_Text_ExplainTM26::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MT26 contiene TERREMOTO.\p"
	.string "Es un potente ataque que provoca\n"
	.string "un gran temblor.$"

ViridianCity_Gym_Text_YouDoNotHaveSpace::
	.string "¡No tienes sitio para esto!$"

ViridianCity_Gym_Text_YujiIntro::
	.string "¡Je! ¡Ya te estarás quedando sin\n"
	.string "fuerzas!$"

ViridianCity_Gym_Text_YujiDefeat::
	.string "¡Me quedé sin gasolina!$"

ViridianCity_Gym_Text_YujiPostBattle::
	.string "Te hará falta fuerza para estar a la\n"
	.string "altura de nuestro Líder.$"

ViridianCity_Gym_Text_AtsushiIntro::
	.string "¡Grrroar!\n"
	.string "¡Me estoy enfureciendo!$"

ViridianCity_Gym_Text_AtsushiDefeat::
	.string "¡Uargh!$"

ViridianCity_Gym_Text_AtsushiPostBattle::
	.string "¡Todavía no soy digno!$"

ViridianCity_Gym_Text_JasonIntro::
	.string "¡Mis Pokémon y yo hacemos una\n"
	.string "música maravillosa!$"

ViridianCity_Gym_Text_JasonDefeat::
	.string "¡Están en perfecta armonía!$"

ViridianCity_Gym_Text_JasonPostBattle::
	.string "¿Conoces la identidad de nuestro\n"
	.string "Líder?$"

ViridianCity_Gym_Text_KiyoIntro::
	.string "¡El kárate es el arte marcial definitivo!$"

ViridianCity_Gym_Text_KiyoDefeat::
	.string "¡Aiyah!$"

ViridianCity_Gym_Text_KiyoPostBattle::
	.string "Si mis Pokémon fueran tan buenos\n"
	.string "en kárate como yo…$"

ViridianCity_Gym_Text_WarrenIntro::
	.string "Quien tiene verdadero talento\n"
	.string "gana con estilo.$"

ViridianCity_Gym_Text_WarrenDefeat::
	.string "¡Se me ha escapado!$"

ViridianCity_Gym_Text_WarrenPostBattle::
	.string "El Líder me regañará por perder así…$"

ViridianCity_Gym_Text_TakashiIntro::
	.string "¡Soy el REY DEL KÁRATE!\n"
	.string "¡Tu destino está en mis manos!$"

ViridianCity_Gym_Text_TakashiDefeat::
	.string "¡Ayay!$"

ViridianCity_Gym_Text_TakashiPostBattle::
	.string "¿La Liga Pokémon?\n"
	.string "¿Tú? ¡No te lo creas tanto!$"

ViridianCity_Gym_Text_ColeIntro::
	.string "¡Tus Pokémon se encogerán con el\n"
	.string "chasquido de mi látigo!$"

ViridianCity_Gym_Text_ColeDefeat::
	.string "¡Auch!\n"
	.string "¡Qué latigazo!$"

ViridianCity_Gym_Text_ColePostBattle::
	.string "¡Espera!\n"
	.string "¡Solo ha sido un descuido!$"

ViridianCity_Gym_Text_SamuelIntro::
	.string "El Gimnasio de Verde estuvo cerrado\n"
	.string "mucho tiempo.\p"
	.string "¡Pero nuestro Líder ha vuelto!$"

ViridianCity_Gym_Text_SamuelDefeat::
	.string "¿He perdido?$"

ViridianCity_Gym_Text_SamuelPostBattle::
	.string "¡Solo podrás ir a la LIGA Pokémon si\n"
	.string "vences a nuestro Líder!$"

ViridianCity_Gym_Text_GymGuyAdvice::
	.string "¡Eh! ¡Hola, futura leyenda!\p"
	.string "El Líder de Ciudad Verde es Azul,\n"
	.string "el nieto del Prof. Oak.\p"
	.string "Fue Campeón, así que será el más duro\n"
	.string "de todos los Líderes.$"

ViridianCity_Gym_Text_GymGuyPostVictory::
	.string "¡Alucinante! ¡Has vencido a Azul,\n"
	.string "el antiguo Campeón!$"

ViridianCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Verde\n"
	.string "Líder: Azul\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Verde\n"
	.string "Líder: Azul\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {PLAYER}$"

