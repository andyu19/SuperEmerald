CanalaveCity_Library_F3_sinnoh_MapScripts::
	.byte 0

CanalaveCity_Library_F3_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_3, CanalaveCity_Library_F3_EventScript_PtNpc1_WasThatAnEarthquake
	msgbox CanalaveCity_Library_F3_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc1_0::
	.string "Cada libro guarda los recuerdos de\n"
	.string "alguien sobre lugares y épocas.\p"
	.string "Una biblioteca no es solo un edificio\n"
	.string "donde se guardan libros, ¿sabes?\p"
	.string "Es donde se reúnen distintos\n"
	.string "lugares y épocas.$"

CanalaveCity_Library_F3_EventScript_PtNpc1_WasThatAnEarthquake::
	msgbox CanalaveCity_Library_F3_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc1_1::
	.string "¿E-eso ha sido un terremoto?\n"
	.string "¿No me lo he imaginado?$"

CanalaveCity_Library_F3_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_LAKE_VALOR_EXPLODED_3, CanalaveCity_Library_F3_EventScript_PtNpc2_ImFeelingWobbly
	msgbox CanalaveCity_Library_F3_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc2_0::
	.string "Siempre se han llevado el libro que\n"
	.string "quiero leer…$"

CanalaveCity_Library_F3_EventScript_PtNpc2_ImFeelingWobbly::
	msgbox CanalaveCity_Library_F3_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Library_F3_Text_PtNpc2_1::
	.string "Siento que me tambaleo…\p"
	.string "El temblor ya pasó, pero todavía me\n"
	.string "flaquean las rodillas…$"

CanalaveCity_Library_F3_EventScript_PtSign1::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohMyth::
	.string "“Mito de Sinnoh”\p"
	.string "No muestres tu ira, o vendrá ???.\p"
	.string "No llores de pena, o se acercará ???.\p"
	.string "Cuando la alegría y el gozo\n"
	.string "son tan naturales como el aire,\l"
	.string "eso es la felicidad.\p"
	.string "Que la bendiga la mano del Maestro ???.\p"
	.string "Estas palabras solían decirse\n"
	.string "por costumbre.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohMyth::
	.string "Este libro se titula “Mito de Sinnoh”.\n"
	.string "¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign2::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign3::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohRegionsMythology, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohRegionsMythology, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohRegionsMythology::
	.string "“Mitología de la región de Sinnoh”\p"
	.string "Hace mucho, cuando Sinnoh acababa\n"
	.string "de crearse, los Pokémon y los\l"
	.string "humanos vivían\p"
	.string "separados.\p"
	.string "Eso no significa que no se ayudaran.\n"
	.string "Al contrario, lo hacían.\p"
	.string "Se daban bienes unos a otros y\n"
	.string "se apoyaban.\p"
	.string "Un Pokémon propuso a los demás\n"
	.string "estar siempre listos para ayudar\l"
	.string "a los humanos.\p"
	.string "Les pidió que siempre estuvieran\n"
	.string "dispuestos a aparecer ante ellos.\p"
	.string "Por eso, hasta hoy, los Pokémon\n"
	.string "salen a nuestro paso si entramos\l"
	.string "en la hierba alta.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohRegionsMythologyBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohRegionsMythologyBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohRegionsMythology::
	.string "Este libro se titula “Mitología de la\n"
	.string "región de Sinnoh”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign4::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohRegionsMythology
	end

CanalaveCity_Library_F3_EventScript_PtSign5::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadSinnohsMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNSinnohsMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohsMyth::
	.string "“El mito de Sinnoh”\p"
	.string "Tres Pokémon había.\p"
	.string "En los lagos se sumergieron.\n"
	.string "Hondo, muy hondo, sin respirar.\p"
	.string "Más y más hondo bajaron.\n"
	.string "A profundidades asfixiantes\l"
	.string "descendieron.\p"
	.string "Más hondo, hasta lo más hondo llegaron.\n"
	.string "Y del fondo del lago se elevan.\p"
	.string "Con el poder de crear vastas tierras,\n"
	.string "vuelven a alzarse.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohsMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohsMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadSinnohsMyth::
	.string "Este libro se titula “El mito de\n"
	.string "Sinnoh”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign6::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohsMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign7::
	goto CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadVeilstonesMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNVeilstonesMyth3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNVeilstonesMyth3::
	.string "Al cielo gritó el joven su\n"
	.string "consternación.\p"
	.string "“Al encontrar la espada,\n"
	.string "he perdido tanto.\p"
	.string "“Ebrio de poder, no vi que los Pokémon\n"
	.string "estaban vivos.\p"
	.string "“Jamás volveré a ser salvaje.\n"
	.string "Reniego de esta espada y la abandono.\p"
	.string "“Imploro perdón, pues no fui más\n"
	.string "que un necio”.\p"
	.string "Dicho esto, el joven arrojó la espada\n"
	.string "al suelo y la partió.\p"
	.string "Al verlo, el Pokémon desapareció\n"
	.string "adonde nadie puede ver…$"

CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutVeilstonesMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutVeilstonesMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNVeilstonesMyth2::
	.string "El joven, en busca de los Pokémon\n"
	.string "perdidos, viajó muy lejos.\p"
	.string "Largo tiempo buscó, por todas partes,\n"
	.string "hasta que a uno halló.\p"
	.string "Le preguntó: “¿Por qué se esconden?”.\n"
	.string "Y el Pokémon respondió…\p"
	.string "“Si empuñas tu espada para hacernos\n"
	.string "daño, con garras y\p"
	.string "colmillos nos lo cobraremos.\p"
	.string "“De los tuyos lo cobraremos,\n"
	.string "pues así ha de ser.\p"
	.string "“Así ha de ser para protegernos,\n"
	.string "y por ello te pido perdón”.\p"
	.string "…¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNVeilstonesMyth1::
	.string "“El mito de Rocavelo”\p"
	.string "Un joven, inexperto y necio en su\n"
	.string "inocencia, llegó a tener una espada.\p"
	.string "Con ella abatía a los Pokémon, que le\n"
	.string "daban sustento, sin ningún reparo.\p"
	.string "Los que no comía los tiraba,\n"
	.string "sin pensar más en ellos.\p"
	.string "Al año siguiente no apareció ningún\n"
	.string "Pokémon. Las despensas se vaciaron.\p"
	.string "…¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNAskReadVeilstonesMyth::
	.string "Este libro se titula “El mito de\n"
	.string "Rocavelo”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign8::
	goto CanalaveCity_Library_F3_EventScript_SNBookVeilstonesMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign9::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadTheOriginalStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back
	msgbox CanalaveCity_Library_F3_Text_SNTheOriginalStory3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNTheOriginalStory3::
	.string "Los dos seres desearon y, de su deseo,\n"
	.string "surgió la materia.\p"
	.string "Los tres seres vivos desearon y,\n"
	.string "de su deseo, surgió el espíritu.\p"
	.string "Creado el mundo, el Ser Original se sumió\n"
	.string "en un sueño inquebrantable…$"

CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutTheOriginalStoryBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutTheOriginalStoryBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNTheOriginalStory2::
	.string "De sí mismo, el Ser Original hizo\n"
	.string "dos seres.\p"
	.string "El tiempo empezó a girar.\n"
	.string "El espacio empezó a expandirse.\p"
	.string "De nuevo de sí mismo, el Ser Original\n"
	.string "hizo tres seres vivos.\p"
	.string "…¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNTheOriginalStory1::
	.string "En el principio solo había un\n"
	.string "torbellino de caos.\p"
	.string "En el corazón del caos, donde todo se\n"
	.string "hacía uno, apareció un huevo.\p"
	.string "Tras caer del torbellino, el Huevo\n"
	.string "dio origen al Ser Original.\p"
	.string "…¿Quieres seguir leyendo?$"

CanalaveCity_Library_F3_Text_SNAskReadTheOriginalStory::
	.string "Este libro antiguo se titula “La\n"
	.string "historia original”. ¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign10::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign11::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNAskReadHorrificMyth, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth_Back
	msgbox CanalaveCity_Library_F3_Text_SNHorrificMyth, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNHorrificMyth::
	.string "No mires a los ojos del Pokémon.\p"
	.string "En un instante no recordarás\n"
	.string "quién eres.\p"
	.string "Volver a casa, pero ¿cómo,\n"
	.string "si no queda nada que recordar?\p"
	.string "No oses tocar el cuerpo del Pokémon.\p"
	.string "En tres breves días se desvanecerán\n"
	.string "todas tus emociones.\p"
	.string "Y sobre todo, sobre todas las cosas,\n"
	.string "no hagas daño al Pokémon.\p"
	.string "En apenas cinco días, quien lo haga\n"
	.string "quedará inmóvil por completo.$"

CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth_Back::
	msgbox CanalaveCity_Library_F3_Text_SNPutHorrificMythBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutHorrificMythBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_Text_SNAskReadHorrificMyth::
	.string "Este libro se titula “Un mito terrible”.\n"
	.string "¿Quieres leerlo?$"

CanalaveCity_Library_F3_EventScript_PtSign12::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign13::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories::
	lockall
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStories, MSGBOX_DEFAULT
	message CanalaveCity_Library_F3_Text_SNReadWhichStory
	waitmessage
	dynmultichoice 0, 0, FALSE, 4, 0, DYN_MULTICHOICE_CB_NONE, CanalaveCity_Library_F3_Text_SNPart1, CanalaveCity_Library_F3_Text_SNPart2, CanalaveCity_Library_F3_Text_SNPart3, CanalaveCity_Library_F3_Text_SNExit
	switch VAR_RESULT
	case 0, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_1
	case 1, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_2
	case 2, CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_3
	msgbox CanalaveCity_Library_F3_Text_SNPutSinnohFolkStoriesBack, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNPutSinnohFolkStoriesBack::
	.string "{PLAYER} dejó el libro en su sitio.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_3::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory3, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory3::
	.string "“Cuento popular de Sinnoh 3”\p"
	.string "Hubo una vez Pokémon muy cercanos\n"
	.string "a los humanos.\p"
	.string "Hubo una vez humanos y Pokémon que\n"
	.string "comían en la misma mesa.\p"
	.string "Era un tiempo en el que nada distinguía\n"
	.string "a unos de otros.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_2::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory2, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory2::
	.string "“Cuento popular de Sinnoh 2”\p"
	.string "En un bosque vivía un Pokémon.\p"
	.string "En el bosque se quitaba la piel y\n"
	.string "dormía como humano.\p"
	.string "Al despertar, el humano se ponía la piel\n"
	.string "de Pokémon y recorría las aldeas.$"

CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories_1::
	msgbox CanalaveCity_Library_F3_Text_SNSinnohFolkStory1, MSGBOX_DEFAULT
	releaseall
	end

CanalaveCity_Library_F3_Text_SNSinnohFolkStory1::
	.string "“Cuento popular de Sinnoh 1”\p"
	.string "Deja bien limpios los huesos de los\n"
	.string "Pokémon pescados en el mar o en el río.\p"
	.string "Dales las gracias por el alimento y\n"
	.string "limpia bien sus huesos.\p"
	.string "Cuando estén limpios del todo,\n"
	.string "suéltalos en el agua de la que\p"
	.string "vinieron.\p"
	.string "El Pokémon volverá entero,\n"
	.string "y todo empezará de nuevo.$"

CanalaveCity_Library_F3_Text_SNExit::
	.string "SALIR$"

CanalaveCity_Library_F3_Text_SNPart3::
	.string "PARTE 3$"

CanalaveCity_Library_F3_Text_SNPart2::
	.string "PARTE 2$"

CanalaveCity_Library_F3_Text_SNPart1::
	.string "PARTE 1$"

CanalaveCity_Library_F3_Text_SNReadWhichStory::
	.string "¿Qué cuento quieres leer?$"

CanalaveCity_Library_F3_Text_SNSinnohFolkStories::
	.string "Este libro se titula “Cuentos populares\n"
	.string "de Sinnoh”.$"

CanalaveCity_Library_F3_EventScript_PtSign14::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_PtSign15::
	msgbox CanalaveCity_Library_F3_Text_PtSign15, MSGBOX_SIGN
	end

CanalaveCity_Library_F3_Text_PtSign15::
	.string "En esta planta hay muchos libros sobre\n"
	.string "los mitos y leyendas de\p"
	.string "la región de Sinnoh.$"

CanalaveCity_Library_F3_EventScript_PtSign16::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign17::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign18::
	goto CanalaveCity_Library_F3_EventScript_SNBookTheOriginalStory
	end

CanalaveCity_Library_F3_EventScript_PtSign19::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign20::
	goto CanalaveCity_Library_F3_EventScript_SNBookHorrificMyth
	end

CanalaveCity_Library_F3_EventScript_PtSign21::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end

CanalaveCity_Library_F3_EventScript_PtSign22::
	goto CanalaveCity_Library_F3_EventScript_SNBookSinnohFolkStories
	end
