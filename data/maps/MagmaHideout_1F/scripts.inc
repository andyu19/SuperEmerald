MagmaHideout_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MagmaHideout_1F_OnTransition
	.byte 0

MagmaHideout_1F_OnTransition:
	setvar VAR_JAGGED_PASS_ASH_WEATHER, 0
	end

MagmaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_1, MagmaHideout_1F_Text_Grunt1Intro, MagmaHideout_1F_Text_Grunt1Defeat
	msgbox MagmaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MAGMA_HIDEOUT_2, MagmaHideout_1F_Text_Grunt2Intro, MagmaHideout_1F_Text_Grunt2Defeat
	msgbox MagmaHideout_1F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MagmaHideout_1F_Text_Grunt1Intro:
	.string "Cuando el Equipo Magma pasa lista,\n"
	.string "nos dan las guardias importantes según\l"
	.string "el orden en que formamos.\p"
	.string "Por eso estoy en esta esquina.\n"
	.string "¡Siempre llego tarde a pasar lista!$"

MagmaHideout_1F_Text_Grunt1Defeat:
	.string "¡También llego siempre tarde a los\n"
	.string "entrenamientos!\p"
	.string "Me fastidia decirlo, pero soy un flojo…$"

MagmaHideout_1F_Text_Grunt1PostBattle:
	.string "Vale, a partir de ahora intentaré\n"
	.string "esforzarme un poco más…$"

MagmaHideout_1F_Text_Grunt2Intro:
	.string "Nuestro líder nos dijo que\n"
	.string "excaváramos en el Monte Cenizo,\l"
	.string "así que excavamos y excavamos.\p"
	.string "¡Y mientras excavábamos,\n"
	.string "encontramos algo alucinante!\p"
	.string "¿Qué encontramos?\p"
	.string "¡Fujajaja! ¡Te lo diré si me ganas!$"

MagmaHideout_1F_Text_Grunt2Defeat:
	.string "¡Arrgh! ¡Me han derribado!$"

MagmaHideout_1F_Text_Grunt2PostBattle:
	.string "Al final no te lo diré.\n"
	.string "¡Ya lo descubrirás cuando llegues!\p"
	.string "Mejor guardar las sorpresas para\n"
	.string "el final, ¿no crees?$"

