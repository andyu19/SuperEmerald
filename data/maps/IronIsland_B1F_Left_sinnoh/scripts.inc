IronIsland_B1F_Left_sinnoh_MapScripts::
	.byte 0


IronIsland_B1F_Left_EventScript_Lawrence::
	trainerbattle_single TRAINER_ROSE_3_SINNOH, IronIsland_B1F_Left_Text_LawrenceIntro, IronIsland_B1F_Left_Text_LawrenceDefeat
	msgbox IronIsland_B1F_Left_Text_LawrencePost, MSGBOX_AUTOCLOSE
	end

IronIsland_B1F_Left_Text_LawrencePost::
	.string "¡Con mis Pokémon puedo acampar en\n"
	.string "cualquier sitio!$"

IronIsland_B1F_Left_Text_LawrenceDefeat::
	.string "Tendría que haberme limitado a\n"
	.string "acampar…$"

IronIsland_B1F_Left_Text_LawrenceIntro::
	.string "Sí, me gusta acampar, ¿y qué?\n"
	.string "¡Luchemos!$"
