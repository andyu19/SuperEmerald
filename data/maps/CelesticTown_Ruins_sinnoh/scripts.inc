CelesticTown_Ruins_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_Coronet_OnTransition
	.byte 0

SE_Coronet_OnTransition:
	setflag FLAG_SE_HIDE_CORONET_CYNTHIA
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_Coronet_TransitionEnd
	goto_if_lt VAR_SE_GALACTIC_QUEST, 9, SE_Coronet_TransitionEnd
	clearflag FLAG_SE_HIDE_CORONET_CYNTHIA
SE_Coronet_TransitionEnd:
	end

SE_EventScript_CoronetCynthia::
	lock
	faceplayer
	goto_if_set FLAG_SE_CORONET_COMPLETED, SE_Coronet_CynthiaAfter
	goto_if_unset FLAG_SE_CORONET_STARTED, SE_Coronet_CynthiaIntro
	goto_if_unset FLAG_SE_CORONET_PILLAR_NOTE, SE_Coronet_CynthiaPillar
	goto_if_unset FLAG_SE_CORONET_CAVE_NOTE, SE_Coronet_CynthiaCave
	msgbox SE_Coronet_Text_CynthiaConclusion, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_COMPLETED
	release
	end

SE_Coronet_CynthiaIntro:
	msgbox SE_Coronet_Text_CynthiaIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_STARTED
	release
	end

SE_Coronet_CynthiaPillar:
	msgbox SE_Coronet_Text_CynthiaPillar, MSGBOX_DEFAULT
	release
	end

SE_Coronet_CynthiaCave:
	msgbox SE_Coronet_Text_CynthiaCave, MSGBOX_DEFAULT
	release
	end

SE_Coronet_CynthiaAfter:
	goto SE_EventScript_PlatesCynthia

SE_Coronet_Text_CynthiaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Handsome ha cerrado su caso,\n"
	.string "pero Helio nos dejó una pregunta.\p"
	.string "¿Por qué eligió la Columna Lanza?\p"
	.string "Mi abuela vio el mismo signo en esta\n"
	.string "pintura y en otros dos lugares:\l"
	.string "el altar del Monte Corona y las piedras\l"
	.string "de la Cueva Retorno.\p"
	.string "¿Podrías leer ambos?\n"
	.string "El Diario te ayudará a llevar la cuenta.$"

SE_Coronet_Text_CynthiaPillar:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mira el altar en lo alto de la\n"
	.string "Columna Lanza, en el Monte Corona.$"

SE_Coronet_Text_CynthiaCave:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Examina las piedras de la sala\n"
	.string "más profunda de la Cueva Retorno,\l"
	.string "cerca de la Fuente Despedida.$"

SE_Coronet_Text_CynthiaConclusion:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El altar habla de dos fuerzas\n"
	.string "que mantienen unido el mundo.\p"
	.string "La cueva recuerda una tercera,\n"
	.string "al otro lado. ¿Ves aquí la misma forma?\p"
	.string "Helio leyó el altar como unas\n"
	.string "instrucciones. Yo creo que quienes lo\l"
	.string "tallaron querían dejar una advertencia.\p"
	.string "Me aseguraré de que ambos relatos se\n"
	.string "conserven aquí, en Caelestis. Gracias.$"

CelesticTown_Ruins_EventScript_SNElder::
	call CelesticTown_Ruins_EventScript_SNCharm
	lock
	faceplayer
	@ Super Emerald: HMs are only found in Hoenn, so the elder no longer gives SURF
	msgbox CelesticTown_Ruins_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_Ruins_Text_PtNpc1_0::
	.string "Esa pintura no se protege solo\n"
	.string "porque sea antigua.\p"
	.string "La hemos conservado porque valoramos\n"
	.string "los recuerdos que representa.\p"
	.string "Es un legado incalculable de las\n"
	.string "personas y los Pokémon.\p"
	.string "Un hombre que no entiende eso…\n"
	.string "¿qué mundo podría soñar?$"

CelesticTown_Ruins_EventScript_SNCharmEnd::
	return

CelesticTown_Ruins_EventScript_SNCharm::
	goto_if_unset FLAG_SN_RECEIVED_OLD_CHARM, CelesticTown_Ruins_EventScript_SNCharmEnd
	lock
	faceplayer
	msgbox CelesticTown_Ruins_Text_SNCharm, MSGBOX_DEFAULT
	clearflag FLAG_SN_RECEIVED_OLD_CHARM
	playse SE_SUCCESS
	msgbox CelesticTown_Ruins_Text_SNCharm2, MSGBOX_DEFAULT
	msgbox CelesticTown_Ruins_Text_SNCharm3, MSGBOX_DEFAULT
	release
	goto CelesticTown_Ruins_EventScript_SNCharmEnd

CelesticTown_Ruins_Text_SNCharm3::
	.string "Este TALISMÁN Antiguo se hizo en\n"
	.string "Pueblo Caelestis hace muchísimo\l"
	.string "tiempo.\p"
	.string "Se hizo en honor a una deidad mítica\n"
	.string "que, según dicen, creó Sinnoh.\p"
	.string "Todavía aparecen algunos de vez\n"
	.string "en cuando.\p"
	.string "Ya que estás en Pueblo Caelestis, ¿por\n"
	.string "qué no echas un vistazo a las ruinas?$"

CelesticTown_Ruins_Text_SNCharm2::
	.string "{PLAYER} entregó el TALISMÁN Antiguo\n"
	.string "a la anciana.$"

CelesticTown_Ruins_Text_SNCharm::
	.string "¡Oh, ha sido magnífico!\n"
	.string "¡Qué bien entrenas!\p"
	.string "Como anciana de Pueblo Caelestis,\n"
	.string "te doy las gracias.\p"
	.string "¿Oh? Ese TALISMÁN Antiguo…\n"
	.string "¿Me dejas verlo, cielo?\p"
	.string "… ¿Cómo dices?\p"
	.string "¿Que Cintia te lo confió para que\n"
	.string "me lo trajeras?\p"
	.string "Ay, esa Cintia… Es mi nieta.$"

CelesticTown_Ruins_EventScript_PtSign1::
	msgbox CelesticTown_Ruins_Text_PtSign1, MSGBOX_SIGN
	end

CelesticTown_Ruins_Text_PtSign1::
	.string "{PLAYER} examinó la antigua pintura\n"
	.string "de la cueva.\p"
	.string "Unos misteriosos dibujos cubren toda\n"
	.string "una parte de la pared.\p"
	.string "Hay tres cosas extrañas que forman\n"
	.string "un triángulo.\p"
	.string "Y en medio, ¿una esfera brillante?\p"
	.string "¿Qué significará todo esto?$"

CelesticTown_Ruins_EventScript_PtSign2::
	msgbox CelesticTown_Ruins_Text_PtSign2, MSGBOX_SIGN
	end

CelesticTown_Ruins_Text_PtSign2::
	.string "{PLAYER} examinó la antigua pintura\n"
	.string "de la cueva.\p"
	.string "Unos misteriosos dibujos cubren toda\n"
	.string "una parte de la pared.\p"
	.string "Hay tres cosas extrañas que forman\n"
	.string "un triángulo.\p"
	.string "Y en medio, ¿una esfera brillante?\p"
	.string "¿Qué significará todo esto?$"
