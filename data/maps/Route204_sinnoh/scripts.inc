Route204_sinnoh_MapScripts::
	.byte 0


Route204_EventScript_Sarah::
	trainerbattle_single TRAINER_MARCEL_SINNOH, Route204_Text_SarahIntro, Route204_Text_SarahDefeat
	msgbox Route204_Text_SarahPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SarahPost::
	.string "¡Oh, qué malo es esto! ¡Si acabo de\n"
	.string "empezar a entrenar Pokémon!$"

Route204_Text_SarahDefeat::
	.string "Jo… Tendría que haber dicho que no.$"

Route204_Text_SarahIntro::
	.string "Oh, pareces débil… ¿Quieres intentarlo?$"

Route204_EventScript_Samantha::
	trainerbattle_single TRAINER_ALBERTO_SINNOH, Route204_Text_SamanthaIntro, Route204_Text_SamanthaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route204_EventScript_Samantha_Rematch
	msgbox Route204_Text_SamanthaPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SamanthaPost::
	.string "Quizá habría ganado si mi Pokémon\n"
	.string "llevara una Baya…$"

Route204_EventScript_Samantha_Rematch::
	trainerbattle_rematch TRAINER_ALBERTO_SINNOH, Route204_Text_SamanthaIntro, Route204_Text_SamanthaDefeat
	msgbox Route204_Text_SamanthaPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_SamanthaDefeat::
	.string "Oh… Qué fuerza tienes…$"

Route204_Text_SamanthaIntro::
	.string "¿Te importaría que luchásemos,\n"
	.string "por favor?$"

Route204_EventScript_Tyler::
	trainerbattle_single TRAINER_ED_SINNOH, Route204_Text_TylerIntro, Route204_Text_TylerDefeat
	msgbox Route204_Text_TylerPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TylerPost::
	.string "¿Quién te dio tu primer Pokémon?\p"
	.string "Creo que el primero es el que trae\n"
	.string "mejores recuerdos.$"

Route204_Text_TylerDefeat::
	.string "Pero si son los Pokémon que me\n"
	.string "dio mi papá…$"

Route204_Text_TylerIntro::
	.string "¡Te ganaré con el Magikarp que me\n"
	.string "dio mi papá!$"

Route204_EventScript_Brandon::
	trainerbattle_single TRAINER_DECLAN_SINNOH, Route204_Text_BrandonIntro, Route204_Text_BrandonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route204_EventScript_Brandon_Rematch
	msgbox Route204_Text_BrandonPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_BrandonPost::
	.string "Los Pokémon bicho crecen rápido,\n"
	.string "envenenan, paralizan, son lindos\l"
	.string "y a la vez molan.\p"
	.string "Tienes que creerme. ¡Son buenos!$"

Route204_EventScript_Brandon_Rematch::
	trainerbattle_rematch TRAINER_DECLAN_SINNOH, Route204_Text_BrandonIntro, Route204_Text_BrandonDefeat
	msgbox Route204_Text_BrandonPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_BrandonDefeat::
	.string "¡Así no podré explicar el encanto\n"
	.string "de los Pokémon bicho!$"

Route204_Text_BrandonIntro::
	.string "¡Eh, eh, deja que te enseñe mis\n"
	.string "Pokémon bicho!$"

Route204_EventScript_Taylor::
	trainerbattle_single TRAINER_FREDRICK_SINNOH, Route204_Text_TaylorIntro, Route204_Text_TaylorDefeat
	msgbox Route204_Text_TaylorPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TaylorPost::
	.string "¿Has visto a los payasos de Jubileo?\n"
	.string "Hacen preguntas para la Compañía\l"
	.string "PokéNav.$"

Route204_Text_TaylorDefeat::
	.string "¡El aroma de las flores atrajo a\n"
	.string "alguien muy fuerte!$"

Route204_Text_TaylorIntro::
	.string "¿Cómo eres, si te ha atraído el\n"
	.string "aroma de las flores?$"

Route204_EventScript_Twins::
	trainerbattle_double TRAINER_ZANDER_SINNOH, Route204_Text_TwinsIntro, Route204_Text_TwinsDefeat, Route204_Text_TwinsNotEnough
	msgbox Route204_Text_TwinsPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_TwinsPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Va a presumir de habernos ganado,\n"
	.string "Liz.$"

Route204_Text_TwinsNotEnough::
	.string "¡Luchamos en equipo!\n"
	.string "¡Vuelve con dos Pokémon!$"

Route204_Text_TwinsDefeat::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh, oh, oh?$"

Route204_Text_TwinsIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Liv:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con un golpe nos basta,\n"
	.string "¿verdad, Liz?$"

Route204_EventScript_PtNpc1::
	msgbox Route204_Text_PtNpc1, MSGBOX_NPC
	end

Route204_Text_PtNpc1::
	.string "Dentro de la cueva hay rocas que\n"
	.string "cortan el paso…\p"
	.string "Pero creo que un movimiento oculto de\n"
	.string "Pokémon podría romperlas.$"

Route204_EventScript_PtNpc2::
	msgbox Route204_Text_PtNpc2, MSGBOX_NPC
	end

Route204_Text_PtNpc2::
	.string "Me encanta esta ruta. ¡Cuanto más al\n"
	.string "norte, mejor huelen las flores!$"

Route204_EventScript_PtNpcN1::
	msgbox Route204_Text_PtNpcN1, MSGBOX_NPC
	end

Route204_Text_PtNpcN1::
	.string "¿Crías distintas clases de Pokémon?\p"
	.string "Si solo tienes los de un tipo, lo pasarás\n"
	.string "mal contra los tipos que lo vencen.$"

Route204_EventScript_PtNpcN2::
	msgbox Route204_Text_PtNpcN2, MSGBOX_NPC
	end

Route204_Text_PtNpcN2::
	.string "Hoy he subido estas escaleras cien\n"
	.string "veces. ¡Me duelen las piernas!$"

Route204_EventScript_PtNpcN3::
	msgbox Route204_Text_PtNpcN3, MSGBOX_NPC
	end

Route204_Text_PtNpcN3::
	.string "Algunos Entrenadores luchan en pareja.\n"
	.string "¡Ten listos dos Pokémon!$"

Route204_EventScript_LivLiz::
	trainerbattle_double TRAINER_SHELBY_2_SINNOH, Route204_Text_LivLizIntro, Route204_Text_LivLizDefeat, Route204_Text_LivLizNotEnough
	msgbox Route204_Text_LivLizPost, MSGBOX_AUTOCLOSE
	end

Route204_Text_LivLizPost::
	.string "Ha sido un buen combate.$"

Route204_Text_LivLizNotEnough::
	.string "¡Necesitas dos Pokémon para luchar\n"
	.string "con nosotros!$"

Route204_Text_LivLizDefeat::
	.string "¡He perdido!$"

Route204_Text_LivLizIntro::
	.string "¡Luchemos!$"

Route204_EventScript_Sign3::
	msgbox Route204_Text_Sign3, MSGBOX_SIGN
	end

Route204_Text_Sign3::
	.string "Ruta 204$"

Route204_EventScript_Sign1::
	msgbox Route204_Text_Sign1, MSGBOX_SIGN
	end

Route204_Text_Sign1::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"

Route204_EventScript_Sign2::
	msgbox Route204_Text_Sign2, MSGBOX_SIGN
	end

Route204_Text_Sign2::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"

Route204_EventScript_Sign4::
	msgbox Route204_Text_Sign4, MSGBOX_SIGN
	end

Route204_Text_Sign4::
	.string "Ruta 204\p"
	.string "Ciudad Jubileo / Pueblo Aromaflor$"
