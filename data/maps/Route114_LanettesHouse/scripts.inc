Route114_LanettesHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route114_LanettesHouse_OnTransition
	.byte 0

Route114_LanettesHouse_OnTransition:
	setflag FLAG_LANDMARK_LANETTES_HOUSE
	end

Route114_LanettesHouse_EventScript_Lanette::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_DOLL_LANETTE, Route114_LanettesHouse_EventScript_OfferAdvice
	setflag FLAG_SYS_PC_LANETTE
	msgbox Route114_LanettesHouse_Text_EverythingClutteredKeepThis, MSGBOX_DEFAULT
	givedecoration DECOR_LOTAD_DOLL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowNoRoomForDecor
	setflag FLAG_RECEIVED_DOLL_LANETTE
	release
	end

Route114_LanettesHouse_EventScript_OfferAdvice::
	msgbox Route114_LanettesHouse_Text_OrganizeYourBoxes, MSGBOX_DEFAULT
	release
	end

Route114_LanettesHouse_EventScript_Notebook::
	lockall
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage2
	msgbox Route114_LanettesHouse_Text_ClosedTheNotebook, MSGBOX_DEFAULT
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage2::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage2, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Route114_LanettesHouse_EventScript_NotebookPage3
	releaseall
	end

Route114_LanettesHouse_EventScript_NotebookPage3::
	msgbox Route114_LanettesHouse_Text_ResearchNotesPage3, MSGBOX_DEFAULT
	return

Route114_LanettesHouse_EventScript_PC::
	msgbox Route114_LanettesHouse_Text_EmailFromBill, MSGBOX_SIGN
	end

Route114_LanettesHouse_Text_EverythingClutteredKeepThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aredia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡{PLAYER}!\p"
	.string "Perdona que esté todo tan\n"
	.string "desordenado… Cuando me sumerjo en la\l"
	.string "investigación, las cosas acaban así…\p"
	.string "Qué vergüenza… Por favor, guárdame\n"
	.string "el secreto a cambio de esto.$"

Route114_LanettesHouse_Text_OrganizeYourBoxes:
	.string "¿Te puedo dar un consejo sobre mi\n"
	.string "Sistema de Almacenamiento de Pokémon?\p"
	.string "Deberías organizar tus CAJAS para\n"
	.string "saber qué Pokémon hay en cada una.$"

Route114_LanettesHouse_Text_ResearchNotesPage1:
	.string "Son las notas de investigación de\n"
	.string "Aredia. Hay información sobre las CAJAS.\p"
	.string "Diseñar CAJAS con capacidad para\n"
	.string "30 Pokémon cada una.\p"
	.string "Cada persona debería poder guardar\n"
	.string "420 Pokémon en el sistema del PC.\p"
	.string "¿Seguir leyendo?$"

Route114_LanettesHouse_Text_ResearchNotesPage2:
	.string "Habría que añadir un sistema de marcas\n"
	.string "para organizar mejor a los Pokémon.\p"
	.string "Se podrá cambiar el nombre y el\n"
	.string "fondo de cada CAJA para agradar a\l"
	.string "los Pokémon guardados.\p"
	.string "¿Seguir leyendo?$"

Route114_LanettesHouse_Text_ResearchNotesPage3:
	.string "Al guardar un Pokémon, debería enviarse\n"
	.string "a la última CAJA consultada.\p"
	.string "Si esa CAJA está llena, el Pokémon\n"
	.string "recibido se guarda en la siguiente.\p"
	.string "Dicho de otro modo, al examinar una\n"
	.string "CAJA, se selecciona automáticamente\l"
	.string "como la CAJA a la que se envían\l"
	.string "los Pokémon.$"

Route114_LanettesHouse_Text_ClosedTheNotebook:
	.string "{PLAYER} ha cerrado el cuaderno.$"

Route114_LanettesHouse_Text_EmailFromBill:
	.string "Hay un correo electrónico de\n"
	.string "alguien en el PC.\p"
	.string "“… … … … … … …\p"
	.string "“Tu Sistema de Almacenamiento es\n"
	.string "más práctico que el mío.\p"
	.string "“Tiene muchas funciones fáciles de\n"
	.string "usar que lo hacen divertido y útil.\p"
	.string "“Me enorgullece haber participado\n"
	.string "en su desarrollo.\p"
	.string "“Espero que sigas investigando los\n"
	.string "Sistemas de Almacenamiento.\p"
	.string "“De Bill\n"
	.string "… … … … … … … …”$"

