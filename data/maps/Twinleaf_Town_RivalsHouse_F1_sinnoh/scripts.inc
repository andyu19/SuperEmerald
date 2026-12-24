Twinleaf_Town_RivalsHouse_F1_sinnoh_MapScripts::
	.byte 0


Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_lt VAR_SN_SINNOH_STORY, 2, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S0
	goto_if_lt VAR_SN_SINNOH_STORY, 4, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S1
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_eq VAR_RESULT, 0, Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S2
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNTookOff, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNTookOff::
	.string "Mamá de {RIVAL}: Mi {RIVAL} ha salido\n"
	.string "disparado como un cohete, como siempre.\p"
	.string "Gritaba algo de ser el mejor Entrenador\n"
	.string "de todos los tiempos…\p"
	.string "Este chico no sabe estarse quieto.\n"
	.string "¿A quién habrá salido?$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S2::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNFriends, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNFriends::
	.string "Mamá de {RIVAL}: Oh, ya veo que tú\n"
	.string "también tienes un amigo Pokémon.$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S1::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNRocketed, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNRocketed::
	.string "Mamá de {RIVAL}: Ha vuelto a salir\n"
	.string "disparado, como siempre.\p"
	.string "Supongo que ya estará en la Ruta 201.\p"
	.string "Este chico no sabe estarse quieto.\n"
	.string "¿A quién habrá salido?$"

Twinleaf_Town_RivalsHouse_F1_EventScript_PtNpc1_S0::
	msgbox Twinleaf_Town_RivalsHouse_F1_Text_SNLooking, MSGBOX_DEFAULT
	release
	end

Twinleaf_Town_RivalsHouse_F1_Text_SNLooking::
	.string "Mamá de {RIVAL}: ¡Oh, hola!\n"
	.string "Vienes de Hoenn, ¿verdad?\p"
	.string "¿Buscas a {RIVAL}?\p"
	.string "Se fue un segundo, pero luego volvió\n"
	.string "corriendo a casa.\p"
	.string "Este chico no sabe estarse quieto.\n"
	.string "¿A quién habrá salido?$"
