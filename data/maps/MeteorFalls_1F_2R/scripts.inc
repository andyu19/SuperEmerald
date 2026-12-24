MeteorFalls_1F_2R_MapScripts::
	.byte 0

MeteorFalls_1F_2R_EventScript_Nicolas::
	trainerbattle_single TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasIntro, MeteorFalls_1F_2R_Text_NicolasDefeat, MeteorFalls_1F_2R_EventScript_RegisterNicolas
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchNicolas
	msgbox MeteorFalls_1F_2R_Text_NicolasPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterNicolas::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox MeteorFalls_1F_2R_Text_NicolasRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_NICOLAS_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchNicolas::
	trainerbattle_rematch TRAINER_NICOLAS_1, MeteorFalls_1F_2R_Text_NicolasRematchIntro, MeteorFalls_1F_2R_Text_NicolasRematchDefeat
	msgbox MeteorFalls_1F_2R_Text_NicolasPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_John::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnIntro, MeteorFalls_1F_2R_Text_JohnDefeat, MeteorFalls_1F_2R_Text_JohnNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJohn
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJohn
	msgbox MeteorFalls_1F_2R_Text_JohnPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJohn::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJohn::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JohnRematchIntro, MeteorFalls_1F_2R_Text_JohnRematchDefeat, MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JohnPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_EventScript_Jay::
	trainerbattle_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayIntro, MeteorFalls_1F_2R_Text_JayDefeat, MeteorFalls_1F_2R_Text_JayNotEnoughMons, MeteorFalls_1F_2R_EventScript_RegisterJay
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MeteorFalls_1F_2R_EventScript_RematchJay
	msgbox MeteorFalls_1F_2R_Text_JayPostBattle, MSGBOX_DEFAULT
	release
	end

MeteorFalls_1F_2R_EventScript_RegisterJay::
	msgbox MeteorFalls_1F_2R_Text_JohnRegister, MSGBOX_DEFAULT  @ John speaks for both during register
	register_matchcall TRAINER_JOHN_AND_JAY_1
	release
	end

MeteorFalls_1F_2R_EventScript_RematchJay::
	trainerbattle_rematch_double TRAINER_JOHN_AND_JAY_1, MeteorFalls_1F_2R_Text_JayRematchIntro, MeteorFalls_1F_2R_Text_JayRematchDefeat, MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons
	msgbox MeteorFalls_1F_2R_Text_JayPostRematch, MSGBOX_AUTOCLOSE
	end

MeteorFalls_1F_2R_Text_NicolasIntro:
	.string "Aquí es donde entrenamos quienes\n"
	.string "usamos Pokémon DRAGÓN.\p"
	.string "Hasta el Campeón viene de visita. ¿Ves\n"
	.string "ahora lo especial que es este sitio?$"

MeteorFalls_1F_2R_Text_NicolasDefeat:
	.string "¡Urgh! ¡No esperaba que fueras\n"
	.string "tan fuerte!$"

MeteorFalls_1F_2R_Text_NicolasPostBattle:
	.string "El camino que queda sigue siendo\n"
	.string "largo y duro.\p"
	.string "¿Cuándo seremos los mejores mis\n"
	.string "Pokémon y yo?$"

MeteorFalls_1F_2R_Text_NicolasRegister:
	.string "Quiero saber más de tu poder.\n"
	.string "Deja que te registre en mi PokéNav.$"

MeteorFalls_1F_2R_Text_NicolasRematchIntro:
	.string "Desde que nos conocimos,\n"
	.string "hemos entrenado duro con la vista\l"
	.string "puesta en el número uno.\p"
	.string "¡Ayúdanos a ver cuánto más\n"
	.string "fuertes somos!$"

MeteorFalls_1F_2R_Text_NicolasRematchDefeat:
	.string "¡Urgh! ¡No esperaba que fueras\n"
	.string "tan fuerte!$"

MeteorFalls_1F_2R_Text_NicolasPostRematch:
	.string "Está claro que has seguido entrenando\n"
	.string "a tus Pokémon.\p"
	.string "¡Mientras sigas siendo fuerte,\n"
	.string "yo también podré hacerme más fuerte!$"

MeteorFalls_1F_2R_Text_JohnIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siempre hemos combatido juntos,\n"
	.string "en pareja. Confiamos en nosotros.$"

MeteorFalls_1F_2R_Text_JohnDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya.\n"
	.string "Hemos perdido, querida.$"

MeteorFalls_1F_2R_Text_JohnPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos cincuenta años casados.\p"
	.string "Ahora que lo pienso, todavía no\n"
	.string "le he ganado ni un combate a mi\l"
	.string "querida esposa.$"

MeteorFalls_1F_2R_Text_JohnNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya, qué joven eres!\p"
	.string "¿Quieres combatir con nosotros?\n"
	.string "Si es así, tendrás que volver con\l"
	.string "más Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRegister:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si surge la ocasión, ¿volverás\n"
	.string "a combatir con nosotros?$"

MeteorFalls_1F_2R_Text_JayIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos cincuenta años\n"
	.string "casados.\p"
	.string "El vínculo que compartimos como\n"
	.string "pareja nunca podrá romperse.$"

MeteorFalls_1F_2R_Text_JayDefeat:
	.string "Juana: Ay, vaya. Hemos perdido, querido.$"

MeteorFalls_1F_2R_Text_JayPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cincuenta años de matrimonio…\p"
	.string "Si alguna vez discutíamos, siempre lo\n"
	.string "resolvíamos con un combate Pokémon…$"

MeteorFalls_1F_2R_Text_JayNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya, qué joven eres!\p"
	.string "Si quieres combatir con nosotros,\n"
	.string "tendrás que volver con más Pokémon.$"

MeteorFalls_1F_2R_Text_JohnRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Siempre hemos combatido juntos,\n"
	.string "en pareja. Confiamos en nosotros.$"

MeteorFalls_1F_2R_Text_JohnRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya.\n"
	.string "Hemos perdido, querida.$"

MeteorFalls_1F_2R_Text_JohnPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cincuenta años casados…\p"
	.string "Ahora que lo pienso, mi querida esposa\n"
	.string "y yo combatíamos día tras día…$"

MeteorFalls_1F_2R_Text_JohnRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya, qué joven eres!\p"
	.string "¿Quieres combatir con nosotros?\n"
	.string "Si es así, tendrás que volver con\l"
	.string "más Pokémon.$"

MeteorFalls_1F_2R_Text_JayRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llevamos cincuenta años\n"
	.string "casados.\p"
	.string "Nos hemos apoyado todo este tiempo.\n"
	.string "Nos hemos hecho fuertes.$"

MeteorFalls_1F_2R_Text_JayRematchDefeat:
	.string "Juana: Ay, vaya. Hemos perdido, querido.$"

MeteorFalls_1F_2R_Text_JayPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cincuenta años de matrimonio…\n"
	.string "Han pasado muchas cosas.\p"
	.string "Espero que sigamos creando recuerdos\n"
	.string "felices juntos.$"

MeteorFalls_1F_2R_Text_JayRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Juana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vaya, vaya, qué joven eres!\p"
	.string "Si quieres combatir con nosotros,\n"
	.string "tendrás que volver con más Pokémon.$"

