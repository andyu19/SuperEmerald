CeladonCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CELADON_CITY
	end

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_GymIsGreatFullOfWomen
	release
	end

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_BlewItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_EventScript_SoftboiledTutor::
	goto EventScript_SoftboiledTutor
	end

CeladonCity_EventScript_FatMan::
	lock
	faceplayer
	msgbox CeladonCity_Text_MyTrustedPalPoliwrath
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath
	closemessage
	waitmoncry
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_ScaldedTongueOnTea, MSGBOX_NPC
	end

CeladonCity_EventScript_TrainerTips1::
	msgbox CeladonCity_Text_ExplainXAccuracyDireHit, MSGBOX_SIGN
	end

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_ERIKA, 0
	msgbox CeladonCity_Text_GymSign
	releaseall
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_DeptStoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips2::
	msgbox CeladonCity_Text_GuardSpecProtectsFromStatus, MSGBOX_SIGN
	end

CeladonCity_EventScript_PrizeExchangeSign::
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_Text_GotMyKoffingInCinnabar::
	.string "Atrapé a mi Koffing en Canela.\p"
	.string "Suele ser bueno, pero echa veneno\n"
	.string "cuando se enfada.$"

CeladonCity_Text_GymIsGreatFullOfWomen::
	.string "¡Je, je! ¡Este Gimnasio es genial!\n"
	.string "¡Está lleno de mujeres!$"

CeladonCity_Text_GameCornerIsBadForCitysImage::
	.string "Azulona se enorgullece de cuidar la\n"
	.string "belleza de la ciudad.\p"
	.string "Por eso creo que el Casino da\n"
	.string "mala imagen.$"

CeladonCity_Text_BlewItAllAtSlots::
	.string "Ay… ¡Lo he perdido todo en las\n"
	.string "tragaperras!\p"
	.string "¡Sabía que tenía que haber cambiado\n"
	.string "las FICHAS por premios!$"

CeladonCity_Text_MyTrustedPalPoliwrath::
	.string "Este es mi fiel amigo Poliwrath.\p"
	.string "Evolucionó de Poliwhirl cuando usé\n"
	.string "una PIEDRA AGUA.$"

CeladonCity_Text_Poliwrath::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Poliwrath:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ribi ribit!$"

CeladonCity_Text_ExplainXAccuracyDireHit::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "PRECISIÓN X mejora la precisión de\n"
	.string "los movimientos.\p"
	.string "CRÍTICO X aumenta la probabilidad\n"
	.string "de dar golpes críticos.\p"
	.string "¡Cómpralos en el Centro Comercial\n"
	.string "de Azulona!$"

CeladonCity_Text_CitySign::
	.string "Ciudad Azulona\n"
	.string "La ciudad de los sueños de colores$"

CeladonCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Azulona\n"
	.string "Líder: Erika\l"
	.string "¡La princesa amante de la naturaleza!$"

CeladonCity_Text_MansionSign::
	.string "Mansión Azulona$"

CeladonCity_Text_DeptStoreSign::
	.string "¡Encuentra lo que buscas en el\n"
	.string "Centro Comercial de Azulona!$"

CeladonCity_Text_GuardSpecProtectsFromStatus::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "PROTEC. ESP.\n"
	.string "impide que bajen las características\l"
	.string "de los POKéMON en combate.\p"
	.string "¡Cómpralo en el Centro Comercial\n"
	.string "de Azulona!$"

CeladonCity_Text_PrizeExchangeSign::
	.string "¡Cambia FICHAS por premios!\n"
	.string "CANJE DE PREMIOS$"

CeladonCity_Text_GameCornerSign::
	.string "Casino de Azulona\n"
	.string "¡El patio de recreo de los mayores!$"

CeladonCity_Text_ScaldedTongueOnTea::
	.string "¡Aaaah, ay…! ¡Me he quemado la lengua!\p"
	.string "Una señora mayor muy amable de la\n"
	.string "MANSIÓN me dio TÉ.\p"
	.string "¡Pero estaba ardiendo!\n"
	.string "Hay que dejarlo enfriar.$"

Text_SoftboiledTeach::
	.string "¡Hola, qué tal!\p"
	.string "Te había visto por aquí, pero nunca\n"
	.string "habíamos podido charlar.\p"
	.string "Será la buena suerte la que por fin\n"
	.string "nos ha reunido.\p"
	.string "Para celebrarlo, me gustaría enseñarte\n"
	.string "el movimiento AMORTIGUADOR.$"

Text_SoftboiledDeclined::
	.string "Siempre estaré pendiente de ti.\p"
	.string "Ojalá volvamos a charlar.$"

Text_SoftboiledWhichMon::
	.string "A ver, ¿qué Pokémon va a tener la suerte\n"
	.string "de aprender AMORTIGUADOR?$"

Text_SoftboiledTaught::
	.string "¡Te deseo la mejor de las suertes!$"
