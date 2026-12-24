OreburghCity_MiningMuseum_sinnoh_MapScripts::
	.byte 0


OreburghCity_MiningMuseum_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc1_0::
	.string "¡Hala! ¿Esto es el carbón?\n"
	.string "¡No me esperaba algo tan grande!\p"
	.string "¡Y qué color! ¡Es tan negro como dicen!$"

OreburghCity_MiningMuseum_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc2_0::
	.string "¡Vaya! ¡El Pokémon que cargó con esto\n"
	.string "tiene que ser fortísimo!$"

OreburghCity_MiningMuseum_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc3_0::
	.string "¡Vaya, vaya!\p"
	.string "¡La Mina Pirita se extiende bajo\n"
	.string "el fondo del mar!$"

OreburghCity_MiningMuseum_EventScript_SNFossil::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Hello, MSGBOX_DEFAULT
	checkitem ITEM_SKULL_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_SKULL_FOSSIL
	checkitem ITEM_ARMOR_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_ARMOR_FOSSIL
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_HELIX_FOSSIL
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_DOME_FOSSIL
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_OLD_AMBER
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_ROOT_FOSSIL
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, OreburghCity_MiningMuseum_EventScript_SNFossil_CLAW_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_None, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_None::
	.string "¡Tráeme un Fósil, el que sea!\n"
	.string "El Hombre del SUBSUELO de Ciudad\l"
	.string "Vetusta los desentierra.$"

OreburghCity_MiningMuseum_EventScript_SNFossil_CLAW_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_CLAW_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_ANORITH
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_CLAW_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_ANORITH, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Care::
	.string "¡Cuídalo bien, sí!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Got::
	.string "¡{PLAYER} recibió a {STR_VAR_2}!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Work::
	.string "¡Muy bien! ¡Ahora, la extracción!$"

OreburghCity_MiningMuseum_EventScript_SNFossil_Full::
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_FullT, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_FullT::
	.string "¡No tienes sitio para otro Pokémon!\n"
	.string "Haz sitio, por favor.$"

OreburghCity_MiningMuseum_EventScript_SNFossil_No::
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_None, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Ask::
	.string "¡Ah! ¡Es un {STR_VAR_1}! ¡Dentro duerme\n"
	.string "un {STR_VAR_2}! ¿Lo restauro?$"

OreburghCity_MiningMuseum_EventScript_SNFossil_ROOT_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_ROOT_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_LILEEP
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_ROOT_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_LILEEP, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_OLD_AMBER::
	bufferitemname STR_VAR_1, ITEM_OLD_AMBER
	bufferspeciesname STR_VAR_2, SPECIES_AERODACTYL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_OLD_AMBER
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_AERODACTYL, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_DOME_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_DOME_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_KABUTO
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_DOME_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_KABUTO, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_HELIX_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_HELIX_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_OMANYTE
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_HELIX_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_OMANYTE, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_ARMOR_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_ARMOR_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_SHIELDON
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_ARMOR_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_SHIELDON, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_SKULL_FOSSIL::
	bufferitemname STR_VAR_1, ITEM_SKULL_FOSSIL
	bufferspeciesname STR_VAR_2, SPECIES_CRANIDOS
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_MiningMuseum_EventScript_SNFossil_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, OreburghCity_MiningMuseum_EventScript_SNFossil_Full
	removeitem ITEM_SKULL_FOSSIL
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Work, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playse SE_M_HEAL_BELL
	waitse
	fadescreen FADE_FROM_BLACK
	givemon SPECIES_CRANIDOS, 20
	playfanfare MUS_OBTAIN_ITEM
	message OreburghCity_MiningMuseum_EventScript_SNFossil_Got
	waitfanfare
	waitmessage
	msgbox OreburghCity_MiningMuseum_EventScript_SNFossil_Care, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_EventScript_SNFossil_Hello::
	.string "¡Yo soy quien devuelve la vida a los\n"
	.string "Fósiles! ¡Enséñame uno y extraeré el\l"
	.string "Pokémon que lleva dentro, sí!$"

OreburghCity_MiningMuseum_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc5_0::
	.string "¡Hola! ¡Este es el Museo Minero\n"
	.string "de Pirita!$"

OreburghCity_MiningMuseum_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc6_0::
	.string "Queda un poco lejos de aquí,\n"
	.string "pero hay una ciudad llamada Vetusta.\p"
	.string "Dicen que allí vive alguien curioso,\n"
	.string "el Hombre del SUBSUELO.\p"
	.string "Con ese nombre, tiene que saberlo\n"
	.string "todo del SUBSUELO.$"

OreburghCity_MiningMuseum_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc7_0::
	.string "Para ser minero hará falta una mente\n"
	.string "fuerte, no solo un cuerpo fuerte.\p"
	.string "Piénsalo. Estás a oscuras, excavando\n"
	.string "la roca desesperadamente.$"

OreburghCity_MiningMuseum_EventScript_PtSign7::
	msgbox OreburghCity_MiningMuseum_Text_PtSign7, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign7::
	.string "Hay muestras de carbón de distintas\n"
	.string "regiones.$"

OreburghCity_MiningMuseum_EventScript_PtSign9::
	msgbox OreburghCity_MiningMuseum_Text_PtSign9, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign9::
	.string "La caja contiene muestras de carbón\n"
	.string "clasificadas.$"

OreburghCity_MiningMuseum_EventScript_PtSign1::
	msgbox OreburghCity_MiningMuseum_Text_PtSign1, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign1::
	.string "Cómo se forma el carbón 1\p"
	.string "“Mucho antes de la historia,\n"
	.string "la lluvia y los ríos arrastraron\p"
	.string "materia vegetal, que acabó enterrada\n"
	.string "bajo el suelo”.$"

OreburghCity_MiningMuseum_EventScript_PtSign3::
	msgbox OreburghCity_MiningMuseum_Text_PtSign3, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign3::
	.string "Cómo se forma el carbón 2\p"
	.string "“La materia enterrada se hundió\n"
	.string "cada vez más en el suelo\p"
	.string "por los temblores y grietas del\n"
	.string "movimiento de las tierras”.$"

OreburghCity_MiningMuseum_EventScript_PtSign5::
	msgbox OreburghCity_MiningMuseum_Text_PtSign5, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign5::
	.string "Cómo se forma el carbón 3\p"
	.string "“En las profundidades, la materia\n"
	.string "vegetal soportó una gran\p"
	.string "presión y el calor del magma.\n"
	.string "Poco a poco se volvió carbón”.$"

OreburghCity_MiningMuseum_EventScript_PtSign17::
	msgbox OreburghCity_MiningMuseum_Text_PtSign17, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign17::
	.string "Hay objetos y herramientas de los\n"
	.string "antiguos mineros.$"

OreburghCity_MiningMuseum_EventScript_PtSign11::
	msgbox OreburghCity_MiningMuseum_Text_PtSign11, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign11::
	.string "Hay distintos tipos de lámparas.\p"
	.string "Parece que se llevaban en la cabeza\n"
	.string "bajo tierra.$"

OreburghCity_MiningMuseum_EventScript_PtSign14::
	msgbox OreburghCity_MiningMuseum_Text_PtSign14, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_PtSign14::
	.string "Hay herramientas de madera muy\n"
	.string "gastadas.\p"
	.string "Al parecer, antiguamente se sacaba\n"
	.string "el carbón con ellas.$"

OreburghCity_MiningMuseum_EventScript_SNCoalLump::
	msgbox OreburghCity_MiningMuseum_Text_SNCoalLump, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_SNCoalLump::
	.string "Hay un enorme trozo de carbón sacado\n"
	.string "de la Mina Pirita.\p"
	.string "¡Es negrísimo!$"

OreburghCity_MiningMuseum_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox OreburghCity_MiningMuseum_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

OreburghCity_MiningMuseum_Text_PtNpc8_0::
	.string "La historia de la Mina Pirita…\p"
	.string "Se podría decir que es una historia\n"
	.string "de esfuerzo y amistad entre\l"
	.string "personas y Pokémon.$"

OreburghCity_MiningMuseum_EventScript_SNRocket::
	msgbox OreburghCity_MiningMuseum_Text_SNRocket, MSGBOX_SIGN
	end

OreburghCity_MiningMuseum_Text_SNRocket::
	.string "Hay una maqueta de un cohete.\p"
	.string "“Algún día, el combustible del carbón\n"
	.string "de Pirita quizá lance cohetes así”.$"
