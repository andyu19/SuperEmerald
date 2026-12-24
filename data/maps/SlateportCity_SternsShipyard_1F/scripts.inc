SlateportCity_SternsShipyard_1F_MapScripts::
	.byte 0

SlateportCity_SternsShipyard_1F_EventScript_Dock::
	lockall
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_DockProgressDialogue
	checkitem ITEM_DEVON_PARTS
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_SternsShipyard_1F_EventScript_DevonParts

SlateportCity_SternsShipyard_1F_EventScript_DockProgressDialogue::
	goto_if_set FLAG_SYS_GAME_CLEAR, SlateportCity_SternsShipyard_1F_EventScript_FerryReady
	goto_if_set FLAG_BADGE07_GET, SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined
	goto_if_set FLAG_DELIVERED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran

SlateportCity_SternsShipyard_1F_EventScript_DevonParts::
	goto_if_set FLAG_DOCK_REJECTED_DEVON_GOODS, SlateportCity_SternsShipyard_1F_EventScript_GoFindStern
	msgbox SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails, MSGBOX_DEFAULT
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_DOCK_REJECTED_DEVON_GOODS
	setflag FLAG_HIDE_SLATEPORT_CITY_TEAM_AQUA
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_FerryReady::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_FerryIsReady, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_BrineyJoined::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_GoFindStern::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_DOCK, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_NeedVeteran::
	applymovement LOCALID_DOCK, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist1::
	msgbox SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Scientist2::
	msgbox SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_EventScript_Briney::
	msgbox SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock, MSGBOX_NPC
	end

SlateportCity_SternsShipyard_1F_Text_CantMakeHeadsOrTails:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eh… Si esto va aquí, y eso va allí…\p"
	.string "¿Entonces dónde va esta cosa?\n"
	.string "¿Y qué hay de ese chisme?\p"
	.string "¡Aaargh! ¡No le encuentro ni pies\n"
	.string "ni cabeza!$"

SlateportCity_SternsShipyard_1F_Text_MeetDockDeliverToStern:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mm? Hola, soy DOCK.\p"
	.string "El Capitán Stern me encargó diseñar\n"
	.string "un ferry.\p"
	.string "¡Oh! Eso de ahí… ¿Son las PIEZAS DEVON?\p"
	.string "Pero, mmm… Así no puede ser…\p"
	.string "El Capitán Stern se ha ido a algún sitio.\n"
	.string "Dijo que tenía trabajo.\p"
	.string "¿Podrías ir a buscar al CAPITÁN\n"
	.string "Stern y entregárselas?$"

SlateportCity_SternsShipyard_1F_Text_CouldYouFindStern:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Adónde habrá ido el Capitán\n"
	.string "Stern?\p"
	.string "¿Podrías ir a buscarlo y entregarle\n"
	.string "ese paquete?$"

SlateportCity_SternsShipyard_1F_Text_CouldUseAdviceFromVeteran:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Construir barcos es un arte.\p"
	.string "Hay muchas cosas que no se resuelven\n"
	.string "solo con cálculos.\p"
	.string "Me vendrían muy bien los consejos de\n"
	.string "un veterano que conozca los mares…$"

SlateportCity_SternsShipyard_1F_Text_BrineyJoinedUs:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! El Sr. Arenque se ha unido\n"
	.string "para echarnos una mano.\p"
	.string "Gracias al veterano marinero,\n"
	.string "el ferry va tomando forma.$"

SlateportCity_SternsShipyard_1F_Text_FerryIsReady:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dock:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El ferry por fin está listo!\p"
	.string "¡El nuevo S.S. Marea es una auténtica\n"
	.string "maravilla tecnológica!\p"
	.string "Pero tengo la sensación de que podemos\n"
	.string "hacer algo aún mejor.\p"
	.string "Ya sabes, la tecnología nunca\n"
	.string "deja de avanzar.$"

SlateportCity_SternsShipyard_1F_Text_DecidedToHelpDock:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sr. Arenque:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, {PLAYER}!\n"
	.string "¡Cuánto tiempo!\p"
	.string "Sí, desde que te conocí, ¡este viejo\n"
	.string "lobo de mar está de lo más animado!\p"
	.string "Así que he decidido ayudar a DOCK\n"
	.string "a construir un ferry.\p"
	.string "Al fin y al cabo, un ferry podría\n"
	.string "llevar a mucha gente.\p"
	.string "Pero, ¿sabes?, ese DOCK es alguien\n"
	.string "muy especial.\p"
	.string "Con su talento para la tecnología y mi\n"
	.string "experiencia, ¡seguro que construiremos\l"
	.string "un barco estupendo!$"

SlateportCity_SternsShipyard_1F_Text_SeaIsLikeLivingThing:
	.string "Las estaciones, el tiempo,\n"
	.string "la posición de la luna en el cielo…\p"
	.string "Estas y otras condiciones hacen que\n"
	.string "el mar cambie de cara.\p"
	.string "¡Así es! ¡El mar es como un ser vivo!$"

SlateportCity_SternsShipyard_1F_Text_GetSeasickEasily:
	.string "Me mareo muy fácilmente en el mar.\n"
	.string "Así que ayudo aquí en lugar de navegar.$"

