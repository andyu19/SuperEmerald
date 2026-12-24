Route216_sinnoh_MapScripts::
	.byte 0


Route216_EventScript_Blake::
	trainerbattle_single TRAINER_ISOBEL_SINNOH, Route216_Text_BlakeIntro, Route216_Text_BlakeDefeat
	msgbox Route216_Text_BlakePost, MSGBOX_AUTOCLOSE
	end

Route216_Text_BlakePost::
	.string "Preferiría estar durmiendo en la\n"
	.string "cama del refugio…\p"
	.string "No soporto este frío…$"

Route216_Text_BlakeDefeat::
	.string "Pero ¿cómo…?\n"
	.string "¿Es que también soy malo luchando?$"

Route216_Text_BlakeIntro::
	.string "¡Soy de la élite en combate,\n"
	.string "pero el frío es mi peor enemigo!$"

Route216_EventScript_Laura::
	trainerbattle_single TRAINER_DONNY_SINNOH, Route216_Text_LauraIntro, Route216_Text_LauraDefeat
	msgbox Route216_Text_LauraPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_LauraPost::
	.string "Quizá debería ponerme ropa más cómoda…$"

Route216_Text_LauraDefeat::
	.string "¿¡Eh!?$"

Route216_Text_LauraIntro::
	.string "¡Voy con todo el equipo puesto!\n"
	.string "¡Cuando quieras!$"

Route216_EventScript_Philip::
	trainerbattle_single TRAINER_TALIA_SINNOH, Route216_Text_PhilipIntro, Route216_Text_PhilipDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Philip_Rematch
	msgbox Route216_Text_PhilipPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_PhilipPost::
	.string "¡Madre mía, qué mal! ¡Creo que se me\n"
	.string "está durmiendo todo el cuerpo!$"

Route216_EventScript_Philip_Rematch::
	trainerbattle_rematch TRAINER_TALIA_SINNOH, Route216_Text_PhilipIntro, Route216_Text_PhilipDefeat
	msgbox Route216_Text_PhilipPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_PhilipDefeat::
	.string "¿Eh? ¿Dices que ya se ha acabado?$"

Route216_Text_PhilipIntro::
	.string "Si aguanto este frío, ¡puedo aguantar\n"
	.string "cualquier ataque!$"

Route216_EventScript_Bradley::
	trainerbattle_single TRAINER_ALLISON_SINNOH, Route216_Text_BradleyIntro, Route216_Text_BradleyDefeat
	msgbox Route216_Text_BradleyPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_BradleyPost::
	.string "¡He disfrutado mucho del combate!\n"
	.string "Hasta la vista. ¡Eslalon!$"

Route216_Text_BradleyDefeat::
	.string "…¡He pisado una placa de hielo!$"

Route216_Text_BradleyIntro::
	.string "Estoy esquiando, pero vale.\n"
	.string "Como decimos los Esquiadores:\l"
	.string "“¡Hielo que sí!”$"

Route216_EventScript_Garrett::
	trainerbattle_single TRAINER_AARON_SINNOH, Route216_Text_GarrettIntro, Route216_Text_GarrettDefeat
	msgbox Route216_Text_GarrettPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_GarrettPost::
	.string "Si no juegas en serio, perderás\n"
	.string "combates que deberías ganar de calle.$"

Route216_Text_GarrettDefeat::
	.string "¡Bien hecho!\n"
	.string "Ha sido un combate excelente.$"

Route216_Text_GarrettIntro::
	.string "¡Siempre juego en serio!\n"
	.string "¡Esto no es un entrenamiento!$"

Route216_EventScript_Maria::
	trainerbattle_single TRAINER_PERRY_SINNOH, Route216_Text_MariaIntro, Route216_Text_MariaDefeat
	msgbox Route216_Text_MariaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_MariaPost::
	.string "Puedes prepararte todo lo del mundo,\n"
	.string "pero si no sale, no sale.$"

Route216_Text_MariaDefeat::
	.string "¿Ah, sí? ¡Pues trágate esta bola\n"
	.string "de nieve!$"

Route216_Text_MariaIntro::
	.string "¡Responder a cualquier llamada!\n"
	.string "¡Aceptar cualquier desafío!\p"
	.string "¡Ese es el camino del Entrenador!$"

Route216_EventScript_Kaitlyn::
	trainerbattle_single TRAINER_HUGH_SINNOH, Route216_Text_KaitlynIntro, Route216_Text_KaitlynDefeat
	msgbox Route216_Text_KaitlynPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_KaitlynPost::
	.string "Esquiando no perdería. Debería\n"
	.string "ir a esquiar con mis Pokémon…$"

Route216_Text_KaitlynDefeat::
	.string "Snif…$"

Route216_Text_KaitlynIntro::
	.string "¡Lo divertido del invierno!\n"
	.string "¡Uno, esquiar! ¡Dos, los Pokémon!$"

Route216_EventScript_Edward::
	trainerbattle_single TRAINER_PHIL_SINNOH, Route216_Text_EdwardIntro, Route216_Text_EdwardDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Edward_Rematch
	msgbox Route216_Text_EdwardPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_EdwardPost::
	.string "¡Sabes sacarles ventaja a tus Pokémon!$"

Route216_EventScript_Edward_Rematch::
	trainerbattle_rematch TRAINER_PHIL_SINNOH, Route216_Text_EdwardIntro, Route216_Text_EdwardDefeat
	msgbox Route216_Text_EdwardPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_EdwardDefeat::
	.string "No me esperaba que supieras tanto…$"

Route216_Text_EdwardIntro::
	.string "¿Acabas de empezar?\n"
	.string "¿O tienes un nivel medio?$"

Route216_EventScript_Andrea::
	trainerbattle_single TRAINER_PRESLEY_SINNOH, Route216_Text_AndreaIntro, Route216_Text_AndreaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route216_EventScript_Andrea_Rematch
	msgbox Route216_Text_AndreaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_AndreaPost::
	.string "Con el frío que hace, y tú con\n"
	.string "tanta energía.\p"
	.string "Supongo que la gente joven es más\n"
	.string "resistente que los de mi edad.$"

Route216_EventScript_Andrea_Rematch::
	trainerbattle_rematch TRAINER_PRESLEY_SINNOH, Route216_Text_AndreaIntro, Route216_Text_AndreaDefeat
	msgbox Route216_Text_AndreaPost, MSGBOX_AUTOCLOSE
	end

Route216_Text_AndreaDefeat::
	.string "Los vientos de la victoria han\n"
	.string "cambiado…$"

Route216_Text_AndreaIntro::
	.string "¿Cómo piensas luchar con esta nevada?$"

Route216_EventScript_PtSign1::
	msgbox Route216_Text_PtSign1, MSGBOX_SIGN
	end

Route216_Text_PtSign1::
	.string "Rt. 216 Monte Corona$"

Route216_EventScript_PtSign2::
	msgbox Route216_Text_PtSign2, MSGBOX_SIGN
	end

Route216_Text_PtSign2::
	.string "Refugio de Nieve Una cama caliente y\n"
	.string "poco más$"
