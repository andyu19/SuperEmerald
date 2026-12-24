Route220_sinnoh_MapScripts::
	.byte 0


Route220_EventScript_Erik::
	trainerbattle_single TRAINER_IMANI_SINNOH, Route220_Text_ErikIntro, Route220_Text_ErikDefeat
	msgbox Route220_Text_ErikPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_ErikPost::
	.string "Se me olvidó hacer estiramientos…$"

Route220_Text_ErikDefeat::
	.string "¡Ay, ay, ay, ay!\n"
	.string "¡Me ha dado un calambre en la pierna!$"

Route220_Text_ErikIntro::
	.string "Preparados, listos, ¡ya!\p"
	.string "…Cuando diga eso, empezamos.$"

Route220_EventScript_Vincent::
	trainerbattle_single TRAINER_KYLA_SINNOH, Route220_Text_VincentIntro, Route220_Text_VincentDefeat
	msgbox Route220_Text_VincentPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_VincentPost::
	.string "Escucha, tengo algo importante\n"
	.string "que decirte.\p"
	.string "No te ahogues en tu propio talento.$"

Route220_Text_VincentDefeat::
	.string "He dejado que me fallara el impulso…$"

Route220_Text_VincentIntro::
	.string "¡Vale! ¡Controla la respiración! ¡Vale!\n"
	.string "¡Ya puedes empezar!$"

Route220_EventScript_Jessica::
	trainerbattle_single TRAINER_DENISE_SINNOH, Route220_Text_JessicaIntro, Route220_Text_JessicaDefeat
	msgbox Route220_Text_JessicaPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_JessicaPost::
	.string "¡Los Pokémon están muy bien, pero\n"
	.string "deberías aprender también a nadar!$"

Route220_Text_JessicaDefeat::
	.string "¡Hundido como una piedra!$"

Route220_Text_JessicaIntro::
	.string "Nadar es un ejercicio para todo\n"
	.string "el cuerpo.\p"
	.string "¡Al agua y a nadar! ¡Nada, venga!$"

Route220_EventScript_Erica::
	trainerbattle_single TRAINER_BETH_SINNOH, Route220_Text_EricaIntro, Route220_Text_EricaDefeat
	msgbox Route220_Text_EricaPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_EricaPost::
	.string "Siento que me hundo…$"

Route220_Text_EricaDefeat::
	.string "El mar es salado, pero a mí solo me\n"
	.string "sabe a amargura…$"

Route220_Text_EricaIntro::
	.string "¡En el mar el cuerpo flota mejor,\n"
	.string "así que es más fácil nadar!$"

Route220_EventScript_Adrian::
	trainerbattle_single TRAINER_TARA_SINNOH, Route220_Text_AdrianIntro, Route220_Text_AdrianDefeat
	msgbox Route220_Text_AdrianPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_AdrianPost::
	.string "¡Vivo para esto! ¡Los Pokémon!$"

Route220_Text_AdrianDefeat::
	.string "¡Oh, sí, qué divertido!\n"
	.string "¡He aprendido algo bueno!$"

Route220_Text_AdrianIntro::
	.string "Solo vivo para nadar. ¡Enséñame qué\n"
	.string "tienen de divertido los Pokémon!$"

Route220_EventScript_Katelyn::
	trainerbattle_single TRAINER_MISSY_SINNOH, Route220_Text_KatelynIntro, Route220_Text_KatelynDefeat
	msgbox Route220_Text_KatelynPost, MSGBOX_AUTOCLOSE
	end

Route220_Text_KatelynPost::
	.string "En un espectáculo Pokémon submarino,\n"
	.string "habría brillado.$"

Route220_Text_KatelynDefeat::
	.string "He perdido, pero al menos me he\n"
	.string "divertido.$"

Route220_Text_KatelynIntro::
	.string "Ahora no lo parece, pero soy una\n"
	.string "estrella. Siempre voy con mis Pokémon.$"

Route220_EventScript_Claire::
	trainerbattle_single TRAINER_ALICE_SINNOH, Route220_Text_ClaireIntro, Route220_Text_ClaireDefeat
	msgbox Route220_Text_ClairePost, MSGBOX_AUTOCLOSE
	end

Route220_Text_ClairePost::
	.string "Me equivoqué de talla de bañador.\n"
	.string "Me aprieta un poco…$"

Route220_Text_ClaireDefeat::
	.string "¡Psssssh!$"

Route220_Text_ClaireIntro::
	.string "¡Me he comprado un bañador!\n"
	.string "¡Es el último modelo de este año!$"
