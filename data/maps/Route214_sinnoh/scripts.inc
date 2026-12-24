Route214_sinnoh_MapScripts::
	.byte 0


Route214_EventScript_Carlos::
	trainerbattle_single TRAINER_KATELYNN_SINNOH, Route214_Text_CarlosIntro, Route214_Text_CarlosDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Carlos_Rematch
	msgbox Route214_Text_CarlosPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_CarlosPost::
	.string "A los diez años lancé una moneda y\n"
	.string "decidí vivir en Sinnoh.$"

Route214_EventScript_Carlos_Rematch::
	trainerbattle_rematch TRAINER_KATELYNN_SINNOH, Route214_Text_CarlosIntro, Route214_Text_CarlosDefeat
	msgbox Route214_Text_CarlosPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_CarlosDefeat::
	.string "Ha salido cruz y, como la moneda, mi\n"
	.string "Pokémon está boca abajo…$"

Route214_Text_CarlosIntro::
	.string "Cuando lance esta moneda, elige.\n"
	.string "Cara, luchamos.\p"
	.string "¡Cruz, luchamos!\p"
	.string "A ver, ¿cómo acabará esto?$"

Route214_EventScript_Douglas::
	trainerbattle_single TRAINER_ANDREW_SINNOH, Route214_Text_DouglasIntro, Route214_Text_DouglasDefeat
	msgbox Route214_Text_DouglasPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_DouglasPost::
	.string "Me enorgullece tener Pokémon que\n"
	.string "otros no tienen.\p"
	.string "Oh, y también haber ganado el segundo\n"
	.string "premio en un sorteo de Jubileo TV.$"

Route214_Text_DouglasDefeat::
	.string "¡Ese ataque ha sido extraordinario!\n"
	.string "¡Puedes sentir orgullo!$"

Route214_Text_DouglasIntro::
	.string "Por mi colección, me enfrento a gente\n"
	.string "a la que sé que no puedo ganar.\p"
	.string "Eso hace un Coleccionista.$"

Route214_EventScript_Brady::
	trainerbattle_single TRAINER_IVAN_SINNOH, Route214_Text_BradyIntro, Route214_Text_BradyDefeat
	msgbox Route214_Text_BradyPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_BradyPost::
	.string "Hay toda clase de Entrenadores con\n"
	.string "toda clase de Pokémon.\p"
	.string "¡Cuanto más luches, más completa\n"
	.string "estará tu Pokédex!$"

Route214_Text_BradyDefeat::
	.string "Tu Pokédex me da tanta envidia,\n"
	.string "envidia, envidia…$"

Route214_Text_BradyIntro::
	.string "¿¡Cómo!?\p"
	.string "¿Dices que tienes una Pokédex?\n"
	.string "¡Una auténtica!$"

Route214_EventScript_Bryan::
	trainerbattle_single TRAINER_CLAUDE_SINNOH, Route214_Text_BryanIntro, Route214_Text_BryanDefeat
	msgbox Route214_Text_BryanPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_BryanPost::
	.string "El tesoro que busco es descubrir.\n"
	.string "¡Coleccionar mucho es mi vida!$"

Route214_Text_BryanDefeat::
	.string "Es difícil ganar con Pokémon que uno no\n"
	.string "conoce bien…$"

Route214_Text_BryanIntro::
	.string "¡Ajá! ¡He encontrado rival!\p"
	.string "¡Te desafío a luchar contra los\n"
	.string "Pokémon que he encontrado!$"

Route214_EventScript_Ronald::
	trainerbattle_single TRAINER_NED_SINNOH, Route214_Text_RonaldIntro, Route214_Text_RonaldDefeat
	msgbox Route214_Text_RonaldPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_RonaldPost::
	.string "En todo el mundo hay misterios que\n"
	.string "esperan que los investigue.\p"
	.string "No es momento de compadecerme\n"
	.string "de mí mismo.$"

Route214_Text_RonaldDefeat::
	.string "Uf… Uno más… Uf… Es como si\n"
	.string "estuviera a dieta…$"

Route214_Text_RonaldIntro::
	.string "Viajo por todo el mundo en busca\n"
	.string "de misterios.$"

Route214_EventScript_Jamal::
	trainerbattle_single TRAINER_DALE_SINNOH, Route214_Text_JamalIntro, Route214_Text_JamalDefeat
	msgbox Route214_Text_JamalPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_JamalPost::
	.string "Para encontrar el Pokémon que quieres,\n"
	.string "¡tienes que ir a todas partes!\p"
	.string "Y no solo al este y al oeste.\n"
	.string "¡El norte y el sur también importan!$"

Route214_Text_JamalDefeat::
	.string "¡Pero si son Pokémon raros!$"

Route214_Text_JamalIntro::
	.string "¡Para encontrar mi Pokémon favorito\n"
	.string "iré al este, al oeste o adonde sea!$"

Route214_EventScript_Devon::
	trainerbattle_single TRAINER_NOLAN_SINNOH, Route214_Text_DevonIntro, Route214_Text_DevonDefeat
	msgbox Route214_Text_DevonPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_DevonPost::
	.string "Hay tantas especies de Pokémon…\n"
	.string "No sé a cuál mimar.$"

Route214_Text_DevonDefeat::
	.string "Vaya, ¿es verdad eso?$"

Route214_Text_DevonIntro::
	.string "¿Oh? ¿Con lo joven que eres me vas a\n"
	.string "enseñar tú sobre Pokémon?$"

Route214_EventScript_Mitchell::
	trainerbattle_single TRAINER_BARNY_SINNOH, Route214_Text_MitchellIntro, Route214_Text_MitchellDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Mitchell_Rematch
	msgbox Route214_Text_MitchellPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_MitchellPost::
	.string "¿Es posible tener más poder si se\n"
	.string "comprende a los Pokémon?$"

Route214_EventScript_Mitchell_Rematch::
	trainerbattle_rematch TRAINER_BARNY_SINNOH, Route214_Text_MitchellIntro, Route214_Text_MitchellDefeat
	msgbox Route214_Text_MitchellPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_MitchellDefeat::
	.string "Vencerte no será tarea fácil.$"

Route214_Text_MitchellIntro::
	.string "Hacía rato que notaba la presencia\n"
	.string "de alguien. ¡Eras tú!$"

Route214_EventScript_Abigail::
	trainerbattle_single TRAINER_WADE_SINNOH, Route214_Text_AbigailIntro, Route214_Text_AbigailDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route214_EventScript_Abigail_Rematch
	msgbox Route214_Text_AbigailPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_AbigailPost::
	.string "Quizá tengas fuerza, ¡pero no\n"
	.string "bajes la guardia!$"

Route214_EventScript_Abigail_Rematch::
	trainerbattle_rematch TRAINER_WADE_SINNOH, Route214_Text_AbigailIntro, Route214_Text_AbigailDefeat
	msgbox Route214_Text_AbigailPost, MSGBOX_AUTOCLOSE
	end

Route214_Text_AbigailDefeat::
	.string "Mi plan para asustarte no ha salido\n"
	.string "nada bien.$"

Route214_Text_AbigailIntro::
	.string "¡Ahí! ¡Detrás de ti!$"

Route214_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 11
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route214_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route214_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route214_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 11
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route214_EventScript_SNHoneyTree_End::
	release
	end

Route214_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route214_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route214_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 11
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route214_EventScript_SNHoneyTree_End

Route214_EventScript_PtSign1::
	msgbox Route214_Text_PtSign1, MSGBOX_SIGN
	end

Route214_Text_PtSign1::
	.string "Rt. 214 Ciudad Rocavelo$"

Route214_EventScript_PtSign2::
	msgbox Route214_Text_PtSign2, MSGBOX_SIGN
	end

Route214_Text_PtSign2::
	.string "Rt. 214 Lago Valor$"
