Route208_sinnoh_MapScripts::
	.byte 0


Route208_EventScript_Robert::
	trainerbattle_single TRAINER_EDGAR_SINNOH, Route208_Text_RobertIntro, Route208_Text_RobertDefeat
	msgbox Route208_Text_RobertPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_RobertPost::
	.string "¡Vaya, qué fuerza tienes!\p"
	.string "Supongo que en los combates da\n"
	.string "igual la edad.$"

Route208_Text_RobertDefeat::
	.string "¡Madre mía, a un hombretón como yo le ha\n"
	.string "dado una lección alguien tan joven!$"

Route208_Text_RobertIntro::
	.string "¡Juajajajá! ¡Pero si acabas de salir\n"
	.string "del cascarón!\p"
	.string "¿Cómo vas a vencer a un hombretón\n"
	.string "como yo?$"

Route208_EventScript_Alexander::
	trainerbattle_single TRAINER_ALBERT_SINNOH, Route208_Text_AlexanderIntro, Route208_Text_AlexanderDefeat
	msgbox Route208_Text_AlexanderPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_AlexanderPost::
	.string "¡Un buen consejo del Hombre Eco!\p"
	.string "Si no sabes adónde ir, ¡mira el MAPA!$"

Route208_Text_AlexanderDefeat::
	.string "Ohh… Yo… Yodelei…$"

Route208_Text_AlexanderIntro::
	.string "¡Me llaman el Hombre Eco!\n"
	.string "¡Lucha conmigo! ¡Yujuuu!$"

Route208_EventScript_Jonathan::
	trainerbattle_single TRAINER_KINDRA_SINNOH, Route208_Text_JonathanIntro, Route208_Text_JonathanDefeat
	msgbox Route208_Text_JonathanPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_JonathanPost::
	.string "Ay… Tengo aún más hambre…\n"
	.string "Quizá me zampe unas Bayas…\p"
	.string "Pero qué asco. ¿Qué soy, un Pokémon?$"

Route208_Text_JonathanDefeat::
	.string "Teníamos hambre de comida y ahora\n"
	.string "tenemos hambre de victoria…$"

Route208_Text_JonathanIntro::
	.string "Si te gano, ¿me das un poco de comida?$"

Route208_EventScript_Kyle::
	trainerbattle_single TRAINER_TAMMY_SINNOH, Route208_Text_KyleIntro, Route208_Text_KyleDefeat
	msgbox Route208_Text_KylePost, MSGBOX_AUTOCLOSE
	end

Route208_Text_KylePost::
	.string "Está claro que mis Pokémon y yo\n"
	.string "tenemos que entrenar más.\p"
	.string "Eh, si tienes un BUSCAPELEA,\n"
	.string "dale buen uso.\p"
	.string "Nada fortalece más a tus Pokémon\n"
	.string "que repetir combates.$"

Route208_Text_KyleDefeat::
	.string "Nos has pulverizado…$"

Route208_Text_KyleIntro::
	.string "¡Este karateka te va a pulverizar!$"

Route208_EventScript_Cody::
	trainerbattle_single TRAINER_TASHA_SINNOH, Route208_Text_CodyIntro, Route208_Text_CodyDefeat
	msgbox Route208_Text_CodyPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_CodyPost::
	.string "Si quieres pescar buenos Pokémon,\n"
	.string "necesitas una CAÑA BUENA.$"

Route208_Text_CodyDefeat::
	.string "Me gusta la palabra “contenerse”.\n"
	.string "Al aplastar a mis rivales, claro.$"

Route208_Text_CodyIntro::
	.string "Mujiji… ¡Te sacaré del agua!$"

Route208_EventScript_Hannah::
	trainerbattle_single TRAINER_NAOMI_SINNOH, Route208_Text_HannahIntro, Route208_Text_HannahDefeat
	msgbox Route208_Text_HannahPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_HannahPost::
	.string "Tú y tus Pokémon tienen mucha energía.\p"
	.string "Creo que también les iría bien en\n"
	.string "los concursos.$"

Route208_Text_HannahDefeat::
	.string "Oh, nos has vencido.$"

Route208_Text_HannahIntro::
	.string "Oh, ¿quieres luchar?\p"
	.string "Iba a presentarme a un concurso,\n"
	.string "pero no tardaré en ganarte…$"

Route208_EventScript_William::
	trainerbattle_single TRAINER_MELISSA_SINNOH, Route208_Text_WilliamIntro, Route208_Text_WilliamDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route208_EventScript_William_Rematch
	msgbox Route208_Text_WilliamPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_WilliamPost::
	.string "¡Este combate será sin duda una\n"
	.string "magnífica obra maestra!\p"
	.string "La titularé…\p"
	.string "¡“Mi Pokémon es lucha”!$"

Route208_EventScript_William_Rematch::
	trainerbattle_rematch TRAINER_MELISSA_SINNOH, Route208_Text_WilliamIntro, Route208_Text_WilliamDefeat
	msgbox Route208_Text_WilliamPost, MSGBOX_AUTOCLOSE
	end

Route208_Text_WilliamDefeat::
	.string "¡Magnífico! ¡Ardo de inspiración!$"

Route208_Text_WilliamIntro::
	.string "¡Tú y yo!\p"
	.string "¡Creemos una escena!\n"
	.string "¡Un fantástico retablo de combate!$"

Route208_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE208_ODD_KEYSTONE, Route208_EventScript_PtNpc1_Received
	msgbox Route208_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_ODD_KEYSTONE, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE208_ODD_KEYSTONE
	release
	end

Route208_Text_PtNpc1::
	.string "…No digas ni una palabra. Tómala.$"

Route208_EventScript_PtNpc1_Received::
	msgbox Route208_Text_PtNpc1_Received, MSGBOX_DEFAULT
	release
	end

Route208_Text_PtNpc1_Received::
	.string "¡Ve a la Ruta 209!\p"
	.string "¡Pon esa PIEDRA ESPÍRITU en el\n"
	.string "pilar de piedra roto!$"

Route208_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 5
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route208_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route208_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route208_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 5
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route208_EventScript_SNHoneyTree_End::
	release
	end

Route208_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route208_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route208_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 5
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route208_EventScript_SNHoneyTree_End

Route208_EventScript_PtSign1::
	msgbox Route208_Text_PtSign1, MSGBOX_SIGN
	end

Route208_Text_PtSign1::
	.string "Rt. 208 Ciudad Corazón$"

Route208_EventScript_PtSign2::
	msgbox Route208_Text_PtSign2, MSGBOX_SIGN
	end

Route208_Text_PtSign2::
	.string "Casa del Maestro de las Bayas\n"
	.string "Bayas gratis$"

Route208_EventScript_PtSign3::
	msgbox Route208_Text_PtSign3, MSGBOX_SIGN
	end

Route208_Text_PtSign3::
	.string "Rt. 208 Monte Corona$"

Route208_EventScript_PtSign4::
	msgbox Route208_Text_PtSign4, MSGBOX_SIGN
	end

Route208_Text_PtSign4::
	.string "PISTAS para ENTRENADORES Tras\n"
	.string "plantar una Baya, fíjate en el\l"
	.string "color de la tierra.\p"
	.string "Si está oscura, tiene mucha humedad.\p"
	.string "Si está más clara, riégala con tu\n"
	.string "Psydugadera.$"
