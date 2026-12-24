PetalburgWoods_MapScripts::
	.byte 0

PetalburgWoods_EventScript_DevonResearcherLeft::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherLeft
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachPlayer
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitLeft
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherRight::
	lockall
	call PetalburgWoods_EventScript_DevonResearcherIntro
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherApproachPlayerRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox PetalburgWoods_Text_HaveYouSeenShroomish, MSGBOX_DEFAULT
	closemessage
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaEntrance
	waitmovement 0
	msgbox PetalburgWoods_Text_IWasGoingToAmbushYou, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaApproachResearcherRight
	waitmovement 0
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_HandOverThosePapers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight
	waitmovement 0
	msgbox PetalburgWoods_Text_YouHaveToHelpMe, MSGBOX_DEFAULT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox PetalburgWoods_Text_NoOneCrossesTeamAqua, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_GRUNT_PETALBURG_WOODS, PetalburgWoods_Text_YoureKiddingMe
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaBackOff
	waitmovement 0
	call PetalburgWoods_EventScript_DevonResearcherPostBattle
	applymovement LOCALID_PLAYER, PetalburgWoods_Movement_WatchResearcherLeave
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherExitRight
	waitmovement 0
	goto PetalburgWoods_EventScript_RemoveDevonResearcher
	end

PetalburgWoods_EventScript_DevonResearcherIntro::
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherLookAround
	waitmovement 0
	msgbox PetalburgWoods_Text_NotAOneToBeFound, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_DevonResearcherPostBattle::
	msgbox PetalburgWoods_Text_YouveGotSomeNerve, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_PETALBURG_WOODS_GRUNT, PetalburgWoods_Movement_AquaRunAway
	waitmovement 0
	removeobject LOCALID_PETALBURG_WOODS_GRUNT
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox PetalburgWoods_Text_ThatWasAwfullyClose, MSGBOX_DEFAULT
	giveitem ITEM_GREAT_BALL
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_BagFull
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_BagFull::
	msgbox PetalburgWoods_Text_YoureLoadedWithItems, MSGBOX_DEFAULT
	goto PetalburgWoods_EventScript_DevonResearcherFinish
	end

PetalburgWoods_EventScript_DevonResearcherFinish::
	msgbox PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro, MSGBOX_DEFAULT
	applymovement LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE, PetalburgWoods_Movement_DevonResearcherStartExit
	waitmovement 0
	msgbox PetalburgWoods_Text_ICantBeWastingTime, MSGBOX_DEFAULT
	closemessage
	return

PetalburgWoods_EventScript_RemoveDevonResearcher::
	removeobject LOCALID_PETALBURG_WOODS_DEVON_EMPLOYEE
	setvar VAR_PETALBURG_WOODS_STATE, 1
	releaseall
	end

PetalburgWoods_Movement_DevonResearcherLookAround:
	face_up
	delay_16
	delay_4
	face_right
	delay_16
	delay_8
	face_left
	delay_16
	delay_8
	face_down
	delay_16
	face_right
	delay_16
	delay_8
	face_up
	delay_16
	step_end

PetalburgWoods_Movement_DevonResearcherExitLeft:
	walk_fast_right
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerLeft:
	delay_16
	face_player
	walk_down
	walk_down
	step_end

PetalburgWoods_Movement_DevonResearcherApproachPlayerRight:
	delay_16
	face_player
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

PetalburgWoods_Movement_DevonResearcherExitRight:
	walk_fast_left
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	step_end

PetalburgWoods_Movement_WatchResearcherLeave:
	delay_16
	delay_16
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerLeft:
	walk_fast_right
	walk_fast_down
	walk_fast_down
	walk_fast_left
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherFleeToPlayerRight:
	walk_fast_down
	walk_fast_right
	walk_in_place_faster_up
	step_end

PetalburgWoods_Movement_DevonResearcherStartExit:
	walk_in_place_faster_down
	delay_16
	delay_16
	delay_16
	delay_16
	delay_16
	face_up
	step_end

PetalburgWoods_Movement_AquaApproachResearcherLeft:
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaBackOff:
	lock_facing_direction
	walk_up
	unlock_facing_direction
	step_end

PetalburgWoods_Movement_AquaRunAway:
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	walk_fast_up
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachResearcherRight:
	walk_fast_down
	walk_fast_down
	walk_fast_down
	step_end

PetalburgWoods_Movement_AquaEntrance:
	walk_down
	walk_down
	delay_16
	delay_16
	step_end

PetalburgWoods_Movement_AquaApproachPlayer:
	walk_down
	step_end

PetalburgWoods_EventScript_Boy1::
	msgbox PetalburgWoods_Text_StayOutOfTallGrass, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Boy2::
	msgbox PetalburgWoods_Text_HiddenItemsExplanation, MSGBOX_NPC
	end

PetalburgWoods_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_MIRACLE_SEED, PetalburgWoods_EventScript_ExplainMiracleSeed
	msgbox PetalburgWoods_Text_TryUsingThisItem, MSGBOX_DEFAULT
	giveitem ITEM_MIRACLE_SEED
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_MIRACLE_SEED
	release
	end

PetalburgWoods_EventScript_ExplainMiracleSeed::
	msgbox PetalburgWoods_Text_MiracleSeedExplanation, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_Sign1::
	msgbox PetalburgWoods_Text_TrainerTipsExperience, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Sign2::
	msgbox PetalburgWoods_Text_TrainerTipsPP, MSGBOX_SIGN
	end

PetalburgWoods_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE, PetalburgWoods_Text_GoBugPokemonTeam, PetalburgWoods_Text_ICouldntWin
	msgbox PetalburgWoods_Text_ImOutOfPokeBalls, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_EventScript_James::
	trainerbattle_single TRAINER_JAMES_1, PetalburgWoods_Text_InstantlyPopularWithBugPokemon, PetalburgWoods_Text_CantBePopularIfILose, PetalburgWoods_EventScript_TryRegisterJames
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, PetalburgWoods_EventScript_JamesRematch
	setvar VAR_0x8004, TRAINER_JAMES_1
	specialvar VAR_RESULT, IsTrainerRegistered
	goto_if_eq VAR_RESULT, FALSE, PetalburgWoods_EventScript_TryRegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_TryRegisterJames::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames
	release
	end

PetalburgWoods_EventScript_RegisterJames::
	msgbox PetalburgWoods_Text_IWantRematch1, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_TryRegisterJames2::
	goto_if_set FLAG_HAS_MATCH_CALL, PetalburgWoods_EventScript_RegisterJames2
	msgbox PetalburgWoods_Text_PeopleRespectYou, MSGBOX_DEFAULT
	release
	end

PetalburgWoods_EventScript_RegisterJames2::
	msgbox PetalburgWoods_Text_IWantRematch2, MSGBOX_DEFAULT
	register_matchcall TRAINER_JAMES_1
	release
	end

PetalburgWoods_EventScript_JamesRematch::
	trainerbattle_rematch TRAINER_JAMES_1, PetalburgWoods_Text_MyPokemonHaveGrown, PetalburgWoods_Text_CantBePopularIfLose
	msgbox PetalburgWoods_Text_IveBeenTrainingHard, MSGBOX_AUTOCLOSE
	end

PetalburgWoods_Text_NotAOneToBeFound:
	.string "Mmm… No hay ni uno…$"

PetalburgWoods_Text_HaveYouSeenShroomish:
	.string "Hola, ¿has visto algún Pokémon llamado\n"
	.string "Shroomish por aquí?\p"
	.string "Me encanta ese Pokémon.$"

PetalburgWoods_Text_IWasGoingToAmbushYou:
	.string "Iba a tenderte una emboscada,\n"
	.string "pero tenías que entretenerte una\l"
	.string "eternidad en el Bosque Petalia, ¿eh?\p"
	.string "Me harté de esperar, ¡así que\n"
	.string "aquí estoy!$"

PetalburgWoods_Text_HandOverThosePapers:
	.string "¡Tú! ¡INVESTIGADOR de Devon!\p"
	.string "¡Entrégame esos documentos!$"

PetalburgWoods_Text_YouHaveToHelpMe:
	.string "¡Aaaah!\p"
	.string "Entrenas Pokémon, ¿verdad?\n"
	.string "¡Tienes que ayudarme, por favor!$"

PetalburgWoods_Text_NoOneCrossesTeamAqua:
	.string "¿Eh? ¿Qué crees que haces?\n"
	.string "¿Vas a protegerlo?\p"
	.string "¡Nadie que se cruce con el Equipo Aqua\n"
	.string "recibe piedad, aunque sea un crío!\p"
	.string "¡Vamos, lucha contra mí!$"

PetalburgWoods_Text_YoureKiddingMe:
	.string "¡No puede ser! ¡Qué fuerte eres!$"

PetalburgWoods_Text_YouveGotSomeNerve:
	.string "Grrr… ¡Tienes mucho valor para\n"
	.string "meterte con el Equipo Aqua!\l"
	.string "¡Vamos, lucha otra vez!\p"
	.string "Eso me gustaría decir, pero no me\n"
	.string "quedan Pokémon…\p"
	.string "Y, además, el Equipo Aqua también\n"
	.string "busca algo en Férrica.\p"
	.string "¡Por hoy te dejo ir!$"

PetalburgWoods_Text_ThatWasAwfullyClose:
	.string "Uf… ¡Ha estado muy cerca!\p"
	.string "Gracias a ti, no me ha robado estos\n"
	.string "documentos tan importantes.\p"
	.string "¡Ya sé! ¡Te daré una Super Ball en\n"
	.string "agradecimiento!$"

PetalburgWoods_Text_TeamAquaAfterSomethingInRustboro:
	.string "¿No dijo ese matón del Equipo Aqua que\n"
	.string "también buscaban algo en Férrica?$"

PetalburgWoods_Text_ICantBeWastingTime:
	.string "¡Oh, no! ¡Es una emergencia!\n"
	.string "¡No puedo perder el tiempo!$"

PetalburgWoods_Text_YoureLoadedWithItems:
	.string "Llevas demasiados objetos.\n"
	.string "No puedo darte esta Super Ball.$"

PetalburgWoods_Text_GoBugPokemonTeam:
	.string "¡He atrapado un montón de Pokémon!\p"
	.string "¡Vamos, vamos, vamos!\n"
	.string "¡Mi equipo de Pokémon BICHO!$"

PetalburgWoods_Text_ICouldntWin:
	.string "Tengo todos estos Pokémon,\n"
	.string "pero no he podido ganar…$"

PetalburgWoods_Text_ImOutOfPokeBalls:
	.string "He atrapado un montón de Pokémon.\n"
	.string "Ahora me he quedado sin Poké Balls.$"

PetalburgWoods_Text_InstantlyPopularWithBugPokemon:
	.string "¡Si llevas Pokémon BICHO al colegio,\n"
	.string "te vuelves popular al instante!$"

PetalburgWoods_Text_CantBePopularIfILose:
	.string "Si pierdo, no puedo ser popular.$"

PetalburgWoods_Text_PeopleRespectYou:
	.string "Si tienes un Pokémon BICHO grande,\n"
	.string "la gente te respeta.$"

PetalburgWoods_Text_IWantRematch1:
	.string "¡Quiero la revancha cuando mis\n"
	.string "Pokémon BICHO crezcan!\p"
	.string "¡Te registro en mi PokéNav!$"

PetalburgWoods_Text_IWantRematch2:
	.string "¡Quiero la revancha cuando mis\n"
	.string "Pokémon BICHO crezcan!\p"
	.string "¡Te registro en mi PokéNav!$"

PetalburgWoods_Text_MyPokemonHaveGrown:
	.string "Mis Pokémon BICHO han crecido.\n"
	.string "Volveré a ser popular.$"

PetalburgWoods_Text_CantBePopularIfLose:
	.string "Si pierdo, no puedo ser popular.$"

PetalburgWoods_Text_IveBeenTrainingHard:
	.string "Con Pokémon fuertes te\n"
	.string "vuelves popular, ¿verdad?\l"
	.string "Por eso he entrenado mucho.$"

PetalburgWoods_Text_StayOutOfTallGrass:
	.string "¡Eh, hola! ¿Tus Pokémon están bien?\p"
	.string "Si tus Pokémon son débiles y quieres\n"
	.string "evitar combates, no te metas en\l"
	.string "la hierba alta.$"

PetalburgWoods_Text_HiddenItemsExplanation:
	.string "A veces hay cosas en el suelo\n"
	.string "aunque no se vean.\p"
	.string "Por eso siempre miro bien dónde piso.$"

PetalburgWoods_Text_TryUsingThisItem:
	.string "¡Oh, genial! ¡Esa es la medalla del\n"
	.string "Gimnasio de Férrica!\p"
	.string "Entrenas Pokémon, ¿verdad?\n"
	.string "Deberías probar este objeto.$"

PetalburgWoods_Text_MiracleSeedExplanation:
	.string "Es una SEMILLA MILAGRO.\n"
	.string "Si un Pokémon la lleva, sus movimientos\l"
	.string "de tipo PLANTA serán más fuertes.\p"
	.string "Además de la SEMILLA MILAGRO,\n"
	.string "creo que hay otros objetos útiles para\l"
	.string "que los lleven los Pokémon.$"

PetalburgWoods_Text_TrainerTipsExperience:
	.string "CONSEJOS DE ENTRENADOR\p"
	.string "Todo Pokémon que salga aunque sea\n"
	.string "una vez en un combate recibe Puntos\l"
	.string "de Experiencia.\p"
	.string "Para entrenar a un Pokémon débil, ponlo\n"
	.string "a la izquierda de la lista del equipo.\p"
	.string "En cuanto empiece el combate, cámbialo.\n"
	.string "Ganará Puntos de Experiencia sin\l"
	.string "correr peligro.$"

PetalburgWoods_Text_TrainerTipsPP:
	.string "CONSEJOS DE ENTRENADOR\p"
	.string "Además de los Puntos de Salud (PS),\n"
	.string "los Pokémon tienen Puntos de Poder\l"
	.string "(PP) que gastan al usar movimientos\l"
	.string "en combate.\p"
	.string "Si un Pokémon se queda sin PP,\n"
	.string "hay que llevarlo a un CENTRO Pokémon.$"

