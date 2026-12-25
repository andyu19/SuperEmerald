@ Super Emerald: Wonder Trade with the Wonder Pokéfans (src/se_wonder_trade.c).
@ Each Pokéfan sets VAR_0x8000 and its region's hint, then jumps to the shared script.

SE_EventScript_WonderPokefan_Slateport::
	lock
	faceplayer
	setvar VAR_0x8000, SE_WT_SLATEPORT
	goto SE_EventScript_WonderPokefan
	end

SE_EventScript_WonderPokefan_Goldenrod::
	lock
	faceplayer
	setvar VAR_0x8000, SE_WT_GOLDENROD
	goto SE_EventScript_WonderPokefan
	end

SE_EventScript_WonderPokefan_Vermilion::
	lock
	faceplayer
	setvar VAR_0x8000, SE_WT_VERMILION
	goto SE_EventScript_WonderPokefan
	end

SE_EventScript_WonderPokefan_OneIsland::
	lock
	faceplayer
	setvar VAR_0x8000, SE_WT_ONE_ISLAND
	goto SE_EventScript_WonderPokefan
	end

SE_EventScript_WonderPokefan_Jubilife::
	lock
	faceplayer
	setvar VAR_0x8000, SE_WT_JUBILIFE
	goto SE_EventScript_WonderPokefan
	end

SE_EventScript_WonderPokefan::
	setflag FLAG_SE_JOURNAL_WONDER_TRADE
	specialvar VAR_RESULT, SE_WonderTradeState
	goto_if_eq VAR_RESULT, SE_WT_STATE_LOCKED, SE_EventScript_WonderLocked
	goto_if_eq VAR_RESULT, SE_WT_STATE_WAIT_DAY, SE_EventScript_WonderWaitDay
	goto_if_eq VAR_RESULT, SE_WT_STATE_WAIT_BATTLES, SE_EventScript_WonderWaitBattles
	msgbox SE_Text_WonderIntro, MSGBOX_DEFAULT
	call_if_eq VAR_0x8000, SE_WT_SLATEPORT, SE_EventScript_WonderHintHoenn
	call_if_eq VAR_0x8000, SE_WT_GOLDENROD, SE_EventScript_WonderHintJohto
	call_if_eq VAR_0x8000, SE_WT_VERMILION, SE_EventScript_WonderHintKanto
	call_if_eq VAR_0x8000, SE_WT_ONE_ISLAND, SE_EventScript_WonderHintSevii
	call_if_eq VAR_0x8000, SE_WT_JUBILIFE, SE_EventScript_WonderHintSinnoh
	msgbox SE_Text_WonderWantToTrade, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WonderBye
	msgbox SE_Text_WonderChooseMon, MSGBOX_DEFAULT
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SE_EventScript_WonderBye
	specialvar VAR_RESULT, SE_WonderTradeCheckMon
	goto_if_eq VAR_RESULT, SE_WT_MON_EGG, SE_EventScript_WonderNoEgg
	goto_if_eq VAR_RESULT, SE_WT_MON_LAST, SE_EventScript_WonderNoLast
	goto_if_eq VAR_RESULT, SE_WT_MON_DEAD, Nuzlocke_EventScript_NoCambiarMuerto
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	msgbox SE_Text_WonderConfirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WonderBye
	specialvar VAR_RESULT, SE_WonderTradeCreate
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_WonderBye
	setvar VAR_0x8005, 0
	msgbox SE_Text_WonderSending, MSGBOX_DEFAULT
	special DoInGameTradeScene
	special SE_WonderTradeDone
	lock
	faceplayer
	special SE_WonderTradeBufferReceived
	specialvar VAR_RESULT, SE_WonderTradeUsesBattles
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_WonderAfterBattles
	msgbox SE_Text_WonderAfterDay, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderHintHoenn::
	msgbox SE_Text_WonderHint_Hoenn, MSGBOX_DEFAULT
	return

SE_EventScript_WonderHintJohto::
	msgbox SE_Text_WonderHint_Johto, MSGBOX_DEFAULT
	return

SE_EventScript_WonderHintKanto::
	msgbox SE_Text_WonderHint_Kanto, MSGBOX_DEFAULT
	return

SE_EventScript_WonderHintSevii::
	msgbox SE_Text_WonderHint_Sevii, MSGBOX_DEFAULT
	return

SE_EventScript_WonderHintSinnoh::
	msgbox SE_Text_WonderHint_Sinnoh, MSGBOX_DEFAULT
	return

SE_EventScript_WonderAfterBattles::
	msgbox SE_Text_WonderAfterBattles, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderLocked::
	msgbox SE_Text_WonderLocked, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderWaitDay::
	msgbox SE_Text_WonderWaitDay, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WonderBye
	special SE_WonderTradeToggleClockMode
	msgbox SE_Text_WonderNowBattles, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderWaitBattles::
	specialvar VAR_0x8001, SE_WonderTradeUsesBattles
	msgbox SE_Text_WonderWaitBattles, MSGBOX_DEFAULT
	goto_if_eq VAR_0x8001, FALSE, SE_EventScript_WonderBye
	special SE_WonderTradeState @ keeps STR_VAR_1
	msgbox SE_Text_WonderClockBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_WonderBye
	special SE_WonderTradeToggleClockMode
	specialvar VAR_RESULT, SE_WonderTradeUsesBattles
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_WonderClockStillBroken
	msgbox SE_Text_WonderNowClock, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderClockStillBroken::
	special SE_WonderTradeToggleClockMode
	msgbox SE_Text_WonderClockBroken, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderNoEgg::
	msgbox SE_Text_WonderNoEgg, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderNoLast::
	msgbox SE_Text_WonderNoLast, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WonderBye::
	msgbox SE_Text_WonderBye, MSGBOX_DEFAULT
	release
	end

SE_Text_WonderIntro:
	.string "¡Soy POKéFAN PRODIGIOSO! Hago\n"
	.string "INTERCAMBIOS PRODIGIOSOS: ¡envías un\l"
	.string "POKéMON y recibes otro sorpresa!\p"
	.string "Intercambio una vez al día,\n"
	.string "¡así que elige bien!$"

SE_Text_WonderWantToTrade:
	.string "¿Quieres hacer un INTERCAMBIO\n"
	.string "PRODIGIOSO?$"

SE_Text_WonderChooseMon:
	.string "¿Qué POKéMON vas a enviar?$"

SE_Text_WonderConfirm:
	.string "Enviarás a {STR_VAR_1}. No volverá.\n"
	.string "¿Te parece bien?$"

SE_Text_WonderSending:
	.string "¡Allá va! A ver qué te toca…$"

SE_Text_WonderAfterDay:
	.string "¡Te ha tocado {STR_VAR_2}! Cuídalo bien.\p"
	.string "¡Vuelve mañana para otro INTERCAMBIO\n"
	.string "PRODIGIOSO!$"

SE_Text_WonderAfterBattles:
	.string "¡Te ha tocado {STR_VAR_2}! Cuídalo bien.\p"
	.string "Gana o pierde diez combates y vuelve\n"
	.string "para otro INTERCAMBIO PRODIGIOSO.$"

SE_Text_WonderWaitDay:
	.string "Hoy ya hemos intercambiado.\n"
	.string "¡Vuelve mañana!\p"
	.string "…¿Se te ha parado el reloj?\n"
	.string "Puedo contar diez combates en su lugar.\l"
	.string "¿Lo hago?$"

SE_Text_WonderNowBattles:
	.string "¡Vale! A partir de ahora contaré\n"
	.string "combates: diez después de cada\l"
	.string "intercambio.$"

SE_Text_WonderWaitBattles:
	.string "Hemos intercambiado hace poco.\n"
	.string "¡Vuelve después de {STR_VAR_1}!$"

SE_Text_WonderClockBack:
	.string "¿Vuelve a funcionarte el reloj?\n"
	.string "¿Vuelvo a contar uno al día?$"

SE_Text_WonderNowClock:
	.string "¡Vale, un INTERCAMBIO PRODIGIOSO al\n"
	.string "día! El último sigue contando.$"

SE_Text_WonderClockBroken:
	.string "Mmm, tu reloj sigue sin funcionar.\n"
	.string "Seguiré contando combates.$"

SE_Text_WonderLocked:
	.string "Soy POKéFAN PRODIGIOSO, pero aún\n"
	.string "estoy preparando mis intercambios.\p"
	.string "¡Vuelve más tarde!$"

SE_Text_WonderNoEgg:
	.string "¿Un HUEVO? No, no. Solo intercambio\n"
	.string "POKéMON que ya hayan salido del huevo.$"

SE_Text_WonderNoLast:
	.string "¡Si enviaras ese, no te quedaría ningún\n"
	.string "POKéMON que pueda combatir!$"

SE_Text_WonderBye:
	.string "Vale. ¡Vuelve cuando quieras hacer un\n"
	.string "INTERCAMBIO PRODIGIOSO!$"

SE_Text_WonderHint_Hoenn:
	.string "Por aquí, la gente envía POKéMON de\n"
	.string "las rutas y los mares de HOENN.$"

SE_Text_WonderHint_Johto:
	.string "En JOHTO me llegan sobre todo POKéMON\n"
	.string "de sus bosques y cuevas.$"

SE_Text_WonderHint_Kanto:
	.string "En KANTO envían clásicos: los POKéMON\n"
	.string "de las rutas de siempre.$"

SE_Text_WonderHint_Sevii:
	.string "Aquí, tan lejos, envían POKéMON de la\n"
	.string "remota ALOLA. ¡Qué exótico!$"

SE_Text_WonderHint_Sinnoh:
	.string "En SINNOH me llegan POKéMON de sus\n"
	.string "lagos, su nieve y sus montañas.$"
