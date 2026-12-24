MtPyre_Summit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtPyre_Summit_OnTransition
	.byte 0

MtPyre_Summit_OnTransition:
	call_if_eq VAR_MT_PYRE_STATE, 2, MtPyre_Summit_EventScript_SetArchieMaxiePositions
	end

MtPyre_Summit_EventScript_SetArchieMaxiePositions::
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_MAXIE, 23, 6
	setobjectxyperm LOCALID_MT_PYRE_SUMMIT_ARCHIE, 22, 6
	end

MtPyre_Summit_EventScript_TeamAquaTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_TeamAquaExits
	end

MtPyre_Summit_EventScript_TeamAquaExits::
	playbgm MUS_ENCOUNTER_AQUA, FALSE
	applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieFacePlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieFacePlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieFacePlayer2
	msgbox MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo, MSGBOX_DEFAULT
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_1
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_2
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_3
	removeobject LOCALID_MT_PYRE_SUMMIT_GRUNT_4
	setflag FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE
	setflag FLAG_HIDE_MT_PYRE_SUMMIT_TEAM_AQUA
	fadedefaultbgm
	fadescreenswapbuffers FADE_FROM_BLACK
	delay 20
	setvar VAR_MT_PYRE_STATE, 1
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_OldLadyApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_OldLadyApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_OldLadyApproachPlayer2
	goto MtPyre_Summit_EventScript_GiveMagmaEmblem

MtPyre_Summit_EventScript_GiveMagmaEmblem::
	msgbox MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis, MSGBOX_DEFAULT
	giveitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_MagmaEmblemBagFull
	setflag FLAG_RECEIVED_RED_OR_BLUE_ORB
	setflag FLAG_HIDE_JAGGED_PASS_MAGMA_GUARD
	releaseall
	end

MtPyre_Summit_EventScript_MagmaEmblemBagFull::
	call Common_EventScript_BagIsFull
	msgbox MtPyre_Summit_Text_KeepMagmaEmblem, MSGBOX_DEFAULT
	releaseall
	end

MtPyre_Summit_Text_KeepMagmaEmblem:
	.string "Te guardaré el Signo Magma.\n"
	.string "Vuelve cuando tengas sitio.$"

MtPyre_Summit_EventScript_ArchieFacePlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer0
	waitmovement 0
	return

@ Archie is already facing player
MtPyre_Summit_EventScript_ArchieFacePlayer1::
	return

MtPyre_Summit_EventScript_ArchieFacePlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieFacePlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer0::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer0
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer1::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_OldLadyApproachPlayer2::
	applymovement LOCALID_MT_PYRE_SUMMIT_OLD_LADY, MtPyre_Summit_Movement_OldLadyApproachPlayer2
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

MtPyre_Summit_Movement_OldLadyApproachPlayer0:
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer1:
	walk_down
	step_end

MtPyre_Summit_Movement_OldLadyApproachPlayer2:
	walk_down
	walk_down
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer0:
	walk_left
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_ArchieFacePlayer2:
	walk_right
	walk_in_place_faster_down
	step_end

MtPyre_Summit_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, MtPyre_Summit_EventScript_OldManAfterRayquaza
	msgbox MtPyre_Summit_Text_WillYouHearOutMyTale, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManAfterRayquaza::
	msgbox MtPyre_Summit_Text_HearTheNewLegendOfHoenn, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, MtPyre_Summit_EventScript_OldManNewTale
	call_if_eq VAR_RESULT, NO, MtPyre_Summit_EventScript_DeclineOldManTale
	release
	end

MtPyre_Summit_EventScript_OldManTale::
	msgbox MtPyre_Summit_Text_GroudonKyogreTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_DeclineOldManTale::
	msgbox MtPyre_Summit_Text_WellThatTooIsFine, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldManNewTale::
	msgbox MtPyre_Summit_Text_HoennTrioTale, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldLady::
	lock
	faceplayer
	goto_if_eq VAR_MT_PYRE_STATE, 1, MtPyre_Summit_EventScript_CheckMagmaEmblem
	goto MtPyre_Summit_EventScript_OldLadyStory

MtPyre_Summit_EventScript_CheckMagmaEmblem::
	goto_if_ge VAR_JAGGED_PASS_STATE, 2, MtPyre_Summit_EventScript_OldLadyStory
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_GiveMagmaEmblem
MtPyre_Summit_EventScript_OldLadyStory::
	goto_if_set FLAG_RETURNED_RED_OR_BLUE_ORB, MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned
	goto_if_ge VAR_MT_PYRE_STATE, 3, MtPyre_Summit_EventScript_OldLadyOrbsReturned
	goto_if_set FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, MtPyre_Summit_EventScript_OldLadyLegendariesAwake
	msgbox MtPyre_Summit_Text_OrbsHaveBeenTaken, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyOrbsReturned::
	msgbox MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs, MSGBOX_DEFAULT
	setflag FLAG_RETURNED_RED_OR_BLUE_ORB
	goto MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned

MtPyre_Summit_EventScript_OldLadyLegendariesAwake::
	msgbox MtPyre_Summit_Text_GroudonKyogreAwakened, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyAfterOrbsReturned::
	call_if_set FLAG_DEFEATED_GROUDON, MtPyre_Summit_EventScript_OldLadyTryRedOrb
	call_if_set FLAG_DEFEATED_KYOGRE, MtPyre_Summit_EventScript_OldLadyTryBlueOrb
	msgbox MtPyre_Summit_Text_SuperAncientPokemonTaughtUs, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_OldLadyTryRedOrb::
	goto_if_set FLAG_SE_RECEIVED_RED_ORB, Common_EventScript_NopReturn
	msgbox MtPyre_Summit_Text_YouMetGroudon, MSGBOX_DEFAULT
	giveitem ITEM_RED_ORB
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_OrbBagFull
	setflag FLAG_SE_RECEIVED_RED_ORB
	msgbox MtPyre_Summit_Text_OrbPrimalPower, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OldLadyTryBlueOrb::
	goto_if_set FLAG_SE_RECEIVED_BLUE_ORB, Common_EventScript_NopReturn
	msgbox MtPyre_Summit_Text_YouMetKyogre, MSGBOX_DEFAULT
	giveitem ITEM_BLUE_ORB
	goto_if_eq VAR_RESULT, FALSE, MtPyre_Summit_EventScript_OrbBagFull
	setflag FLAG_SE_RECEIVED_BLUE_ORB
	msgbox MtPyre_Summit_Text_OrbPrimalPower, MSGBOX_DEFAULT
	return

MtPyre_Summit_EventScript_OrbBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	release
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger0::
	lockall
	setvar VAR_0x8008, 0
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger1::
	lockall
	setvar VAR_0x8008, 1
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieTrigger2::
	lockall
	setvar VAR_0x8008, 2
	goto MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs
	end

MtPyre_Summit_EventScript_ArchieMaxieReturnOrbs::
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 60
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_ArchieMaxieBeginExit0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_ArchieMaxieBeginExit1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_ArchieMaxieBeginExit2
	playse SE_PIN
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, Common_Movement_Delay48
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachPlayer0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachPlayer1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachPlayer2
	msgbox MtPyre_Summit_Text_MaxieSilence, MSGBOX_DEFAULT
	closemessage
	call_if_eq VAR_0x8008, 0, MtPyre_Summit_EventScript_MaxieApproachArchie0
	call_if_eq VAR_0x8008, 1, MtPyre_Summit_EventScript_MaxieApproachArchie1
	call_if_eq VAR_0x8008, 2, MtPyre_Summit_EventScript_MaxieApproachArchie2
	delay 30
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	removeobject LOCALID_MT_PYRE_SUMMIT_ARCHIE
	removeobject LOCALID_MT_PYRE_SUMMIT_MAXIE
	setvar VAR_MT_PYRE_STATE, 3
	releaseall
	end

MtPyre_Summit_EventScript_ArchieMaxieBeginExit0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_ArchieMaxieBeginExit2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieExit
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieExit
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer0
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer1
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachPlayer2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerFaceMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, MtPyre_Summit_Movement_ArchieWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachPlayer2
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie0::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie0
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie1::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie1
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_EventScript_MaxieApproachArchie2::
	applymovement LOCALID_PLAYER, MtPyre_Summit_Movement_PlayerWatchMaxie
	applymovement LOCALID_MT_PYRE_SUMMIT_MAXIE, MtPyre_Summit_Movement_MaxieApproachArchie2
	waitmovement 0
	applymovement LOCALID_MT_PYRE_SUMMIT_ARCHIE, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	return

MtPyre_Summit_Movement_PlayerFaceMaxie0:
	delay_16
	delay_16
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_PlayerFaceMaxie:
	delay_16
	delay_16
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_ArchieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_MaxieExit:
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit0:
	delay_16
	delay_8
	walk_left
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit1:
	delay_16
	delay_8
	walk_right
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_PlayerWatchArchieMaxieExit2:
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer0:
	walk_up
	walk_up
	walk_up
	walk_left
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer1:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_MaxieApproachPlayer2:
	walk_up
	walk_up
	walk_up
	walk_in_place_faster_right
	step_end

MtPyre_Summit_Movement_ArchieWatchMaxie:
	delay_16
	walk_in_place_faster_up
	step_end

MtPyre_Summit_Movement_PlayerWatchMaxie:
	delay_16
	walk_in_place_faster_down
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie0:
	walk_down
	walk_right
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie1:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_Movement_MaxieApproachArchie2:
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

MtPyre_Summit_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_1, MtPyre_Summit_Text_Grunt1Intro, MtPyre_Summit_Text_Grunt1Defeat
	msgbox MtPyre_Summit_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_2, MtPyre_Summit_Text_Grunt2Intro, MtPyre_Summit_Text_Grunt2Defeat
	msgbox MtPyre_Summit_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt3::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_3, MtPyre_Summit_Text_Grunt3Intro, MtPyre_Summit_Text_Grunt3Defeat
	msgbox MtPyre_Summit_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_EventScript_Grunt4::
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_4, MtPyre_Summit_Text_Grunt4Intro, MtPyre_Summit_Text_Grunt4Defeat
	msgbox MtPyre_Summit_Text_Grunt4PostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_Summit_Text_Grunt1Intro:
	.string "¡No! ¡Esos matones del Equipo Magma\n"
	.string "han llegado antes que nosotros!\p"
	.string "¡No podemos quedarnos atrás!$"

MtPyre_Summit_Text_Grunt1Defeat:
	.string "Creía que eras del MAGMA y habías\n"
	.string "vuelto…$"

MtPyre_Summit_Text_Grunt1PostBattle:
	.string "Sí, vale, eres fuerte…\n"
	.string "¡Pero nosotros somos muchos!$"

MtPyre_Summit_Text_Grunt2Intro:
	.string "¡Ja! ¡Qué mala suerte la tuya!\p"
	.string "Si hubieras llegado antes, solo\n"
	.string "habrías tenido que combatir contra\l"
	.string "los debiluchos del Equipo Magma.\p"
	.string "¡Pero como llegas ahora, tienes que\n"
	.string "enfrentarte a nosotros, los duros!$"

MtPyre_Summit_Text_Grunt2Defeat:
	.string "Urgh… Debería haber dejado que te\n"
	.string "enfrentaras primero al Equipo Magma…$"

MtPyre_Summit_Text_Grunt2PostBattle:
	.string "¡No sabes nada! ¿Entonces por qué\n"
	.string "te metes con nosotros?$"

MtPyre_Summit_Text_Grunt3Intro:
	.string "Tú… Te vimos en el Monte Cenizo.\p"
	.string "No eres de ningún EQUIPO,\n"
	.string "¿así que qué haces aquí?$"

MtPyre_Summit_Text_Grunt3Defeat:
	.string "Si te vas a meter con alguien,\n"
	.string "que sea con el Equipo Magma…$"

MtPyre_Summit_Text_Grunt3PostBattle:
	.string "Je, ¡da igual! ¡Hemos ganado tiempo!\p"
	.string "¡El JEFE ya debe de haberse hecho\n"
	.string "con lo que buscaba!$"

MtPyre_Summit_Text_Grunt4Intro:
	.string "¡Ah, ya sé! ¡Intentaste unirte al Equipo\n"
	.string "Magma, pero no te quisieron!\p"
	.string "¡Pues no creas que te vamos a dejar\n"
	.string "entrar en el Equipo Aqua!$"

MtPyre_Summit_Text_Grunt4Defeat:
	.string "Si tantas ganas tienes de unirte al\n"
	.string "Equipo Aqua, podemos pensarlo…$"

MtPyre_Summit_Text_Grunt4PostBattle:
	.string "Los miembros y nuestro líder formamos\n"
	.string "una combinación genial.$"

MtPyre_Summit_Text_ArchieWeGotTheOrbLetsGo:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Aquiles:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Magno, del Equipo Magma,\n"
	.string "se nos adelantó, pero nosotros también\l"
	.string "conseguimos lo que queríamos.\p"
	.string "El PRISMA ROJO que se\n"
	.string "guardaba en el Monte Pírico…\l"
	.string "¡Ahora lo tengo yo, Aquiles!\p"
	.string "Fufufu… ¡Ya podemos hacer realidad\n"
	.string "nuestro objetivo final!\p"
	.string "¡Muy bien, EQUIPO! ¡Nos retiramos!$"

MtPyre_Summit_Text_BothOrbsTakenMagmaLeftThis:
	.string "Oh, no… Esto no puede estar pasando…\p"
	.string "No solo se han llevado el PRISMA AZUL,\n"
	.string "sino también el PRISMA ROJO…\p"
	.string "El PRISMA AZUL y el PRISMA ROJO nunca\n"
	.string "deben separarse. Deben estar juntos.\p"
	.string "¿Qué pretenden hacer esos hombres\n"
	.string "con los dos PRISMAS?\p"
	.string "… … … … … …\n"
	.string "… … … … … …\p"
	.string "Ah, sí. ¿Fue el Equipo Magma el que vino\n"
	.string "primero y se llevó el PRISMA AZUL?\p"
	.string "Pues con las prisas se dejaron esto.\p"
	.string "No sé muy bien qué puede ser.\p"
	.string "Me gustaría que te lo quedaras.\n"
	.string "Quizá te sea útil de alguna forma.$"

MtPyre_Summit_Text_OrbsHaveBeenTaken:
	.string "El PRISMA AZUL y el PRISMA ROJO,\n"
	.string "en manos de esos hombres siniestros…\p"
	.string "Nunca deben separarse…\n"
	.string "Me temo que ocurrirá algo terrible…$"

MtPyre_Summit_Text_GroudonKyogreAwakened:
	.string "Oh, madre mía…\p"
	.string "¿Dices que han despertado tanto\n"
	.string "Groudon como Kyogre?\p"
	.string "Se dice que el PRISMA AZUL y el\n"
	.string "PRISMA ROJO calmaron la furia de\l"
	.string "esos dos Pokémon…\p"
	.string "También se dice que el verdadero dueño\n"
	.string "de los PRISMAS todavía existe.\p"
	.string "Sin embargo, nadie sabe a quién, o a qué,\n"
	.string "pertenecen los PRISMAS.\p"
	.string "Podría ser un humano, o quizá un\n"
	.string "Pokémon, pero nadie lo sabe.$"

MtPyre_Summit_Text_ThoseTwoMenReturnedOrbs:
	.string "Los dos hombres que se llevaron\n"
	.string "los PRISMAS volvieron por voluntad\l"
	.string "propia a devolverlos.\p"
	.string "Esos hombres… Quizá no sean tan\n"
	.string "malvados después de todo…$"

MtPyre_Summit_Text_SuperAncientPokemonTaughtUs:
	.string "La encarnación de la tierra,\n"
	.string "del mar y del cielo…\p"
	.string "Se dice que eso son los Pokémon\n"
	.string "superancestrales…\p"
	.string "Igual que los humanos y los Pokémon\n"
	.string "tenemos vida, nuestro mundo también\l"
	.string "está vivo…\p"
	.string "Eso nos han enseñado los Pokémon\n"
	.string "superancestrales…$"

MtPyre_Summit_Text_WillYouHearOutMyTale:
	.string "En el Monte Pírico calmamos los\n"
	.string "espíritus de los Pokémon que nos\l"
	.string "dejaron…\p"
	.string "Es un lugar alto desde el que se\n"
	.string "ve todo Hoenn…\p"
	.string "Los espíritus de los Pokémon deben\n"
	.string "de encontrar consuelo aquí…\p"
	.string "¿Será casualidad que estés aquí…?\p"
	.string "¿Escucharás mi relato?\n"
	.string "¿Un relato que se cuenta desde hace\l"
	.string "mucho en la región de Hoenn?$"

MtPyre_Summit_Text_GroudonKyogreTale:
	.string "Ocurrió hace mucho, mucho tiempo…\p"
	.string "El mundo sufrió un choque feroz\n"
	.string "entre el Pokémon de la tierra y el\l"
	.string "Pokémon del mar…\p"
	.string "El Pokémon de la tierra alzó montañas\n"
	.string "y creó continentes…\p"
	.string "El Pokémon del mar levantó olas\n"
	.string "enormes y excavó océanos…\p"
	.string "Su duelo feroz no tenía fin.\p"
	.string "El mundo quedó envuelto en enormes\n"
	.string "incendios y tormentas terribles.\p"
	.string "El PRISMA AZUL y el PRISMA ROJO\n"
	.string "pusieron fin a la catástrofe.\p"
	.string "La luz que brotó de los dos PRISMAS\n"
	.string "calmó a los furiosos adversarios.\p"
	.string "Ya apaciguados, ambos se\n"
	.string "sumergieron en lo profundo del mar,\l"
	.string "donde acabaron desapareciendo…$"

MtPyre_Summit_Text_WellThatTooIsFine:
	.string "Ya veo… Bueno, eso también está bien…$"

MtPyre_Summit_Text_MaxieSilence:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Magno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\p"
	.string "… … … … … …\n"
	.string "… … … … … …$"

MtPyre_Summit_Text_HearTheNewLegendOfHoenn:
	.string "Mi papel es transmitir las leyendas de\n"
	.string "Hoenn a las generaciones futuras.\p"
	.string "Y la crisis que acaba de terminar en\n"
	.string "Arrecípolis ha reescrito una leyenda…\p"
	.string "¿Tienes tiempo para escuchar la\n"
	.string "nueva leyenda de Hoenn?$"

MtPyre_Summit_Text_HoennTrioTale:
	.string "Ocurrió hace mucho, mucho tiempo…\p"
	.string "El mundo sufrió un choque feroz\n"
	.string "entre el Pokémon de la tierra y el\l"
	.string "Pokémon del mar…\p"
	.string "El Pokémon de la tierra alzó montañas\n"
	.string "y creó continentes…\p"
	.string "El Pokémon del mar levantó olas\n"
	.string "enormes y excavó océanos…\p"
	.string "Su duelo feroz no tenía fin.\p"
	.string "El mundo quedó envuelto en enormes\n"
	.string "incendios y tormentas terribles.\p"
	.string "Fue entonces cuando el Pokémon del\n"
	.string "cielo descendió de una tormenta.\p"
	.string "El Pokémon, de un verde brillante,\n"
	.string "calmó a los dos Pokémon furiosos.\p"
	.string "Después, cumplido su deber,\n"
	.string "el Pokémon verde se alejó volando\l"
	.string "hacia el inmenso azul…$"


MtPyre_Summit_Text_YouMetGroudon:
	.string "… ¿Oh? Lo noto en ti.\n"
	.string "Te has enfrentado al mismísimo Groudon.\p"
	.string "Entonces este Prisma Rojo es para ti.\n"
	.string "Trátalo con respeto.$"

MtPyre_Summit_Text_YouMetKyogre:
	.string "… ¿Oh? Lo noto en ti.\n"
	.string "Te has enfrentado al mismísimo Kyogre.\p"
	.string "Entonces este Prisma Azul es para ti.\n"
	.string "Trátalo con respeto.$"

MtPyre_Summit_Text_OrbPrimalPower:
	.string "Si el Pokémon superancestral lleva su\n"
	.string "prisma, recupera su verdadera forma.\p"
	.string "La forma que tenía cuando moldeó\n"
	.string "la tierra y el mar…$"
