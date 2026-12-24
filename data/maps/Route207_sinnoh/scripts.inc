Route207_sinnoh_MapScripts::
	.byte 0

Route207_EventScript_Anthony::
	trainerbattle_single TRAINER_MATT_SINNOH, Route207_Text_AnthonyIntro, Route207_Text_AnthonyDefeat
	msgbox Route207_Text_AnthonyPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_AnthonyPost::
	.string "Busca Fósiles en el SUBSUELO.\p"
	.string "¡Quizá el museo minero pueda devolver\n"
	.string "a la vida a esos Pokémon antiguos!$"

Route207_Text_AnthonyDefeat::
	.string "Oh… Hemos perdido…$"

Route207_Text_AnthonyIntro::
	.string "¡A por todas, mi Pokémon!\n"
	.string "¡Yo también lo daré todo!$"

Route207_EventScript_Lauren::
	trainerbattle_single TRAINER_SHELLY_WEATHER_INSTITUTE_SINNOH, Route207_Text_LaurenIntro, Route207_Text_LaurenDefeat
	msgbox Route207_Text_LaurenPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_LaurenPost::
	.string "Creo que ahora iremos a ver la tele\n"
	.string "de Ciudad Jubileo.\p"
	.string "¿O deberíamos ir a la Terminal Global?$"

Route207_Text_LaurenDefeat::
	.string "Oh… Hemos perdido…$"

Route207_Text_LaurenIntro::
	.string "¡Tú puedes, mi Pokémon!\n"
	.string "¡Yo también me esforzaré!$"

Route207_EventScript_Austin::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN_SINNOH, Route207_Text_AustinIntro, Route207_Text_AustinDefeat
	msgbox Route207_Text_AustinPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_AustinPost::
	.string "Los Pokémon no llevan ropa.\n"
	.string "Me preocupa que pasen frío.$"

Route207_Text_AustinDefeat::
	.string "Con energía no me ha bastado…\n"
	.string "¡Nada es tan fácil!$"

Route207_Text_AustinIntro::
	.string "¡Llevo pantalones cortos todo el año!\n"
	.string "¡Me sobra energía!$"

Route207_EventScript_Justin::
	trainerbattle_single TRAINER_ARCHIE_SINNOH, Route207_Text_JustinIntro, Route207_Text_JustinDefeat
	msgbox Route207_Text_JustinPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_JustinPost::
	.string "Tenemos que descansar en Ciudad Pirita\n"
	.string "antes de volver al Monte Corona.$"

Route207_Text_JustinDefeat::
	.string "¡Uy! ¡Qué fácil me has tumbado!$"

Route207_Text_JustinIntro::
	.string "¡Acabo de cruzar el Monte Corona,\n"
	.string "pero aún me sobra energía!$"

Route207_EventScript_Kevin::
	trainerbattle_single TRAINER_VINCENT_SINNOH, Route207_Text_KevinIntro, Route207_Text_KevinDefeat
	msgbox Route207_Text_KevinPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_KevinPost::
	.string "¡Juajajajá! …¡Adelante, ríete de mí,\n"
	.string "el perdedor!$"

Route207_Text_KevinDefeat::
	.string "¡Juajajá! ¡No puedo hacer nada\n"
	.string "más que reír!$"

Route207_Text_KevinIntro::
	.string "¡Juajajá! ¡La risa trae buena suerte!$"

Route207_EventScript_Helen::
	trainerbattle_single TRAINER_LEROY_SINNOH, Route207_Text_HelenIntro, Route207_Text_HelenDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route207_EventScript_Helen_Rematch
	msgbox Route207_Text_HelenPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_HelenPost::
	.string "¡Sí! ¡Muy bien! ¡Me gusta cómo luchas!$"

Route207_EventScript_Helen_Rematch::
	trainerbattle_rematch TRAINER_LEROY_SINNOH, Route207_Text_HelenIntro, Route207_Text_HelenDefeat
	msgbox Route207_Text_HelenPost, MSGBOX_AUTOCLOSE
	end

Route207_Text_HelenDefeat::
	.string "¿Ah, sí? ¡Otra vez! …Uy.\n"
	.string "¡No me quedan Pokémon!$"

Route207_Text_HelenIntro::
	.string "¡Vale, vale! ¡Acabemos rápido!$"

Route207_EventScript_PtNpc1::
	msgbox Route207_Text_PtNpc1, MSGBOX_NPC
	end

Route207_Text_PtNpc1::
	.string "Esa cuesta resbala demasiado.\n"
	.string "Necesitarás una BICI para subir.\p"
	.string "¿No tienes Bicicleta? Hay una Tienda\n"
	.string "de Bicis en Ciudad Vetusta.$"

Route207_EventScript_PtSign1::
	msgbox Route207_Text_PtSign1, MSGBOX_SIGN
	end

Route207_Text_PtSign1::
	.string "Rt. 207 Ciudad Pirita$"

Route207_EventScript_PtSign2::
	msgbox Route207_Text_PtSign2, MSGBOX_SIGN
	end

Route207_Text_PtSign2::
	.string "Rt. 207 Monte Corona$"

Route207_EventScript_PtSign3::
	msgbox Route207_Text_PtSign3, MSGBOX_SIGN
	end

Route207_Text_PtSign3::
	.string "PISTAS para ENTRENADORES Los\n"
	.string "POKéMON dormidos o paralizados\l"
	.string "pueden quedar inmóviles.\p"
	.string "Si le pasa a tu POKéMON,\n"
	.string "puede ser desastroso.\p"
	.string "Si le pasa al de tu rival,\n"
	.string "¡es una gran oportunidad!$"

Route207_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 4
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route207_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route207_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route207_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 4
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route207_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route207_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route207_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route207_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 4
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route207_sinnoh_EventScript_SNHoneyTree_End
