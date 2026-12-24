GalacticHQ_1F_sinnoh_MapScripts::
	.byte 0

GalacticHQ_1F_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc1_WeHaveNoPlansNow
	msgbox GalacticHQ_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc1_0::
	.string "Hola. Esta es la Sede del Equipo Gala…\p"
	.string "Perdón, este es el Edificio Galaxia\n"
	.string "de Rocavelo.\p"
	.string "¡La energía cósmica es el futuro!\p"
	.string "¿No sería maravilloso poder aprovechar\n"
	.string "esa energía ilimitada?$"

GalacticHQ_1F_EventScript_PtNpc1_WeHaveNoPlansNow::
	msgbox GalacticHQ_1F_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc1_1::
	.string "Hola. Esta es la Sede del Equipo Gala…\p"
	.string "Perdón, este es el Edificio Galaxia\n"
	.string "de Rocavelo.\p"
	.string "No sé si es bueno o malo, pero ahora\n"
	.string "no tenemos ningún plan.$"

GalacticHQ_1F_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc2_ThisIsWhereWeWork
	msgbox GalacticHQ_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc2_0::
	.string "El Equipo Galaxia investiga aquí\n"
	.string "las 24 horas del día.\p"
	.string "Nos centramos en desarrollar nuevas\n"
	.string "fuentes de energía.$"

GalacticHQ_1F_EventScript_PtNpc2_ThisIsWhereWeWork::
	msgbox GalacticHQ_1F_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc2_1::
	.string "Aquí trabajamos nosotros, el Equipo\n"
	.string "Galaxia. ¿Qué se supone que hacemos?\p"
	.string "No sé muy bien cómo, pero tenemos que\n"
	.string "perseguir nuestro sueño.\p"
	.string "¡El sueño de crear un mundo nuevo\n"
	.string "y maravilloso!$"

GalacticHQ_1F_EventScript_PtNpc3::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc3_IWonderWhereBossWent
	msgbox GalacticHQ_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc3_0::
	.string "Eres demasiado joven\n"
	.string "para unirte a nosotros…\l"
	.string "Podrás hacerlo cuando crezcas.$"

GalacticHQ_1F_EventScript_PtNpc3_IWonderWhereBossWent::
	msgbox GalacticHQ_1F_Text_PtNpc3_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc3_1::
	.string "¿Adónde habrá ido nuestro jefe…?$"

GalacticHQ_1F_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SN_GALACTIC_LEFT_LAKE_VALOR, GalacticHQ_1F_EventScript_PtNpc4_NothingLeftNow
	msgbox GalacticHQ_1F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc4_0::
	.string "¡El Equipo Galaxia tomará todo lo\n"
	.string "que se pueda tomar!\p"
	.string "¡Eliminaremos todo lo que no haga falta!\p"
	.string "¡Esa es la política del Equipo Galaxia!$"

GalacticHQ_1F_EventScript_PtNpc4_NothingLeftNow::
	msgbox GalacticHQ_1F_Text_PtNpc4_1, MSGBOX_DEFAULT
	release
	end

GalacticHQ_1F_Text_PtNpc4_1::
	.string "¡El Equipo Galaxia tomará todo lo\n"
	.string "que se pueda tomar!\p"
	.string "¡Eliminaremos todo lo que no haga falta!\p"
	.string "¡Esa es la política del Equipo Galaxia!\p"
	.string "O lo era. Ya no queda nada…$"

GalacticHQ_1F_EventScript_PtSign1::
	msgbox GalacticHQ_1F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_1F_Text_PtSign1::
	.string "¡El lema del Equipo Galaxia!\n"
	.string "¡Todo pertenece al Equipo Galaxia!\p"
	.string "¡Miremos más allá del mundo:\n"
	.string "el espacio será del Equipo Galaxia!$"
