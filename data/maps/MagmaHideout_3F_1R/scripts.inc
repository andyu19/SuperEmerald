MagmaHideout_3F_1R_MapScripts::
	.byte 0

MagmaHideout_3F_1R_EventScript_Grunt9::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_9, MagmaHideout_3F_1R_Text_Grunt9Intro, MagmaHideout_3F_1R_Text_Grunt9Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt9PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_EventScript_Grunt16::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_16, MagmaHideout_3F_1R_Text_Grunt16Intro, MagmaHideout_3F_1R_Text_Grunt16Defeat
	msgbox MagmaHideout_3F_1R_Text_Grunt16PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_3F_1R_Text_Grunt9Intro:
	.string "¿Qué hice yo para merecer esta guardia?\p"
	.string "¡Me arde la oreja izquierda!$"

MagmaHideout_3F_1R_Text_Grunt9Defeat:
	.string "Me está dando un golpe de calor…$"

MagmaHideout_3F_1R_Text_Grunt9PostBattle:
	.string "¿No te parece raro que llevemos\n"
	.string "capucha en un volcán lleno de magma?$"

MagmaHideout_3F_1R_Text_Grunt16Intro:
	.string "Nos unimos para ayudar a nuestro líder\n"
	.string "a cumplir su fantástica visión.\p"
	.string "Me da igual si eres del Equipo Aqua o\n"
	.string "si solo pasabas por aquí.\p"
	.string "¡Nadie se mete con nosotros y se\n"
	.string "sale con la suya!$"

MagmaHideout_3F_1R_Text_Grunt16Defeat:
	.string "¡Oh, no! ¡No se puede confiar en\n"
	.string "ti para nada!$"

MagmaHideout_3F_1R_Text_Grunt16PostBattle:
	.string "Escúchame.\n"
	.string "¡El Equipo Magma tiene razón!\p"
	.string "No escuches al Equipo Aqua.\n"
	.string "¡No te creas sus mentiras!$"

