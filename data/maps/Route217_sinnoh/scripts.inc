Route217_sinnoh_MapScripts::
	.byte 0

Route217_EventScript_Shawn::
	trainerbattle_single TRAINER_COLIN_SINNOH, Route217_Text_ShawnIntro, Route217_Text_ShawnDefeat
	msgbox Route217_Text_ShawnPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_ShawnPost::
	.string "Quizá tendría que haber estudiado en\n"
	.string "la escuela de Entrenadores…$"

Route217_Text_ShawnDefeat::
	.string "No me lo creo…\n"
	.string "Has repelido mis técnicas…$"

Route217_Text_ShawnIntro::
	.string "¡Te enseñaré las técnicas que me\n"
	.string "machacaron en la escuela de esquí!$"

Route217_EventScript_Lexie::
	trainerbattle_single TRAINER_BENNY_SINNOH, Route217_Text_LexieIntro, Route217_Text_LexieDefeat
	msgbox Route217_Text_LexiePost, MSGBOX_AUTOCLOSE
	end

Route217_Text_LexiePost::
	.string "Aquí el paisaje no cambia mucho.\n"
	.string "¡No te pierdas!$"

Route217_Text_LexieDefeat::
	.string "¿Eh, qué…? Repito: ¿eh, qué…?$"

Route217_Text_LexieIntro::
	.string "Esquío con Pokémon desde que tenía\n"
	.string "solo cinco años.$"

Route217_EventScript_Bjorn::
	trainerbattle_single TRAINER_CHESTER_SINNOH, Route217_Text_BjornIntro, Route217_Text_BjornDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Bjorn_Rematch
	msgbox Route217_Text_BjornPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_BjornPost::
	.string "Con los Pokémon se aprende a apreciar\n"
	.string "la vida. O eso creo yo.$"

Route217_EventScript_Bjorn_Rematch::
	trainerbattle_rematch TRAINER_CHESTER_SINNOH, Route217_Text_BjornIntro, Route217_Text_BjornDefeat
	msgbox Route217_Text_BjornPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_BjornDefeat::
	.string "¡He probado bien tu poder!$"

Route217_Text_BjornIntro::
	.string "¡Los Esquiadores sentimos la Madre\n"
	.string "Naturaleza en la planta de los pies!$"

Route217_EventScript_Madison::
	trainerbattle_single TRAINER_ALEX_SINNOH, Route217_Text_MadisonIntro, Route217_Text_MadisonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Madison_Rematch
	msgbox Route217_Text_MadisonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MadisonPost::
	.string "¿Alguno de tus Pokémon sabe ese\n"
	.string "movimiento oculto para trepar\l"
	.string "por los riscos?$"

Route217_EventScript_Madison_Rematch::
	trainerbattle_rematch TRAINER_ALEX_SINNOH, Route217_Text_MadisonIntro, Route217_Text_MadisonDefeat
	msgbox Route217_Text_MadisonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MadisonDefeat::
	.string "Las condiciones no eran muy buenas.$"

Route217_Text_MadisonIntro::
	.string "Los días de lluvia me ponen triste…\p"
	.string "¡Pero en cuanto empieza a nevar,\n"
	.string "no quepo en mí de alegría!$"

Route217_EventScript_Matthew::
	trainerbattle_single TRAINER_BECK_SINNOH, Route217_Text_MatthewIntro, Route217_Text_MatthewDefeat
	msgbox Route217_Text_MatthewPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_MatthewPost::
	.string "¡Jugaré con mi Pokémon hasta en\n"
	.string "plena ventisca!$"

Route217_Text_MatthewDefeat::
	.string "También has visto mis puntos débiles…$"

Route217_Text_MatthewIntro::
	.string "¡Puf!\p"
	.string "¡Qué buen ojo tienes para encontrarme!$"

Route217_EventScript_Ethan::
	trainerbattle_single TRAINER_YASU_SINNOH, Route217_Text_EthanIntro, Route217_Text_EthanDefeat
	msgbox Route217_Text_EthanPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_EthanPost::
	.string "¿Por qué todos dejan de ser ninjas\n"
	.string "cuando se hacen mayores?$"

Route217_Text_EthanDefeat::
	.string "De todas formas, no soy gran cosa\n"
	.string "como ninja…$"

Route217_Text_EthanIntro::
	.string "Hay varios clanes ninja.\n"
	.string "¿Tú eres del clan Iga? ¿O del Koga?$"

Route217_EventScript_Luke::
	trainerbattle_single TRAINER_TAKASHI_SINNOH, Route217_Text_LukeIntro, Route217_Text_LukeDefeat
	msgbox Route217_Text_LukePost, MSGBOX_AUTOCLOSE
	end

Route217_Text_LukePost::
	.string "Quizá vuelva con más ropa.\n"
	.string "¡Hiyah!$"

Route217_Text_LukeDefeat::
	.string "¡Achís!$"

Route217_Text_LukeIntro::
	.string "Voy ligero de ropa vaya donde vaya.\n"
	.string "¡Hiyah!$"

Route217_EventScript_Dalton::
	trainerbattle_single TRAINER_DIANNE_SINNOH, Route217_Text_DaltonIntro, Route217_Text_DaltonDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Dalton_Rematch
	msgbox Route217_Text_DaltonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_DaltonPost::
	.string "A veces se despeja.\n"
	.string "Entonces la vista quita el aliento.$"

Route217_EventScript_Dalton_Rematch::
	trainerbattle_rematch TRAINER_DIANNE_SINNOH, Route217_Text_DaltonIntro, Route217_Text_DaltonDefeat
	msgbox Route217_Text_DaltonPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_DaltonDefeat::
	.string "¡Tu corazón arde tanto como el mío!$"

Route217_Text_DaltonIntro::
	.string "¡Este frío no es nada comparado con\n"
	.string "el fuego que arde en mi corazón!$"

Route217_EventScript_Olivia::
	trainerbattle_single TRAINER_JANI_SINNOH, Route217_Text_OliviaIntro, Route217_Text_OliviaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route217_EventScript_Olivia_Rematch
	msgbox Route217_Text_OliviaPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_OliviaPost::
	.string "Por aquí, quizá por tanta nieve,\n"
	.string "hay muchas leyendas de apariciones…$"

Route217_EventScript_Olivia_Rematch::
	trainerbattle_rematch TRAINER_JANI_SINNOH, Route217_Text_OliviaIntro, Route217_Text_OliviaDefeat
	msgbox Route217_Text_OliviaPost, MSGBOX_AUTOCLOSE
	end

Route217_Text_OliviaDefeat::
	.string "Uf… Sigues con vida, ¿verdad?$"

Route217_Text_OliviaIntro::
	.string "¿Q-qué pasa? ¿¡Un c-combate Pokémon!?$"

Route217_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route217_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route217_Text_PtNpc1_0::
	.string "Estoy usando el ZAHORÍ de mi PokéNav.\p"
	.string "Busco cosas enterradas bajo la nieve.$"

Route217_EventScript_SNIceRock::
	msgbox Route217_EventScript_SNIceRock_Text, MSGBOX_SIGN
	end

Route217_EventScript_SNIceRock_Text::
	.string "La roca está cubierta de hielo. Al\n"
	.string "tocarla, el frío cala hasta los huesos.$"

Route217_EventScript_PtSign1::
	msgbox Route217_Text_PtSign1, MSGBOX_SIGN
	end

Route217_Text_PtSign1::
	.string "Rt. 217 Lago Agudeza$"
