GoldenrodCity_Gym_hns_MapScripts::
	.byte 0


GoldenrodCity_Gym_EventScript_Gym_Guy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE3_GET, GoldenrodCity_Gym_EventScript_Gym_Guy_After
	msgbox GoldenrodCity_Gym_Text_GymGuide, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymGuide::
	.string "Blanca se ha pasado al tipo HADA.\p"
	.string "Si venías a por el tipo NORMAL,\n"
	.string "quizá debas replantearte el equipo.\p"
	.string "¡Prueba con movimientos de VENENO o\n"
	.string "de ACERO contra su Clefable!$"

GoldenrodCity_Gym_EventScript_Gym_Guy_After::
	msgbox GoldenrodCity_Gym_Text_GymGuideWin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymGuideWin::
    .string "¿Has ganado? ¡Genial! Yo estaba\n"
    .string "embobado mirando a las chicas.$"

GoldenrodCity_Gym_EventScript_Carrie::
	trainerbattle_single TRAINER_CARRIE_HNS, GoldenrodCity_Gym_Text_LassCarrieSeen, GoldenrodCity_Gym_Text_LassCarrieBeaten
	msgbox GoldenrodCity_Gym_Text_LassCarrieAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_LassCarrieAfter::
    .string "¿Mis Pokémon me verán linda?$"

GoldenrodCity_Gym_Text_LassCarrieBeaten::
    .string "Porras… Creía que eras más débil…$"

GoldenrodCity_Gym_Text_LassCarrieSeen::
    .string "No te dejes engañar por lo lindos\n"
    .string "que son mis Pokémon.\p"
    .string "¡Pueden darte una paliza!$"

GoldenrodCity_Gym_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA_HNS, GoldenrodCity_Gym_Text_BeautyVictoriaSeen, GoldenrodCity_Gym_Text_BeautyVictoriaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautyVictoriaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_BeautyVictoriaAfter::
    .string "¡Vaya, hay que ser muy buen rival\n"
    .string "para ganarme! ¡Sigue así!$"

GoldenrodCity_Gym_Text_BeautyVictoriaBeaten::
    .string "A ver… Uy, ¿ya se ha acabado?$"

GoldenrodCity_Gym_Text_BeautyVictoriaSeen::
    .string "¡Oh, qué ricura!\p"
    .string "¡Me caes bien, pero no me contendré!$"

GoldenrodCity_Gym_Text_WhitneyBefore::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Blanca:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Soy Blanca!\p"
    .string "Todo el mundo andaba loco con\n"
    .string "los Pokémon, ¡así que yo también\l"
    .string "me aficioné!\p"
    .string "¡Son superlindos!\p"
    .string "¿Quieres luchar? Te aviso: ¡soy buena!$"

SE_J_GoldenrodCity_Gym_hns_GoldenrodCity_Gym_EventScript_Whitney::
	msgbox GoldenrodCity_Gym_Text_WhitneyBefore, MSGBOX_NPC
	end

GoldenrodCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA_HNS, GoldenrodCity_Gym_Text_BeautySamanthaSeen, GoldenrodCity_Gym_Text_BeautySamanthaBeaten
	msgbox GoldenrodCity_Gym_Text_BeautySamanthaAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_BeautySamanthaAfter::
    .string "Le enseñé a Floette movimientos para\n"
    .string "enfrentarse a cualquier tipo…$"

GoldenrodCity_Gym_Text_BeautySamanthaBeaten::
    .string "¡No! ¡Oh, Floette, lo siento mucho!$"

GoldenrodCity_Gym_Text_BeautySamanthaSeen::
    .string "¡Hazlo lo mejor que puedas o te\n"
    .string "aplastaré!$"

GoldenrodCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BRIDGET_HNS, GoldenrodCity_Gym_Text_LassBridgetSeen, GoldenrodCity_Gym_Text_LassBridgetBeaten
	msgbox GoldenrodCity_Gym_Text_LassBridgetAfter, MSGBOX_AUTOCLOSE
	end

GoldenrodCity_Gym_Text_LassBridgetAfter::
    .string "Intento vencer a Blanca, pero…\n"
    .string "Qué depresión.\p"
    .string "¡Estoy bien! ¡Si pierdo, la próxima\n"
    .string "vez me esforzaré más!$"

GoldenrodCity_Gym_Text_LassBridgetBeaten::
    .string "¡Oh, no, no, no!$"

GoldenrodCity_Gym_Text_LassBridgetSeen::
    .string "Me gustan más los Pokémon lindos\n"
    .string "que los fuertes.\p"
    .string "¡Pero los míos son fuertes y lindos!$"

GoldenrodCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE3_GET, GoldenrodCity_Gym_EventScript_Statue2
	msgbox GoldenrodCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Trigal\p"
	.string "Entrenadores certificados por Blanca:\n"
	.string "Oro$"

GoldenrodCity_Gym_EventScript_Statue2::
	msgbox GoldenrodCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Trigal\p"
	.string "Entrenadores certificados por Blanca:\n"
	.string "Oro, {PLAYER}$"
