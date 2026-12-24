GalacticHQ_2F_sinnoh_MapScripts::
	.byte 0

GalacticHQ_2F_EventScript_PtSign1::
	msgbox GalacticHQ_2F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign1::
	.string "Es una cama… ¿Quieres descansar?$"

GalacticHQ_2F_EventScript_PtSign2::
	msgbox GalacticHQ_2F_Text_PtSign2, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign2::
	.string "Sala de Siestas del Equipo Galaxia\p"
	.string "¡Asegúrate de que la cama esté libre\n"
	.string "antes de acostarte!$"

GalacticHQ_2F_EventScript_PtSign3::
	msgbox GalacticHQ_2F_Text_PtSign3, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign3::
	.string "Sala de Televisión del Equipo Galaxia\p"
	.string "¡Lo último en imagen y sonido,\n"
	.string "solo para miembros!\p"
	.string "¡Hacia un nuevo universo!\n"
	.string "¡Equipo Galaxia!$"

GalacticHQ_2F_EventScript_PtSign4::
	msgbox GalacticHQ_2F_Text_PtSign4, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign4::
	.string "¡El lema del Equipo Galaxia!\n"
	.string "¡Todo pertenece al Equipo Galaxia!\p"
	.string "¡Miremos más allá del mundo:\n"
	.string "el espacio será del Equipo Galaxia!$"

GalacticHQ_2F_EventScript_PtSign5::
	msgbox GalacticHQ_2F_Text_PtSign5, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign5::
	.string "Hay un aviso pegado en la nevera.\p"
	.string "“¡Bebe cuanto quieras y ten energía\n"
	.string "para que avancemos!”\p"
	.string "En la nevera solo hay bebidas\n"
	.string "turbias y siniestras…$"

GalacticHQ_2F_EventScript_PtSign6::
	msgbox GalacticHQ_2F_Text_PtSign6, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign6::
	.string "Hay un aviso clavado en el fregadero.\p"
	.string "“¡Salud y prosperidad gracias a tu\n"
	.string "comida favorita!”\p"
	.string "Hay pegotes asquerosos e\n"
	.string "irreconocibles por todo el fregadero…$"

GalacticHQ_2F_EventScript_PtSign7::
	msgbox GalacticHQ_2F_Text_PtSign7, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign7::
	.string "Hay un aviso clavado en el fregadero.\p"
	.string "“¡Salud y prosperidad gracias a tu\n"
	.string "comida favorita!”\p"
	.string "Hay pegotes asquerosos e\n"
	.string "irreconocibles por todo el fregadero…$"

GalacticHQ_2F_EventScript_PtSign8::
	msgbox GalacticHQ_2F_Text_PtSign8, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign8::
	.string "Es una cama… ¿Quieres descansar?$"

GalacticHQ_2F_EventScript_PtSign9::
	msgbox GalacticHQ_2F_Text_PtSign9, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign9::
	.string "Es una cama… ¿Quieres descansar?$"

GalacticHQ_2F_EventScript_PtSign10::
	msgbox GalacticHQ_2F_Text_PtSign10, MSGBOX_SIGN
	end

GalacticHQ_2F_Text_PtSign10::
	.string "Es una cama… ¿Quieres descansar?$"

@ Super Emerald: these stairs are plain floor tiles in the Sinnoh tilesets, so their warps never
@ fired (the upper floors could not be reached or left by them). A trigger on the stairs warps instead.
GalacticHQ_2F_EventScript_SEStairs0::
	warp MAP_GALACTIC_HQ_1F_SINNOH, 3
	waitstate
	end

GalacticHQ_2F_EventScript_SEStairs1::
	warp MAP_GALACTIC_HQ_1F_SINNOH, 5
	waitstate
	end

GalacticHQ_2F_EventScript_SEStairs3::
	warp MAP_GALACTIC_HQ_3F_SINNOH, 0
	waitstate
	end

GalacticHQ_2F_EventScript_SEStairs4::
	warp MAP_GALACTIC_HQ_3F_SINNOH, 1
	waitstate
	end
