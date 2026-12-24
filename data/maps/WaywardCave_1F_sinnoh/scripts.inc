WaywardCave_1F_sinnoh_MapScripts::
	.byte 0

WaywardCave_1F_EventScript_Diego::
	trainerbattle_single TRAINER_RICKY_3_SINNOH, WaywardCave_1F_Text_DiegoIntro, WaywardCave_1F_Text_DiegoDefeat
	msgbox WaywardCave_1F_Text_DiegoPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_DiegoPost::
	.string "¡No me he perdido, te lo digo yo!\n"
	.string "¡Estoy acampando! ¡Esa es mi versión!$"

WaywardCave_1F_Text_DiegoDefeat::
	.string "¡No hacía falta que ganaras!\n"
	.string "¡Ahora no te guiaré!$"

WaywardCave_1F_Text_DiegoIntro::
	.string "¡Bah! Te has perdido, ¿a que sí?\n"
	.string "Te guiaré si me ganas.$"

WaywardCave_1F_EventScript_Tori::
	trainerbattle_single TRAINER_RICKY_4_SINNOH, WaywardCave_1F_Text_ToriIntro, WaywardCave_1F_Text_ToriDefeat
	msgbox WaywardCave_1F_Text_ToriPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ToriPost::
	.string "Solo quería hacer un pícnic bajo\n"
	.string "el Camino Ciclista.\p"
	.string "No pensé que me perdería en un\n"
	.string "sitio así…$"

WaywardCave_1F_Text_ToriDefeat::
	.string "Vale, los dos entrenamos Pokémon.\n"
	.string "Algo es algo, ¿no?$"

WaywardCave_1F_Text_ToriIntro::
	.string "¿Dónde estoy? ¿Me he perdido?\n"
	.string "¿Quién eres? ¿Entrenas Pokémon?$"

WaywardCave_1F_EventScript_Cassidy::
	trainerbattle_single TRAINER_RICKY_5_SINNOH, WaywardCave_1F_Text_CassidyIntro, WaywardCave_1F_Text_CassidyDefeat
	msgbox WaywardCave_1F_Text_CassidyPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_CassidyPost::
	.string "Hablando de llorar, seguro que he oído\n"
	.string "un llanto más al fondo de la cueva.$"

WaywardCave_1F_Text_CassidyDefeat::
	.string "Snif… ¿Q-quién llora ahora?$"

WaywardCave_1F_Text_CassidyIntro::
	.string "Calla, calla, Pokémon perdido, no llores.\p"
	.string "¡Estoy aquí para cuidarte!$"

WaywardCave_1F_EventScript_Wayne::
	trainerbattle_single TRAINER_WILTON_1_SINNOH, WaywardCave_1F_Text_WayneIntro, WaywardCave_1F_Text_WayneDefeat
	msgbox WaywardCave_1F_Text_WaynePost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_WaynePost::
	.string "Estoy jugando al escondite. También me\n"
	.string "gusta jugar al pillapilla bajo tierra.$"

WaywardCave_1F_Text_WayneDefeat::
	.string "¡Solo estabas jugando conmigo!$"

WaywardCave_1F_Text_WayneIntro::
	.string "¿Tú también has venido a jugar?\n"
	.string "¿Jugamos a luchar?$"

WaywardCave_1F_EventScript_Reginald::
	trainerbattle_single TRAINER_WILTON_2_SINNOH, WaywardCave_1F_Text_ReginaldIntro, WaywardCave_1F_Text_ReginaldDefeat
	msgbox WaywardCave_1F_Text_ReginaldPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ReginaldPost::
	.string "¿Yo? No, no me he perdido. ¡Vivo aquí!$"

WaywardCave_1F_Text_ReginaldDefeat::
	.string "¡Me desvié del plan de combate!$"

WaywardCave_1F_Text_ReginaldIntro::
	.string "¡Mira! ¡Alguien que se ha perdido en\n"
	.string "la Cueva Extravío!$"

WaywardCave_1F_EventScript_Terry::
	trainerbattle_single TRAINER_WILTON_3_SINNOH, WaywardCave_1F_Text_TerryIntro, WaywardCave_1F_Text_TerryDefeat
	msgbox WaywardCave_1F_Text_TerryPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_TerryPost::
	.string "Soy muy exigente, así que quiero reunir\n"
	.string "todos los Pokémon sin ayuda.\p"
	.string "…Pero tengo amigos, ¿eh? ¡De verdad!\n"
	.string "¡Que sí!$"

WaywardCave_1F_Text_TerryDefeat::
	.string "No tenías ni un Pokémon que yo\n"
	.string "quiera… ¡Lo tuyo no es coleccionar!$"

WaywardCave_1F_Text_TerryIntro::
	.string "¡Tienes pinta de llevar el Pokémon\n"
	.string "que estaba buscando!$"

WaywardCave_1F_EventScript_Ana::
	trainerbattle_single TRAINER_WILTON_4_SINNOH, WaywardCave_1F_Text_AnaIntro, WaywardCave_1F_Text_AnaDefeat
	msgbox WaywardCave_1F_Text_AnaPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_AnaPost::
	.string "¿Por qué hacer aquí un pícnic? No sé.\n"
	.string "No tiene ningún significado profundo.$"

WaywardCave_1F_Text_AnaDefeat::
	.string "¡No me lo he pasado nada bien!$"

WaywardCave_1F_Text_AnaIntro::
	.string "¡Un buen pícnic necesita un sitio lindo,\n"
	.string "comida rica y un combate\p"
	.string "divertido!$"

WaywardCave_1F_EventScript_Parker::
	trainerbattle_single TRAINER_WILTON_5_SINNOH, WaywardCave_1F_Text_ParkerIntro, WaywardCave_1F_Text_ParkerDefeat
	msgbox WaywardCave_1F_Text_ParkerPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_ParkerPost::
	.string "Me he separado de mis amigos…\p"
	.string "Llevo a mis Pokémon, así que estoy bien,\n"
	.string "pero…$"

WaywardCave_1F_Text_ParkerDefeat::
	.string "¿Perdido? ¡Yo nunca me pierdo!$"

WaywardCave_1F_Text_ParkerIntro::
	.string "¿Eh? ¿Tú también te has perdido?\n"
	.string "¿No? Da igual.\p"
	.string "¡Echemos un combate Pokémon rápido!$"

WaywardCave_1F_EventScript_Gerald::
	trainerbattle_single TRAINER_BROOKE_1_SINNOH, WaywardCave_1F_Text_GeraldIntro, WaywardCave_1F_Text_GeraldDefeat
	msgbox WaywardCave_1F_Text_GeraldPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_GeraldPost::
	.string "He registrado hasta el último rincón…\n"
	.string "Casi siempre mientras andaba perdido.\p"
	.string "En fin, si algo puedo decir,\n"
	.string "¡es que esto no son unas ruinas!$"

WaywardCave_1F_Text_GeraldDefeat::
	.string "Tu poder es asombroso…\n"
	.string "Me desconcierta.$"

WaywardCave_1F_Text_GeraldIntro::
	.string "En los túneles y cuevas profundos hay\n"
	.string "un par de cosas que nunca faltan.\p"
	.string "¡Los Zubat y los Ruinamaníacos!$"

WaywardCave_1F_EventScript_Lorenzo::
	trainerbattle_single TRAINER_BROOKE_2_SINNOH, WaywardCave_1F_Text_LorenzoIntro, WaywardCave_1F_Text_LorenzoDefeat
	msgbox WaywardCave_1F_Text_LorenzoPost, MSGBOX_AUTOCLOSE
	end

WaywardCave_1F_Text_LorenzoPost::
	.string "Dicen que hay un Pokémon al que le\n"
	.string "crecen setas en la espalda.\p"
	.string "No por aquí, sino muy lejos.\n"
	.string "¿Estarán ricas?$"

WaywardCave_1F_Text_LorenzoDefeat::
	.string "¡Blef! ¡Urgh! Creo que…\n"
	.string "me encuentro mejor…$"

WaywardCave_1F_Text_LorenzoIntro::
	.string "De tanto dar vueltas me entró hambre\n"
	.string "y comí unas setas silvestres…\p"
	.string "Me han dado gases y ahora no paro\n"
	.string "de eructar. ¡Bluurrf!$"
