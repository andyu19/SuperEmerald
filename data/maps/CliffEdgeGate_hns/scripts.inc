CliffEdgeGate_hns_MapScripts::
	.byte 0

CliffEdgeGate_EventScript_Woman::
	lock
	faceplayer
	msgbox CliffEdgeGate_Text_IntroOpen, MSGBOX_DEFAULT
	closemessage
	release
	end

CliffEdgeGate_Text_IntroOpen::
	.string "Sigue las RUTAS 47 y 48 para llegar\n"
	.string "a la Zona Safari.\p"
	.string "En la entrada te prestan SAFARI BALLS.\n"
	.string "¡No desperdicies ni una!$"

CliffEdgeGate_EventScript_CaveSign::
	lock
	msgbox CliffEdgeGate_Text_SignOpen, MSGBOX_SIGN
	closemessage
	release
	end

CliffEdgeGate_Text_SignOpen::
	.string "¡Todo es emocionante! ¡Explora y\n"
	.string "encuentra POKéMON salvajes! ¡La Zona\l"
	.string "Safari del guarda Baoba está en marcha!$"
