MossdeepCity_Gym_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_Gym_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_Gym_OnLoad
	.byte 0

@ NOTE: Mossdeep Gym was redesigned between R/S and E. Leftover (and now functionally unused) scripts are commented below

MossdeepCity_Gym_OnTransition:
	setflag FLAG_TEMP_HIDE_FOLLOWER @ Hide follower since it can collide with moving statues
	end

@ All the below checks are leftover from RS. FLAG_MOSSDEEP_GYM_SWITCH_X is never set
MossdeepCity_Gym_OnLoad:
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_SetSwitch1Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_CheckSwitch2::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_SetSwitch2Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_CheckSwitch3::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_SetSwitch3Metatiles
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_CheckSwitch4::
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_SetSwitch4Metatiles
	end

@ All the below set metatile scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_SetSwitch1Metatiles::
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch2
	end

MossdeepCity_Gym_EventScript_SetSwitch2Metatiles::
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch3
	end

MossdeepCity_Gym_EventScript_SetSwitch3Metatiles::
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_CheckSwitch4
	end

MossdeepCity_Gym_EventScript_SetSwitch4Metatiles::
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	end

MossdeepCity_Gym_EventScript_TateAndLiza::
	trainerbattle_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaIntro, MossdeepCity_Gym_Text_TateAndLizaDefeat, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, MossdeepCity_Gym_EventScript_TateAndLizaDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_Gym_EventScript_TateAndLizaRematch
	goto_if_unset FLAG_RECEIVED_TM_CALM_MIND, MossdeepCity_Gym_EventScript_GiveCalmMind2
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostBattle, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_TateAndLizaDefeated::
	message MossdeepCity_Gym_Text_ReceivedMindBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_MOSSDEEP_GYM
	setflag FLAG_BADGE07_GET
	setflag FLAG_HIDE_AQUA_HIDEOUT_GRUNTS
	clearflag FLAG_HIDE_SLATEPORT_CITY_STERNS_SHIPYARD_MR_BRINEY
	clearflag FLAG_UNKNOWN_0x393
	setvar VAR_0x8008, 7
	call Common_EventScript_SetGymTrainers
	clearflag FLAG_HIDE_SLATEPORT_CITY_HARBOR_PATRONS
	clearflag FLAG_HIDE_MOSSDEEP_CITY_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_TEAM_MAGMA
	clearflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_2F_STEVEN
	setvar VAR_MOSSDEEP_CITY_STATE, 1
	setflag FLAG_HIDE_MOSSDEEP_CITY_SPACE_CENTER_1F_STEVEN
	setvar VAR_MOSSDEEP_SPACE_CENTER_STATE, 1
	call MossdeepCity_Gym_EventScript_GiveCalmMind
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox MossdeepCity_Gym_Text_RegisteredTateAndLiza, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_TATE_AND_LIZA_MATCH_CALL
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind2::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	release
	end

MossdeepCity_Gym_EventScript_GiveCalmMind::
	giveitem ITEM_TM_CALM_MIND
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox MossdeepCity_Gym_Text_ExplainCalmMind, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_CALM_MIND
	return

MossdeepCity_Gym_EventScript_TateAndLizaRematch::
	trainerbattle_rematch_double TRAINER_TATE_AND_LIZA_1, MossdeepCity_Gym_Text_TateAndLizaPreRematch, MossdeepCity_Gym_Text_TateAndLizaRematchDefeat, MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons
	msgbox MossdeepCity_Gym_Text_TateAndLizaPostRematch, MSGBOX_AUTOCLOSE
	end

@ All the below switch scripts are leftover from RS and are functionally unused
MossdeepCity_Gym_EventScript_Switch1::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_1, MossdeepCity_Gym_EventScript_ClearSwitch1
	setflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed::
	special DrawWholeMapView
	playse SE_CLICK
	releaseall
	end

MossdeepCity_Gym_EventScript_ClearSwitch1::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_1
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 5, 5, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 2, 7, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch2::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_2, MossdeepCity_Gym_EventScript_ClearSwitch2
	setflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch2::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_2
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 8, 14, METATILE_RSMossdeepGym_RedArrow_Down, FALSE
	setmetatile 8, 10, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch3::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_3, MossdeepCity_Gym_EventScript_ClearSwitch3
	setflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Left, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch3::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_3
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 15, 17, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 17, 15, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_Switch4::
	lockall
	goto_if_set FLAG_MOSSDEEP_GYM_SWITCH_4, MossdeepCity_Gym_EventScript_ClearSwitch4
	setflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Up, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Down, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_ClearSwitch4::
	clearflag FLAG_MOSSDEEP_GYM_SWITCH_4
	applymovement LOCALID_PLAYER, MossdeepCity_Gym_Movement_WaitAfterSwitchUse
	waitmovement 0
	setmetatile 1, 23, METATILE_RSMossdeepGym_RedArrow_Right, FALSE
	setmetatile 5, 24, METATILE_RSMossdeepGym_Switch_Up, TRUE
	goto MossdeepCity_Gym_EventScript_DrawMapAfterSwitchUsed
	end

MossdeepCity_Gym_EventScript_WarpToEntrance::
	lockall
	warpmossdeepgym MAP_MOSSDEEP_CITY_GYM, 7, 30
	waitstate
	releaseall
	end

MossdeepCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PRESTON, MossdeepCity_Gym_Text_PrestonIntro, MossdeepCity_Gym_Text_PrestonDefeat
	msgbox MossdeepCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Virgil::
	trainerbattle_single TRAINER_VIRGIL, MossdeepCity_Gym_Text_VirgilIntro, MossdeepCity_Gym_Text_VirgilDefeat
	msgbox MossdeepCity_Gym_Text_VirgilPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Blake::
	trainerbattle_single TRAINER_BLAKE, MossdeepCity_Gym_Text_BlakeIntro, MossdeepCity_Gym_Text_BlakeDefeat
	msgbox MossdeepCity_Gym_Text_BlakePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Hannah::
	trainerbattle_single TRAINER_HANNAH, MossdeepCity_Gym_Text_HannahIntro, MossdeepCity_Gym_Text_HannahDefeat
	msgbox MossdeepCity_Gym_Text_HannahPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Samantha::
	trainerbattle_single TRAINER_SAMANTHA, MossdeepCity_Gym_Text_SamanthaIntro, MossdeepCity_Gym_Text_SamanthaDefeat
	msgbox MossdeepCity_Gym_Text_SamanthaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Maura::
	trainerbattle_single TRAINER_MAURA, MossdeepCity_Gym_Text_MauraIntro, MossdeepCity_Gym_Text_MauraDefeat
	msgbox MossdeepCity_Gym_Text_MauraPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Sylvia::
	trainerbattle_single TRAINER_SYLVIA, MossdeepCity_Gym_Text_SylviaIntro, MossdeepCity_Gym_Text_SylviaDefeat
	msgbox MossdeepCity_Gym_Text_SylviaPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_NATE, MossdeepCity_Gym_Text_NateIntro, MossdeepCity_Gym_Text_NateDefeat
	msgbox MossdeepCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Macey::
	trainerbattle_single TRAINER_MACEY, MossdeepCity_Gym_Text_MaceyIntro, MossdeepCity_Gym_Text_MaceyDefeat
	msgbox MossdeepCity_Gym_Text_MaceyPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Clifford::
	trainerbattle_single TRAINER_CLIFFORD, MossdeepCity_Gym_Text_CliffordIntro, MossdeepCity_Gym_Text_CliffordDefeat
	msgbox MossdeepCity_Gym_Text_CliffordPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Nicholas::
	trainerbattle_single TRAINER_NICHOLAS, MossdeepCity_Gym_Text_NicholasIntro, MossdeepCity_Gym_Text_NicholasDefeat
	msgbox MossdeepCity_Gym_Text_NicholasPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_Kathleen::
	trainerbattle_single TRAINER_KATHLEEN, MossdeepCity_Gym_Text_KathleenIntro, MossdeepCity_Gym_Text_KathleenDefeat
	msgbox MossdeepCity_Gym_Text_KathleenPostBattle, MSGBOX_AUTOCLOSE
	end

MossdeepCity_Gym_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MOSSDEEP_GYM, MossdeepCity_Gym_EventScript_GymGuidePostVictory
	msgbox MossdeepCity_Gym_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

MossdeepCity_Gym_EventScript_GymGuidePostVictory::
	msgbox MossdeepCity_Gym_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

@ Leftover from RS, functionally unused
MossdeepCity_Gym_Movement_WaitAfterSwitchUse:
	delay_16
	delay_16
	step_end

MossdeepCity_Gym_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE07_GET, MossdeepCity_Gym_EventScript_GymStatueCertified
	goto MossdeepCity_Gym_EventScript_GymStatue
	end

MossdeepCity_Gym_EventScript_GymStatueCertified::
	msgbox MossdeepCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_GymStatue::
	msgbox MossdeepCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_Gym_EventScript_YellowFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 0
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_BlueFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 1
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_GreenFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 2
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_PurpleFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 3
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_EventScript_RedFloorSwitch::
	playse SE_SWITCH
	waitse
	playse SE_REPEL
	initrotatingtilepuzzle FALSE
	moverotatingtileobjects 4
	waitmovement 0
	turnrotatingtileobjects
	waitmovement 0
	freerotatingtilepuzzle
	end

MossdeepCity_Gym_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal te va, {PLAYER},\n"
	.string "futura promesa del Campeonato?\p"
	.string "Los Líderes de este Gimnasio usan\n"
	.string "Pokémon de tipo PSÍQUICO.\p"
	.string "Si te enfrentas a ellos con\n"
	.string "Pokémon de tipo LUCHA o VENENO,\l"
	.string "¡te harán un daño terrible!\p"
	.string "Además, te atacarán con combinaciones\n"
	.string "de ataques extraordinarias.\p"
	.string "Si quieres ganar, tendrás que\n"
	.string "demostrarles la unión que tienes con\l"
	.string "tus Pokémon. ¡A por ello!$"

MossdeepCity_Gym_Text_GymGuidePostVictory:
	.string "¡Uau, qué asombro!\n"
	.string "¡Entrenas de maravilla!$"

MossdeepCity_Gym_Text_PrestonIntro:
	.string "¡Los combates dependen\n"
	.string "de la fuerza de espíritu!\l"
	.string "¡Los de espíritu débil nunca ganan!$"

MossdeepCity_Gym_Text_PrestonDefeat:
	.string "¡He perdido! ¡Tengo que volver a\n"
	.string "templar mi espíritu!$"

MossdeepCity_Gym_Text_PrestonPostBattle:
	.string "Quien duda, pierde.\n"
	.string "Ese es mi aviso para ti.$"

MossdeepCity_Gym_Text_VirgilIntro:
	.string "¡Déjame ver tu talento!$"

MossdeepCity_Gym_Text_VirgilDefeat:
	.string "¡Tienes un talento espectacular!$"

MossdeepCity_Gym_Text_VirgilPostBattle:
	.string "Si en el mundo hay prodigios,\n"
	.string "¡son nuestros Líderes de Gimnasio!\p"
	.string "Sin embargo, quizá tú tengas aún\n"
	.string "más talento que ellos…$"

MossdeepCity_Gym_Text_BlakeIntro:
	.string "Fufufufu… ¡Mira cómo hago levitar una\n"
	.string "Poké Ball con telequinesis!\p"
	.string "¡Uaaaaaaaaaaargh!\n"
	.string "… … … … … … …\p"
	.string "A veces no estoy en sintonía…$"

MossdeepCity_Gym_Text_BlakeDefeat:
	.string "¡Mis habilidades de combate Pokémon\n"
	.string "tampoco están en sintonía!$"

MossdeepCity_Gym_Text_BlakePostBattle:
	.string "Una Poké Ball pesaba demasiado\n"
	.string "para levantarla con la mente.\l"
	.string "Pero esta pelusa…\p"
	.string "¡Fuuuuuuuuuuuuuuh!\n"
	.string "… … … … … …\p"
	.string "¡No, no hago trampa! ¡No la he soplado!\n"
	.string "¡De verdad!$"

MossdeepCity_Gym_Text_HannahIntro:
	.string "Cuando pierdas contra mí,\n"
	.string "no te castigues demasiado.\p"
	.string "No es que seas débil…\n"
	.string "¡Es que yo soy demasiado fuerte!$"

MossdeepCity_Gym_Text_HannahDefeat:
	.string "¡Es que eres demasiado fuerte!$"

MossdeepCity_Gym_Text_HannahPostBattle:
	.string "No voy a deprimirme por perder.\n"
	.string "Solo tengo que entrenar más duro.\p"
	.string "¡El pensamiento positivo es mi\n"
	.string "punto fuerte!$"

MossdeepCity_Gym_Text_SamanthaIntro:
	.string "Lo veo… Veo tu futuro…\p"
	.string "¡Si me ganas, te diré tu futuro!$"

MossdeepCity_Gym_Text_SamanthaDefeat:
	.string "¡Me rindo!$"

MossdeepCity_Gym_Text_SamanthaPostBattle:
	.string "Vas a librar un combate tremendamente\n"
	.string "intenso contra nuestros Líderes…\p"
	.string "El resultado… ¡No te lo voy a decir!$"

MossdeepCity_Gym_Text_MauraIntro:
	.string "Los caminos que has recorrido…\n"
	.string "Lo que has vivido…\p"
	.string "¡Ven a por mí con todo lo que has\n"
	.string "aprendido!$"

MossdeepCity_Gym_Text_MauraDefeat:
	.string "¡Has recorrido un camino de grandeza!$"

MossdeepCity_Gym_Text_MauraPostBattle:
	.string "A quien se esfuerza con constancia\n"
	.string "le espera un futuro brillante.\p"
	.string "A quien holgazanea solo le espera la\n"
	.string "desesperación al final.\p"
	.string "Quien siembra vientos recoge\n"
	.string "tempestades…$"

MossdeepCity_Gym_Text_SylviaIntro:
	.string "¡Aunque me cueste la vida,\n"
	.string "ganaré este combate!$"

MossdeepCity_Gym_Text_SylviaDefeat:
	.string "Lo que haces… Me horroriza…$"

MossdeepCity_Gym_Text_SylviaPostBattle:
	.string "Cómo te atreves a vencerme…\p"
	.string "No será culpa mía si te ocurre\n"
	.string "algo horrible…$"

MossdeepCity_Gym_Text_NateIntro:
	.string "Jojojo.\p"
	.string "Necesitas que te enseñe lo tenaz que\n"
	.string "puede ser el tipo PSÍQUICO.$"

MossdeepCity_Gym_Text_NateDefeat:
	.string "¡Oh! ¡Vaya, vaya!\n"
	.string "¡Tu estilo de combate es fantástico!$"

MossdeepCity_Gym_Text_NatePostBattle:
	.string "Y-yo… No dejo que la derrota me afecte,\n"
	.string "p-por dura que sea.$"

MossdeepCity_Gym_Text_KathleenIntro:
	.string "¡Deja que te haga pasar un rato\n"
	.string "horrible y espantoso!$"

MossdeepCity_Gym_Text_KathleenDefeat:
	.string "¡N-noooooo!$"

MossdeepCity_Gym_Text_KathleenPostBattle:
	.string "¡Tu vitalidad es contagiosa!\n"
	.string "¡Aléjate de mí rápido!$"

MossdeepCity_Gym_Text_CliffordIntro:
	.string "Puede que ya no esté en mi mejor\n"
	.string "momento, pero te aconsejo que no me\l"
	.string "trates con condescendencia.$"

MossdeepCity_Gym_Text_CliffordDefeat:
	.string "¡Ah, rebosas el poder de la juventud!$"

MossdeepCity_Gym_Text_CliffordPostBattle:
	.string "Parece que no he podido superar\n"
	.string "tu energía juvenil.$"

MossdeepCity_Gym_Text_MaceyIntro:
	.string "¡No llegarás hasta el final!\n"
	.string "¡No si yo puedo evitarlo!$"

MossdeepCity_Gym_Text_MaceyDefeat:
	.string "¿Cómo puedes ser tan absurdamente\n"
	.string "fuerte?$"

MossdeepCity_Gym_Text_MaceyPostBattle:
	.string "¡Hmpf! Puede que seas fuerte,\n"
	.string "¡pero el tipo PSÍQUICO no va contigo!\p"
	.string "¡Tu forma de combatir es algo brutal!$"

MossdeepCity_Gym_Text_NicholasIntro:
	.string "¡Uoooh! ¡Prueba mi superpoder de\n"
	.string "combate Pokémon!$"

MossdeepCity_Gym_Text_NicholasDefeat:
	.string "¡Oh! ¡Acabado!$"

MossdeepCity_Gym_Text_NicholasPostBattle:
	.string "¡Muy bien! Creo que lo próximo\n"
	.string "será desarrollar un poder Pokémon\l"
	.string "especial e invencible.$"

MossdeepCity_Gym_Text_TateAndLizaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jejeje… ¿Te ha sorprendido?\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Fufufu… ¿Te ha sorprendido?\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Que haya dos Líderes?\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Que haya dos Líderes?\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Somos gemelos!\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Somos gemelos!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No necesitamos hablar porque…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cada cual sabe lo que…\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El otro está pensando…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Con la mente!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esta combinación nuestra…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Podrás vencerla?$"

MossdeepCity_Gym_Text_TateAndLizaDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡¿Qué?! Nuestra combinación…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ha quedado hecha añicos!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No hay remedio. Has ganado…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que toma esto.$"

MossdeepCity_Gym_Text_ReceivedMindBadge:
	.string "¡{PLAYER} ha recibido la Medalla\n"
	.string "Mente de Vito y Leti!$"

MossdeepCity_Gym_Text_ExplainMindBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Medalla Mente aumenta el AT.\n"
	.string "ESP. y la DEF. ESP. de los Pokémon.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} También te permite usar la MO\n"
	.string "BUCEO fuera de los combates.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Llévate también esto.$"

MossdeepCity_Gym_Text_ExplainCalmMind:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esa MT04 contiene…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡PAZ MENTAL!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sube el AT. ESP. y…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sube la DEF. ESP.!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Es un movimiento perfecto…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Para los Pokémon PSÍQUICOS!\p"
	.string "… … … … … …$"

MossdeepCity_Gym_Text_RegisteredTateAndLiza:
	.string "Has registrado a los Líderes Vito\n"
	.string "y Leti en el PokéNav.$"

MossdeepCity_Gym_Text_TateAndLizaPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Parece que el vínculo entre tus\n"
	.string "Pokémon y tú es mucho más fuerte que\l"
	.string "el nuestro como gemelos.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te harás todavía más fuerte!\n"
	.string "Hemos combatido contigo,\l"
	.string "así que lo sabemos.$"

MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jejeje… ¿Te ha sorprendido?\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Que haya dos Líderes?\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Uy, solo tienes un…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pokémon que pueda combatir.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Así no podemos combatir!\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres desafiarnos,\n"
	.string "trae más Pokémon.$"

MossdeepCity_Gym_Text_GymStatue:
	.string "GIMNASIO POKéMON de Ciudad Algaria$"

MossdeepCity_Gym_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Ciudad Algaria\p"
	.string "Reconocidos por Leti y Vito:\n"
	.string "{PLAYER}$"

MossdeepCity_Gym_Text_TateAndLizaPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon…\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si cambias la mezcla del equipo…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cambia el estilo de combate.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero yo…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero yo…\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Siempre estaré con Leti!\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Siempre estaré con Vito!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nuestra combinación…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te la mostraremos una y otra vez!$"

MossdeepCity_Gym_Text_TateAndLizaRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tus Pokémon y tú…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es como si fueran hermanos!$"

MossdeepCity_Gym_Text_TateAndLizaPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Puedes derribarnos, ¡pero nunca\n"
	.string "nos quedaremos en el suelo!\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Porque nosotros dos siempre\n"
	.string "nos apoyamos!$"

MossdeepCity_Gym_Text_TateAndLizaRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Has vuelto…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Has vuelto…\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Para darnos la revancha.\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Para darnos la revancha.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Para nuestro combate…\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Solo has traído un Pokémon!\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Solo has traído un Pokémon!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vito:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Necesitamos que traigas al menos…\n"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Leti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dos Pokémon cuando vuelvas.$"
