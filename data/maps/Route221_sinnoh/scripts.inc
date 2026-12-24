Route221_sinnoh_MapScripts::
	.byte 0


Route221_EventScript_Dillon::
	trainerbattle_single TRAINER_GRACE_SINNOH, Route221_Text_DillonIntro, Route221_Text_DillonDefeat
	msgbox Route221_Text_DillonPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_DillonPost::
	.string "Parece que nado con elegancia,\n"
	.string "pero bajo el agua pataleo como loca.$"

Route221_Text_DillonDefeat::
	.string "Por fin noto el cansancio…$"

Route221_Text_DillonIntro::
	.string "¿Qué? ¿A que nado con elegancia?$"

Route221_EventScript_Vanessa::
	trainerbattle_single TRAINER_TANYA_SINNOH, Route221_Text_VanessaIntro, Route221_Text_VanessaDefeat
	msgbox Route221_Text_VanessaPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_VanessaPost::
	.string "He perdido, ¡pero ya verás! Me haré más\n"
	.string "fuerte con mis Pokémon de agua.$"

Route221_Text_VanessaDefeat::
	.string "Si pierdo, no puedo presumir…\n"
	.string "Qué decepción…$"

Route221_Text_VanessaIntro::
	.string "Los Pokémon de tipo Agua tienen una\n"
	.string "cosa: ¡hay muchísima variedad!\p"
	.string "¡Te enseñaré los que elegí yo y por qué\n"
	.string "estoy tan orgulloso de ellos!$"

Route221_EventScript_Cory::
	trainerbattle_single TRAINER_SHARON_SINNOH, Route221_Text_CoryIntro, Route221_Text_CoryDefeat
	msgbox Route221_Text_CoryPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_CoryPost::
	.string "Si no sabes pescar, te pierdes la mitad\n"
	.string "de las alegrías de la vida.\p"
	.string "Y si no conoces a los Pokémon…\n"
	.string "¡te las pierdes todas!$"

Route221_Text_CoryDefeat::
	.string "¡Chof!$"

Route221_Text_CoryIntro::
	.string "Me gusta pescar, claro. ¿Pero luchar?\n"
	.string "¡Eso me encanta!$"

Route221_EventScript_Ivan::
	trainerbattle_single TRAINER_NIKKI_SINNOH, Route221_Text_IvanIntro, Route221_Text_IvanDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route221_EventScript_Ivan_Rematch
	msgbox Route221_Text_IvanPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_IvanPost::
	.string "El Parque Compi, ¿eh? ¿Qué Pokémon\n"
	.string "se verán allí?$"

Route221_EventScript_Ivan_Rematch::
	trainerbattle_rematch TRAINER_NIKKI_SINNOH, Route221_Text_IvanIntro, Route221_Text_IvanDefeat
	msgbox Route221_Text_IvanPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_IvanDefeat::
	.string "¿Qué? Son una pasada, ¿eh? ¡Por eso\n"
	.string "estoy tan orgulloso de mis Pokémon!$"

Route221_Text_IvanIntro::
	.string "¿Tú también vas al Parque Compi?\p"
	.string "¡A ti te enseñaré mis preciados\n"
	.string "Pokémon!$"

Route221_EventScript_Jake::
	trainerbattle_single TRAINER_BRENDA_SINNOH, Route221_Text_JakeIntro, Route221_Text_JakeDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route221_EventScript_Jake_Rematch
	msgbox Route221_Text_JakePost, MSGBOX_AUTOCLOSE
	end

Route221_Text_JakePost::
	.string "Creo que esforzarse siempre por\n"
	.string "mejorar ya es un talento.$"

Route221_EventScript_Jake_Rematch::
	trainerbattle_rematch TRAINER_BRENDA_SINNOH, Route221_Text_JakeIntro, Route221_Text_JakeDefeat
	msgbox Route221_Text_JakePost, MSGBOX_AUTOCLOSE
	end

Route221_Text_JakeDefeat::
	.string "¡Me muero de envidia por tu talento\n"
	.string "natural!$"

Route221_Text_JakeIntro::
	.string "Me llaman Entrenadora Guay.\p"
	.string "¡Permite que te muestre el talento\n"
	.string "que me ha dado ese nombre!$"

Route221_EventScript_Shannon::
	trainerbattle_single TRAINER_KATIE_SINNOH, Route221_Text_ShannonIntro, Route221_Text_ShannonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route221_EventScript_Shannon_Rematch
	msgbox Route221_Text_ShannonPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_ShannonPost::
	.string "Me vencen en combate,\n"
	.string "pero no en espíritu.\l"
	.string "Así es un verdadero Entrenador Guay.$"

Route221_EventScript_Shannon_Rematch::
	trainerbattle_rematch TRAINER_KATIE_SINNOH, Route221_Text_ShannonIntro, Route221_Text_ShannonDefeat
	msgbox Route221_Text_ShannonPost, MSGBOX_AUTOCLOSE
	end

Route221_Text_ShannonDefeat::
	.string "Admito la derrota…$"

Route221_Text_ShannonIntro::
	.string "¿De verdad?\n"
	.string "¿Crees que puedes ganarme?\l"
	.string "Sabes que soy un Entrenador Guay, ¿no?$"

Route221_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 14
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route221_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route221_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route221_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 14
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route221_EventScript_SNHoneyTree_End::
	release
	end

Route221_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route221_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route221_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 14
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route221_EventScript_SNHoneyTree_End

Route221_EventScript_PtSign1::
	msgbox Route221_Text_PtSign1, MSGBOX_SIGN
	end

Route221_Text_PtSign1::
	.string "Parque Compi Un lugar para volver\n"
	.string "a empezar$"
