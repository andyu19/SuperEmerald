Route229_sinnoh_MapScripts::
	.byte 0


Route229_EventScript_Deshawn::
	trainerbattle_single TRAINER_LORENZO_SINNOH, Route229_Text_DeshawnIntro, Route229_Text_DeshawnDefeat
	msgbox Route229_Text_DeshawnPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_DeshawnPost::
	.string "Todos podemos ayudar a mantener limpia\n"
	.string "la naturaleza. No cuesta mucho.$"

Route229_Text_DeshawnDefeat::
	.string "¡Madre mía! ¡Mis pobres Pokémon!$"

Route229_Text_DeshawnIntro::
	.string "Mi trabajo es proteger los hermosos\n"
	.string "entornos naturales.\p"
	.string "Mis Pokémon me acompañan siempre\n"
	.string "mientras trabajo.$"

Route229_EventScript_Felix::
	trainerbattle_single TRAINER_SEBASTIAN_SINNOH, Route229_Text_FelixIntro, Route229_Text_FelixDefeat
	msgbox Route229_Text_FelixPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_FelixPost::
	.string "¡Me encantará volver a luchar contigo!\n"
	.string "Otro día repetimos, ¿vale?$"

Route229_Text_FelixDefeat::
	.string "¿Te ha gustado el espectáculo?\n"
	.string "¡Superfabuloso, a que sí!$"

Route229_Text_FelixIntro::
	.string "¡Que empiece mi espectáculo Pokémon!$"

Route229_EventScript_Dana::
	trainerbattle_single TRAINER_JENNA_SINNOH, Route229_Text_DanaIntro, Route229_Text_DanaDefeat
	msgbox Route229_Text_DanaPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_DanaPost::
	.string "Crecí con Felix y mi equipo,\n"
	.string "desde la infancia.\p"
	.string "Siempre hemos compartido todos\n"
	.string "nuestros recuerdos.$"

Route229_Text_DanaDefeat::
	.string "¡Se nota mucho cuánto quieres a\n"
	.string "los Pokémon!$"

Route229_Text_DanaIntro::
	.string "¿Quieres luchar?\n"
	.string "¿Me enseñas lo que tienes?$"

Route229_EventScript_Sandra::
	trainerbattle_single TRAINER_SOPHIA_SINNOH, Route229_Text_SandraIntro, Route229_Text_SandraDefeat
	msgbox Route229_Text_SandraPost, MSGBOX_AUTOCLOSE
	end

Route229_Text_SandraPost::
	.string "De pronto he recordado cómo fue\n"
	.string "mi primer combate.\p"
	.string "¿Por qué será?$"

Route229_Text_SandraDefeat::
	.string "¿No me dejas ganar?$"

Route229_Text_SandraIntro::
	.string "Cuando se cruzan las miradas…\n"
	.string "¡empieza el combate!$"

Route229_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE229_NUGGET, Route229_EventScript_PtNpc1_Received
	msgbox Route229_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_NUGGET, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE229_NUGGET
	release
	end

Route229_Text_PtNpc1::
	.string "¿Me buscabas? ¿Me echabas de menos?\p"
	.string "Ojalá tuviera una nueva pepita\n"
	.string "de sabiduría que darte, pero, ay,\l"
	.string "¡no la tengo!\p"
	.string "¡Así que te compensaré con esto!$"

Route229_EventScript_PtNpc1_Received::
	msgbox Route229_Text_PtNpc1_Received, MSGBOX_DEFAULT
	release
	end

Route229_Text_PtNpc1_Received::
	.string "¡Son mis Pepitas! ¡Gástalas con cabeza!\p"
	.string "¡Las pepitas de oro tienen que valer\n"
	.string "más que mis pepitas de sabiduría!$"

Route229_EventScript_PtSign1::
	msgbox Route229_Text_PtSign1, MSGBOX_SIGN
	end

Route229_Text_PtSign1::
	.string "Rt. 229 Área de Ocio$"
