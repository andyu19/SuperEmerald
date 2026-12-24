JubilifeCity_JubilifeTV_F3_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F3_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc1::
	.string "La sala más cercana a la escalera es la\n"
	.string "de la Clasificación de Grupos.\p"
	.string "La del otro lado es la de la\n"
	.string "Clasificación Mundial.$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc2::
	.string "¡Acabo de darme cuenta de algo genial!\n"
	.string "¡Debería intercambiar más Pokémon!\p"
	.string "¡Cuantos más intercambios,\n"
	.string "más posibilidades de ganar la\l"
	.string "Lotería Pokémon!\p"
	.string "¿Por qué? ¡Porque el n.º de ID de un\n"
	.string "Pokémon depende de su Entrenador\l"
	.string "original!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc3::
	.string "¡Silencio en el plató, por favor!\n"
	.string "Vamos a empezar a grabar.$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc4::
	.string "Yo monto las imágenes.\n"
	.string "¡Un programa corto lleva horas!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc5_0::
	.string "Los récords son algo estupendo.\n"
	.string "Te cuentan la historia de las cosas.\p"
	.string "¡Se notan las historias tan\n"
	.string "emocionantes que hay detrás de\l"
	.string "los números!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc6_0::
	.string "Aquí ves la clasificación de la\n"
	.string "gente de tu grupo.\p"
	.string "¡Eso me anima más, porque no soporto\n"
	.string "perder contra mis amigos!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc7_0::
	.string "¡Estas clasificaciones molan!\p"
	.string "¡Voy a hacer un grupo para competir\n"
	.string "con mis mejores amigos!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc8::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc8_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc8_0::
	.string "La verdad es que no gano muchos\n"
	.string "combates… Pero no me desanimo.\p"
	.string "¡Voy a por el récord mundial de\n"
	.string "pesca Pokémon!$"

JubilifeCity_JubilifeTV_F3_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F3_Text_PtNpc9_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F3_Text_PtNpc9_0::
	.string "¡Alguien ha batido mi récord de\n"
	.string "Pokémon atrapados!\p"
	.string "¡Lo recuperaré y volveré a mi puesto\n"
	.string "en la clasificación!$"

JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR::
	msgbox JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR_Text, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F3_EventScript_SNPtCOLLECTOR_Text::
	.string "¡Seguro que ser el número uno aquí\n"
	.string "sienta genial!\p"
	.string "Quizá me apunte a algún concurso\n"
	.string "con mi compañero.$"
