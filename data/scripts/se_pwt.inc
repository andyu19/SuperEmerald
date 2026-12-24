@ Super Emerald: Pokemon World Tournament (Johto, Route 40).
@ The PWT maps have their own copies of the Battle Dome scripts (data/maps/PokemonWorldTournament*);
@ the C side knows it's the PWT by the map the player is on (SE_IsPwt).
@ See src/se_pwt.c.

@ The save holds the Dome records of one facility at a time; the other's are kept in vars
@ (see SE_SwapDomeData). PWT lobby: PWT records. Hoenn's Dome lobby and the PWT outside: Hoenn's.
SE_Pwt_UsePwtRecords::
	special SE_EnterPwt
	end

SE_Dome_UseHoennRecords::
	special SE_LeavePwt
	end

@ Lobby: choose the cup instead of the level mode (always level 50)
SE_Pwt_ChooseCup::
	message SE_Text_PwtWhichCup
	waitmessage
	dynmultipush SE_Text_CupKanto, SE_PWT_CUP_KANTO
	dynmultipush SE_Text_CupJohto, SE_PWT_CUP_JOHTO
	dynmultipush SE_Text_CupHoenn, SE_PWT_CUP_HOENN
	dynmultipush SE_Text_CupSinnoh, SE_PWT_CUP_SINNOH
	dynmultipush SE_Text_CupKalos, SE_PWT_CUP_KALOS
	dynmultipush SE_Text_CupGalar, SE_PWT_CUP_GALAR
	dynmultipush SE_Text_CupPaldea, SE_PWT_CUP_PALDEA
	special SE_PwtAlolaCupOpen
	call_if_eq VAR_RESULT, TRUE, SE_Pwt_PushAlolaCup
	dynmultipush SE_Text_CupChampions, SE_PWT_CUP_CHAMPIONS
	dynmultipush SE_Text_CupWorld, SE_PWT_CUP_WORLD
	dynmultipush gText_Cancel, SE_PWT_CUPS_COUNT
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_ge VAR_RESULT, SE_PWT_CUPS_COUNT, PokemonWorldTournamentLobby_EventScript_CancelChallenge
	copyvar VAR_SE_PWT_CUP, VAR_RESULT
	special SE_PwtCupHasEnoughTrainers
	goto_if_eq VAR_RESULT, FALSE, SE_Pwt_CupNotEnoughTrainers
	special SE_PwtBufferCupName
	msgbox SE_Text_PwtCupChosen, MSGBOX_DEFAULT
	goto SE_Pwt_ChooseFormat

@ The format (rules for Mega Evolution, Z-Moves and Dynamax), apart from the cup's roster.
@ The summary of cup, format and requirements comes before the party is entered.
SE_Pwt_ChooseFormat::
	message SE_Text_PwtWhichFormat
	waitmessage
	dynmultipush SE_Text_FormatStandard, SE_PWT_FORMAT_STANDARD
	dynmultipush SE_Text_FormatTactical, SE_PWT_FORMAT_TACTICAL
	dynmultipush SE_Text_FormatFree, SE_PWT_FORMAT_FREE
	dynmultipush SE_Text_FormatRules, SE_PWT_FORMATS_COUNT
	dynmultipush gText_Cancel, SE_PWT_FORMATS_COUNT + 1
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, SE_PWT_FORMATS_COUNT, SE_Pwt_ExplainFormats
	goto_if_gt VAR_RESULT, SE_PWT_FORMATS_COUNT, PokemonWorldTournamentLobby_EventScript_CancelChallenge
	copyvar VAR_SE_PWT_FORMAT, VAR_RESULT
	special SE_PwtBufferCupName
	special SE_PwtBufferFormatInfo
	copyvar VAR_0x8004, VAR_RESULT
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_STANDARD, SE_Pwt_SummaryStandard
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_TACTICAL, SE_Pwt_SummaryTactical
	call_if_eq VAR_SE_PWT_FORMAT, SE_PWT_FORMAT_FREE, SE_Pwt_SummaryFree
	call_if_ne VAR_0x8004, 0, SE_Pwt_SummaryMissing
	msgbox SE_Text_PwtConfirmFormat, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_Pwt_ChooseFormat
	setvar VAR_RESULT, FRONTIER_LVL_50
	goto PokemonWorldTournamentLobby_EventScript_CheckEligible

SE_Pwt_ExplainFormats:
	msgbox SE_Text_PwtExplainFormats, MSGBOX_DEFAULT
	goto SE_Pwt_ChooseFormat

SE_Pwt_SummaryStandard:
	msgbox SE_Text_PwtSummaryStandard, MSGBOX_DEFAULT
	return

SE_Pwt_SummaryTactical:
	msgbox SE_Text_PwtSummaryTactical, MSGBOX_DEFAULT
	return

SE_Pwt_SummaryFree:
	msgbox SE_Text_PwtSummaryFree, MSGBOX_DEFAULT
	return

SE_Pwt_SummaryMissing:
	msgbox SE_Text_PwtSummaryMissing, MSGBOX_DEFAULT
	return

SE_Pwt_CupNotEnoughTrainers:
	msgbox SE_Text_PwtCupNotEnoughTrainers, MSGBOX_DEFAULT
	goto PokemonWorldTournamentLobby_EventScript_CancelChallenge

@ First win of each cup: a prize typical of the region
SE_Pwt_GiveCupPrize::
	special SE_PwtGetCupPrize
	goto_if_eq VAR_RESULT, FALSE, SE_Pwt_GiveCupPrizeEnd
	special SE_PwtBufferCupName
	msgbox SE_Text_PwtFirstWinPrize, MSGBOX_DEFAULT
	giveitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, SE_Pwt_GiveCupPrizeBagFull
	special SE_PwtSetCupPrizeReceived
SE_Pwt_GiveCupPrizeEnd:
	return
SE_Pwt_GiveCupPrizeBagFull:
	msgbox SE_Text_PwtPrizeBagFull, MSGBOX_DEFAULT
	return

@ The Alola trials cup opens with Burnet's report on the seven trials
SE_Pwt_PushAlolaCup:
	dynmultipush SE_Text_CupAlola, SE_PWT_CUP_ALOLA
	return

SE_Pwt_ExplainCups::
	msgbox SE_Text_PwtExplainCups, MSGBOX_DEFAULT
	return

SE_Text_CupKanto:
	.string "LÍDERES DE KANTO$"
SE_Text_CupJohto:
	.string "LÍDERES DE JOHTO$"
SE_Text_CupHoenn:
	.string "LÍDERES DE HOENN$"
SE_Text_CupSinnoh:
	.string "LÍDERES DE SINNOH$"
SE_Text_CupKalos:
	.string "LÍDERES DE KALOS$"
SE_Text_CupGalar:
	.string "LÍDERES DE GALAR$"
SE_Text_CupPaldea:
	.string "LÍDERES DE PALDEA$"
SE_Text_CupAlola:
	.string "PRUEBAS DE ALOLA$"
SE_Text_CupChampions:
	.string "COPA CAMPEONES$"
SE_Text_CupWorld:
	.string "COPA MUNDIAL$"

SE_Text_FormatStandard:
	.string "ESTÁNDAR$"
SE_Text_FormatTactical:
	.string "TÁCTICO$"
SE_Text_FormatFree:
	.string "LIBRE$"
SE_Text_FormatRules:
	.string "REGLAS$"

SE_Text_PwtWhichFormat:
	.string "¿Y con qué reglas quieres combatir?$"

SE_Text_PwtExplainFormats:
	.string "ESTÁNDAR: las reglas habituales.\n"
	.string "Megaevolución y movimientos Z,\l"
	.string "sin Dinamax ni teracristalización.\p"
	.string "TÁCTICO: megaevolución, movimiento Z,\n"
	.string "Dinamax o teracristalización.\l"
	.string "Cada Entrenador solo puede usar\l"
	.string "una por combate.\p"
	.string "En los Combates Dobles, tus dos\n"
	.string "Pokémon comparten ese único uso.\p"
	.string "LIBRE: una megaevolución,\n"
	.string "un movimiento Z, un Dinamax y una\l"
	.string "teracristalización por combate,\l"
	.string "cada uno en un Pokémon distinto.\p"
	.string "Tus rivales siguen las mismas reglas y\n"
	.string "cada combate empieza de cero.$"

SE_Text_PwtSummaryStandard:
	.string "{STR_VAR_3}, reglas {STR_VAR_1}.\p"
	.string "Se permiten la megaevolución\n"
	.string "y los movimientos Z.\l"
	.string "Dinamax y teracristalización, no.$"

SE_Text_PwtSummaryTactical:
	.string "{STR_VAR_3}, reglas {STR_VAR_1}.\p"
	.string "Una sola megaevolución, movimiento Z,\n"
	.string "Dinamax o teracristalización por\l"
	.string "Entrenador y combate. ¡Elige bien!$"

SE_Text_PwtSummaryFree:
	.string "{STR_VAR_3}, reglas {STR_VAR_1}.\p"
	.string "Una megaevolución, un movimiento Z,\n"
	.string "un Dinamax y una teracristalización\l"
	.string "por Entrenador y combate.$"

SE_Text_PwtSummaryMissing:
	.string "Para usarlos tú, necesitas esto:\p"
	.string "{STR_VAR_2}.\p"
	.string "Tus rivales podrán usarlos igualmente.$"

SE_Text_PwtConfirmFormat:
	.string "¿Participar con estas reglas?$"

SE_Text_PwtWhichCup:
	.string "¿En qué torneo quieres participar?$"

SE_Text_PwtCupChosen:
	.string "¡{STR_VAR_3}!\p"
	.string "En el Torneo Mundial Pokémon,\n"
	.string "todos los Pokémon combaten al nivel 50.$"

SE_Text_PwtExplainCups:
	.string "En el Torneo Mundial Pokémon te\n"
	.string "enfrentas a líderes de gimnasio,\l"
	.string "miembros del Alto Mando y campeones\l"
	.string "de todas las regiones.\p"
	.string "En las COPAS LÍDERES combates contra\n"
	.string "siete líderes de gimnasio de Kanto,\l"
	.string "Johto, Hoenn, Sinnoh, Kalos,\l"
	.string "Galar o Paldea.\p"
	.string "Cuando Burnet entregue su informe\n"
	.string "de las Islas Sete, se abrirá la COPA\l"
	.string "PRUEBAS DE ALOLA, con capitanes,\l"
	.string "un kahuna y el Alto Mando.\p"
	.string "La COPA CAMPEONES reúne a siete\n"
	.string "campeones.\p"
	.string "Gana tres enfrentamientos para\n"
	.string "llevarte una de estas copas.\p"
	.string "En la COPA MUNDIAL compiten dieciséis\n"
	.string "participantes: líderes de gimnasio,\l"
	.string "Alto Mando, campeones y gente famosa.\p"
	.string "¡Hacen falta cuatro victorias!\p"
	.string "Durante el combate, todos los Pokémon\n"
	.string "pasan a nivel 50, sea cual sea su nivel.\p"
	.string "¡Gana el torneo para conseguir\n"
	.string "Puntos Batalla!$"

SE_Text_PwtCupNotEnoughTrainers:
	.string "Lo siento, este torneo no se puede\n"
	.string "celebrar: no hay suficientes\l"
	.string "Entrenadores.$"

SE_Text_PwtFirstWinPrize:
	.string "¡Es tu primera victoria en {STR_VAR_3}!\p"
	.string "¡Acepta este premio especial!$"

SE_Text_PwtPrizeBagFull:
	.string "Oh, tienes la Mochila llena…\n"
	.string "¡Vuelve a ganar esta copa para\l"
	.string "conseguir tu premio!$"
