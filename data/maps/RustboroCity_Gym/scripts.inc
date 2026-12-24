RustboroCity_Gym_MapScripts::
	.byte 0

RustboroCity_Gym_EventScript_Roxanne::
	trainerbattle_single TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxanneIntro, RustboroCity_Gym_Text_RoxanneDefeat, RustboroCity_Gym_EventScript_RoxanneDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_Gym_EventScript_RoxanneRematch
	goto_if_unset FLAG_RECEIVED_TM_ROCK_TOMB, RustboroCity_Gym_EventScript_GiveRockTomb
	msgbox RustboroCity_Gym_Text_RoxannePostBattle, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneDefeated::
	message RustboroCity_Gym_Text_ReceivedStoneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox RustboroCity_Gym_Text_StoneBadgeInfoTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_RUSTBORO_GYM
	setflag FLAG_BADGE01_GET
	setvar VAR_RUSTBORO_CITY_STATE, 1
	addvar VAR_PETALBURG_GYM_STATE, 1
	setvar VAR_0x8008, 1
	call Common_EventScript_SetGymTrainers
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	goto RustboroCity_Gym_EventScript_GiveRockTomb
	end

RustboroCity_Gym_EventScript_GiveRockTomb::
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_ROCK_TOMB
	msgbox RustboroCity_Gym_Text_ExplainRockTomb, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_RoxanneRematch::
	trainerbattle_rematch_double TRAINER_ROXANNE_1, RustboroCity_Gym_Text_RoxannePreRematch, RustboroCity_Gym_Text_RoxanneRematchDefeat, RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons
	msgbox RustboroCity_Gym_Text_RoxannePostRematch, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Josh::
	trainerbattle_single TRAINER_JOSH, RustboroCity_Gym_Text_JoshIntro, RustboroCity_Gym_Text_JoshDefeat
	msgbox RustboroCity_Gym_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Tommy::
	trainerbattle_single TRAINER_TOMMY, RustboroCity_Gym_Text_TommyIntro, RustboroCity_Gym_Text_TommyDefeat
	msgbox RustboroCity_Gym_Text_TommyPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_Marc::
	trainerbattle_single TRAINER_MARC, RustboroCity_Gym_Text_MarcIntro, RustboroCity_Gym_Text_MarcDefeat
	msgbox RustboroCity_Gym_Text_MarcPostBattle, MSGBOX_AUTOCLOSE
	end

RustboroCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_RUSTBORO_GYM, RustboroCity_Gym_EventScript_GymGuidePostVictory
	msgbox RustboroCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_GymGuidePostVictory::
	msgbox RustboroCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

RustboroCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, RustboroCity_Gym_EventScript_GymStatueCertified
	goto RustboroCity_Gym_EventScript_GymStatue
	end

RustboroCity_Gym_EventScript_GymStatueCertified::
	msgbox RustboroCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_GymStatue::
	msgbox RustboroCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

RustboroCity_Gym_EventScript_RegisterRoxanne::
	lockall
	pokenavcall RustboroCity_Gym_Text_RoxanneRegisterCall
	waitmessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox RustboroCity_Gym_Text_RegisteredRoxanne, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_ROXANNE_MATCH_CALL
	clearflag FLAG_ENABLE_ROXANNE_FIRST_CALL
	releaseall
	end

RustboroCity_Gym_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal te va?\p"
	.string "¡Escucha! ¿Te gustaría llegar al\n"
	.string "Campeonato?\p"
	.string "Yo no entreno Pokémon, para nada, pero\n"
	.string "sí puedo darte consejos para ganar.\p"
	.string "¡Pues decidido! ¡Iremos juntos a por\n"
	.string "el CAMPEONATO Pokémon!\p"
	.string "Tu trabajo es conseguir medallas\n"
	.string "de Gimnasio, ¿verdad?\p"
	.string "¡Pero los Líderes de Gimnasio no\n"
	.string "son ningún chollo!\p"
	.string "¡Y ahí es donde entro yo! ¡Estoy aquí\n"
	.string "para darte consejos de experto!\p"
	.string "Petra, la Líder del Gimnasio,\n"
	.string "usa Pokémon de tipo ROCA.\p"
	.string "El tipo ROCA es muy resistente,\n"
	.string "pero no soporta los ataques de\l"
	.string "tipo AGUA y PLANTA.\p"
	.string "Ven a verme si vences a la Líder.\p"
	.string "¡Venga, a por todas!$"

RustboroCity_Gym_Text_GymGuidePostVictory:
	.string "¡Uau! ¡Qué victoria tan impresionante!\n"
	.string "¡Mis ánimos han funcionado!\p"
	.string "¡Genial! Mira tu FICHA de Entrenador.\p"
	.string "La Medalla Piedra que has ganado\n"
	.string "debería estar registrada en ella.\p"
	.string "En otras palabras…\p"
	.string "¡Has subido el primer peldaño de la\n"
	.string "escalera hacia el CAMPEONATO!\p"
	.string "¡Tiene que ser una sensación increíble!$"

RustboroCity_Gym_Text_JoshIntro:
	.string "¡No subestimes a los\n"
	.string "Entrenadores del Gimnasio!\l"
	.string "¡Te demostraré por qué somos mejores!$"

RustboroCity_Gym_Text_JoshDefeat:
	.string "Eras demasiado buen rival para mí…$"

RustboroCity_Gym_Text_JoshPostBattle:
	.string "¡Aún no has visto nada del terrible\n"
	.string "poder del tipo ROCA!$"

RustboroCity_Gym_Text_TommyIntro:
	.string "Si no puedes vencerme a mí, ¡no tendrás\n"
	.string "nada que hacer contra Petra!$"

RustboroCity_Gym_Text_TommyDefeat:
	.string "¡Uau! ¡Tienes potencial!$"

RustboroCity_Gym_Text_TommyPostBattle:
	.string "Petra es varias veces más fuerte\n"
	.string "que yo.\p"
	.string "¡Más te vale ir con cuidado!$"

RustboroCity_Gym_Text_MarcIntro:
	.string "Puede que estemos en pleno centro\n"
	.string "de la ciudad, pero ¿y qué?\p"
	.string "¡Mis Pokémon ROCA necesitan espacio\n"
	.string "para arrasar!$"

RustboroCity_Gym_Text_MarcDefeat:
	.string "¡Madre mía! ¡Quien nos desafía tiene\n"
	.string "mucho carácter!$"

RustboroCity_Gym_Text_MarcPostBattle:
	.string "Hay que reconocérselo a nuestra Líder.\p"
	.string "Fue muy lista y sensata al elegir el\n"
	.string "tipo ROCA siendo tan joven.$"

RustboroCity_Gym_Text_RoxanneIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola, soy Petra, la Líder del\n"
	.string "Gimnasio Pokémon de Férrica.\p"
	.string "Me hice Líder de Gimnasio para poner en\n"
	.string "práctica en combate lo que aprendí en\l"
	.string "la ESCUELA de Entrenadores Pokémon.\p"
	.string "¿Serías tan amable de enseñarme cómo\n"
	.string "combates y con qué Pokémon?$"

RustboroCity_Gym_Text_RoxanneDefeat:
	.string "Así que… He perdido…\p"
	.string "Parece que aún me queda mucho\n"
	.string "por aprender…\p"
	.string "Lo entiendo.\p"
	.string "Las normas de la Liga Pokémon dicen\n"
	.string "que hay que entregar esto a quien\l"
	.string "derrote a un Líder de Gimnasio.\p"
	.string "Acepta, por favor, la Medalla Piedra\n"
	.string "oficial de la LIGA Pokémon.$"

RustboroCity_Gym_Text_ReceivedStoneBadge:
	.string "¡{PLAYER} ha recibido la Medalla\n"
	.string "Piedra de Petra!$"

RustboroCity_Gym_Text_StoneBadgeInfoTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Medalla Piedra aumenta el\n"
	.string "ATAQUE de tus Pokémon.\p"
	.string "También les permite usar la MO CORTE\n"
	.string "fuera de los combates.\p"
	.string "Llévate esto también, por favor.$"

RustboroCity_Gym_Text_ExplainRockTomb:
	.string "Esa MÁQUINA TÉCNICA, la MT39,\n"
	.string "contiene TUMBA ROCAS.\p"
	.string "No solo causa daño al dejar caer rocas,\n"
	.string "sino que también baja la VELOCIDAD.\p"
	.string "Al usar una MT, el Pokémon aprende el\n"
	.string "movimiento al instante.\p"
	.string "Puedes usar esta MT tantas veces\n"
	.string "como quieras.$"

RustboroCity_Gym_Text_RoxannePostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con tanta fuerza, deberías\n"
	.string "desafiar a otros Líderes de Gimnasio.\p"
	.string "Luchando contra muchos Entrenadores\n"
	.string "aprenderás muchas cosas.$"

RustboroCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON de Ciudad Férrica$"

RustboroCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Ciudad Férrica\p"
	.string "Entrenadores reconocidos por Petra:\n"
	.string "{PLAYER}$"

RustboroCity_Gym_Text_RoxanneRegisterCall:
	.string "… … … … … …\n"
	.string "… … … … … ¡Bip!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, hola, ¿{PLAYER}?\n"
	.string "Soy Petra, de Ciudad Férrica.\p"
	.string "Marcial me ha contado que estás\n"
	.string "subiendo entre los Entrenadores a\l"
	.string "un ritmo increíble.\p"
	.string "Bueno, prefiero no pensar que no\n"
	.string "puedo vencerte.\p"
	.string "Te prometo que pondré a punto\n"
	.string "mi Gimnasio para que vuelvas a\l"
	.string "desafiarnos.\p"
	.string "¡Espero que tengas tantas ganas\n"
	.string "de ese día como yo!\p"
	.string "… … … … … …\n"
	.string "… … … … … ¡Clic!$"

RustboroCity_Gym_Text_RegisteredRoxanne:
	.string "Has registrado a la Líder Petra\n"
	.string "en el PokéNav.$"

RustboroCity_Gym_Text_RoxannePreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegro mucho\n"
	.string "de volver a verte.\l"
	.string "Soy Petra, la Líder de este Gimnasio.\p"
	.string "Seguro que las dos partes hemos vivido\n"
	.string "muchos combates desde la última vez.\p"
	.string "Me gustaría ver cuánto hemos mejorado.\n"
	.string "¡Luchemos!$"

RustboroCity_Gym_Text_RoxanneRematchDefeat:
	.string "Grr… He vuelto a perder…$"

RustboroCity_Gym_Text_RoxannePostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aún tengo mucho que aprender\n"
	.string "sobre los combates Pokémon.\p"
	.string "¡Saberlo hace que me gusten\n"
	.string "todavía más!$"

RustboroCity_Gym_Text_RoxanneRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Petra:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegro mucho\n"
	.string "de volver a verte.\l"
	.string "Soy Petra, la Líder de este Gimnasio.\p"
	.string "Seguro que las dos partes hemos vivido\n"
	.string "muchos combates desde la última vez.\p"
	.string "Me gustaría ver cuánto hemos\n"
	.string "mejorado…\p"
	.string "Oh, no… ¿Solo llevas un Pokémon?\p"
	.string "Vuelve con al menos un Pokémon más,\n"
	.string "por favor.$"
