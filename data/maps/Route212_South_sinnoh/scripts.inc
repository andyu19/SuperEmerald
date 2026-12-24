Route212_South_sinnoh_MapScripts::
	.byte 0


Route212_South_EventScript_Juan::
	trainerbattle_single TRAINER_BRENT_SINNOH, Route212_South_Text_JuanIntro, Route212_South_Text_JuanDefeat
	msgbox Route212_South_Text_JuanPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JuanPost::
	.string "Pescar y luchar son cosas delicadas,\n"
	.string "igual que yo. ¿Está mal?$"

Route212_South_Text_JuanDefeat::
	.string "¿Será posible? ¡Se me han escapado\n"
	.string "el pez y la victoria!$"

Route212_South_Text_JuanIntro::
	.string "¿No ves que estoy pescando? ¡Calla!\n"
	.string "¡Vas a asustar a los peces!$"

Route212_South_EventScript_Josh::
	trainerbattle_single TRAINER_DONALD_SINNOH, Route212_South_Text_JoshIntro, Route212_South_Text_JoshDefeat
	msgbox Route212_South_Text_JoshPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JoshPost::
	.string "Si conoces a alguna chica a la que le\n"
	.string "guste pescar, ¡ayúdame a pescarla!$"

Route212_South_Text_JoshDefeat::
	.string "Vale, he perdido. Pero seguiré pescando.$"

Route212_South_Text_JoshIntro::
	.string "Ojalá viniera una chica aficionada a la\n"
	.string "pesca. Pero no, solo hay Entrenadores.$"

Route212_South_EventScript_Travis::
	trainerbattle_single TRAINER_TAYLOR_SINNOH, Route212_South_Text_TravisIntro, Route212_South_Text_TravisDefeat
	msgbox Route212_South_Text_TravisPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TravisPost::
	.string "Sí, a tu edad hay que correr al aire\n"
	.string "libre, llueva o haga sol.$"

Route212_South_Text_TravisDefeat::
	.string "Uf. ¡Esta vez me has pisoteado!$"

Route212_South_Text_TravisIntro::
	.string "Los Pokémon de agua se alegran cuando\n"
	.string "llueve. ¡Y yo también!$"

Route212_South_EventScript_Taylor::
	trainerbattle_single TRAINER_DEREK_SINNOH, Route212_South_Text_TaylorIntro, Route212_South_Text_TaylorDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Taylor_Rematch
	msgbox Route212_South_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TaylorPost::
	.string "Aunque el combate se caliente,\n"
	.string "no rompas ramas de los árboles.$"

Route212_South_EventScript_Taylor_Rematch::
	trainerbattle_rematch TRAINER_DEREK_SINNOH, Route212_South_Text_TaylorIntro, Route212_South_Text_TaylorDefeat
	msgbox Route212_South_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_TaylorDefeat::
	.string "¡Te sobra energía!$"

Route212_South_Text_TaylorIntro::
	.string "¡Hola! ¿Puedes seguir mi ritmo?$"

Route212_South_EventScript_Allison::
	trainerbattle_single TRAINER_EDWARD_SINNOH, Route212_South_Text_AllisonIntro, Route212_South_Text_AllisonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Allison_Rematch
	msgbox Route212_South_Text_AllisonPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AllisonPost::
	.string "Me encanta lo natural que es esto.\n"
	.string "Ojalá pudiera vivir aquí.$"

Route212_South_EventScript_Allison_Rematch::
	trainerbattle_rematch TRAINER_EDWARD_SINNOH, Route212_South_Text_AllisonIntro, Route212_South_Text_AllisonDefeat
	msgbox Route212_South_Text_AllisonPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AllisonDefeat::
	.string "Tenemos que hacernos más fuertes…$"

Route212_South_Text_AllisonIntro::
	.string "Proteger la naturaleza.\n"
	.string "¡Eso hacemos los Guardas!$"

Route212_South_EventScript_Jeffrey::
	trainerbattle_single TRAINER_WILLIAM_SINNOH, Route212_South_Text_JeffreyIntro, Route212_South_Text_JeffreyDefeat
	msgbox Route212_South_Text_JeffreyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_JeffreyPost::
	.string "Oye, personas y Pokémon, todos\n"
	.string "formamos parte de la Madre Naturaleza.$"

Route212_South_Text_JeffreyDefeat::
	.string "Bien. Pareces tener buen corazón.$"

Route212_South_Text_JeffreyIntro::
	.string "¡Eh, hola! ¿Tratas bien a la\n"
	.string "Madre Naturaleza?$"

Route212_South_EventScript_Danny::
	trainerbattle_single TRAINER_JOSHUA_SINNOH, Route212_South_Text_DannyIntro, Route212_South_Text_DannyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Danny_Rematch
	msgbox Route212_South_Text_DannyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DannyPost::
	.string "¡Tomé tu fuerza por algo turbio!\n"
	.string "¡Fue un error sin mala intención!$"

Route212_South_EventScript_Danny_Rematch::
	trainerbattle_rematch TRAINER_JOSHUA_SINNOH, Route212_South_Text_DannyIntro, Route212_South_Text_DannyDefeat
	msgbox Route212_South_Text_DannyPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DannyDefeat::
	.string "Me has derrotado con malas artes…$"

Route212_South_Text_DannyIntro::
	.string "Tienes un aire sospechoso.\n"
	.string "¡Coopera con la investigación!$"

Route212_South_EventScript_Stefano::
	trainerbattle_single TRAINER_JACLYN_SINNOH, Route212_South_Text_StefanoIntro, Route212_South_Text_StefanoDefeat
	msgbox Route212_South_Text_StefanoPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_StefanoPost::
	.string "Qué bien se está aquí de bajón tras\n"
	.string "una derrota… Ufufufufu…$"

Route212_South_Text_StefanoDefeat::
	.string "Ufufufufu… Tenías que ganarme…$"

Route212_South_Text_StefanoIntro::
	.string "Me tranquiliza estar en esta\n"
	.string "tierra húmeda…$"

Route212_South_EventScript_Dean::
	trainerbattle_single TRAINER_KAYLA_SINNOH, Route212_South_Text_DeanIntro, Route212_South_Text_DeanDefeat
	msgbox Route212_South_Text_DeanPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_DeanPost::
	.string "Oh, ¿qué tenemos aquí?\n"
	.string "¡Es una Pokédex!\p"
	.string "¿Registra los datos de los Pokémon con\n"
	.string "solo verlos? ¡Nunca había visto una!\p"
	.string "¡Dicen que moviendo el icono del sol\n"
	.string "o la luna ves el mapa de hábitats\l"
	.string "según la hora!$"

Route212_South_Text_DeanDefeat::
	.string "¡Ay! Vaya si me has enseñado lo\n"
	.string "fuerte que eres.$"

Route212_South_Text_DeanIntro::
	.string "¡Estoy orgulloso de mis Pokémon!\n"
	.string "¡Verás por qué!$"

Route212_South_EventScript_Shaun::
	trainerbattle_single TRAINER_ALEXIS_SINNOH, Route212_South_Text_ShaunIntro, Route212_South_Text_ShaunDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Shaun_Rematch
	msgbox Route212_South_Text_ShaunPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_ShaunPost::
	.string "En el Gran Pantano viven muchísimas\n"
	.string "especies de Pokémon.\p"
	.string "Verás, hace incontables años,\n"
	.string "toda esta zona estaba bajo el mar.$"

Route212_South_EventScript_Shaun_Rematch::
	trainerbattle_rematch TRAINER_ALEXIS_SINNOH, Route212_South_Text_ShaunIntro, Route212_South_Text_ShaunDefeat
	msgbox Route212_South_Text_ShaunPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_ShaunDefeat::
	.string "Nuestra investigación ha llegado a una\n"
	.string "conclusión: ¡tienes mucha fuerza!$"

Route212_South_Text_ShaunIntro::
	.string "¿Oh? Aquí viene alguien interesante.\n"
	.string "Merece una evaluación.$"

Route212_South_EventScript_Alexa::
	trainerbattle_single TRAINER_MICAH_SINNOH, Route212_South_Text_AlexaIntro, Route212_South_Text_AlexaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route212_South_EventScript_Alexa_Rematch
	msgbox Route212_South_Text_AlexaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AlexaPost::
	.string "Quiero lucir mi bonita sombrilla,\n"
	.string "pero con la lluvia se ensuciará.\p"
	.string "¡Oh, qué gran dilema!$"

Route212_South_EventScript_Alexa_Rematch::
	trainerbattle_rematch TRAINER_MICAH_SINNOH, Route212_South_Text_AlexaIntro, Route212_South_Text_AlexaDefeat
	msgbox Route212_South_Text_AlexaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_AlexaDefeat::
	.string "Mis lágrimas de derrota caen como la\n"
	.string "lluvia… Me llaman la Mujer de la Lluvia…$"

Route212_South_Text_AlexaIntro::
	.string "Hay Pokémon que se hacen más\n"
	.string "fuertes cuando llueve.$"

Route212_South_EventScript_Sabrina::
	trainerbattle_single TRAINER_THOMAS_SINNOH, Route212_South_Text_SabrinaIntro, Route212_South_Text_SabrinaDefeat
	msgbox Route212_South_Text_SabrinaPost, MSGBOX_AUTOCLOSE
	end

Route212_South_Text_SabrinaPost::
	.string "Si lloviera todos los días, podría llevar\n"
	.string "siempre abierto el paraguas.$"

Route212_South_Text_SabrinaDefeat::
	.string "No es nada fácil luchar con un\n"
	.string "paraguas en la mano.$"

Route212_South_Text_SabrinaIntro::
	.string "¡Cuando llueve me pongo más tensa!$"

Route212_South_EventScript_PtNpc1::
	msgbox Route212_South_Text_PtNpc1, MSGBOX_NPC
	end

Route212_South_Text_PtNpc1::
	.string "Con la BICI puedes cruzar los troncos\n"
	.string "caídos como si fueran puentes.$"

Route212_South_EventScript_PtNpc2::
	msgbox Route212_South_Text_PtNpc2, MSGBOX_NPC
	end

Route212_South_Text_PtNpc2::
	.string "…¿Que si me he quedado atascada\n"
	.string "en el lodo?\p"
	.string "Claro que no. ¡Qué tontería!\n"
	.string "Es un baño de barro de cuerpo entero.\p"
	.string "¡Si no, estaría retorciéndome\n"
	.string "para salir!$"

Route212_South_EventScript_PtNpc3::
	msgbox Route212_South_Text_PtNpc3, MSGBOX_NPC
	end

Route212_South_Text_PtNpc3::
	.string "¿Has estado en el Gran Pantano?\n"
	.string "¿Y en la Mansión Pokémon?\p"
	.string "Vaya donde vaya, conozco Pokémon\n"
	.string "nuevos y distintos.\p"
	.string "Es un privilegio que me hace muy feliz.$"

Route212_South_EventScript_PtSign1::
	msgbox Route212_South_Text_PtSign1, MSGBOX_SIGN
	end

Route212_South_Text_PtSign1::
	.string "Rt. 212 Ciudad Pradera$"

Route212_South_EventScript_PtSign2::
	msgbox Route212_South_Text_PtSign2, MSGBOX_SIGN
	end

Route212_South_Text_PtSign2::
	.string "Se buscan Partes Se enseñan\n"
	.string "movimientos POKéMON$"

Route212_South_EventScript_PtSign3::
	msgbox Route212_South_Text_PtSign3, MSGBOX_SIGN
	end

Route212_South_Text_PtSign3::
	.string "PISTAS para ENTRENADORES Si te\n"
	.string "atascas en el lodo, estarás ahí\l"
	.string "un buen rato.\p"
	.string "Que no cunda el pánico.\n"
	.string "Forcejea un poco y saldrás.\p"
	.string "Por cierto, en terreno pantanoso no\n"
	.string "se puede ir en Bicicleta.$"

Route212_South_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 21
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route212_South_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route212_South_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 21
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route212_South_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route212_South_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route212_South_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 21
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route212_South_sinnoh_EventScript_SNHoneyTree_End
