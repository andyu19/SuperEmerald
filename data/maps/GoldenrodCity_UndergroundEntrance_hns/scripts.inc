GoldenrodCity_UndergroundEntrance_hns_MapScripts::
	.byte 0


GoldenrodUnderground_EventScript_Teacher::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground1_Text_Teacher::
	.string "Abajo hay algunas tiendas…\n"
	.string "Pero también hay Entrenadores.\p"
	.string "Me da miedo bajar.$"

GoldenrodUnderground_EventScript_SuperNerd::
	lock
	faceplayer
	msgbox GoldenrodUnderground1_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	lock
	release
	end

GoldenrodUnderground1_Text_SuperNerd::
	.string "Me desafiaron a un combate ahí abajo.\p"
	.string "Es un sitio duro. Ten cuidado.$"
