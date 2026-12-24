VioletCity_TrainerSchool_hns_MapScripts::
	.byte 0

VioletCity_TrainerSchool_EventScript_Boy1::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_GameboyKid1::
	.string "¡Los Pokémon destacados de una zona\n"
	.string "se ven a simple vista!\p"
	.string "¡Pero no olvides mirar las rutas de\n"
	.string "DÍA y de NOCHE!$"

VioletCity_TrainerSchool_EventScript_Boy2::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_GameboyKid2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_GameboyKid2::
	.string "Las bayas de Johto sirven para curar\n"
	.string "y para hacer BALLS.\p"
	.string "Las de Kanto sirven para reducir las\n"
	.string "características de un Pokémon.\p"
	.string "El DOJO de Kanto ayuda a los Pokémon\n"
	.string "a perfeccionarlas una a una.$"

VioletCity_TrainerSchool_EventScript_Girl::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Youngster2::
	.string "Ten en cuenta que ahora tus rivales\n"
	.string "llevan equipos con mejor cobertura\l"
	.string "de tipos, así que el viaje será\l"
	.string "mucho más difícil.$"

VioletCity_TrainerSchool_EventScript_Kid::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Youngster1::
	.string "Los Pokémon que antes solo\n"
	.string "evolucionaban por intercambio\p"
	.string "ahora evolucionan subiendo de nivel.\n"
	.string "Machoke y Graveler,\p"
	.string "al NIV. 38; Kadabra y Haunter, al NIV. 42.\p"
	.string "También se sabe que objetos como el\n"
	.string "REVEST. METÁLICO hacen\p"
	.string "evolucionar a ciertos Pokémon si lo\n"
	.string "llevan al subir de nivel.$"

VioletCity_TrainerSchool_EventScript_Teacher::
	lock
	faceplayer
	msgbox VioletCity_TrainerSchool_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Teacher::
	.string "Algunos Pokémon empiezan débiles\n"
	.string "y necesitan mucha más EXP.\l"
	.string "que otros para ser fuertes.\p"
	.string "Por ejemplo, Larvitar es bastante\n"
	.string "débil, pero con mucha EXP.\l"
	.string "acabará siendo un poderoso Tyranitar.\p"
	.string "Solo los Entrenadores más entregados\n"
	.string "deberían intentar criarlo.$"

VioletCity_TrainerSchool_EventScript_Twin::
	msgbox VioletCity_TrainerSchool_Text_Twin, MSGBOX_NPC
	end

VioletCity_TrainerSchool_Text_Twin::
	.string "No soy de la época de la GBA, ¡pero me\n"
	.string "encantan los juegos de Pokémon!\p"
	.string "En los antiguos había que luchar\n"
	.string "contra muchos Pokémon salvajes\l"
	.string "para ganar EXP.\p"
	.string "Pero en los nuevos, con el REPARTIR\n"
	.string "EXP tus Pokémon suben de nivel\l"
	.string "demasiado rápido.\p"
	.string "En este, el REPARTIR EXP está\n"
	.string "equilibrado para dejarlos justo en\l"
	.string "el nivel adecuado, o algo más según\l"
	.string "cuánto luches.\p"
	.string "Si quieres una experiencia clásica,\n"
	.string "de la 1.ª a la 4.ª GEN.,\l"
	.string "desactiva el REPARTIR EXP.\l"
	.string "Si la quieres moderna, actívalo.\p"
	.string "¡Tú eliges cómo jugar!$"

VioletCity_TrainerSchool_EventScript_BlackBoard::
	lock
	msgbox VioletCity_TrainerSchool_Text_Blackboard, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_TrainerSchool_Text_Blackboard::
	.string "La pizarra explica los movimientos\n"
	.string "de las MO.\p"
	.string "Una vez desbloqueadas, no hace falta\n"
	.string "enseñar las MO para usarlas.$"
