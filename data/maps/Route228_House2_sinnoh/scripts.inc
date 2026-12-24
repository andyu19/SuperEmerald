Route228_House2_sinnoh_MapScripts::
	.byte 0


Route228_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route228_House2_Text_PtNpc1_0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route228_House2_EventScript_PtNpc1_ShouldntBurdenYou
	goto_if_eq VAR_RESULT, NO, Route228_House2_EventScript_PtNpc1_PayMeNoHeed
	release
	end

Route228_House2_EventScript_PtNpc1_PayMeNoHeed::
	msgbox Route228_House2_Text_PtNpc1_2, MSGBOX_DEFAULT
	goto Route228_House2_EventScript_PtNpc1_GentlemanEnd
	release
	end

Route228_House2_EventScript_PtNpc1_GentlemanEnd::
	release
	end

Route228_House2_Text_PtNpc1_2::
	.string "Ah… Entonces no me hagas caso.\p"
	.string "Solo esperaba aliviar un poco mi culpa…$"

Route228_House2_EventScript_PtNpc1_ShouldntBurdenYou::
	msgbox Route228_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	goto Route228_House2_EventScript_PtNpc1_GentlemanEnd
	release
	end

Route228_House2_Text_PtNpc1_1::
	.string "No… No debería cargarte con esto.\p"
	.string "Mi nieto creció en esa ciudad\n"
	.string "junto al mar.\p"
	.string "Agotado de intentar cumplir las\n"
	.string "expectativas de sus padres, se refugió\p"
	.string "en las máquinas.\p"
	.string "Aún hoy me pregunto si tendría que\n"
	.string "haberlo criado yo.\p"
	.string "Aunque no sé si habría sido una\n"
	.string "buena decisión…\p"
	.string "Creo que nadie podría decirlo.\p"
	.string "Perdona, no tendría que haberte\n"
	.string "contado nada de esto…$"

Route228_House2_Text_PtNpc1_0::
	.string "Viajas por todas partes… ¿Has estado\n"
	.string "en Ciudad Marina, la del puerto?\p"
	.string "¿Querrías… querrías escuchar la\n"
	.string "historia de este viejo?$"

Route228_House2_EventScript_PtSign1::
	msgbox Route228_House2_Text_PtSign1, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign1::
	.string "Hay muchos libros antiguos de\n"
	.string "aspecto difícil.\p"
	.string "“Mente y materia” “La presencia\n"
	.string "del espíritu”…$"

Route228_House2_EventScript_PtSign2::
	msgbox Route228_House2_Text_PtSign2, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign2::
	.string "Hay muchos libros antiguos de\n"
	.string "aspecto difícil.\p"
	.string "“Las máquinas y su construcción” “El\n"
	.string "mecanismo de la perfección”…$"

Route228_House2_EventScript_PtSign3::
	msgbox Route228_House2_Text_PtSign3, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign3::
	.string "Hay muchos libros antiguos de\n"
	.string "aspecto difícil.\p"
	.string "“Más allá del tiempo y el espacio” “¿Qué\n"
	.string "es el continuo espacio-tiempo?”…$"

Route228_House2_EventScript_PtSign4::
	msgbox Route228_House2_Text_PtSign4, MSGBOX_SIGN
	end

Route228_House2_Text_PtSign4::
	.string "Hay muchos libros antiguos de\n"
	.string "aspecto difícil.\p"
	.string "“El espacio y las galaxias” “El\n"
	.string "origen del espacio”…$"
