LavaridgeTown_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavaridgeTown_Gym_1F_OnTransition
	.byte 0

LavaridgeTown_Gym_1F_OnTransition:
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	call LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers
	end

@ Unclear where/if these temp vars are getting checked
LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars::
	setvar VAR_TEMP_B, 0
	setvar VAR_TEMP_C, 0
	setvar VAR_TEMP_D, 0
	setvar VAR_TEMP_E, 0
	setvar VAR_TEMP_F, 0
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar
	setvar VAR_TEMP_B, 1
LavaridgeTown_Gym_1F_EventScript_SetGeraldTempVar::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar
	setvar VAR_TEMP_C, 1
LavaridgeTown_Gym_1F_EventScript_SetAxleTempVar::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar
	setvar VAR_TEMP_D, 1
LavaridgeTown_Gym_1F_EventScript_SetDanielleTempVar::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars
	setvar VAR_TEMP_E, 1
LavaridgeTown_Gym_1F_EventScript_EndSetTrainerTempVars::
	return

LavaridgeTown_Gym_1F_EventScript_CheckBuryTrainers::
	goto_if_defeated TRAINER_COLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald
	setobjectmovementtype LOCALID_COLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryGerald::
	goto_if_defeated TRAINER_GERALD, LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle
	setobjectmovementtype LOCALID_GERALD, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryAxle::
	goto_if_defeated TRAINER_AXLE, LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle
	setobjectmovementtype LOCALID_AXLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_CheckBuryDanielle::
	goto_if_defeated TRAINER_DANIELLE, LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers
	setobjectmovementtype LOCALID_DANIELLE, MOVEMENT_TYPE_BURIED
LavaridgeTown_Gym_1F_EventScript_EndCheckBuryTrainers::
	return

LavaridgeTown_Gym_1F_EventScript_Flannery::
	trainerbattle_single TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryIntro, LavaridgeTown_Gym_1F_Text_FlanneryDefeat, LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, LavaridgeTown_Gym_1F_EventScript_FlanneryRematch
	goto_if_unset FLAG_RECEIVED_TM_OVERHEAT, LavaridgeTown_Gym_1F_EventScript_GiveOverheat2
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostBattle, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_FlanneryDefeated::
	message LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_WHITEOUT_TO_LAVARIDGE
	setflag FLAG_DEFEATED_LAVARIDGE_GYM
	setflag FLAG_BADGE04_GET
	addvar VAR_PETALBURG_GYM_STATE, 1
	call_if_eq VAR_PETALBURG_GYM_STATE, 6, Common_EventScript_ReadyPetalburgGymForBattle
	setvar VAR_0x8008, 4
	call Common_EventScript_SetGymTrainers
	setflag FLAG_HIDE_VERDANTURF_TOWN_WANDAS_HOUSE_WALLY
	setvar VAR_LAVARIDGE_TOWN_STATE, 1
	call LavaridgeTown_Gym_1F_EventScript_GiveOverheat
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox LavaridgeTown_Gym_1F_Text_RegisteredFlannery, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_FLANNERY_MATCH_CALL
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat2::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GiveOverheat::
	giveitem ITEM_TM_OVERHEAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox LavaridgeTown_Gym_1F_Text_ExplainOverheat, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_OVERHEAT
	return

LavaridgeTown_Gym_1F_EventScript_FlanneryRematch::
	trainerbattle_rematch_double TRAINER_FLANNERY_1, LavaridgeTown_Gym_1F_Text_FlanneryPreRematch, LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat, LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons
	msgbox LavaridgeTown_Gym_1F_Text_FlanneryPostRematch, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Cole::
	trainerbattle_lavaridge LOCALID_COLE, TRAINER_COLE, LavaridgeTown_Gym_1F_Text_ColeIntro, LavaridgeTown_Gym_1F_Text_ColeDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	end

LavaridgeTown_Gym_EventScript_CheckTrainerScript::
	call LavaridgeTown_Gym_1F_EventScript_SetTrainerTempVars
	release
	special ShouldTryGetTrainerScript
	goto_if_eq VAR_RESULT, 1, EventScript_GotoTrainerScript
	end

LavaridgeTown_Gym_1F_EventScript_Axle::
	trainerbattle_lavaridge LOCALID_AXLE, TRAINER_AXLE, LavaridgeTown_Gym_1F_Text_AxleIntro, LavaridgeTown_Gym_1F_Text_AxleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_AxlePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Keegan::
	trainerbattle_lavaridge LOCALID_KEEGAN, TRAINER_KEEGAN, LavaridgeTown_Gym_B1F_Text_KeeganIntro, LavaridgeTown_Gym_B1F_Text_KeeganDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_KeeganPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Danielle::
	trainerbattle_lavaridge LOCALID_DANIELLE, TRAINER_DANIELLE, LavaridgeTown_Gym_1F_Text_DanielleIntro, LavaridgeTown_Gym_1F_Text_DanielleDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_DaniellePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_Gerald::
	trainerbattle_lavaridge LOCALID_GERALD, TRAINER_GERALD, LavaridgeTown_Gym_1F_Text_GeraldIntro, LavaridgeTown_Gym_1F_Text_GeraldDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_1F_Text_GeraldPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jace::
	trainerbattle_lavaridge LOCALID_JACE, TRAINER_JACE, LavaridgeTown_Gym_B1F_Text_JaceIntro, LavaridgeTown_Gym_B1F_Text_JaceDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JacePostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Jeff::
	trainerbattle_lavaridge LOCALID_JEFF, TRAINER_JEFF, LavaridgeTown_Gym_B1F_Text_JeffIntro, LavaridgeTown_Gym_B1F_Text_JeffDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_JeffPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_B1F_EventScript_Eli::
	trainerbattle_lavaridge LOCALID_ELI, TRAINER_ELI, LavaridgeTown_Gym_B1F_Text_EliIntro, LavaridgeTown_Gym_B1F_Text_EliDefeat, LavaridgeTown_Gym_EventScript_CheckTrainerScript
	msgbox LavaridgeTown_Gym_B1F_Text_EliPostBattle, MSGBOX_AUTOCLOSE
	end

LavaridgeTown_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LAVARIDGE_GYM, LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory
	msgbox LavaridgeTown_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox LavaridgeTown_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

LavaridgeTown_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, LavaridgeTown_Gym_1F_EventScript_GymStatueCertified
	goto LavaridgeTown_Gym_1F_EventScript_GymStatue
	end

LavaridgeTown_Gym_1F_EventScript_GymStatueCertified::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_EventScript_GymStatue::
	msgbox LavaridgeTown_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

LavaridgeTown_Gym_1F_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal te va, {PLAYER},\n"
	.string "futura promesa del Campeonato?\p"
	.string "Candela, la Líder del Gimnasio de\n"
	.string "Lavacalda, usa Pokémon de tipo FUEGO.\p"
	.string "Su pasión por los Pokémon arde con más\n"
	.string "fuerza y calor que un volcán.\p"
	.string "¡No te acerques\n"
	.string "demasiado o te quemarás!\l"
	.string "¡Remójala con agua y a por todas!$"

LavaridgeTown_Gym_1F_Text_GymGuidePostVictory:
	.string "¡Uf! ¡Eso ha sido un combate abrasador!$"

LavaridgeTown_Gym_1F_Text_ColeIntro:
	.string "¡Ayayayayay! ¡Madre mía, cómo quema!$"

LavaridgeTown_Gym_1F_Text_ColeDefeat:
	.string "El sudor me nubla la vista…$"

LavaridgeTown_Gym_1F_Text_ColePostBattle:
	.string "Enterrarse en arena caliente mejora\n"
	.string "la circulación.\p"
	.string "Es eficaz para aliviar el dolor de\n"
	.string "las articulaciones.$"

LavaridgeTown_Gym_1F_Text_AxleIntro:
	.string "Estoy intentando relajarme.\n"
	.string "¡No vengas a estresarme!$"

LavaridgeTown_Gym_1F_Text_AxleDefeat:
	.string "¡Espero que Candela te achicharre bien!$"

LavaridgeTown_Gym_1F_Text_AxlePostBattle:
	.string "Aaah… Uf…\p"
	.string "Si pasas demasiado tiempo enterrado en\n"
	.string "arena caliente, acabas agotado…$"

LavaridgeTown_Gym_B1F_Text_KeeganIntro:
	.string "El cansancio ya se te debe de notar,\n"
	.string "¿eh? Te gustaría descansar en la\l"
	.string "arena caliente, ¿verdad?\p"
	.string "Pero has de saber que mantener la\n"
	.string "fuerza de voluntad es una habilidad\l"
	.string "importante para quien entrena Pokémon.$"

LavaridgeTown_Gym_B1F_Text_KeeganDefeat:
	.string "Quien juega con fuego, se quema…$"

LavaridgeTown_Gym_B1F_Text_KeeganPostBattle:
	.string "Tu habilidad es real…\n"
	.string "Pero nuestra Líder Candela es fuerte.\p"
	.string "Si no te andas con cuidado,\n"
	.string "te quemarás de verdad.$"

LavaridgeTown_Gym_1F_Text_GeraldIntro:
	.string "¿Aguantarán tus Pokémon un calor\n"
	.string "de 1.200 grados?$"

LavaridgeTown_Gym_1F_Text_GeraldDefeat:
	.string "No ha ardido con suficiente fuerza…$"

LavaridgeTown_Gym_1F_Text_GeraldPostBattle:
	.string "La temperatura del magma es de\n"
	.string "1.200 grados.\p"
	.string "Tus Pokémon me han ganado,\n"
	.string "así que deberían sobrevivir en el\l"
	.string "magma sin problema.$"

LavaridgeTown_Gym_1F_Text_DanielleIntro:
	.string "Eh… Vale, combatiré contigo.$"

LavaridgeTown_Gym_1F_Text_DanielleDefeat:
	.string "Oh, pero eres demasiado fuerte.$"

LavaridgeTown_Gym_1F_Text_DaniellePostBattle:
	.string "Voy a ser una Entrenadora guapa y\n"
	.string "fuerte, igual que Candela.$"

LavaridgeTown_Gym_B1F_Text_JaceIntro:
	.string "¡Venga, espabila! ¡Vamos antes de que\n"
	.string "se me enfríen las ganas!$"

LavaridgeTown_Gym_B1F_Text_JaceDefeat:
	.string "Hace tanto calor y, aun así,\n"
	.string "siento el corazón helado…$"

LavaridgeTown_Gym_B1F_Text_JacePostBattle:
	.string "Con lo que te arde el espíritu de lucha,\n"
	.string "quizá tengas alguna posibilidad\l"
	.string "contra nuestra Líder.$"

LavaridgeTown_Gym_B1F_Text_JeffIntro:
	.string "¿Ves cómo arden las llamas?\n"
	.string "¡Se avivan esperando mi victoria!$"

LavaridgeTown_Gym_B1F_Text_JeffDefeat:
	.string "Algo no ha salido bien.$"

LavaridgeTown_Gym_B1F_Text_JeffPostBattle:
	.string "Bueno, ¿y qué? ¡¿Y qué?!\n"
	.string "¡Puedo caminar descalzo sobre brasas!\p"
	.string "… ¡Ni se te ocurra intentarlo!$"

LavaridgeTown_Gym_B1F_Text_EliIntro:
	.string "Aunque me encantan las montañas,\n"
	.string "los volcanes me gustan especialmente.$"

LavaridgeTown_Gym_B1F_Text_EliDefeat:
	.string "Bueno, parece que he perdido sin\n"
	.string "llegar a controlar nada.$"

LavaridgeTown_Gym_B1F_Text_EliPostBattle:
	.string "Estoy aquí porque me hice fan del\n"
	.string "poder de Candela.\p"
	.string "Jejejeje.$"

LavaridgeTown_Gym_1F_Text_FlanneryIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bienvenid… No, espera.\p"
	.string "¡Insignificante aspirante, qué bien\n"
	.string "que hayas llegado hasta aquí!\p"
	.string "Me han confiado el… No, espera.\p"
	.string "¡Soy Candela, y soy la Líder de\n"
	.string "este Gimnasio!\p"
	.string "Eh… ¡No te atrevas a subestimarme,\n"
	.string "aunque lleve poco tiempo como Líder!\p"
	.string "¡Con las técnicas que heredé de\n"
	.string "mi abuelo, te, eh… demostraré los\l"
	.string "ardientes movimientos que hemos\l"
	.string "perfeccionado en esta tierra!$"

LavaridgeTown_Gym_1F_Text_FlanneryDefeat:
	.string "Oh… Creo que me estaba esforzando\n"
	.string "demasiado…\p"
	.string "Yo… Hace poco que soy Líder de\n"
	.string "Gimnasio.\p"
	.string "Intenté con demasiadas ganas ser\n"
	.string "alguien que no soy.\p"
	.string "Tengo que hacer las cosas a mi manera.\n"
	.string "Si no, mis Pokémon se confundirán.\p"
	.string "Gracias por enseñármelo.\n"
	.string "Por eso, te mereces esto.$"

LavaridgeTown_Gym_1F_Text_ReceivedHeatBadge:
	.string "¡{PLAYER} ha recibido la Medalla\n"
	.string "Calor de Candela!$"

LavaridgeTown_Gym_1F_Text_ExplainHeatBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Calor, todos\n"
	.string "los Pokémon hasta el nivel 50, incluso\l"
	.string "los que consigas por intercambio,\l"
	.string "te obedecerán por completo.\p"
	.string "Además, permite a los Pokémon usar la\n"
	.string "MO FUERZA fuera de los combates.\p"
	.string "Esto es una muestra\n"
	.string "de mi agradecimiento.\l"
	.string "¡No te cortes y acéptalo!$"

LavaridgeTown_Gym_1F_Text_ExplainOverheat:
	.string "Esa MT50 contiene SOFOCO.\p"
	.string "Ese movimiento causa mucho daño\n"
	.string "al rival.\p"
	.string "Pero también baja mucho el AT. ESP.\n"
	.string "del Pokémon que lo usa. Puede que no\l"
	.string "sea adecuado para combates largos.$"

LavaridgeTown_Gym_1F_Text_RegisteredFlannery:
	.string "Has registrado a la Líder Candela\n"
	.string "en el PokéNav.$"

LavaridgeTown_Gym_1F_Text_FlanneryPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tu fuerza me recuerda\n"
	.string "a alguien…\p"
	.string "¡Oh! ¡Ya sé! Combates como Norman,\n"
	.string "el Líder del Gimnasio de Petalia.$"

LavaridgeTown_Gym_1F_Text_GymStatue:
	.string "GIMNASIO POKéMON de Pueblo Lavacalda$"

LavaridgeTown_Gym_1F_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Pueblo Lavacalda\p"
	.string "Entrenadores reconocidos por Candela:\n"
	.string "{PLAYER}$"

LavaridgeTown_Gym_1F_Text_FlanneryPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perder un combate no me\n"
	.string "va a desanimar.\p"
	.string "Me encantan los Pokémon. Me encanta\n"
	.string "combatir. Y… ¡me encanta este Gimnasio!\p"
	.string "¡Intercambiemos movimientos\n"
	.string "abrasadores en otro combate!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchDefeat:
	.string "¡Uf! ¡A punto de entrar en erupción!$"

LavaridgeTown_Gym_1F_Text_FlanneryPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He perdido el combate,\n"
	.string "pero estoy completamente satisfecha.\p"
	.string "No suelo disfrutar de un combate\n"
	.string "tan ardiente.\p"
	.string "¡Repitamos uno así algún día!$"

LavaridgeTown_Gym_1F_Text_FlanneryRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Candela:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perder un combate no me\n"
	.string "va a desanimar.\p"
	.string "Me encantan los Pokémon. Me encanta\n"
	.string "combatir. Y… ¡me encanta este Gimnasio!\p"
	.string "¡Intercambiemos movimientos\n"
	.string "abrasadores en otro combate!\p"
	.string "Oh, espera. ¿Solo tienes un Pokémon\n"
	.string "que pueda combatir?\p"
	.string "Siento decírtelo, pero cuando vengas\n"
	.string "a verme, trae al menos dos Pokémon.$"
