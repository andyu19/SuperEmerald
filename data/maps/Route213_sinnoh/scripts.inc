Route213_sinnoh_MapScripts::
	.byte 0

Route213_EventScript_Sheltin::
	trainerbattle_single TRAINER_PAUL_SINNOH, Route213_Text_SheltinIntro, Route213_Text_SheltinDefeat
	msgbox Route213_Text_SheltinPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_SheltinPost::
	.string "En alta mar, los Pokémon de tipo Agua\n"
	.string "se ven más animados.$"

Route213_Text_SheltinDefeat::
	.string "¡He perdido en el mar!\n"
	.string "¡Y eso que nado aquí todo el año!$"

Route213_Text_SheltinIntro::
	.string "Nado todo el año.\n"
	.string "¡No perderé un combate en el mar!$"

Route213_EventScript_Evan::
	trainerbattle_single TRAINER_GEORGIA_SINNOH, Route213_Text_EvanIntro, Route213_Text_EvanDefeat
	msgbox Route213_Text_EvanPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_EvanPost::
	.string "Mira mis labios…\n"
	.string "¡Están morados como ciruelas!$"

Route213_Text_EvanDefeat::
	.string "El frío del mar y el frío de la derrota…\p"
	.string "Es un golpe doble.$"

Route213_Text_EvanIntro::
	.string "Brr… Empiezo a tener frío.\n"
	.string "Una victoria me haría entrar en calor.$"

Route213_EventScript_Mary::
	trainerbattle_single TRAINER_KATE_AND_JOY_SINNOH, Route213_Text_MaryIntro, Route213_Text_MaryDefeat
	msgbox Route213_Text_MaryPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_MaryPost::
	.string "En Sinnoh no hay muchas rutas\n"
	.string "marítimas donde nadar.\p"
	.string "Me dan ganas de ir de vacaciones a\n"
	.string "la región de Hoenn.$"

Route213_Text_MaryDefeat::
	.string "¿Qué es más salado, mis lágrimas\n"
	.string "o el mar?$"

Route213_Text_MaryIntro::
	.string "¡Hola! ¿No vas a nadar?$"

Route213_EventScript_Haley::
	trainerbattle_single TRAINER_VICTOR_SINNOH, Route213_Text_HaleyIntro, Route213_Text_HaleyDefeat
	msgbox Route213_Text_HaleyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_HaleyPost::
	.string "Quizá yo también debería pasarme\n"
	.string "al surf…$"

Route213_Text_HaleyDefeat::
	.string "Menuda lección me has dado.$"

Route213_Text_HaleyIntro::
	.string "¡Hola, tú que surcas las olas!\n"
	.string "¿Qué tal un combate en el mar?$"

Route213_EventScript_Jared::
	trainerbattle_single TRAINER_COLTON_SINNOH, Route213_Text_JaredIntro, Route213_Text_JaredDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Jared_Rematch
	msgbox Route213_Text_JaredPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_JaredPost::
	.string "Mamá me infló el flotador. ¡Yo me quedé\n"
	.string "sin aliento solo con abrirlo!$"

Route213_EventScript_Jared_Rematch::
	trainerbattle_rematch TRAINER_COLTON_SINNOH, Route213_Text_JaredIntro, Route213_Text_JaredDefeat
	msgbox Route213_Text_JaredPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_JaredDefeat::
	.string "No es fácil moverse agarrada a\n"
	.string "este flotador.$"

Route213_Text_JaredIntro::
	.string "¿A que es bonito?\n"
	.string "¡Me encanta mi flotador!$"

Route213_EventScript_Chelsea::
	trainerbattle_single TRAINER_VICTORIA_SINNOH, Route213_Text_ChelseaIntro, Route213_Text_ChelseaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Chelsea_Rematch
	msgbox Route213_Text_ChelseaPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_ChelseaPost::
	.string "¡Esa nube parece un helado gigante!\n"
	.string "¡Seguro que está rico!$"

Route213_EventScript_Chelsea_Rematch::
	trainerbattle_rematch TRAINER_VICTORIA_SINNOH, Route213_Text_ChelseaIntro, Route213_Text_ChelseaDefeat
	msgbox Route213_Text_ChelseaPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_ChelseaDefeat::
	.string "Perder me ha dado mucha hambre.$"

Route213_Text_ChelseaIntro::
	.string "Jejeje… ¡Yo también sé luchar!$"

Route213_EventScript_Cyndy::
	trainerbattle_single TRAINER_VANESSA_SINNOH, Route213_Text_CyndyIntro, Route213_Text_CyndyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route213_EventScript_Cyndy_Rematch
	msgbox Route213_Text_CyndyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_CyndyPost::
	.string "¡Luchas mucho mejor de lo que parece!$"

Route213_EventScript_Cyndy_Rematch::
	trainerbattle_rematch TRAINER_VANESSA_SINNOH, Route213_Text_CyndyIntro, Route213_Text_CyndyDefeat
	msgbox Route213_Text_CyndyPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_CyndyDefeat::
	.string "¡Madre mía! ¿Atacas con esa ferocidad?$"

Route213_Text_CyndyIntro::
	.string "Te mostraré mi técnica.\n"
	.string "Así lucha un adulto.$"

Route213_EventScript_Kenneth::
	trainerbattle_single TRAINER_VICKY_SINNOH, Route213_Text_KennethIntro, Route213_Text_KennethDefeat
	msgbox Route213_Text_KennethPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_KennethPost::
	.string "Venga. Que no te dé vergüenza hablar\n"
	.string "con la gente y escuchar lo que dice…\p"
	.string "Pero a mí no me hables.$"

Route213_Text_KennethDefeat::
	.string "Deberías tener más respeto a\n"
	.string "los adultos…$"

Route213_Text_KennethIntro::
	.string "¡Uaah! ¡Ahora! ¡Justo ahora!\n"
	.string "¡Estaba a punto de sacarlo!$"

Route213_EventScript_Paul::
	trainerbattle_single TRAINER_QUINCY_SINNOH, Route213_Text_PaulIntro, Route213_Text_PaulDefeat
	msgbox Route213_Text_PaulPost, MSGBOX_AUTOCLOSE
	end

Route213_Text_PaulPost::
	.string "Quizá vuelva a entrenar al restaurante.\p"
	.string "Allí va gente distinta cada día y a\n"
	.string "todos les gustan los combates.$"

Route213_Text_PaulDefeat::
	.string "¡Se te da bien, renacuajo!$"

Route213_Text_PaulIntro::
	.string "¿Viajas por tu cuenta? ¡Impresionante!\n"
	.string "¿Qué tal si luchamos?$"

Route213_EventScript_PtNpc1::
	msgbox Route213_Text_PtNpc1, MSGBOX_NPC
	end

Route213_Text_PtNpc1::
	.string "Hay un hotel elegante en un sitio\n"
	.string "elegante, con un restaurante elegante.\p"
	.string "El restaurante está lleno de gente\n"
	.string "que se cree demasiado elegante\l"
	.string "para luchar a solas.$"

Route213_EventScript_PtNpc2::
	msgbox Route213_Text_PtNpc2, MSGBOX_NPC
	end

Route213_Text_PtNpc2::
	.string "Prefiero una piscina al mar.\p"
	.string "El sabor salado del mar me recuerda\n"
	.string "a mis lágrimas tras un duro día\l"
	.string "de trabajo…$"

Route213_EventScript_PtNpc3::
	msgbox Route213_Text_PtNpc3, MSGBOX_NPC
	end

Route213_Text_PtNpc3::
	.string "¡Hay algo en lo alto de este acantilado!\p"
	.string "Me lo dice el instinto, pero ¿cómo se\n"
	.string "supone que voy a subir?$"

Route213_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 10
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route213_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route213_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route213_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 10
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route213_EventScript_SNHoneyTree_End::
	release
	end

Route213_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route213_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route213_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 10
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route213_EventScript_SNHoneyTree_End

Route213_EventScript_PtSign1::
	msgbox Route213_Text_PtSign1, MSGBOX_SIGN
	end

Route213_Text_PtSign1::
	.string "Rt. 213 Ciudad Pradera$"

Route213_EventScript_PtSign2::
	msgbox Route213_Text_PtSign2, MSGBOX_SIGN
	end

Route213_Text_PtSign2::
	.string "Casa del Dr. Huella Las huellas\n"
	.string "lo revelan todo$"

Route213_EventScript_PtSign3::
	msgbox Route213_Text_PtSign3, MSGBOX_SIGN
	end

Route213_Text_PtSign3::
	.string "Hotel Gran Lago Otro mundo\n"
	.string "junto al Lago Valor$"
