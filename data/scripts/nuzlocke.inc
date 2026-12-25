@ Reglas nuzlocke (src/nuzlocke.c). La app randomizer/ busca este bloque en la ROM y
@ escribe en el noveno byte las reglas elegidas. Está en ensamblador para que el
@ compilador no dé por hecho que siempre vale 0.
	.align 2
gNuzlockeConfig::
	.byte 0x4E, 0x55, 0x5A, 0x4C, 0x4F, 0x43, 0x4B, 0x31 @ "NUZLOCK1" en ASCII
	.byte 0 @ reglas (NUZLOCKE_*)
	.byte 0, 0, 0, 0, 0, 0, 0

Nuzlocke_EventScript_Empieza::
	lockall
	msgbox Nuzlocke_Text_Empieza, MSGBOX_DEFAULT
	call_if_eq VAR_0x8004, TRUE, Nuzlocke_EventScript_ReglaMuerte
	call_if_eq VAR_0x8005, TRUE, Nuzlocke_EventScript_ReglaCaptura
	call_if_eq VAR_0x8006, TRUE, Nuzlocke_EventScript_ReglaTope
	call_if_eq VAR_0x8007, TRUE, Nuzlocke_EventScript_ReglaObjetos
	call_if_eq VAR_0x8008, TRUE, Nuzlocke_EventScript_ReglaFijo
	msgbox Nuzlocke_Text_Suerte, MSGBOX_DEFAULT
	releaseall
	end

Nuzlocke_EventScript_ReglaMuerte::
	msgbox Nuzlocke_Text_ReglaMuerte, MSGBOX_DEFAULT
	return

Nuzlocke_EventScript_ReglaCaptura::
	msgbox Nuzlocke_Text_ReglaCaptura, MSGBOX_DEFAULT
	return

Nuzlocke_EventScript_ReglaTope::
	msgbox Nuzlocke_Text_ReglaTope, MSGBOX_DEFAULT
	return

Nuzlocke_EventScript_ReglaObjetos::
	msgbox Nuzlocke_Text_ReglaObjetos, MSGBOX_DEFAULT
	return

Nuzlocke_EventScript_ReglaFijo::
	msgbox Nuzlocke_Text_ReglaFijo, MSGBOX_DEFAULT
	return

Nuzlocke_EventScript_Tope::
	lockall
	msgbox Nuzlocke_Text_ReglaTope, MSGBOX_DEFAULT
	releaseall
	end

Nuzlocke_EventScript_Rescate::
	lockall
	msgbox Nuzlocke_Text_Rescate, MSGBOX_DEFAULT
	releaseall
	end

Nuzlocke_EventScript_Perdido::
	lockall
	msgbox Nuzlocke_Text_Perdido, MSGBOX_DEFAULT
	releaseall
	end

Nuzlocke_Text_Empieza:
	.string "¡Empieza tu reto nuzlocke!$"

Nuzlocke_Text_ReglaMuerte:
	.string "Si un Pokémon se debilita en\n"
	.string "combate, muere para siempre.$"

Nuzlocke_Text_ReglaCaptura:
	.string "Solo puedes capturar el primer\n"
	.string "Pokémon que salga en cada zona.\p"
	.string "Los de familias que ya tienes\n"
	.string "no cuentan.$"

Nuzlocke_Text_ReglaTope:
	.string "Tope de nivel actual: {STR_VAR_1}.$"

Nuzlocke_Text_ReglaObjetos:
	.string "No puedes usar la Mochila\n"
	.string "contra otros Entrenadores.$"

Nuzlocke_Text_ReglaFijo:
	.string "El estilo de combate es Fijo.$"

Nuzlocke_Text_Suerte:
	.string "¡Buena suerte!$"

Nuzlocke_Text_Rescate:
	.string "No queda nadie vivo en tu equipo.\p"
	.string "{STR_VAR_1} ha venido del PC\n"
	.string "para ayudarte.$"

Nuzlocke_Text_Perdido:
	.string "No te queda ningún Pokémon vivo.\n"
	.string "Has perdido el reto nuzlocke.\p"
	.string "Puedes seguir jugando, pero\n"
	.string "ya sin las reglas.$"

@ Intercambio Prodigioso (se_wonder_trade.inc)
Nuzlocke_EventScript_NoCambiarMuerto::
	msgbox Nuzlocke_Text_NoCambiarMuerto, MSGBOX_DEFAULT
	release
	end

Nuzlocke_Text_NoCambiarMuerto:
	.string "Las reglas nuzlocke no dejan enviar\n"
	.string "a un Pokémon muerto.$"
