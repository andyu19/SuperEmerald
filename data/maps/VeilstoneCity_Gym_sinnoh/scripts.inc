	.include "data/maps/VeilstoneCity_Gym_sinnoh/gym_metatiles.inc"

VeilstoneCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VeilstoneCity_Gym_OnLoad
	.byte 0

@ Super Emerald: two sliding panels. VAR_TEMP_1 = panel A (0: at 12,10 in front of the gap / 1: at 13,10),
@ VAR_TEMP_2 = panel B (0: at 8,5 in front of the last corridor / 1: at 9,5). Temp vars reset
@ when the player leaves, so the panels go back to their places.
VeilstoneCity_Gym_OnLoad::
	call_if_eq VAR_TEMP_1, 1, VeilstoneCity_Gym_EventScript_DrawPanelAMoved
	call_if_eq VAR_TEMP_2, 1, VeilstoneCity_Gym_EventScript_DrawPanelBMoved
	end

VeilstoneCity_Gym_EventScript_DrawPanelAMoved::
	setmetatile 12, 10, METATILE_VeilstoneGym_rail_l, FALSE
	setmetatile 13, 10, METATILE_VeilstoneGym_panel_r, TRUE
	return

VeilstoneCity_Gym_EventScript_DrawPanelAHome::
	setmetatile 12, 10, METATILE_VeilstoneGym_panel_l, TRUE
	setmetatile 13, 10, METATILE_VeilstoneGym_rail_r, FALSE
	return

VeilstoneCity_Gym_EventScript_DrawPanelBMoved::
	setmetatile 8, 5, METATILE_VeilstoneGym_rail_l, FALSE
	setmetatile 9, 5, METATILE_VeilstoneGym_panel_r, TRUE
	return

VeilstoneCity_Gym_EventScript_DrawPanelBHome::
	setmetatile 8, 5, METATILE_VeilstoneGym_panel_l, TRUE
	setmetatile 9, 5, METATILE_VeilstoneGym_rail_r, FALSE
	return

@ VAR_0x8004/5 = the tile the player faces
VeilstoneCity_Gym_EventScript_GetFacedTile::
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_FACING, DIR_NORTH, VeilstoneCity_Gym_EventScript_FaceNorth
	call_if_eq VAR_FACING, DIR_SOUTH, VeilstoneCity_Gym_EventScript_FaceSouth
	call_if_eq VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_FaceWest
	call_if_eq VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_FaceEast
	return

VeilstoneCity_Gym_EventScript_FaceNorth::
	subvar VAR_0x8005, 1
	return

VeilstoneCity_Gym_EventScript_FaceSouth::
	addvar VAR_0x8005, 1
	return

VeilstoneCity_Gym_EventScript_FaceWest::
	subvar VAR_0x8004, 1
	return

VeilstoneCity_Gym_EventScript_FaceEast::
	addvar VAR_0x8004, 1
	return

VeilstoneCity_Gym_EventScript_PanelA::
	lockall
	call VeilstoneCity_Gym_EventScript_GetFacedTile
	goto_if_eq VAR_TEMP_1, 1, VeilstoneCity_Gym_EventScript_PanelAMoved
	goto_if_ne VAR_0x8004, 12, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_PanelWontBudge
	msgbox VeilstoneCity_Gym_Text_PushPanel, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelAMoved
	special DrawWholeMapView
	setvar VAR_TEMP_1, 1
	msgbox VeilstoneCity_Gym_Text_PanelSlid, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelAMoved::
	goto_if_ne VAR_0x8004, 13, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_PanelNoFurther
	msgbox VeilstoneCity_Gym_Text_PushPanelBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelAHome
	special DrawWholeMapView
	setvar VAR_TEMP_1, 0
	msgbox VeilstoneCity_Gym_Text_PanelSlidBack, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelB::
	lockall
	call VeilstoneCity_Gym_EventScript_GetFacedTile
	goto_if_eq VAR_TEMP_2, 1, VeilstoneCity_Gym_EventScript_PanelBMoved
	goto_if_ne VAR_0x8004, 8, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_EAST, VeilstoneCity_Gym_EventScript_PanelWontBudge
	msgbox VeilstoneCity_Gym_Text_PushPanel, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelBMoved
	special DrawWholeMapView
	setvar VAR_TEMP_2, 1
	msgbox VeilstoneCity_Gym_Text_PanelSlid, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelBMoved::
	goto_if_ne VAR_0x8004, 9, VeilstoneCity_Gym_EventScript_PanelEnd
	goto_if_ne VAR_FACING, DIR_WEST, VeilstoneCity_Gym_EventScript_PanelNoFurther
	msgbox VeilstoneCity_Gym_Text_PushPanelBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_PanelEnd
	playse SE_M_STRENGTH
	call VeilstoneCity_Gym_EventScript_DrawPanelBHome
	special DrawWholeMapView
	setvar VAR_TEMP_2, 0
	msgbox VeilstoneCity_Gym_Text_PanelSlidBack, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelWontBudge::
	msgbox VeilstoneCity_Gym_Text_PanelWontBudge, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelNoFurther::
	msgbox VeilstoneCity_Gym_Text_PanelNoFurther, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_EventScript_PanelEnd::
	releaseall
	end

VeilstoneCity_Gym_Text_PushPanel::
	.string "Es una mampara corredera sobre un raíl.\n"
	.string "¿Le das un empujón?$"

VeilstoneCity_Gym_Text_PushPanelBack::
	.string "La mampara puede volver por su raíl.\n"
	.string "¿La empujas hacia atrás?$"

VeilstoneCity_Gym_Text_PanelSlidBack::
	.string "¡La mampara ha vuelto hasta su tope!$"

VeilstoneCity_Gym_Text_PanelSlid::
	.string "¡La mampara se ha deslizado por el raíl!$"

VeilstoneCity_Gym_Text_PanelWontBudge::
	.string "La mampara no se mueve desde este lado.\p"
	.string "Hay un tope en este extremo del raíl.\n"
	.string "¡Empújala desde el otro lado!$"

VeilstoneCity_Gym_Text_PanelNoFurther::
	.string "La mampara está al final del raíl.\n"
	.string "No se moverá más.$"


VeilstoneCity_Gym_EventScript_Colby::
	trainerbattle_single TRAINER_JACKI_1_SINNOH, VeilstoneCity_Gym_Text_ColbyIntro, VeilstoneCity_Gym_Text_ColbyDefeat
	msgbox VeilstoneCity_Gym_Text_ColbyPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_ColbyPost::
	.string "¡Tus Pokémon son muy fuertes!\p"
	.string "¡Pero nuestra Líder, Brega,\n"
	.string "te partirá como una pila de ladrillos!$"

VeilstoneCity_Gym_EventScript_StopCountingTrainers::
	return

VeilstoneCity_Gym_EventScript_CheckLilith::
	goto_if_not_defeated TRAINER_LILITH_SINNOH, VeilstoneCity_Gym_EventScript_StopCountingTrainers
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_StopCountingTrainers

VeilstoneCity_Gym_EventScript_CheckCristian::
	goto_if_not_defeated TRAINER_JACKI_4_SINNOH, VeilstoneCity_Gym_EventScript_CheckLilith
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckLilith

VeilstoneCity_Gym_EventScript_CheckBrenden::
	goto_if_not_defeated TRAINER_BRENDEN_SINNOH, VeilstoneCity_Gym_EventScript_CheckCristian
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckCristian

VeilstoneCity_Gym_EventScript_CheckLaura::
	goto_if_not_defeated TRAINER_JACKI_3_SINNOH, VeilstoneCity_Gym_EventScript_CheckBrenden
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckBrenden

VeilstoneCity_Gym_EventScript_CheckJocelyn::
	goto_if_not_defeated TRAINER_JACKI_2_SINNOH, VeilstoneCity_Gym_EventScript_CheckLaura
	addvar VAR_0x8000, 1
	goto VeilstoneCity_Gym_EventScript_CheckLaura

VeilstoneCity_Gym_Text_ColbyDefeat::
	.string "¡Agh! ¡Machacado!$"

VeilstoneCity_Gym_Text_ColbyIntro::
	.string "¡Somos el Cuarteto Karateka!\p"
	.string "¡Mi puño dará un golpe por el amor!\n"
	.string "¡Hiyah, amoooooooor!$"

VeilstoneCity_Gym_EventScript_Darren::
	trainerbattle_single TRAINER_JACKI_2_SINNOH, VeilstoneCity_Gym_Text_DarrenIntro, VeilstoneCity_Gym_Text_DarrenDefeat
	msgbox VeilstoneCity_Gym_Text_DarrenPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_DarrenPost::
	.string "Arrollar por la fuerza…\n"
	.string "Ese es mi estilo ideal.\p"
	.string "Sin embargo, parece que con los\n"
	.string "Pokémon no funciona así.$"

VeilstoneCity_Gym_Text_DarrenDefeat::
	.string "No he podido ganar por la fuerza…$"

VeilstoneCity_Gym_Text_DarrenIntro::
	.string "¡Somos el Cuarteto Karateka!\p"
	.string "¡Mi puño dará un golpe por el valor!\n"
	.string "¡Hiyah, valooooooooor!$"

VeilstoneCity_Gym_EventScript_Jeffery::
	trainerbattle_single TRAINER_JACKI_3_SINNOH, VeilstoneCity_Gym_Text_JefferyIntro, VeilstoneCity_Gym_Text_JefferyDefeat
	msgbox VeilstoneCity_Gym_Text_JefferyPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_JefferyPost::
	.string "He perdido porque no he comido\n"
	.string "bastante pizza.\p"
	.string "…No. Diga lo que diga, sonará a excusa.$"

VeilstoneCity_Gym_Text_JefferyDefeat::
	.string "Tengo tanta hambre…\n"
	.string "No me quedan fuerzas…$"

VeilstoneCity_Gym_Text_JefferyIntro::
	.string "¡Somos el Cuarteto Karateka!\p"
	.string "¡Mi puño dará un golpe por las lágrimas!\n"
	.string "¡Hiyah, láaaaaaaagrimas!$"

VeilstoneCity_Gym_EventScript_Rafael::
	trainerbattle_single TRAINER_JACKI_4_SINNOH, VeilstoneCity_Gym_Text_RafaelIntro, VeilstoneCity_Gym_Text_RafaelDefeat
	msgbox VeilstoneCity_Gym_Text_RafaelPost, MSGBOX_AUTOCLOSE
	end

VeilstoneCity_Gym_Text_RafaelPost::
	.string "Tendré que volver a entrenar.\n"
	.string "Brega me va a machacar otra vez…$"

VeilstoneCity_Gym_Text_RafaelDefeat::
	.string "Nos ha faltado algo, pero no mucho.$"

VeilstoneCity_Gym_Text_RafaelIntro::
	.string "¡Somos el Cuarteto Karateka!\p"
	.string "¡Mi puño dará un golpe por la esperanza!\n"
	.string "¡Hiyah, esperaaaaaaaanza!$"

VeilstoneCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, VeilstoneCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_CAMERON_5_SINNOH, VeilstoneCity_Gym_Text_LeaderIntro, VeilstoneCity_Gym_Text_LeaderDefeat, VeilstoneCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM60_FROM_MAYLENE, VeilstoneCity_Gym_EventScript_GiveTM
	msgbox VeilstoneCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_LeaderPostBattle::
	.string "Uf, qué hambre…\p"
	.string "Oh, perdona, no es nada.\n"
	.string "No he dicho nada.\p"
	.string "{PLAYER}, no sé explicar qué significa\n"
	.string "ser fuerte.\p"
	.string "No sé cuánto esfuerzo hace falta\n"
	.string "para serlo…\p"
	.string "Pero estar con los Pokémon nos ayuda\n"
	.string "a seguir esforzándonos, ¿verdad?$"

VeilstoneCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM60
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM60_FROM_MAYLENE
	msgbox VeilstoneCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_ExplainTM::
	.string "Esa MT60 contiene el movimiento\n"
	.string "PUÑO DRENAJE.\p"
	.string "Esto… Ese movimiento hace daño y\n"
	.string "le roba PS al objetivo.$"

VeilstoneCity_Gym_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_DEWFORD_GYM
	message VeilstoneCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox VeilstoneCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE3_GET
	settrainerflag TRAINER_JACKI_1_SINNOH
	settrainerflag TRAINER_JACKI_2_SINNOH
	settrainerflag TRAINER_JACKI_3_SINNOH
	settrainerflag TRAINER_JACKI_4_SINNOH
	goto VeilstoneCity_Gym_EventScript_GiveTM

VeilstoneCity_Gym_Text_ExplainBadge::
	.string "Esto… Debería explicarte lo de esa\n"
	.string "Medalla oficial de la Liga Pokémon.\p"
	.string "Con ella puedes usar el movimiento\n"
	.string "oculto Vuelo fuera de combate.\p"
	.string "Ah, y llévate también esto, por favor.$"

VeilstoneCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Adoquín\n"
	.string "de Brega!$"

VeilstoneCity_Gym_Text_LeaderDefeat::
	.string "…Vale. Has ganado.\p"
	.string "Ha sido una derrota dura.\n"
	.string "He aprendido mucho de ella.\p"
	.string "Por favor, acepta esta Medalla.$"

VeilstoneCity_Gym_Text_LeaderIntro::
	.string "Hola. Encantada de conocerte.\p"
	.string "Soy Brega, la Líder del Gimnasio.\p"
	.string "La verdad es que no sé qué significa\n"
	.string "ser fuerte ni cómo llegué a ser\p"
	.string "Líder.\p"
	.string "Pero como Líder lo haré lo mejor\n"
	.string "que pueda.\p"
	.string "Me tomo muy en serio los combates.\n"
	.string "¡Cuando quieras!$"

VeilstoneCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_Gym_EventScript_SNRematch_No
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_2_SINNOH, VeilstoneCity_Gym_EventScript_SNRematch_Defeat
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

VeilstoneCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

VeilstoneCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no me\n"
	.string "contendré!$"

VeilstoneCity_Gym_EventScript_SNRematch_No::
	msgbox VeilstoneCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

VeilstoneCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

VeilstoneCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE3_GET, VeilstoneCity_Gym_EventScript_PtGymGuideAfter
	msgbox VeilstoneCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox VeilstoneCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "La Líder es Brega, una joven genio\n"
	.string "de los combates de tipo Lucha que\l"
	.string "entrena descalza.\p"
	.string "Usa Pokémon como Meditite,\n"
	.string "Machoke y su compañero Lucario.\p"
	.string "¡El tipo Lucha es débil contra\n"
	.string "los movimientos Voladores,\l"
	.string "Psíquicos y de Hada!\p"
	.string "Este Gimnasio es una\n"
	.string "sala de entrenamiento.\l"
	.string "Unas mamparas correderas sobre\l"
	.string "raíles cierran el paso.\p"
	.string "Empuja las mamparas por sus raíles.\p"
	.string "Cada mampara corre hacia las flechas\n"
	.string "rojas de su raíl, ¡así que empújala\l"
	.string "desde el otro lado!\p"
	.string "La última está delante\n"
	.string "del pasillo de Brega.\l"
	.string "Solo se desliza en un sentido, ¡así que\l"
	.string "piensa desde qué lado empujarla!\p"
	.string "Si te equivocas, da la vuelta y prueba\n"
	.string "por el otro lado. Las mamparas vuelven\l"
	.string "a su sitio cuando sales.$"

VeilstoneCity_Gym_Text_PtGymGuide::
	.string "¡Eh, hola! ¿Cómo va todo,\n"
	.string "leyenda de la Liga?\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes vienen a desafiar al Líder.$"

VeilstoneCity_Gym_EventScript_PtGymGuideAfter::
	msgbox VeilstoneCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Has vencido a la Líder del Gimnasio!\p"
	.string "Yo ya sabía que ganarías, claro.$"

VeilstoneCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE3_GET, VeilstoneCity_Gym_EventScript_PtGymStatueWon
	msgbox VeilstoneCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Rocavelo\n"
	.string "Líder: Brega\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

VeilstoneCity_Gym_EventScript_PtGymStatueWon::
	msgbox VeilstoneCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Rocavelo\n"
	.string "Líder: Brega\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
