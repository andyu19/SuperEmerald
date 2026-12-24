Route227_sinnoh_MapScripts::
	.byte 0

Route227_EventScript_Saul::
	trainerbattle_single TRAINER_MAY_ROUTE_110_MUDKIP_SINNOH, Route227_Text_SaulIntro, Route227_Text_SaulDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route227_EventScript_Saul_Rematch
	msgbox Route227_Text_SaulPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_SaulPost::
	.string "¡Con mi compañero a mi lado,\n"
	.string "me enfrento a todo el mundo!$"

Route227_EventScript_Saul_Rematch::
	trainerbattle_rematch TRAINER_MAY_ROUTE_110_MUDKIP_SINNOH, Route227_Text_SaulIntro, Route227_Text_SaulDefeat
	msgbox Route227_Text_SaulPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_SaulDefeat::
	.string "No tendría que haber hecho caso\n"
	.string "a mis ganas…$"

Route227_Text_SaulIntro::
	.string "Me han entrado ganas de luchar contigo.\n"
	.string "¡Espero que me concedas el gusto!$"

Route227_EventScript_Felicia::
	trainerbattle_single TRAINER_MAY_ROUTE_119_MUDKIP_SINNOH, Route227_Text_FeliciaIntro, Route227_Text_FeliciaDefeat
	msgbox Route227_Text_FeliciaPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_FeliciaPost::
	.string "Mira a tu alrededor, qué terreno\n"
	.string "tan retorcido.\p"
	.string "No me extraña que los Pokémon se\n"
	.string "hagan duros en un sitio así.$"

Route227_Text_FeliciaDefeat::
	.string "¡Cuánta fuerza tienes!$"

Route227_Text_FeliciaIntro::
	.string "Nos hemos hecho fuertes en la\n"
	.string "naturaleza y en la jungla de asfalto.\p"
	.string "¡Convertimos cualquier lugar en\n"
	.string "nuestro patio de juegos!$"

Route227_EventScript_Griffin::
	trainerbattle_single TRAINER_MAY_ROUTE_103_TREECKO_SINNOH, Route227_Text_GriffinIntro, Route227_Text_GriffinDefeat
	msgbox Route227_Text_GriffinPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_GriffinPost::
	.string "Tanto tiempo bajo la cascada…\n"
	.string "Creo que me he resfriado.$"

Route227_Text_GriffinDefeat::
	.string "¡A-chís! Snif…$"

Route227_Text_GriffinIntro::
	.string "He meditado bajo una cascada para\n"
	.string "templar mi espíritu.\p"
	.string "¡Permite que te muestre su fuerza!$"

Route227_EventScript_Mikayla::
	trainerbattle_single TRAINER_MAY_ROUTE_110_TREECKO_SINNOH, Route227_Text_MikaylaIntro, Route227_Text_MikaylaDefeat
	msgbox Route227_Text_MikaylaPost, MSGBOX_AUTOCLOSE
	end

Route227_Text_MikaylaPost::
	.string "Todos los Pokémon tienen algo\n"
	.string "que gusta.\p"
	.string "Es tan difícil decidir a cuáles criar…$"

Route227_Text_MikaylaDefeat::
	.string "¡Vaya, hay Pokémon así de maravillosos!$"

Route227_Text_MikaylaIntro::
	.string "¡El mundo es enorme y hay tantísimos\n"
	.string "Pokémon distintos!\p"
	.string "¿Qué Pokémon llevas?\n"
	.string "¡Por favor, quiero verlos!$"

Route227_EventScript_PtSign1::
	msgbox Route227_Text_PtSign1, MSGBOX_SIGN
	end

Route227_Text_PtSign1::
	.string "Rt. 227 Monte Riguroso$"
