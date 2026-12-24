@ Super Emerald: more side activities for Kanto and Johto.
@  Kanto: the Eevee fan of the Celadon Condominiums (FLAG_SE_EEVEE_FAN_*): show her every Eeveelution
@  Johto: the Type Master of the National Park (VAR_SE_TYPE_MASTER_DAY): a different type every day

@ ===========================================================================
@ KANTO: the Eevee fan
@ ===========================================================================
SE_EventScript_EeveeFan::
	lock
	faceplayer
	goto_if_set FLAG_SE_EEVEE_FAN_DONE, SE_EventScript_EeveeFanDone
	msgbox SE_Text_EeveeFanIntro, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_EEVEE_FAN
	setvar VAR_0x8008, 0
	goto_if_set FLAG_SE_EEVEE_FAN_VAPOREON, SE_EventScript_EeveeFanSkipVAPOREON
	checkspecies SPECIES_VAPOREON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipVAPOREON
	bufferspeciesname STR_VAR_1, SPECIES_VAPOREON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_VAPOREON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipVAPOREON:
	goto_if_set FLAG_SE_EEVEE_FAN_JOLTEON, SE_EventScript_EeveeFanSkipJOLTEON
	checkspecies SPECIES_JOLTEON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipJOLTEON
	bufferspeciesname STR_VAR_1, SPECIES_JOLTEON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_JOLTEON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipJOLTEON:
	goto_if_set FLAG_SE_EEVEE_FAN_FLAREON, SE_EventScript_EeveeFanSkipFLAREON
	checkspecies SPECIES_FLAREON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipFLAREON
	bufferspeciesname STR_VAR_1, SPECIES_FLAREON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_FLAREON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipFLAREON:
	goto_if_set FLAG_SE_EEVEE_FAN_ESPEON, SE_EventScript_EeveeFanSkipESPEON
	checkspecies SPECIES_ESPEON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipESPEON
	bufferspeciesname STR_VAR_1, SPECIES_ESPEON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_ESPEON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipESPEON:
	goto_if_set FLAG_SE_EEVEE_FAN_UMBREON, SE_EventScript_EeveeFanSkipUMBREON
	checkspecies SPECIES_UMBREON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipUMBREON
	bufferspeciesname STR_VAR_1, SPECIES_UMBREON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_UMBREON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipUMBREON:
	goto_if_set FLAG_SE_EEVEE_FAN_LEAFEON, SE_EventScript_EeveeFanSkipLEAFEON
	checkspecies SPECIES_LEAFEON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipLEAFEON
	bufferspeciesname STR_VAR_1, SPECIES_LEAFEON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_LEAFEON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipLEAFEON:
	goto_if_set FLAG_SE_EEVEE_FAN_GLACEON, SE_EventScript_EeveeFanSkipGLACEON
	checkspecies SPECIES_GLACEON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipGLACEON
	bufferspeciesname STR_VAR_1, SPECIES_GLACEON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_GLACEON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipGLACEON:
	goto_if_set FLAG_SE_EEVEE_FAN_SYLVEON, SE_EventScript_EeveeFanSkipSYLVEON
	checkspecies SPECIES_SYLVEON
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanSkipSYLVEON
	bufferspeciesname STR_VAR_1, SPECIES_SYLVEON
	msgbox SE_Text_EeveeFanShown, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_SYLVEON
	addvar VAR_0x8008, 1
SE_EventScript_EeveeFanSkipSYLVEON:
	goto_if_eq VAR_0x8008, 0, SE_EventScript_EeveeFanNothing
	goto_if_unset FLAG_SE_EEVEE_FAN_VAPOREON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_JOLTEON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_FLAREON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_ESPEON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_UMBREON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_LEAFEON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_GLACEON, SE_EventScript_EeveeFanMore
	goto_if_unset FLAG_SE_EEVEE_FAN_SYLVEON, SE_EventScript_EeveeFanMore
	msgbox SE_Text_EeveeFanAll, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	setflag FLAG_SE_EEVEE_FAN_DONE
	msgbox SE_Text_EeveeFanThanks, MSGBOX_DEFAULT
	release
	end
SE_EventScript_EeveeFanMore:
	msgbox SE_Text_EeveeFanMore, MSGBOX_DEFAULT
	release
	end
SE_EventScript_EeveeFanNothing:
	msgbox SE_Text_EeveeFanNothing, MSGBOX_DEFAULT
	release
	end
SE_EventScript_EeveeFanBagFull:
	msgbox SE_Text_QuestBagFull, MSGBOX_DEFAULT
	release
	end
SE_EventScript_EeveeFanDone:
	msgbox SE_Text_EeveeFanThanks, MSGBOX_DEFAULT
	release
	end

SE_Text_EeveeFanIntro:
	.string "¡Adoro a Eevee! ¡Puede convertirse en\n"
	.string "un montón de Pokémon distintos!\p"
	.string "¡Enséñame todas las evoluciones de\n"
	.string "Eevee y te daré un regalito!$"
SE_Text_EeveeFanShown:
	.string "¡Madre mía! ¡Es un {STR_VAR_1}!\n"
	.string "¿No es una preciosidad?\p"
	.string "Toma esto, ¡por enseñármelo!$"
SE_Text_EeveeFanNothing:
	.string "Mmm… No tienes ninguna evolución de\n"
	.string "Eevee que no haya visto ya.\p"
	.string "¡Pon una en tu equipo y vuelve!$"
SE_Text_EeveeFanMore:
	.string "¡Todavía quedan evoluciones de\n"
	.string "Eevee que quiero ver!\p"
	.string "Vaporeon, Jolteon, Flareon, Espeon,\n"
	.string "Umbreon, Leafeon, Glaceon, Sylveon…\p"
	.string "¡Vuelve cuando tengas otra!$"
SE_Text_EeveeFanAll:
	.string "¡Ya están las ocho!\n"
	.string "¡Nadie sabe tanto de Eevee como tú!\p"
	.string "Toma mi tesoro más preciado. ¡Puede\n"
	.string "cambiar la habilidad de un Pokémon!$"
SE_Text_EeveeFanThanks:
	.string "Gracias a ti, he visto todas las\n"
	.string "evoluciones de Eevee. ¡Qué felicidad!$"

@ ===========================================================================
@ JOHTO: the Type Master
@ ===========================================================================
SE_EventScript_TypeMaster::
	lock
	faceplayer
	special SE_GetDailyType
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_TypeMasterDone
	msgbox SE_Text_TypeMasterAsk, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_TYPE_MASTER
	special SE_CheckPartyHasType
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_TypeMasterNone
	msgbox SE_Text_TypeMasterGood, MSGBOX_DEFAULT
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_EeveeFanBagFull
	special SE_SetDailyTypeDone
	msgbox SE_Text_TypeMasterTomorrow, MSGBOX_DEFAULT
	release
	end
SE_EventScript_TypeMasterNone:
	msgbox SE_Text_TypeMasterNone, MSGBOX_DEFAULT
	release
	end
SE_EventScript_TypeMasterDone:
	msgbox SE_Text_TypeMasterTomorrow, MSGBOX_DEFAULT
	release
	end

SE_Text_TypeMasterAsk:
	.string "¡Soy el MAESTRO de los tipos!\n"
	.string "Cada día quiero ver un Pokémon de\l"
	.string "un tipo distinto.\p"
	.string "¡El tipo de hoy es {STR_VAR_1}!\n"
	.string "¿Llevas alguno?$"
SE_Text_TypeMasterGood:
	.string "¡Espléndido! ¡Un magnífico\n"
	.string "Pokémon de tipo {STR_VAR_1}!\l"
	.string "¡Te mereces una recompensa!$"
SE_Text_TypeMasterNone:
	.string "No llevas ningún Pokémon de tipo\n"
	.string "{STR_VAR_1} en tu equipo…\p"
	.string "¡Trae uno antes de que acabe el día!$"
SE_Text_TypeMasterTomorrow:
	.string "¡Vuelve mañana!\n"
	.string "¡Querré ver un Pokémon de otro tipo!$"
