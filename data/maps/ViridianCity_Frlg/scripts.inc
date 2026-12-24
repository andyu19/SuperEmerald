ViridianCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
	.byte 0

ViridianCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_SetOldManBlockingRoad
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_SetOldManStandingByRoad
	call_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_SetOldManNormal
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 0, ViridianCity_EventScript_TryUnlockGym
	end

ViridianCity_EventScript_SetOldManNormal::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	return

ViridianCity_EventScript_SetOldManStandingByRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 8
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_LOOK_AROUND
	return

ViridianCity_EventScript_SetOldManBlockingRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_LYING_DOWN
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 11
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

ViridianCity_EventScript_TryUnlockGym::
	@ Super Emerald: as in HGSS, Blue's Gym opens with the other seven Kanto badges
	goto_if_unset FLAG_BADGE09_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE10_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE11_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE12_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE13_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE14_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE15_GET, Common_EventScript_NopReturn
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1
	return

ViridianCity_EventScript_GymDoorLocked::
	lockall
	textcolor NPC_TEXT_COLOR_NEUTRAL
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox ViridianCity_Text_GymDoorsAreLocked
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_JumpDownLedge
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_JumpDownLedge::
	jump_2_down
	step_end

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips1::
	msgbox ViridianCity_Text_CatchMonsForEasierBattles, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips2::
	msgbox ViridianCity_Text_MovesLimitedByPP, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymSign::
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymDoor::
	msgbox ViridianCity_Text_GymDoorsAreLocked, MSGBOX_SIGN
	end

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_CanCarryMonsAnywhere, MSGBOX_NPC
	end

@ Other old man, not the tutorial old man
ViridianCity_EventScript_OldMan::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
	closemessage
	applymovement LOCALID_VIRIDIAN_OLD_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_OldManGymLeaderReturned::
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
	release
	end

ViridianCity_EventScript_TutorialOldMan::
	lock
	faceplayer
	checkitem ITEM_TEACHY_TV @ Super Emerald: only ask about the TEACHY TV if the player has it
	goto_if_eq VAR_RESULT, TRUE, ViridianCity_EventScript_AskIfTeachyTVHelpful
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
	end

ViridianCity_EventScript_AskIfTeachyTVHelpful::
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
	release
	end

ViridianCity_EventScript_TeachyTVNotHelpful::
	msgbox ViridianCity_Text_TooBusyForTeachyTV
	release
	end

ViridianCity_EventScript_TutorialCompleted::
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
	release
	end

ViridianCity_EventScript_TutorialStart::
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

@ Unused
ViridianCity_EventScript_WatchToLearnBasics::
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	release
	end

@ Unused. Starts battle after the post battle text, which is odd.
ViridianCity_EventScript_TutorialUnused::
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	special StartOldManTutorialBattle
	waitstate
	release
	end

ViridianCity_EventScript_TutorialNotReady::
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	release
	end

ViridianCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
	end

ViridianCity_EventScript_YoungsterExplainCaterpillars::
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
	release
	end

ViridianCity_EventScript_YoungsterDeclineExplanation::
	msgbox ViridianCity_Text_OhOkayThen
	release
	end

ViridianCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
	release
	end

ViridianCity_EventScript_WomanRoadBlocked::
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
	closemessage
	applymovement LOCALID_VIRIDIAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_DreamEaterTutor::
	goto EventScript_DreamEaterTutor
	end

ViridianCity_EventScript_RoadBlocked::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_WalkDown
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_WalkDown::
	walk_down
	step_end

ViridianCity_EventScript_TutorialTriggerLeft::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_TutorialTriggerRight::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_DoTutorialBattle::
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
	closemessage
	special StartOldManTutorialBattle
	waitstate
	lock
	faceplayer
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	giveitem ITEM_TEACHY_TV
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	return

ViridianCity_Text_CanCarryMonsAnywhere::
	.string "¡Esas Poké Balls en tu cintura!\n"
	.string "Tienes Pokémon, ¿verdad?\p"
	.string "Es genial poder llevarlos y usarlos en\n"
	.string "cualquier momento y lugar.$"

ViridianCity_Text_GymClosedWonderWhoLeaderIs::
	.string "Este Gimnasio Pokémon siempre\n"
	.string "está cerrado.\p"
	.string "¿Quién será el Líder?$"

ViridianCity_Text_ViridiansGymLeaderReturned::
	.string "¡Ha vuelto el Líder del GIMNASIO\n"
	.string "de Verde!$"

ViridianCity_Text_WantToKnowAboutCaterpillarMons::
	.string "¿Quieres saber algo de los dos\n"
	.string "Pokémon oruga?$"

ViridianCity_Text_OhOkayThen::
	.string "¡Ah, pues vale!$"

ViridianCity_Text_ExplainCaterpieWeedle::
	.string "Caterpie no tiene veneno,\n"
	.string "pero Weedle sí.\p"
	.string "Cuidado con su PICOTAZO VENENOSO.$"

ViridianCity_Text_GrandpaHasntHadCoffeeYet::
	.string "¡Oh, abuelo! ¡No seas malo!\p"
	.string "Lo siento mucho.\n"
	.string "Todavía no se ha tomado el café.$"

ViridianCity_Text_GoShoppingInPewterOccasionally::
	.string "A veces voy de compras a Ciudad\n"
	.string "Plateada.\p"
	.string "Tengo que cruzar el sendero\n"
	.string "serpenteante del Bosque Verde.$"

ViridianCity_Text_ThisIsPrivateProperty::
	.string "¡Te prohíbo terminantemente\n"
	.string "pasar por aquí!\p"
	.string "¡Es propiedad privada!$"

ViridianCity_Text_ShowYouHowToCatchMons::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que me pone en marcha!\p"
	.string "¿Mmm? ¿Qué es esa caja roja que llevas?\p"
	.string "Ah, estás completando la Pokédex.\p"
	.string "Deja que te dé un consejo.\p"
	.string "Cada vez que atrapas un Pokémon,\n"
	.string "sus datos se actualizan solos.\p"
	.string "…¿No sabes cómo atrapar Pokémon?\p"
	.string "¡Entonces será mejor que te lo enseñe!$"

ViridianCity_Text_ThatWasEducationalTakeThis::
	.string "¡Ya está! Ha sido instructivo, ¿verdad?\p"
	.string "Toma, llévate también esto.$"

ViridianCity_Text_WatchThatToLearnBasics::
	.string "Si hay algo que no entiendas, mira eso.\p"
	.string "Te enseñará lo básico para ser\n"
	.string "Entrenador Pokémon.$"

ViridianCity_Text_WeakenMonsFirstToCatch::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que me pone en marcha!\p"
	.string "Pero estaba demasiado fuerte.\n"
	.string "Me duele la cabeza…\p"
	.string "Por cierto, ¿estás completando\n"
	.string "la Pokédex?\p"
	.string "Al principio, céntrate en debilitar a\n"
	.string "los Pokémon antes de atraparlos.$"

ViridianCity_Text_HowsTeachyTVHelping::
	.string "¡Bueno, ya me he tomado el café,\n"
	.string "que es lo que me pone en marcha!\p"
	.string "Pero estaba demasiado fuerte.\n"
	.string "Me duele la cabeza…\p"
	.string "Por cierto, ¿te sirve mi vieja\n"
	.string "POKé TELE?$"

ViridianCity_Text_MyGrandsonOnTheShow::
	.string "¡Juajajá! ¡El del programa es mi nieto!\p"
	.string "Como enseña él, seguro que aprendes.$"

ViridianCity_Text_TooBusyForTeachyTV::
	.string "Mmm… ¿Ni siquiera tienes tiempo\n"
	.string "para la POKé TELE?…\p"
	.string "El tiempo es oro, y ninguno de los\n"
	.string "dos se debe malgastar…$"

ViridianCity_Text_CitySign::
	.string "Ciudad Verde \n"
	.string "El paraíso eternamente verde$"

ViridianCity_Text_CatchMonsForEasierBattles::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Atrapa POKéMON y amplía tu colección.\p"
	.string "Cuantos más tengas, más fácil\n"
	.string "será combatir.$"

ViridianCity_Text_MovesLimitedByPP::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Los movimientos de los POKéMON están\n"
	.string "limitados por sus PUNTOS DE PODER,\l"
	.string "los PP.\p"
	.string "Para recuperarlos, deja descansar a\n"
	.string "tus POKéMON en un CENTRO POKéMON.$"

ViridianCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Verde$"

ViridianCity_Text_GymDoorsAreLocked::
	.string "Las puertas del GIMNASIO están\n"
	.string "cerradas…$"

