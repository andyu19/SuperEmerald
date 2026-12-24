SafariZone_EventScript_OutOfBallsMidBattle::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS_MID_BATTLE
	safari_exitnowarp
	end

SafariZone_EventScript_Exit::
	safari_exit
	end

SafariZone_EventScript_RetirePrompt::
	lockall
	msgbox SafariZone_Text_WouldYouLikeToExit, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_Retire
	releaseall
	end

SafariZone_EventScript_Retire::
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_RETIRING
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_TimesUp::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_TimesUp
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_STEPS
	goto SafariZone_EventScript_Exit

SafariZone_EventScript_OutOfBalls::
	lockall
	playse SE_DING_DONG
	message SafariZone_Text_OutOfBalls
	waitmessage
	waitbuttonpress
	releaseall
	setvar VAR_SAFARI_WARP_STATE, SAFARI_WARP_NO_BALLS
	goto SafariZone_EventScript_Exit

EventScript_PokeBlockFeeder::
	lockall
	special GetPokeblockFeederInFront
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPresent
	msgbox SafariZone_Text_PlacePokeblockOnFeeder, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SafariZone_EventScript_ChoosePokeblock
	releaseall
	end

SafariZone_EventScript_ChoosePokeblock::
	fadescreen FADE_TO_BLACK
	special OpenPokeblockCaseOnFeeder
	goto_if_ne VAR_RESULT, 0xFFFF, SafariZone_EventScript_PokeblockPlaced
	releaseall
	end

SafariZone_EventScript_PokeblockPlaced::
	message SafariZone_Text_PokeblockWasPlaced
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_EventScript_PokeblockPresent::
	message SafariZone_Text_PokeblockStillHere
	waitmessage
	waitbuttonpress
	releaseall
	end

SafariZone_Text_WouldYouLikeToExit:
	.string "¿Quieres salir ahora mismo de la\n"
	.string "ZONA SAFARI?$"

SafariZone_Text_TimesUp:
	.string "¡Ding, dong! ¡Se acabó el tiempo!\n"
	.string "Tu partida en el SAFARI ha terminado.$"

SafariZone_Text_OutOfBalls:
	.string "No te quedan SAFARI BALLS.\n"
	.string "Tu partida en el SAFARI ha terminado.$"

SafariZone_Text_PlacePokeblockOnFeeder:
	.string "¿Quieres poner un {POKEBLOCK} en el\n"
	.string "COMEDERO DE {POKEBLOCK}S?$"

SafariZone_Text_PokeblockStillHere:
	.string "El {STR_VAR_1} que dejaste antes\n"
	.string "sigue aquí.$"

SafariZone_Text_PokeblockWasPlaced:
	.string "Has puesto el {STR_VAR_1} en el\n"
	.string "COMEDERO DE {POKEBLOCK}S.$"

Route121_SafariZoneEntrance_Text_WelcomeToSafariZone:
	.string "¡Te damos la bienvenida a la Zona\n"
	.string "Safari!\p"
	.string "Aquí podrás ver muchas clases de\n"
	.string "Pokémon que rara vez se ven en Hoenn.\p"
	.string "Y los verás en estado salvaje,\n"
	.string "en sus hábitats naturales.\p"
	.string "Además, hemos abierto las puertas a\n"
	.string "quienes entrenan Pokémon.\p"
	.string "¡Te animamos a atrapar Pokémon\n"
	.string "para quedártelos!\p"
	.string "¡Pasa y disfruta de la Zona Safari!$"

Route121_SafariZoneEntrance_Text_WelcomeFirstTime:
	.string "¡Te damos la bienvenida a la Zona\n"
	.string "Safari! ¿Es tu primera vez aquí?$"

Route121_SafariZoneEntrance_Text_ComeInAndEnjoy:
	.string "¡Pasa y disfruta de la Zona Safari!$"

Route121_SafariZoneEntrance_Text_FirstTimeInfo:
	.string "Al entrar en la Zona Safari,\n"
	.string "empiezas con 30 SAFARI BALLS para\l"
	.string "atrapar Pokémon.\p"
	.string "El Juego SAFARI termina cuando te\n"
	.string "quedas sin SAFARI BALLS o cuando\l"
	.string "has dado 500 pasos.\p"
	.string "¡Pasa y disfruta de la Zona Safari!$"

Route121_SafariZoneEntrance_Text_WouldYouLikeToPlay:
	.string "¡Te damos la bienvenida a la Zona\n"
	.string "Safari!\p"
	.string "¡Atrapa todo lo que puedas por solo\n"
	.string "¥500! ¿Quieres jugar al Juego SAFARI?$"

Route121_SafariZoneEntrance_Text_PlayAnotherTime:
	.string "Vale. ¡Juega en otra ocasión!$"

Route121_SafariZoneEntrance_Text_NotEnoughMoney:
	.string "No tienes suficiente dinero. Lo siento.$"

Route121_SafariZoneEntrance_Text_ThatWillBe500Please:
	.string "Son ¥500, por favor.$"

Route121_SafariZoneEntrance_Text_HereAreYourSafariBalls:
	.string "Aquí tienes tus SAFARI BALLS.$"

Route121_SafariZoneEntrance_Text_Received30SafariBalls:
	.string "¡{PLAYER} ha recibido 30 SAFARI BALLS!$"

Route121_SafariZoneEntrance_Text_PleaseEnjoyYourself:
	.string "Te avisaremos cuando termine\n"
	.string "tu partida.\p"
	.string "Hasta entonces, ¡disfruta, por favor!\n"
	.string "¡Adelante con tu excursión salvaje!$"

Route121_SafariZoneEntrance_Text_PCIsFull:
	.string "¡Disculpa! Tu CAJA del PC está llena.$"

Route121_SafariZoneEntrance_Text_YouNeedPokeblockCase:
	.string "¡Disculpa! Parece que no tienes un\n"
	.string "ESTUCHE de {POKEBLOCK}S.\p"
	.string "Tu Juego SAFARI será mucho más\n"
	.string "provechoso si usas {POKEBLOCK}S.\p"
	.string "Vuelve con un ESTUCHE de {POKEBLOCK}S,\n"
	.string "por favor.\p"
	.string "Puedes conseguir un ESTUCHE de\n"
	.string "{POKEBLOCK}S en la Sala de Concursos\l"
	.string "de Calagua.$"

SafariZone_South_Text_StillHaveTimeExit:
	.string "Todavía te queda tiempo.\n"
	.string "¿Quieres salir ya de la Zona Safari?$"

SafariZone_South_Text_EnjoyTheRestOfYourAdventure:
	.string "¡Disfruta del resto de tu aventura\n"
	.string "salvaje!$"

SafariZone_South_Text_ExitEarlyThankYouForPlaying:
	.string "Vale.\p"
	.string "Recojo las SAFARI BALLS que te quedan.\p"
	.string "Gracias por jugar.\n"
	.string "Esperamos volver a verte.$"

SafariZone_South_Text_GoodLuck:
	.string "¡Buena suerte!\p"
	.string "¡Si necesitas algo, no dudes en\n"
	.string "decírmelo, por favor!$"

SafariZone_South_Text_Boy:
	.string "¿Sabías que…?\p"
	.string "Si pones un {POKEBLOCK} en esa caja\n"
	.string "cuadrada, los Pokémon se acercan.$"

SafariZone_South_Text_Man:
	.string "Quiero seguir avanzando, pero se me\n"
	.string "olvidó traer una BICI.\p"
	.string "Algo me dice que en las zonas más\n"
	.string "alejadas viven Pokémon raros.$"

SafariZone_Southwest_Text_Woman:
	.string "A veces, cuando le lanzo un {POKEBLOCK}\n"
	.string "a un Pokémon, ni lo mira.\p"
	.string "¿Tendrán los Pokémon gustos con\n"
	.string "la comida?$"

SafariZone_Northwest_Text_Man:
	.string "Uf… Uf… He… llegado hasta aquí… pero…\p"
	.string "Estoy agotado… No me quedan fuerzas\n"
	.string "para atrapar Pokémon…$"

SafariZone_North_Text_Fisherman:
	.string "Tengo la misión de encontrar Pokémon\n"
	.string "de AGUA que no se ven en Hoenn.\p"
	.string "¿Sabes dónde está el lago?$"

SafariZone_North_Text_Man:
	.string "¡Voy a atrapar un montón de Pokémon\n"
	.string "raros aquí y a intercambiarlos con\l"
	.string "mis amistades!$"

SafariZone_South_Text_Youngster:
	.string "Puse un {POKEBLOCK} en el\n"
	.string "COMEDERO de {POKEBLOCK}S.\l"
	.string "Pero parece que ha desaparecido.\p"
	.string "Supongo que algún Pokémon se lo comió\n"
	.string "sin que me diera cuenta.$"

Route121_SafariZoneEntrance_Text_TrainerTip:
	.string "¡CONSEJO PARA ENTRENADORES de\n"
	.string "la Zona Safari!\p"
	.string "Lanza {POKEBLOCK}S a los POKéMON\n"
	.string "salvajes para que sea menos\l"
	.string "probable que huyan.$"

SafariZone_Southwest_Text_RestHouseSign:
	.string "“Descansa los pies cansados.”\n"
	.string "CASA DE DESCANSO$"

SafariZone_RestHouse_Text_Youngster:
	.string "No tengo {POKEBLOCK}S, pero he atrapado\n"
	.string "bastantes Pokémon.\p"
	.string "Puedes mejorar tus posibilidades de\n"
	.string "captura acercándote a ellos antes\l"
	.string "de lanzar una SAFARI BALL.$"

SafariZone_RestHouse_Text_PsychicM:
	.string "Si usas {POKEBLOCK}S, los Pokémon\n"
	.string "salvajes no huirán tan rápido.\p"
	.string "No sirve de mucho dar {POKEBLOCK}S a los\n"
	.string "Pokémon que no huyen fácilmente.$"

SafariZone_RestHouse_Text_FatMan:
	.string "Si pones un {POKEBLOCK} en el COMEDERO,\n"
	.string "atrae a los Pokémon.\p"
	.string "Creo que los Pokémon con una\n"
	.string "naturaleza parecida se sienten\l"
	.string "atraídos por cierto {POKEBLOCK}.$"

SafariZone_South_Text_AreaOffLimits1:
	.string "Esta zona sigue en obras.\n"
	.string "¡No se puede pasar, lo siento!$"

SafariZone_Southeast_Text_ExpansionIsFinished:
	.string "El proyecto de ampliación de la Zona\n"
	.string "Safari ya ha terminado.\p"
	.string "Esperamos que disfrutes de la\n"
	.string "nueva zona.$"

SafariZone_South_Text_AreaOffLimits2:
	.string "Esta zona sigue en obras.\n"
	.string "¡No se puede pasar, lo siento!$"

SafariZone_Southeast_Text_LittleGirl:
	.string "¡Uau! ¡Yupi! ¡Nunca había visto\n"
	.string "ninguno de estos Pokémon!$"

SafariZone_Southeast_Text_FatMan:
	.string "Todos los Pokémon de esta zona\n"
	.string "son nuevos para mí.\p"
	.string "¡Y se pueden atrapar estos Pokémon\n"
	.string "tan raros! ¡Qué pasada!$"

SafariZone_Southeast_Text_RichBoy:
	.string "Parece que los Pokémon de por aquí\n"
	.string "vienen de algún sitio que no es Hoenn.$"

SafariZone_Northeast_Text_Boy:
	.string "Solo me quedan un par de SAFARI BALLS.\p"
	.string "Me está costando decidir qué atrapar.$"

SafariZone_Northeast_Text_Woman:
	.string "He oído que aquí se puede ver a\n"
	.string "Pikachu. ¿Dónde estará?$"

SafariZone_Northeast_Text_Girl:
	.string "¡Jo! ¡No consigo atrapar nada!\p"
	.string "¡Si no atrapo algo, habré tirado el\n"
	.string "dinero de la entrada!$"
