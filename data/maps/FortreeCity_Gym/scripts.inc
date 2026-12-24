FortreeCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FortreeCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FortreeCity_Gym_OnWarp
	.byte 0

FortreeCity_Gym_OnTransition:
	special RotatingGate_InitPuzzle
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower bc of rotating gates
	end

FortreeCity_Gym_OnWarp:
	map_script_2 VAR_TEMP_0, VAR_TEMP_0, FortreeCity_Gym_EventScript_InitRotatingGates
	.2byte 0

@ NOTE: This rotating gate puzzle makes use of VAR_TEMP_0 - VAR_TEMP_3
FortreeCity_Gym_EventScript_InitRotatingGates::
	special RotatingGate_InitPuzzleAndGraphics
	end

FortreeCity_Gym_EventScript_Winona::
	trainerbattle_single TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaIntro, FortreeCity_Gym_Text_WinonaDefeat, FortreeCity_Gym_EventScript_WinonaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, FortreeCity_Gym_EventScript_WinonaRematch
	goto_if_unset FLAG_RECEIVED_TM_AERIAL_ACE, FortreeCity_Gym_EventScript_GiveAerialAce2
	msgbox FortreeCity_Gym_Text_WinonaPostBattle, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_WinonaDefeated::
	message FortreeCity_Gym_Text_ReceivedFeatherBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_FORTREE_GYM
	setflag FLAG_BADGE06_GET
	setvar VAR_0x8008, 6
	call Common_EventScript_SetGymTrainers
	call FortreeCity_Gym_EventScript_GiveAerialAce
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox FortreeCity_Gym_Text_RegisteredWinona, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_WINONA_MATCH_CALL
	setvar VAR_SCOTT_FORTREE_CALL_STEP_COUNTER, 0
	setflag FLAG_SCOTT_CALL_FORTREE_GYM
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce2::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	release
	end

FortreeCity_Gym_EventScript_GiveAerialAce::
	giveitem ITEM_TM_AERIAL_ACE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox FortreeCity_Gym_Text_ExplainAerialAce, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
	return

FortreeCity_Gym_EventScript_WinonaRematch::
	trainerbattle_rematch_double TRAINER_WINONA_1, FortreeCity_Gym_Text_WinonaPreRematch, FortreeCity_Gym_Text_WinonaRematchDefeat, FortreeCity_Gym_Text_WinonaRematchNeedTwoMons
	msgbox FortreeCity_Gym_Text_WinonaPostRematch, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Jared::
	trainerbattle_single TRAINER_JARED, FortreeCity_Gym_Text_JaredIntro, FortreeCity_Gym_Text_JaredDefeat
	msgbox FortreeCity_Gym_Text_JaredPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Edwardo::
	trainerbattle_single TRAINER_EDWARDO, FortreeCity_Gym_Text_EdwardoIntro, FortreeCity_Gym_Text_EdwardoDefeat
	msgbox FortreeCity_Gym_Text_EdwardoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Flint::
	trainerbattle_single TRAINER_FLINT, FortreeCity_Gym_Text_FlintIntro, FortreeCity_Gym_Text_FlintDefeat
	msgbox FortreeCity_Gym_Text_FlintPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Ashley::
	trainerbattle_single TRAINER_ASHLEY, FortreeCity_Gym_Text_AshleyIntro, FortreeCity_Gym_Text_AshleyDefeat
	msgbox FortreeCity_Gym_Text_AshleyPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Humberto::
	trainerbattle_single TRAINER_HUMBERTO, FortreeCity_Gym_Text_HumbertoIntro, FortreeCity_Gym_Text_HumbertoDefeat
	msgbox FortreeCity_Gym_Text_HumbertoPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_Darius::
	trainerbattle_single TRAINER_DARIUS, FortreeCity_Gym_Text_DariusIntro, FortreeCity_Gym_Text_DariusDefeat
	msgbox FortreeCity_Gym_Text_DariusPostBattle, MSGBOX_AUTOCLOSE
	end

FortreeCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_FORTREE_GYM, FortreeCity_Gym_EventScript_GymGuidePostVictory
	msgbox FortreeCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_GymGuidePostVictory::
	msgbox FortreeCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

FortreeCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, FortreeCity_Gym_EventScript_GymStatueCertified
	goto FortreeCity_Gym_EventScript_GymStatue
	end

FortreeCity_Gym_EventScript_GymStatueCertified::
	msgbox FortreeCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_EventScript_GymStatue::
	msgbox FortreeCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

FortreeCity_Gym_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal te va, {PLAYER},\n"
	.string "futura promesa del Campeonato?\p"
	.string "Alana, la Líder del Gimnasio de\n"
	.string "Arborada, domina los Pokémon de\l"
	.string "tipo VOLADOR.\p"
	.string "Te espera al fondo del Gimnasio,\n"
	.string "detrás de las puertas giratorias.\p"
	.string "¡Espera a aspirantes nuevos que\n"
	.string "quieran desplegar las alas!\p"
	.string "¡Venga, a por ello!$"

FortreeCity_Gym_Text_GymGuidePostVictory:
	.string "¡Lo has conseguido! ¡Has despegado!$"

FortreeCity_Gym_Text_JaredIntro:
	.string "¡Contempla el elegante estilo de\n"
	.string "combate de los Pokémon PÁJARO!$"

FortreeCity_Gym_Text_JaredDefeat:
	.string "Eres… Eres fuerte…$"

FortreeCity_Gym_Text_JaredPostBattle:
	.string "Quien entrena Pokémon necesita\n"
	.string "cabeza para seguir el ritmo de los\l"
	.string "giros inesperados.\p"
	.string "¿Tienes la cabeza suficiente para\n"
	.string "llegar hasta nuestra Líder?$"

FortreeCity_Gym_Text_EdwardoIntro:
	.string "Quienes aman a los Pokémon PÁJARO\n"
	.string "sueñan con entrar en este Gimnasio.\p"
	.string "¡Como miembro del Gimnasio de Arborada,\n"
	.string "no me puedo permitir perder!$"

FortreeCity_Gym_Text_EdwardoDefeat:
	.string "Ha sido una carga demasiado pesada\n"
	.string "para mí…$"

FortreeCity_Gym_Text_EdwardoPostBattle:
	.string "El mundo es enorme, y hay muchísima\n"
	.string "gente fuerte que entrena Pokémon.\p"
	.string "Voy a seguir entrenando para hacerme\n"
	.string "todavía más fuerte.$"

FortreeCity_Gym_Text_FlintIntro:
	.string "¡Alana, nuestra Líder, no necesita\n"
	.string "encargarse de ti!\p"
	.string "¡Me basto y me sobro!$"

FortreeCity_Gym_Text_FlintDefeat:
	.string "Alana, yo… ¡He perdido!$"

FortreeCity_Gym_Text_FlintPostBattle:
	.string "Alana es guapa y fuerte.\n"
	.string "¡Es la Líder definitiva!\p"
	.string "¡Qué vergüenza…!$"

FortreeCity_Gym_Text_AshleyIntro:
	.string "¡Alana me ha entrenado en persona!\n"
	.string "¡No me ganarás fácilmente!$"

FortreeCity_Gym_Text_AshleyDefeat:
	.string "Me han vencido…$"

FortreeCity_Gym_Text_AshleyPostBattle:
	.string "Gracias a Alana, la gente de Arborada\n"
	.string "puede vivir sin miedo.$"

FortreeCity_Gym_Text_HumbertoIntro:
	.string "Cuando Alana combate, su rostro brilla\n"
	.string "con una determinación preciosa…\p"
	.string "¡No voy a dejar que contemples esa\n"
	.string "imagen tan bonita!$"

FortreeCity_Gym_Text_HumbertoDefeat:
	.string "¡Urk! No he podido detenerte.$"

FortreeCity_Gym_Text_HumbertoPostBattle:
	.string "¡Ten cuidado! ¡Si te distraes mirando a\n"
	.string "Alana, te estrellarás contra el suelo!$"

FortreeCity_Gym_Text_DariusIntro:
	.string "Más te vale saber que hay Pokémon de\n"
	.string "tipo VOLADOR de todas clases.\p"
	.string "Lo sabes, ¿verdad?$"

FortreeCity_Gym_Text_DariusDefeat:
	.string "¡Parece que sabes de lo que hablas!$"

FortreeCity_Gym_Text_DariusPostBattle:
	.string "Sí, me has ganado. ¡Pero ten cuidado!\n"
	.string "Los Pokémon de nuestra Líder Alana\l"
	.string "van muy en serio.$"

FortreeCity_Gym_Text_WinonaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Alana. Soy la Líder del\n"
	.string "Gimnasio Pokémon de Arborada.\p"
	.string "Me he convertido en una con los Pokémon\n"
	.string "PÁJARO y he surcado los cielos…\p"
	.string "Por duro que fuera el combate,\n"
	.string "hemos triunfado con elegancia…\p"
	.string "¡Contempla la elegante coreografía\n"
	.string "de mis Pokémon PÁJARO y yo!$"

FortreeCity_Gym_Text_WinonaDefeat:
	.string "Nunca había visto a nadie dirigir a sus\n"
	.string "Pokémon con más elegancia que yo…\p"
	.string "En reconocimiento a tu destreza,\n"
	.string "te entrego esta medalla del Gimnasio.$"

FortreeCity_Gym_Text_ReceivedFeatherBadge:
	.string "¡{PLAYER} ha recibido la Medalla\n"
	.string "Pluma de Alana!$"

FortreeCity_Gym_Text_ExplainFeatherBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Pluma, todos los\n"
	.string "Pokémon hasta el nivel 70, incluso\l"
	.string "los que consigas por intercambio,\l"
	.string "obedecerán todas tus órdenes.\p"
	.string "Además, podrás usar la MO VUELO\n"
	.string "fuera de los combates.\p"
	.string "Y esto… Esto es un regalo de mi parte.$"

FortreeCity_Gym_Text_ExplainAerialAce:
	.string "La MT40 contiene GOLPE AÉREO.\p"
	.string "Su velocidad… Ningún Pokémon debería\n"
	.string "poder esquivarlo.\p"
	.string "… … … … … …$"

FortreeCity_Gym_Text_RegisteredWinona:
	.string "Has registrado a la Líder Alana\n"
	.string "en el PokéNav.$"

FortreeCity_Gym_Text_WinonaPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aunque me hayas vencido, seguiré\n"
	.string "entregándome a los Pokémon PÁJARO.$"

FortreeCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON de Ciudad Arborada$"

FortreeCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Ciudad Arborada\p"
	.string "Entrenadores reconocidos por Alana:\n"
	.string "{PLAYER}$"

FortreeCity_Gym_Text_WinonaPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los humanos nunca podremos\n"
	.string "escapar de la gravedad que nos\l"
	.string "ata al suelo.\p"
	.string "¡Pero si buscamos la excelencia,\n"
	.string "tenemos el poder de volar!\p"
	.string "Has alcanzado la cumbre y llevas la\n"
	.string "corona del Campeonato.\p"
	.string "¡Por favor, déjame ver tu poder\n"
	.string "en pleno vuelo!$"

FortreeCity_Gym_Text_WinonaRematchDefeat:
	.string "Una vez más, no he podido alcanzar\n"
	.string "tu altura…$"

FortreeCity_Gym_Text_WinonaPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aunque haya perdido, las alas\n"
	.string "de mi corazón siguen intactas.\p"
	.string "Puedo alzarme y volar una y otra vez.\p"
	.string "¡Estoy convencida!$"

FortreeCity_Gym_Text_WinonaRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alana:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los humanos nunca podremos\n"
	.string "escapar de la gravedad que nos\l"
	.string "ata al suelo.\p"
	.string "¡Pero si buscamos la excelencia,\n"
	.string "tenemos el poder de volar!\p"
	.string "Has alcanzado la cumbre y llevas la\n"
	.string "corona del Campeonato.\p"
	.string "¡Por favor, déjame ver tu poder\n"
	.string "en pleno vuelo!\p"
	.string "Oh, no… ¿Solo llevas un Pokémon?\p"
	.string "Por favor, vuelve con dos Pokémon\n"
	.string "como mínimo.$"
