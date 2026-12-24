Route109_SeashoreHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route109_SeashoreHouse_OnTransition
	.byte 0

Route109_SeashoreHouse_OnTransition:
	setflag FLAG_LANDMARK_SEASHORE_HOUSE
	end

Route109_SeashoreHouse_EventScript_Owner::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_6_SODA_POP, Route109_SeashoreHouse_EventScript_AlreadyReceivedSodaPop
	goto_if_set FLAG_DEFEATED_SEASHORE_HOUSE, Route109_SeashoreHouse_EventScript_DefeatedTrainers
	goto_if_set FLAG_TEMP_2, Route109_SeashoreHouse_EventScript_AlreadyGaveIntroduction
	msgbox Route109_SeashoreHouse_Text_SeashoreHouseIntro, MSGBOX_DEFAULT
	setflag FLAG_TEMP_2
	release
	end

Route109_SeashoreHouse_EventScript_AlreadyGaveIntroduction::
	msgbox Route109_SeashoreHouse_Text_ShowMeSomeHotMatches, MSGBOX_DEFAULT
	release
	end

Route109_SeashoreHouse_EventScript_DefeatedTrainers::
	msgbox Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles, MSGBOX_DEFAULT
	giveitem ITEM_SODA_POP, 6
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_BagFull
	setflag FLAG_RECEIVED_6_SODA_POP
	release
	end

Route109_SeashoreHouse_EventScript_BagFull::
	msgbox Route109_SeashoreHouse_Text_BagFull, MSGBOX_DEFAULT
	release
	end

Route109_SeashoreHouse_EventScript_AlreadyReceivedSodaPop::
	showmoneybox 0, 0
	msgbox Route109_SeashoreHouse_Text_WantToBuySodaPop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route109_SeashoreHouse_EventScript_BuySodaPop
	msgbox Route109_SeashoreHouse_Text_ThatsTooBad, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_BuySodaPop::
	checkmoney 300
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_NotEnoughMoney
	checkitemspace ITEM_SODA_POP
	goto_if_eq VAR_RESULT, FALSE, Route109_SeashoreHouse_EventScript_NotEnoughSpace
	msgbox Route109_SeashoreHouse_Text_HereYouGo, MSGBOX_DEFAULT
	removemoney 300
	updatemoneybox
.if OW_SHOW_ITEM_DESCRIPTIONS != OW_ITEM_DESCRIPTIONS_OFF
	hidemoneybox
	giveitem ITEM_SODA_POP
.else
	giveitem ITEM_SODA_POP
	hidemoneybox
.endif
	release
	end

Route109_SeashoreHouse_EventScript_NotEnoughMoney::
	msgbox Route109_SeashoreHouse_Text_NotEnoughMoney, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_NotEnoughSpace::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	hidemoneybox
	release
	end

Route109_SeashoreHouse_EventScript_Dwayne::
	trainerbattle_single TRAINER_DWAYNE, Route109_SeashoreHouse_Text_DwayneIntro, Route109_SeashoreHouse_Text_DwayneDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_DwaynePostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_Johanna::
	trainerbattle_single TRAINER_JOHANNA, Route109_SeashoreHouse_Text_JohannaIntro, Route109_SeashoreHouse_Text_JohannaDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_JohannaPostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON, Route109_SeashoreHouse_Text_SimonIntro, Route109_SeashoreHouse_Text_SimonDefeated, Route109_SeashoreHouse_EventScript_CheckTrainersCompletion
	msgbox Route109_SeashoreHouse_Text_SimonPostBattle, MSGBOX_AUTOCLOSE
	end

Route109_SeashoreHouse_EventScript_CheckTrainersCompletion::
	goto_if_not_defeated TRAINER_DWAYNE, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_JOHANNA, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	goto_if_not_defeated TRAINER_SIMON, Route109_SeashoreHouse_EventScript_TrainersNotCompleted
	setflag FLAG_DEFEATED_SEASHORE_HOUSE
	release
	end

Route109_SeashoreHouse_EventScript_TrainersNotCompleted::
	release
	end

Route109_SeashoreHouse_Text_SeashoreHouseIntro:
	.string "Soy el dueño de la CASA DE LA PLAYA.\n"
	.string "¡Pero puedes llamarme SR. MAR!\p"
	.string "Lo que más me gusta es ver combates\n"
	.string "Pokémon ardientes.\p"
	.string "¡Demuéstrame que tu corazón arde!\p"
	.string "Si vences a todos los Entrenadores de\n"
	.string "aquí, recompensaré tu esfuerzo.$"

Route109_SeashoreHouse_Text_ShowMeSomeHotMatches:
	.string "¡Enséñame combates ardientes!\p"
	.string "¡Llevo esta CASA DE LA PLAYA solo\n"
	.string "por eso!$"

Route109_SeashoreHouse_Text_TakeTheseSodaPopBottles:
	.string "¡Estás que ardes!\n"
	.string "¡Esos combates echaban chispas!\l"
	.string "¡Estoy más que satisfecho!\p"
	.string "Como agradecimiento por esa racha\n"
	.string "ardiente, quiero que te quedes\l"
	.string "con esto.\p"
	.string "¡Media docena de botellas de REFRESCO!$"

Route109_SeashoreHouse_Text_BagFull:
	.string "Oh, pero tu Mochila está llena hasta\n"
	.string "arriba. Te los guardaré.$"

Route109_SeashoreHouse_Text_WantToBuySodaPop:
	.string "¿Quieres comprar REFRESCO?\n"
	.string "¡A los Pokémon les encanta!\p"
	.string "¡Solo ¥300 la botella! ¡Compra alguna!$"

Route109_SeashoreHouse_Text_HereYouGo:
	.string "¡Aquí tienes!$"

Route109_SeashoreHouse_Text_NotEnoughMoney:
	.string "No tienes suficiente dinero.$"

Route109_SeashoreHouse_Text_ThatsTooBad:
	.string "¿No? Qué pena.$"

Route109_SeashoreHouse_Text_DwayneIntro:
	.string "Si buscas combate en la CASA DE LA\n"
	.string "PLAYA, ¡no encontrarás a nadie más\l"
	.string "ardiente que yo, grumete!$"

Route109_SeashoreHouse_Text_DwayneDefeated:
	.string "¡Ha sido un combate ardiente!\n"
	.string "¡Acepto la derrota, grumete!$"

Route109_SeashoreHouse_Text_DwaynePostBattle:
	.string "¡Siempre que estoy en Portual\n"
	.string "disfruto de combates ardientes y\l"
	.string "REFRESCOS helados!$"

Route109_SeashoreHouse_Text_JohannaIntro:
	.string "Los combates aburridos no valen\n"
	.string "la pena.\p"
	.string "¡Los combates ardientes son los que\n"
	.string "curten a Entrenadores y Pokémon!$"

Route109_SeashoreHouse_Text_JohannaDefeated:
	.string "¡Qué calor!$"

Route109_SeashoreHouse_Text_JohannaPostBattle:
	.string "Uf, qué sed tengo.\n"
	.string "Quizá me tome un REFRESCO.$"

Route109_SeashoreHouse_Text_SimonIntro:
	.string "Te voy a enseñar lo geniales que son\n"
	.string "mis Pokémon, ¡pero no llores!$"

Route109_SeashoreHouse_Text_SimonDefeated:
	.string "… He perdido, pero no voy a llorar…$"

Route109_SeashoreHouse_Text_SimonPostBattle:
	.string "Si alguno de mis Pokémon supiera\n"
	.string "el movimiento para llevarme por el\l"
	.string "agua a su espalda, podría librarme\l"
	.string "de este flotador.$"

