MauvilleCity_BikeShop_MapScripts::
	.byte 0

MauvilleCity_BikeShop_EventScript_Rydel::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_BIKE, MauvilleCity_BikeShop_EventScript_AskSwitchBikes
	goto_if_set FLAG_DECLINED_BIKE, MauvilleCity_BikeShop_EventScript_SkipGreeting
	msgbox MauvilleCity_BikeShop_Text_RydelGreeting, MSGBOX_DEFAULT
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_SkipGreeting::
	msgbox MauvilleCity_BikeShop_Text_DidYouComeFromFarAway, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_YesFar
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_NotFar
	end

MauvilleCity_BikeShop_EventScript_ChooseBike::
	message MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne
	waitmessage
	multichoice 21, 8, MULTI_BIKE, TRUE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_GetMachBike
	case 1, MauvilleCity_BikeShop_EventScript_GetAcroBike
	end

MauvilleCity_BikeShop_EventScript_NotFar::
	setflag FLAG_DECLINED_BIKE
	msgbox MauvilleCity_BikeShop_Text_GuessYouDontNeedBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_YesFar::
	setflag FLAG_RECEIVED_BIKE
	goto MauvilleCity_BikeShop_EventScript_ChooseBike
	end

MauvilleCity_BikeShop_EventScript_GetMachBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseMachBike, MSGBOX_DEFAULT
	giveitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_GetAcroBike::
	msgbox MauvilleCity_BikeShop_Text_ChoseAcroBike, MSGBOX_DEFAULT
	giveitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes, MSGBOX_DEFAULT
	special SwapRegisteredBike
	release
	end

MauvilleCity_BikeShop_EventScript_AskSwitchBikes::
	@ Super Emerald: Rydel's errands (one per bike) and the Combined Bike
	specialvar VAR_RESULT, SE_GetRydelStatus
	goto_if_eq VAR_RESULT, SE_RYDEL_STATUS_COMBINED, MauvilleCity_BikeShop_EventScript_CombinedBikeChat
	goto_if_eq VAR_RESULT, SE_RYDEL_STATUS_READY, MauvilleCity_BikeShop_EventScript_GiveCombinedBike
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_NOT_OFFERED, MauvilleCity_BikeShop_EventScript_OfferErrands
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_NONE_DONE, MauvilleCity_BikeShop_EventScript_RemindErrands
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_MACH_DONE, MauvilleCity_BikeShop_EventScript_MachErrandDone
	call_if_eq VAR_RESULT, SE_RYDEL_STATUS_ACRO_DONE, MauvilleCity_BikeShop_EventScript_AcroErrandDone
	msgbox MauvilleCity_BikeShop_Text_WantToSwitchBikes, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_BikeShop_EventScript_SwitchBikes
	goto_if_eq VAR_RESULT, NO, MauvilleCity_BikeShop_EventScript_KeepBike
	end

@ If the player does not have a bike on them Rydel assumes its stored in the PC
MauvilleCity_BikeShop_EventScript_SwitchBikes::
	msgbox MauvilleCity_BikeShop_Text_IllSwitchBikes, MSGBOX_DEFAULT
	checkitem ITEM_ACRO_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchAcroForMach
	checkitem ITEM_MACH_BIKE
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_BikeShop_EventScript_SwitchMachForAcro
	msgbox MauvilleCity_BikeShop_Text_OhYourBikeIsInPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_OfferErrands::
	msgbox MauvilleCity_BikeShop_Text_OfferErrands, MSGBOX_DEFAULT
	special SE_RydelOfferErrands
	return

MauvilleCity_BikeShop_EventScript_RemindErrands::
	msgbox MauvilleCity_BikeShop_Text_RemindErrands, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_MachErrandDone::
	msgbox MauvilleCity_BikeShop_Text_MachErrandDone, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_AcroErrandDone::
	msgbox MauvilleCity_BikeShop_Text_AcroErrandDone, MSGBOX_DEFAULT
	return

MauvilleCity_BikeShop_EventScript_GiveCombinedBike::
	msgbox MauvilleCity_BikeShop_Text_BothErrandsDone, MSGBOX_DEFAULT
	specialvar VAR_RESULT, SE_RydelGiveCombinedBike
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_BikeShop_EventScript_BringYourBike
	msgreceiveditem MauvilleCity_BikeShop_Text_GotCombinedBike, ITEM_COMBINED_BIKE, 1, MUS_OBTAIN_ITEM
	msgbox MauvilleCity_BikeShop_Text_HowCombinedBikeWorks, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_BringYourBike::
	msgbox MauvilleCity_BikeShop_Text_BringYourBike, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_CombinedBikeChat::
	msgbox MauvilleCity_BikeShop_Text_HowCombinedBikeWorks, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_KeepBike::
	msgbox MauvilleCity_BikeShop_Text_HappyYouLikeIt, MSGBOX_DEFAULT
	release
	end

MauvilleCity_BikeShop_EventScript_SwitchAcroForMach::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedAcroForMach, MSGBOX_DEFAULT
	removeitem ITEM_ACRO_BIKE
	giveitem ITEM_MACH_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_SwitchMachForAcro::
	incrementgamestat GAME_STAT_TRADED_BIKES
	msgbox MauvilleCity_BikeShop_Text_ExchangedMachForAcro, MSGBOX_DEFAULT
	removeitem ITEM_MACH_BIKE
	giveitem ITEM_ACRO_BIKE
	goto MauvilleCity_BikeShop_EventScript_ComeBackToSwitchBikes
	end

MauvilleCity_BikeShop_EventScript_Assistant::
	msgbox MauvilleCity_BikeShop_Text_HandbooksAreInBack, MSGBOX_NPC
	end

MauvilleCity_BikeShop_EventScript_MachBikeHandbook::
	message MauvilleCity_BikeShop_Text_MachHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage::
	multichoice 0, 0, MULTI_MACH_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_HowToRide
	case 1, MauvilleCity_BikeShop_EventScript_HowToTurn
	case 2, MauvilleCity_BikeShop_EventScript_SandySlopes
	case 3, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitMachHandbook
	end

MauvilleCity_BikeShop_EventScript_HowToRide::
	message MauvilleCity_BikeShop_Text_HowToRideMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_HowToTurn::
	message MauvilleCity_BikeShop_Text_HowToTurnMachBike
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_SandySlopes::
	message MauvilleCity_BikeShop_Text_SandySlopes
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseMachHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitMachHandbook::
	release
	end

MauvilleCity_BikeShop_EventScript_AcroBikeHandbook::
	message MauvilleCity_BikeShop_Text_AcroHandbookWhichPage
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage::
	multichoice 0, 0, MULTI_ACRO_BIKE_INFO, FALSE
	switch VAR_RESULT
	case 0, MauvilleCity_BikeShop_EventScript_Wheelies
	case 1, MauvilleCity_BikeShop_EventScript_BunnyHops
	case 2, MauvilleCity_BikeShop_EventScript_Jumps
	case 3, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	case MULTI_B_PRESSED, MauvilleCity_BikeShop_EventScript_ExitAcroHandbook
	end

MauvilleCity_BikeShop_EventScript_Wheelies::
	message MauvilleCity_BikeShop_Text_Wheelies
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_BunnyHops::
	message MauvilleCity_BikeShop_Text_BunnyHops
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_Jumps::
	message MauvilleCity_BikeShop_Text_Jumps
	waitmessage
	goto MauvilleCity_BikeShop_EventScript_ChooseAcroHandbookPage
	end

MauvilleCity_BikeShop_EventScript_ExitAcroHandbook::
	release
	end

MauvilleCity_BikeShop_Text_RydelGreeting:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya, ¿qué tenemos aquí?\n"
	.string "¡Qué visita tan enérgica!\p"
	.string "¿Yo? Puedes llamarme Rydel. Soy el\n"
	.string "dueño de esta tienda de bicicletas.$"

MauvilleCity_BikeShop_Text_DidYouComeFromFarAway:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus DEPORTIVAS…\n"
	.string "Están sucísimas.\p"
	.string "¿Vienes de muy lejos?$"

MauvilleCity_BikeShop_Text_GuessYouDontNeedBike:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ah, sí?\p"
	.string "Entonces supongo que no necesitas\n"
	.string "ninguna de mis BICIS.$"

MauvilleCity_BikeShop_Text_ExplainBikesChooseWhichOne:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mm, mm… … … … …\p"
	.string "¿Me estás diciendo que has venido\n"
	.string "desde Villa Raíz?\p"
	.string "¡Madre mía! ¡Eso está lejísimos!\p"
	.string "¡Con una de mis BICIS podrías ir a\n"
	.string "cualquier parte fácilmente mientras\l"
	.string "sientes la suave caricia del viento!\p"
	.string "¡Ya sé! ¡Te regalo una BICI!\p"
	.string "¡Oh, espera un momento!\p"
	.string "¡Se me olvidaba decirte que hay dos\n"
	.string "tipos de BICIS!\p"
	.string "¡La BICI DE CARRERAS y la BICI\n"
	.string "ACROBÁTICA!\p"
	.string "¡La BICI DE CARRERAS es para\n"
	.string "quien quiere sentir el viento en\l"
	.string "todo el cuerpo!\p"
	.string "¡Y la BICI ACROBÁTICA es para quien\n"
	.string "prefiere la técnica!\p"
	.string "Soy un cielo, así que ¡puedes quedarte\n"
	.string "la que más te guste!\p"
	.string "¿Cuál vas a elegir?$"

MauvilleCity_BikeShop_Text_ChoseMachBike:
	.string "{PLAYER} ha elegido la BICI DE CARRERAS.$"

MauvilleCity_BikeShop_Text_ChoseAcroBike:
	.string "{PLAYER} ha elegido la BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_ComeBackToSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si te entran ganas de cambiar\n"
	.string "de BICI, ¡ven a verme!$"

MauvilleCity_BikeShop_Text_WantToSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¿Estabas pensando en\n"
	.string "cambiar de BICI?$"

MauvilleCity_BikeShop_Text_IllSwitchBikes:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale, sin problema!\n"
	.string "¡Te cambio la BICI!$"

MauvilleCity_BikeShop_Text_ExchangedMachForAcro:
	.string "{PLAYER} ha cambiado la BICI DE\n"
	.string "CARRERAS por una BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_ExchangedAcroForMach:
	.string "{PLAYER} ha cambiado la BICI\n"
	.string "ACROBÁTICA por una BICI DE CARRERAS.$"

MauvilleCity_BikeShop_Text_HappyYouLikeIt:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Bien, bien!\n"
	.string "¡Me alegra que te guste!$"

MauvilleCity_BikeShop_Text_OhYourBikeIsInPC:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¿Qué ha pasado con la\n"
	.string "BICI que te di?\p"
	.string "Ah, ya entiendo, la has guardado\n"
	.string "en el PC.\p"
	.string "Bueno, sácala del PC y ¡te la cambiaré\n"
	.string "encantado!\p"
	.string "¡Que el viento sople siempre a tu\n"
	.string "favor en tu aventura!$"

MauvilleCity_BikeShop_Text_HandbooksAreInBack:
	.string "Estoy aprendiendo sobre BICIS\n"
	.string "mientras trabajo aquí.\p"
	.string "Si necesitas consejos para montar en\n"
	.string "BICI, hay un par de manuales al fondo.$"

MauvilleCity_BikeShop_Text_MachHandbookWhichPage:
	.string "Es un manual de la BICI DE CARRERAS.\p"
	.string "¿Qué página quieres leer?$"

MauvilleCity_BikeShop_Text_HowToRideMachBike:
	.string "La BICI se mueve en la dirección en que\n"
	.string "pulses el + Panel de Control.\p"
	.string "Cuando coge impulso, acelera.\p"
	.string "Para parar, suelta el + Panel de Control.\n"
	.string "La BICI irá frenando hasta detenerse.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_HowToTurnMachBike:
	.string "La BICI DE CARRERAS es muy rápida,\n"
	.string "pero no puede frenar de golpe.\p"
	.string "Tomar las curvas es un poco complicado.\p"
	.string "Suelta el + Panel de Control un poco\n"
	.string "antes de la curva y reduce la velocidad.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_SandySlopes:
	.string "Por toda la región de Hoenn hay\n"
	.string "pequeñas cuestas de arena.\p"
	.string "La arena suelta y blanda hace imposible\n"
	.string "subirlas normalmente.\p"
	.string "Pero con la BICI DE CARRERAS puedes\n"
	.string "subir por ellas a toda velocidad.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_AcroHandbookWhichPage:
	.string "Es un manual de la BICI ACROBÁTICA.\p"
	.string "¿Qué página quieres leer?$"

MauvilleCity_BikeShop_Text_Wheelies:
	.string "Pulsa el Botón B mientras vas en bici y\n"
	.string "la rueda delantera se levantará.\p"
	.string "Puedes moverte con la rueda delantera\n"
	.string "levantada usando el + Panel de Control.\p"
	.string "Esta técnica se llama caballito.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_BunnyHops:
	.string "Si mantienes pulsado el Botón B, la BICI\n"
	.string "puede saltar sin moverse del sitio.\p"
	.string "Esta técnica se llama salto del conejo.\p"
	.string "También puedes avanzar mientras\n"
	.string "saltas.\p"
	.string "¿Quieres leer otra página?$"

MauvilleCity_BikeShop_Text_Jumps:
	.string "Pulsa a la vez el Botón B y el + Panel\n"
	.string "de Control para saltar.\p"
	.string "Pulsa el + Panel de Control hacia un\n"
	.string "lado para saltar de lado.\p"
	.string "Púlsalo hacia atrás para que la BICI\n"
	.string "cambie de dirección al saltar.\p"
	.string "¿Quieres leer otra página?$"


MauvilleCity_BikeShop_Text_OfferErrands:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estoy construyendo una BICI que\n"
	.string "lo hace todo. ¡Ayúdame a probarla!\p"
	.string "Recorre el CAMINO CICLISTA de la\n"
	.string "RUTA 110 con la BICI DE CARRERAS\l"
	.string "en menos de un minuto.\p"
	.string "Y avanza 20 pasos por los raíles\n"
	.string "blancos de la RUTA 119 con la BICI\l"
	.string "ACROBÁTICA.\p"
	.string "Hazlo en el orden que quieras.\n"
	.string "Te cambio la BICI cuando quieras.$"

MauvilleCity_BikeShop_Text_RemindErrands:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mis pruebas: el CAMINO\n"
	.string "CICLISTA en menos de un minuto con\l"
	.string "la BICI DE CARRERAS,\p"
	.string "y 20 pasos por los raíles blancos de la\n"
	.string "RUTA 119 con la BICI ACROBÁTICA.$"

MauvilleCity_BikeShop_Text_MachErrandDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu carrera por el CAMINO\n"
	.string "CICLISTA ha sido genial!\l"
	.string "Ahora, la prueba de la BICI ACROBÁTICA:\p"
	.string "20 pasos por los raíles blancos\n"
	.string "de la RUTA 119.$"

MauvilleCity_BikeShop_Text_AcroErrandDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has recorrido los\n"
	.string "raíles de la RUTA 119!\l"
	.string "Ahora, la prueba de la BICI DE CARRERAS:\p"
	.string "el CAMINO CICLISTA de la RUTA 110\n"
	.string "en menos de un minuto.$"

MauvilleCity_BikeShop_Text_BothErrandsDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has superado las dos pruebas!\n"
	.string "Mi nueva BICI está lista.\p"
	.string "¡Dame tu BICI y te daré a cambio la\n"
	.string "BICI COMBINADA!$"

MauvilleCity_BikeShop_Text_GotCombinedBike:
	.string "¡{PLAYER} ha conseguido la BICI\n"
	.string "COMBINADA!$"

MauvilleCity_BikeShop_Text_HowCombinedBikeWorks:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La BICI COMBINADA tiene un modo\n"
	.string "CARRERAS y un modo ACROBÁTICO.\p"
	.string "Mientras vas en ella, pulsa A sin nada\n"
	.string "delante para cambiar de modo.\p"
	.string "En modo ACROBÁTICO, mantén B para\n"
	.string "saltar. ¡Disfruta del paseo!$"

MauvilleCity_BikeShop_Text_BringYourBike:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Rydel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? No llevas tu BICI encima.\p"
	.string "Tráela del PC y te la mejoraré.$"
