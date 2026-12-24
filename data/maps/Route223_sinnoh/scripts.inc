Route223_sinnoh_MapScripts::
	.byte 0


Route223_EventScript_Wesley::
	trainerbattle_single TRAINER_CAROL_SINNOH, Route223_Text_WesleyIntro, Route223_Text_WesleyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Wesley_Rematch
	msgbox Route223_Text_WesleyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_WesleyPost::
	.string "No pasa nada. Deja que flote como\n"
	.string "un tronco a la deriva…$"

Route223_EventScript_Wesley_Rematch::
	trainerbattle_rematch TRAINER_CAROL_SINNOH, Route223_Text_WesleyIntro, Route223_Text_WesleyDefeat
	msgbox Route223_Text_WesleyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_WesleyDefeat::
	.string "Blblblblup…$"

Route223_Text_WesleyIntro::
	.string "¡Está decidido! ¡Si gano, me voy a la\n"
	.string "LIGA Pokémon!$"

Route223_EventScript_Ricardo::
	trainerbattle_single TRAINER_NANCY_SINNOH, Route223_Text_RicardoIntro, Route223_Text_RicardoDefeat
	msgbox Route223_Text_RicardoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_RicardoPost::
	.string "Pero ten por seguro que te esperan\n"
	.string "retos mayores.\p"
	.string "¡Ve! ¡Llega tan lejos como puedas!\n"
	.string "Solo tú puedes ampliar tus horizontes.$"

Route223_Text_RicardoDefeat::
	.string "Me has tomado ventaja.$"

Route223_Text_RicardoIntro::
	.string "Quizá no lo parezca, pero estoy\n"
	.string "de viaje.$"

Route223_EventScript_Francisco::
	trainerbattle_single TRAINER_MARTHA_SINNOH, Route223_Text_FranciscoIntro, Route223_Text_FranciscoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Francisco_Rematch
	msgbox Route223_Text_FranciscoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_FranciscoPost::
	.string "¿Qué? ¿Tienes tantas Medallas?\n"
	.string "No me extraña esa fuerza…$"

Route223_EventScript_Francisco_Rematch::
	trainerbattle_rematch TRAINER_MARTHA_SINNOH, Route223_Text_FranciscoIntro, Route223_Text_FranciscoDefeat
	msgbox Route223_Text_FranciscoPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_FranciscoDefeat::
	.string "Qué duro es el mundo…$"

Route223_Text_FranciscoIntro::
	.string "El mar es duro por aquí.\n"
	.string "¡Y yo también!$"

Route223_EventScript_Colton::
	trainerbattle_single TRAINER_CEDRIC_SINNOH, Route223_Text_ColtonIntro, Route223_Text_ColtonDefeat
	msgbox Route223_Text_ColtonPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ColtonPost::
	.string "¿Cómo será el mar en las regiones de\n"
	.string "Kanto y Hoenn?$"

Route223_Text_ColtonDefeat::
	.string "¡Buu! ¡No he acabado con mi sueño!$"

Route223_Text_ColtonIntro::
	.string "Nadar en todos los mares que hay…\n"
	.string "¡Ese es mi sueño!$"

Route223_EventScript_Troy::
	trainerbattle_single TRAINER_IRENE_SINNOH, Route223_Text_TroyIntro, Route223_Text_TroyDefeat
	msgbox Route223_Text_TroyPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_TroyPost::
	.string "Si no sabes nadar, puedo enseñarte.$"

Route223_Text_TroyDefeat::
	.string "¡Cataplof!$"

Route223_Text_TroyIntro::
	.string "Sí, sé que puedo hacer surf,\n"
	.string "pero prefiero nadar.\p"
	.string "Reconozco que es un poco raro.$"

Route223_EventScript_Oscar::
	trainerbattle_single TRAINER_GINA_AND_MIA_1_SINNOH, Route223_Text_OscarIntro, Route223_Text_OscarDefeat
	msgbox Route223_Text_OscarPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_OscarPost::
	.string "Qué hago… ¿Vuelvo a entrenar en el\n"
	.string "Gimnasio o entreno por mi cuenta?$"

Route223_Text_OscarDefeat::
	.string "¡Maestro Mananti…\n"
	.string "digo, Gran Mananti, lo siento!$"

Route223_Text_OscarIntro::
	.string "Yo también entreno en un Gimnasio\n"
	.string "Pokémon.\p"
	.string "¡No creas que ganarás fácilmente!$"

Route223_EventScript_Miranda::
	trainerbattle_single TRAINER_MIU_AND_YUKI_SINNOH, Route223_Text_MirandaIntro, Route223_Text_MirandaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Miranda_Rematch
	msgbox Route223_Text_MirandaPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_MirandaPost::
	.string "Perder no hará que abandone.\n"
	.string "¡Es mi sueño!\p"
	.string "La Liga Pokémon tampoco se va a\n"
	.string "mover de su sitio.$"

Route223_EventScript_Miranda_Rematch::
	trainerbattle_rematch TRAINER_MIU_AND_YUKI_SINNOH, Route223_Text_MirandaIntro, Route223_Text_MirandaDefeat
	msgbox Route223_Text_MirandaPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_MirandaDefeat::
	.string "Q-qué difícil es esto…$"

Route223_Text_MirandaIntro::
	.string "Voy a llegar a la LIGA Pokémon,\n"
	.string "por difícil que sea.$"

Route223_EventScript_Aubree::
	trainerbattle_single TRAINER_HUEY_SINNOH, Route223_Text_AubreeIntro, Route223_Text_AubreeDefeat
	msgbox Route223_Text_AubreePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_AubreePost::
	.string "¡En bañador no sé dónde llevar\n"
	.string "mis Poké Balls!$"

Route223_Text_AubreeDefeat::
	.string "¿Luchar y nadar a la vez era demasiado?$"

Route223_Text_AubreeIntro::
	.string "¡Perdona que vaya en bañador!$"

Route223_EventScript_Paige::
	trainerbattle_single TRAINER_EDMOND_SINNOH, Route223_Text_PaigeIntro, Route223_Text_PaigeDefeat
	msgbox Route223_Text_PaigePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_PaigePost::
	.string "¡Respira hondo también tras el combate!\n"
	.string "Inspira… ¡y espira!$"

Route223_Text_PaigeDefeat::
	.string "Inspira… y espira. Inspira… ¡y espira!$"

Route223_Text_PaigeIntro::
	.string "¡Respira hondo antes del combate!\n"
	.string "Inspira… ¡y espira!$"

Route223_EventScript_Crystal::
	trainerbattle_single TRAINER_DWAYNE_SINNOH, Route223_Text_CrystalIntro, Route223_Text_CrystalDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Crystal_Rematch
	msgbox Route223_Text_CrystalPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CrystalPost::
	.string "Mientras floto aquí, pienso en\n"
	.string "todo y en nada.\p"
	.string "En cómo lucharé la próxima vez,\n"
	.string "en qué habrá mañana de cena y…$"

Route223_EventScript_Crystal_Rematch::
	trainerbattle_rematch TRAINER_DWAYNE_SINNOH, Route223_Text_CrystalIntro, Route223_Text_CrystalDefeat
	msgbox Route223_Text_CrystalPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CrystalDefeat::
	.string "No puedo más…\n"
	.string "¡Me he quedado sin fuerzas!$"

Route223_Text_CrystalIntro::
	.string "Tu Pokémon no parece cansarse nada\n"
	.string "de llevarte a cuestas.\p"
	.string "¡Déjame ver lo fuerte que es!$"

Route223_EventScript_Cassandra::
	trainerbattle_single TRAINER_LEONARD_SINNOH, Route223_Text_CassandraIntro, Route223_Text_CassandraDefeat
	msgbox Route223_Text_CassandraPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_CassandraPost::
	.string "No debería preocuparme por qué\n"
	.string "bañador ponerme.\p"
	.string "¡Lo primero es pensar qué Pokémon\n"
	.string "debo usar!$"

Route223_Text_CassandraDefeat::
	.string "¡Me has dejado sin palabras!\n"
	.string "¡En bañador nunca pierdo!$"

Route223_Text_CassandraIntro::
	.string "¿Sabes que gané un concurso de\n"
	.string "trajes de baño?\p"
	.string "¡Pues ahora intento ganar un título\n"
	.string "en un concurso Pokémon!$"

Route223_EventScript_Gabrielle::
	trainerbattle_single TRAINER_DUNCAN_SINNOH, Route223_Text_GabrielleIntro, Route223_Text_GabrielleDefeat
	msgbox Route223_Text_GabriellePost, MSGBOX_AUTOCLOSE
	end

Route223_Text_GabriellePost::
	.string "No me malinterpretes, no es que no me\n"
	.string "gusten los hombres de montaña.\p"
	.string "Pero mi tipo de chico favorito es el\n"
	.string "que queda bien con sus Pokémon.$"

Route223_Text_GabrielleDefeat::
	.string "La marea está bajando…$"

Route223_Text_GabrielleIntro::
	.string "¡Mi tipo de chico favorito es el que\n"
	.string "queda bien en alta mar!$"

Route223_EventScript_Zachariah::
	trainerbattle_single TRAINER_JAZMYN_SINNOH, Route223_Text_ZachariahIntro, Route223_Text_ZachariahDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route223_EventScript_Zachariah_Rematch
	msgbox Route223_Text_ZachariahPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ZachariahPost::
	.string "Tal como lucho ahora, solo puedo mirar\n"
	.string "la Liga Pokémon de lejos.\p"
	.string "¡Tú sigue! ¡Ve a la LIGA Pokémon\n"
	.string "también por mí!$"

Route223_EventScript_Zachariah_Rematch::
	trainerbattle_rematch TRAINER_JAZMYN_SINNOH, Route223_Text_ZachariahIntro, Route223_Text_ZachariahDefeat
	msgbox Route223_Text_ZachariahPost, MSGBOX_AUTOCLOSE
	end

Route223_Text_ZachariahDefeat::
	.string "Qué sorpresa… No, en serio.$"

Route223_Text_ZachariahIntro::
	.string "He venido porque quería ver la Liga\n"
	.string "Pokémon con mis propios ojos.$"
