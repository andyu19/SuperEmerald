Route230_sinnoh_MapScripts::
	.byte 0


Route230_EventScript_Glenn::
	trainerbattle_single TRAINER_JULIO_SINNOH, Route230_Text_GlennIntro, Route230_Text_GlennDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route230_EventScript_Glenn_Rematch
	msgbox Route230_Text_GlennPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_GlennPost::
	.string "¡Cabalgas las olas a lomos de un\n"
	.string "Pokémon!\p"
	.string "¡Y a mí me has pasado por encima!$"

Route230_EventScript_Glenn_Rematch::
	trainerbattle_rematch TRAINER_JULIO_SINNOH, Route230_Text_GlennIntro, Route230_Text_GlennDefeat
	msgbox Route230_Text_GlennPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_GlennDefeat::
	.string "¡Genial! ¡Eres pura naturaleza salvaje!$"

Route230_Text_GlennIntro::
	.string "¡Alguien a lomos de un Pokémon!\n"
	.string "¡Me gusta! ¡Luchemos!$"

Route230_EventScript_Joanna::
	trainerbattle_single TRAINER_GRUNT_UNUSED_SINNOH, Route230_Text_JoannaIntro, Route230_Text_JoannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route230_EventScript_Joanna_Rematch
	msgbox Route230_Text_JoannaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_JoannaPost::
	.string "Quería estar sola, pero, de tanto\n"
	.string "espantar a chicos inmaduros…\p"
	.string "En fin, mis Pokémon se hicieron\n"
	.string "fuertes casi sin querer.$"

Route230_EventScript_Joanna_Rematch::
	trainerbattle_rematch TRAINER_GRUNT_UNUSED_SINNOH, Route230_Text_JoannaIntro, Route230_Text_JoannaDefeat
	msgbox Route230_Text_JoannaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_JoannaDefeat::
	.string "Vale, hemos perdido.$"

Route230_Text_JoannaIntro::
	.string "La gente no para de venir a luchar con\n"
	.string "nosotros. ¡No sé por qué! ¡Ji, ji!$"

Route230_EventScript_Kurt::
	trainerbattle_single TRAINER_GRUNT_JAGGED_PASS_SINNOH, Route230_Text_KurtIntro, Route230_Text_KurtDefeat
	msgbox Route230_Text_KurtPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_KurtPost::
	.string "Ver a un Pokémon usar SURF para\n"
	.string "llevarte mar adentro…\p"
	.string "Me toca una fibra muy honda.$"

Route230_Text_KurtDefeat::
	.string "Tengo un físico musculoso,\n"
	.string "pero sin fuerza detrás…$"

Route230_Text_KurtIntro::
	.string "¡Mira qué físico!\n"
	.string "¡El mar bravo esculpió este cuerpazo!$"

Route230_EventScript_Sophia::
	trainerbattle_single TRAINER_LEONARDO_SINNOH, Route230_Text_SophiaIntro, Route230_Text_SophiaDefeat
	msgbox Route230_Text_SophiaPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_SophiaPost::
	.string "Yo también he crecido con mis Pokémon.\n"
	.string "El bañador me queda ya algo pequeño…$"

Route230_Text_SophiaDefeat::
	.string "¡Quizá han crecido demasiado!$"

Route230_Text_SophiaIntro::
	.string "¿Tus Pokémon crecen como es debido?$"

Route230_EventScript_Sam::
	trainerbattle_single TRAINER_ATHENA_SINNOH, Route230_Text_SamIntro, Route230_Text_SamDefeat
	msgbox Route230_Text_SamPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_SamPost::
	.string "Nadar bien no me hace mejor\n"
	.string "Entrenador…$"

Route230_Text_SamDefeat::
	.string "Ah. Así son las cosas.$"

Route230_Text_SamIntro::
	.string "¡Mira qué estilo tan dinámico!\n"
	.string "¡La victoria está asegurada!$"

Route230_EventScript_Mallory::
	trainerbattle_single TRAINER_HARRISON_SINNOH, Route230_Text_MalloryIntro, Route230_Text_MalloryDefeat
	msgbox Route230_Text_MalloryPost, MSGBOX_AUTOCLOSE
	end

Route230_Text_MalloryPost::
	.string "Las lágrimas de una sirena son\n"
	.string "tan saladas…$"

Route230_Text_MalloryDefeat::
	.string "Perder… hace que se me salten\n"
	.string "las lágrimas.$"

Route230_Text_MalloryIntro::
	.string "Soy una sirena a la deriva entre\n"
	.string "las olas…\p"
	.string "¡Y una chica con garra que lucha\n"
	.string "con Pokémon!$"

Route230_EventScript_PtSign1::
	msgbox Route230_Text_PtSign1, MSGBOX_SIGN
	end

Route230_Text_PtSign1::
	.string "Rt. 230 Área de Lucha$"
