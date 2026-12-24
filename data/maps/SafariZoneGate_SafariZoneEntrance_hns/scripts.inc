SafariZoneGate_SafariZoneEntrance_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_JohtoSafari_OnFrame
	.byte 0


SafariZoneGate_SafariZoneEntrance_Text_Baoba::
	.string "¡Hola, {PLAYER}!\p"
	.string "¿Qué tal lo pasas en la ZONA SAFARI?$"

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Baoba::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Baoba, MSGBOX_NPC
	end

SafariZoneGate_SafariZoneEntrance_EventScript_WelcomeAttendant::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Welcome, MSGBOX_NPC
	end

SafariZoneGate_SafariZoneEntrance_Text_Welcome:
	.string "¡Te damos la bienvenida a la Zona\n"
	.string "Safari de Johto!\p"
	.string "Aquí hay seis hábitats.\n"
	.string "Explora para encontrar Pokémon\l"
	.string "distintos en la hierba y en el agua.$"

SafariZoneGate_SafariZoneEntrance_EventScript_Boy::
	lock
	faceplayer
	checkitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, TRUE, SafariZoneGate_SafariZoneEntrance_EventScript_BoyExplain
	msgbox SafariZoneGate_SafariZoneEntrance_Text_BoyGiveCase, MSGBOX_DEFAULT
	giveitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
SafariZoneGate_SafariZoneEntrance_EventScript_BoyExplain:
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Boy, MSGBOX_DEFAULT
	release
	end

SafariZoneGate_SafariZoneEntrance_Text_BoyGiveCase:
	.string "Toma, parece que te hace falta esto.$"

SafariZoneGate_SafariZoneEntrance_Text_Boy:
	.string "¿Has leído los carteles de la pared?\p"
	.string "Uno explica el Juego Safari, y el otro\n"
	.string "da consejos para atrapar Pokémon.$"

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Chart1::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Rules, MSGBOX_SIGN
	end

SE_J_SafariZoneGate_SafariZoneEntrance_hns_SafariZoneGate_SafariZoneEntrance_EventScript_Chart2::
	msgbox SafariZoneGate_SafariZoneEntrance_Text_CatchingTips, MSGBOX_SIGN
	end

SafariZoneGate_SafariZoneEntrance_Text_Rules:
	.string "Reglas del Juego Safari\p"
	.string "La entrada cuesta ¥500. Cada partida\n"
	.string "te da 30 Safari Balls y 500 pasos.\p"
	.string "La partida termina cuando te quedas\n"
	.string "sin Safari Balls o sin pasos.$"

SafariZoneGate_SafariZoneEntrance_Text_CatchingTips:
	.string "Consejos de captura Safari\p"
	.string "Lanza un Pokécubo que le guste\n"
	.string "al Pokémon para que sea menos\l"
	.string "probable que huya.\p"
	.string "Acercarte hace que sean más fáciles de\n"
	.string "atrapar, pero también que huyan más.$"

SafariZoneGate_SafariZoneEntrance_EventScript_Engineer::
	lock
	faceplayer
	msgbox SafariZoneGate_SafariZoneEntrance_Text_Engineer, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZoneGate_SafariZoneEntrance_Text_Engineer::
	.string "Lo siento, esta zona sigue en obras.\n"
	.string "¡Vuelve más tarde!$"
