Route30_hns_MapScripts::
	.byte 0

Route30_EventScript_Poliwag::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWAG, CRY_MODE_NORMAL
	msgbox Route30_Text_Poliwag, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route30_Text_Poliwag::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Poliwag:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uag uaag!$"

Route30_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_J_ADVENTURE_STARTED, Route30_EventScript_Boy2
	msgbox Route30_Text_YoungsterDirectionsToMrPokemon, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_YoungsterDirectionsToMrPokemon::
	.string "¿La casa del Sr. Pokémon?\n"
	.string "Está un poco más adelante.$"

Route30_EventScript_Boy2::
	lock
	faceplayer
	msgbox Route30_Text_YoungsterEveryoneIsBattling, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_YoungsterEveryoneIsBattling::
	.string "¡Todos se lo pasan bien luchando!\p"
	.string "¡Anímate tú también!$"

Route30_EventScript_Youngster_Joey::
	trainerbattle_single TRAINER_JOEY_HNS, Route30_Text_YoungsterJoey1Seen, Route30_Text_YoungsterJoey1Beaten, Route30_EventScript_RegisterJoey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route30_EventScript_RematchJoey
	msgbox Route30_Text_YoungsterJoey1After, MSGBOX_AUTOCLOSE
	end

Route30_Text_YoungsterJoey1After::
	.string "¿Necesito más Pokémon para\n"
	.string "luchar mejor?\p"
	.string "¡No! ¡Pase lo que pase,\n"
	.string "me quedo con este!$"

Route30_EventScript_RematchJoey::
	trainerbattle_rematch TRAINER_JOEY_HNS, Route30_Text_JoeyRematchIntro, Route30_Text_JoeyRematchDefeat
	msgbox Route30_Text_JoeyPostRematch, MSGBOX_AUTOCLOSE
	end

Route30_Text_JoeyPostRematch::
	.string "Estoy mirando los movimientos de mi\n"
	.string "Raticate y pensando estrategias.\p"
	.string "Cuando se me ocurra una buena,\n"
	.string "¡luchemos!$"

Route30_Text_JoeyRematchDefeat::
	.string "¡Aaah! ¡He vuelto a perder!\n"
	.string "¡Mecachis!$"

Route30_Text_JoeyRematchIntro::
	.string "¡Prometí que las cosas cambiarían!\n"
	.string "¡Luchemos!$"

Route30_EventScript_RegisterJoey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route30_Text_JoeyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_JOEY_HNS
	release
	end

Route30_Text_JoeyRegister::
	.string "¡Se te da bastante bien!\p"
	.string "Mi Raticate tiene tantas ganas\n"
	.string "como siempre.\p"
	.string "Es el único que tengo.\n"
	.string "¡Con él seré un gran Entrenador!\p"
	.string "¡Luchemos otra vez algún día!$"

Route30_Text_YoungsterJoey1Beaten::
	.string "¡Aaah! ¡He vuelto a perder!\n"
	.string "¡Mecachis!$"

Route30_Text_YoungsterJoey1Seen::
	.string "Acabo de perder, así que busco\n"
	.string "más Pokémon.\p"
	.string "¡Espera! ¡Tú pareces débil!\n"
	.string "¡Venga, luchemos!$"

Route30_EventScript_Girl::
	lock
	faceplayer
	msgbox Route30_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_Text_CooltrainerF::
	.string "Yo no soy Entrenador.\p"
	.string "Pero si miras a uno a los ojos,\n"
	.string "prepárate para luchar.$"

Route30_EventScript_Bugcatcher_Don::
	trainerbattle_single TRAINER_DON_HNS, Route30_Text_BugCatcherDonSeen, Route30_Text_BugCatcherDonBeaten
	msgbox Route30_Text_BugCatcherDonAfter, MSGBOX_AUTOCLOSE
	end

Route30_Text_BugCatcherDonAfter::
	.string "Me quedé sin Poké Balls mientras\n"
	.string "atrapaba Pokémon.\p"
	.string "Tendría que haber comprado más…$"

Route30_Text_BugCatcherDonBeaten::
	.string "¡Argh! ¡Qué fuerza tienes!$"

Route30_Text_BugCatcherDonSeen::
	.string "¡En vez de un Pokémon bicho,\n"
	.string "he encontrado un rival!$"

Route30_EventScript_Youngster_Mikey::
	trainerbattle_single TRAINER_MIKEY_HNS, Route30_Text_YoungsterMikeySeen, Route30_Text_YoungsterMikeyBeaten
	msgbox Route30_Text_YoungsterMikeyAfter, MSGBOX_AUTOCLOSE
	end

Route30_Text_YoungsterMikeyAfter::
	.string "Es muy difícil llegar a ser un buen\n"
	.string "Entrenador.\p"
	.string "Lucharé contra más gente para mejorar.$"

Route30_Text_YoungsterMikeyBeaten::
	.string "Qué raro.\n"
	.string "La otra vez gané.$"

Route30_Text_YoungsterMikeySeen::
	.string "Entrenas Pokémon, ¿verdad?\p"
	.string "¡Entonces tienes que luchar!$"

Route30_EventScript_Sign::
	lock
	msgbox Route30_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route30_Text_Sign::
	.string "Ruta 30\p"
	.string "Ciudad Malva - Ciudad Cerezo$"

Route30_EventScript_TrainerTips::
	lock
	msgbox Route30_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end	

Route30_Text_TrainerTips::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "¡No robes los POKéMON de los demás!\p"
	.string "¡Lanza tus POKé BALLS solo a\n"
	.string "POKéMON salvajes!$"

Route30_EventScript_Mailbox::
	msgbox Route30_Text_Mailbox, MSGBOX_SIGN
	end

Route30_Text_Mailbox::
	.string "Casa del Sr. Pokémon$"
