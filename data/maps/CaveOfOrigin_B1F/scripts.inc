CaveOfOrigin_B1F_MapScripts::
	.byte 0

CaveOfOrigin_B1F_EventScript_Wallace::
	lock
	faceplayer
	msgbox CaveOfOrigin_B1F_Text_WallaceStory, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	playse SE_PIN
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	applymovement LOCALID_CAVE_OF_ORIGIN_WALLACE, Common_Movement_FacePlayer
	waitmovement 0
	message CaveOfOrigin_B1F_Text_WhereIsRayquaza
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_WheresRayquaza::
	multichoice 0, 0, MULTI_WHERES_RAYQUAZA, FALSE
	switch VAR_RESULT
	case 0, CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin
	case 1, CaveOfOrigin_B1F_EventScript_AtMtPyre
	case 2, CaveOfOrigin_B1F_EventScript_AtSkyPillar
	case 3, CaveOfOrigin_B1F_EventScript_DontRemember
	goto CaveOfOrigin_B1F_EventScript_DontRemember
	end

CaveOfOrigin_B1F_EventScript_AtCaveOfOrigin::
	message CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtMtPyre::
	message CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_DontRemember::
	message CaveOfOrigin_B1F_Text_CantYouRememberSomehow
	waitmessage
	goto CaveOfOrigin_B1F_EventScript_WheresRayquaza

CaveOfOrigin_B1F_EventScript_AtSkyPillar::
	msgbox CaveOfOrigin_B1F_Text_WellHeadToSkyPillar, MSGBOX_DEFAULT
	closemessage
	playse SE_EXIT
	fadescreenspeed FADE_TO_BLACK, 4
	setflag FLAG_WALLACE_GOES_TO_SKY_PILLAR
	setvar VAR_SOOTOPOLIS_CITY_STATE, 3
	removeobject LOCALID_CAVE_OF_ORIGIN_WALLACE
	clearflag FLAG_HIDE_SKY_PILLAR_WALLACE
	fadescreen FADE_FROM_BLACK
	release
	end

CaveOfOrigin_B1F_Text_WallaceStory:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, ¿así que tú eres {PLAYER}?\n"
	.string "He oído hablar de tus hazañas.\p"
	.string "Me llamo Plubio.\p"
	.string "Soy el Líder del Gimnasio de\n"
	.string "Arrecípolis.\p"
	.string "He cerrado el Gimnasio hasta que\n"
	.string "pase esta crisis.\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Groudon y Kyogre, los dos Pokémon\n"
	.string "que están causando estragos aquí, se\l"
	.string "consideran Pokémon superancestrales.\p"
	.string "Pero no solo existen dos Pokémon\n"
	.string "superancestrales.\p"
	.string "Hay uno más en algún lugar.\p"
	.string "En algún sitio hay un Pokémon\n"
	.string "superancestral llamado Rayquaza.\p"
	.string "Se dice que fue Rayquaza quien\n"
	.string "apaciguó a los dos contendientes\l"
	.string "en el pasado remoto.\p"
	.string "Pero ni siquiera yo tengo idea de\n"
	.string "dónde está Rayquaza…$"

CaveOfOrigin_B1F_Text_WhereIsRayquaza:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿sabes por casualidad\n"
	.string "dónde está Rayquaza ahora?\p"
	.string "Si lo sabes, dímelo, por favor.$"

CaveOfOrigin_B1F_Text_ButWereInCaveOfOrigin:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿La Cueva Ancestral?\p"
	.string "¡Pero si es justo aquí!\n"
	.string "¡Necesito algo mejor que eso!\p"
	.string "Por favor, piensa dónde podría estar\n"
	.string "Rayquaza ahora mismo.$"

CaveOfOrigin_B1F_Text_OldLadyDidntMentionThat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿El Monte Pírico?\p"
	.string "Pero cuando vi antes a la anciana\n"
	.string "de allí, no lo mencionó.\p"
	.string "Dudo mucho que la anciana intentara\n"
	.string "ocultarme algo…\p"
	.string "{PLAYER}, ¿podrías pensarlo con\n"
	.string "más calma?$"

CaveOfOrigin_B1F_Text_CantYouRememberSomehow:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¿No te acuerdas? Mmm…\n"
	.string "Eso es un problema…\p"
	.string "¿No puedes recordarlo de alguna\n"
	.string "manera?$"

CaveOfOrigin_B1F_Text_WellHeadToSkyPillar:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿El Pilar Celeste?\p"
	.string "¡Eso es! ¡Tiene que ser el Pilar Celeste!\p"
	.string "{PLAYER}, ¡no hay tiempo que perder!\n"
	.string "¡Vamos al Pilar Celeste ahora mismo!$"

