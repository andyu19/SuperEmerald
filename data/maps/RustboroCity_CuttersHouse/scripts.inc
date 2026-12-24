RustboroCity_CuttersHouse_MapScripts::
	.byte 0

RustboroCity_CuttersHouse_EventScript_Cutter::
	lock
	faceplayer
	checkitem ITEM_HM_CUT
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_CuttersHouse_EventScript_ExplainCut
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
	giveitem ITEM_HM_CUT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_CUT
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_ExplainCut::
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
	release
	end

RustboroCity_CuttersHouse_EventScript_Lass::
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
	end

RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
	.string "Esa expresión decidida…\n"
	.string "Esa agilidad al moverte…\l"
	.string "Y tus Pokémon tan bien entrenados…\p"
	.string "¡Está claro que entrenas Pokémon\n"
	.string "con mucha habilidad!\p"
	.string "No, espera, no digas nada.\n"
	.string "Lo noto con solo mirarte.\p"
	.string "Seguro que le darás un buen uso a\n"
	.string "esta MÁQUINA OCULTA.\p"
	.string "Nada de modestia ni timidez.\n"
	.string "¡Venga, tómala!$"

RustboroCity_CuttersHouse_Text_ExplainCut:
	.string "Esa máquina oculta contiene Corte.\p"
	.string "Puedes usar movimientos de MO fuera de\n"
	.string "combate sin enseñárselos a un Pokémon.\p"
	.string "Guarda la MO en la Mochila y lleva\n"
	.string "un Pokémon que pueda aprender\l"
	.string "el movimiento.\p"
	.string "Cuando tengas la Medalla Piedra,\n"
	.string "ponte frente a un arbolito y pulsa A\l"
	.string "para usar Corte. Busca también MOV.\l"
	.string "DE CAMPO en el menú de tus Pokémon.$"

RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
	.string "Cuando ampliaron la ciudad de Férrica,\n"
	.string "mi padre echó una mano.\p"
	.string "Hizo que sus Pokémon usaran CORTE para\n"
	.string "despejar los árboles del terreno.$"

