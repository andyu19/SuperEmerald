SSAqua_B1F_hns_MapScripts::
	.byte 0


SSAqua_B1F_EventScript_Jeff::
	trainerbattle_single TRAINER_JEFF_HNS, SSAqua_B1F_Text_SailorJeffSeen, SSAqua_B1F_Text_SailorJeffBeaten
	msgbox SSAqua_B1F_Text_SailorJeffAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorJeffAfter::
	.string "Supongo que no puedo ganar si no\n"
	.string "voy en serio.$"

SSAqua_B1F_Text_SailorJeffBeaten::
	.string "¡Gane o pierda, se acabó mi descanso!$"

SSAqua_B1F_Text_SailorJeffSeen::
	.string "No hay nada como un combate\n"
	.string "en el descanso.$"

SSAqua_B1F_EventScript_Wai::
	trainerbattle_single TRAINER_WAI_HNS, SSAqua_B1F_Text_BlackbeltWaiSeen, SSAqua_B1F_Text_BlackbeltWaiBeaten
	msgbox SSAqua_B1F_Text_BlackbeltWaiAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_BlackbeltWaiAfter::
	.string "No encontré al REY DEL KÁRATE en Johto.\p"
	.string "Dicen que entrena en alguna cueva.$"

SSAqua_B1F_Text_BlackbeltWaiBeaten::
	.string "¡Me has zarandeado bien!$"

SSAqua_B1F_Text_BlackbeltWaiSeen::
	.string "¡Fortalezco las piernas aguantando\p"
	.string "el balanceo del barco!$"

SSAqua_B1F_EventScript_Nate::
	trainerbattle_single TRAINER_NATE_HNS, SSAqua_B1F_Text_SchoolboyNateSeen, SSAqua_B1F_Text_SchoolboyNateBeaten
	msgbox SSAqua_B1F_Text_SchoolboyNateAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyNateAfter::
	.string "En las RUINAS la radio capta\n"
	.string "señales extrañas.$"

SSAqua_B1F_Text_SchoolboyNateBeaten::
	.string "¡Yaargh!$"

SSAqua_B1F_Text_SchoolboyNateSeen::
	.string "¿Conoces las Ruinas Alfa?$"

SSAqua_B1F_EventScript_Shirley::
	trainerbattle_single TRAINER_SHIRLEY_HNS, SSAqua_B1F_Text_TeacherShirleySeen, SSAqua_B1F_Text_TeacherShirleyBeaten
	msgbox SSAqua_B1F_Text_TeacherShirleyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_TeacherShirleyAfter::
	.string "Vamos de excursión a las RUINAS\n"
	.string "que hay cerca de Malva.$"

SSAqua_B1F_Text_TeacherShirleyBeaten::
	.string "¡Aaaah!$"

SSAqua_B1F_Text_TeacherShirleySeen::
	.string "¡No les pongas un dedo encima a\n"
	.string "mis alumnos!$"

SSAqua_B1F_EventScript_Ricky::
	trainerbattle_single TRAINER_RICKY_HNS, SSAqua_B1F_Text_SchoolboyRickySeen, SSAqua_B1F_Text_SchoolboyRickyBeaten
	msgbox SSAqua_B1F_Text_SchoolboyRickyAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SchoolboyRickyAfter::
	.string "He leído que hay cuatro de esos\n"
	.string "paneles de piedra.$"

SSAqua_B1F_Text_SchoolboyRickyBeaten::
	.string "¡Han acabado conmigo!$"

SSAqua_B1F_Text_SchoolboyRickySeen::
	.string "En las Ruinas Alfa hay unos extraños\n"
	.string "paneles de piedra.$"

SSAqua_B1F_EventScript_Debra::
	trainerbattle_single TRAINER_DEBRA_HNS, SSAqua_B1F_Text_PicnickerDebraSeen, SSAqua_B1F_Text_PicnickerDebraBeaten
	msgbox SSAqua_B1F_Text_PicnickerDebraAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_PicnickerDebraAfter::
	.string "Azafrán, Azulona… Dicen que en Kanto\n"
	.string "hay muchas ciudades grandes.$"

SSAqua_B1F_Text_PicnickerDebraBeaten::
	.string "¡Ay! ¡Demasiada fuerza!$"

SSAqua_B1F_Text_PicnickerDebraSeen::
	.string "Qué aburrimiento. ¿Luchamos?$"

SSAqua_B1F_EventScript_Kenneth::
	trainerbattle_single TRAINER_KENNETH_HNS, SSAqua_B1F_Text_SailorKennethSeen, SSAqua_B1F_Text_SailorKennethBeaten
	msgbox SSAqua_B1F_Text_SailorKennethAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorKennethAfter::
	.string "¡Ocho Medallas! Prueban que has vencido\p"
	.string "a los Líderes de Gimnasio.\p"
	.string "¡Con razón se te da tan bien!$"

SSAqua_B1F_Text_SailorKennethBeaten::
	.string "Está claro que me falta entrenamiento…$"

SSAqua_B1F_Text_SailorKennethSeen::
	.string "¡Soy un marinero!\p"
	.string "¡Pero entreno Pokémon para llegar\n"
	.string "a ser el CAMPEÓN!$"

SSAqua_B1F_EventScript_SleepySailor::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailorDirections, MSGBOX_NPC
	end

SSAqua_B1F_Text_FastShipOnDutySailorDirections::
	.string "El comedor está más adelante.\p"
	.string "Las escaleras del fondo llevan al\n"
	.string "camarote del CAPITÁN.$"

SSAqua_B1F_EventScript_Jonah::
	trainerbattle_single TRAINER_JONAH_HNS, SSAqua_B1F_Text_FisherJonahSeen, SSAqua_B1F_Text_FisherJonahBeaten
	msgbox SSAqua_B1F_Text_FisherJonahAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_FisherJonahAfter::
	.string "Pienso pescar en el\n"
	.string "muelle de Carmín.$"

SSAqua_B1F_Text_FisherJonahBeaten::
	.string "Ya… ya no me aburro…$"

SSAqua_B1F_Text_FisherJonahSeen::
	.string "¡Estamos en alta mar y no puedo pescar!\p"
	.string "¡Qué aburrido! ¡Luchemos!$"

SSAqua_B1F_EventScript_Fritz::
	trainerbattle_single TRAINER_FRITZ_HNS, SSAqua_B1F_Text_JugglerFritzSeen, SSAqua_B1F_Text_JugglerFritzBeaten
	msgbox SSAqua_B1F_Text_JugglerFritzAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_JugglerFritzAfter::
	.string "Se acabaron los barcos.\n"
	.string "La próxima vez\p"
	.string "tomaré el Magnetotrén.$"

SSAqua_B1F_Text_JugglerFritzBeaten::
	.string "Ya no puedo ni moverme…$"

SSAqua_B1F_Text_JugglerFritzSeen::
	.string "Urrf… ¡Qué mareo!$"

SSAqua_B1F_Text_FastShipOnDutySailor::
	.string "Estoy de guardia hasta que lleguemos\n"
	.string "a puerto.\p"
	.string "Luego le toca a mi compañero.\n"
	.string "¡Espero que pusiera el despertador!$"

SE_J_SSAqua_B1F_hns_SSAqua_B1F_EventScript_SailorLookingForBuddy::
	msgbox SSAqua_B1F_Text_FastShipOnDutySailor, MSGBOX_NPC
	end

SSAqua_B1F_EventScript_Garrett::
	trainerbattle_single TRAINER_GARRETT_HNS, SSAqua_B1F_Text_SailorGarrettSeen, SSAqua_B1F_Text_SailorGarrettBeaten
	msgbox SSAqua_B1F_Text_SailorGarrettAfter, MSGBOX_AUTOCLOSE
	end

SSAqua_B1F_Text_SailorGarrettAfter::
	.string "Los pasajeros de Ciudad Carmín a\p"
	.string "Ciudad Olivo son distintos.$"

SSAqua_B1F_Text_SailorGarrettBeaten::
	.string "He perdido en mi propio terreno…$"

SSAqua_B1F_Text_SailorGarrettSeen::
	.string "¡Aquí trabajamos los marineros!$"

SSAqua_B1F_EventScript_Barfcan::
	msgbox SSAqua_B1F_Text_BarfCan, MSGBOX_SIGN
	end

SSAqua_B1F_Text_BarfCan::
    .string "¡Puaj!\n"
    .string "¡Mejor no haber mirado!$"
