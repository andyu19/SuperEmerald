	.include "data/maps/SnowpointCity_Gym_1F_sinnoh/gym_metatiles.inc"

SnowpointCity_Gym_1F_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SnowpointCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SnowpointCity_Gym_1F_OnFrame
	.byte 0

@ Super Emerald: one big rink (MB_ICE) with snow mounds as stoppers and CANDICE on a raised dais
@ in the middle, entered only from below (tools/sfr/gyms/snowpoint.py). Once she has been
@ beaten, the ice under the dais is a firm snow path down to the walkway: drawn on load, and
@ right after the battle: talking to her sets VAR_TEMP_2, and the frame script that fires when
@ the field comes back checks the badge.
SnowpointCity_Gym_1F_OnLoad::
	call_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_DrawPath
	end

SnowpointCity_Gym_1F_OnFrame:
	map_script_2 VAR_TEMP_2, 1, SnowpointCity_Gym_1F_EventScript_CheckPath
	.2byte 0

SnowpointCity_Gym_1F_EventScript_Candice::
	setvar VAR_TEMP_2, 1
	goto SE_EventScript_SinnohLeader_Candice

SnowpointCity_Gym_1F_EventScript_CheckPath::
	setvar VAR_TEMP_2, 2
	goto_if_unset FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_CheckPathEnd
	call SnowpointCity_Gym_1F_EventScript_DrawPath
	special DrawWholeMapView
SnowpointCity_Gym_1F_EventScript_CheckPathEnd::
	end

SnowpointCity_Gym_1F_EventScript_DrawPath::
	setmetatile 9, 11, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 12, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 13, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 14, METATILE_SnowpointGym_path, FALSE
	setmetatile 9, 15, METATILE_SnowpointGym_path, FALSE
	return

SnowpointCity_Gym_1F_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, SnowpointCity_Gym_1F_EventScript_SNRematch
	trainerbattle_single TRAINER_KAREN_5_SINNOH, SnowpointCity_Gym_1F_Text_LeaderIntro, SnowpointCity_Gym_1F_Text_LeaderDefeat, SnowpointCity_Gym_1F_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM72_FROM_CANDICE, SnowpointCity_Gym_1F_EventScript_GiveTM
	msgbox SnowpointCity_Gym_1F_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_LeaderPostBattle::
	.string "¿Crees que debería parecer más una\n"
	.string "Líder de tipo Hielo?\p"
	.string "¿Ser más fría y distante, por ejemplo?\p"
	.string "Esas cosas me cuestan.$"

SnowpointCity_Gym_1F_EventScript_GiveTM::
	giveitem ITEM_TM72
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM72_FROM_CANDICE
	msgbox SnowpointCity_Gym_1F_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_ExplainTM::
	.string "La MT72 contiene el movimiento ALUD.\p"
	.string "Si el usuario recibe daño,\n"
	.string "¡su potencia se duplica!\p"
	.string "¿Te imaginas la concentración que\n"
	.string "hace falta para lograrlo?$"

SnowpointCity_Gym_1F_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_SOOTOPOLIS_GYM
	message SnowpointCity_Gym_1F_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SnowpointCity_Gym_1F_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE7_GET
	settrainerflag TRAINER_ANNA_AND_MEG_1_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_2_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_3_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_4_SINNOH
	settrainerflag TRAINER_ANNA_AND_MEG_5_SINNOH
	settrainerflag TRAINER_MIGUEL_1_SINNOH
	goto SnowpointCity_Gym_1F_EventScript_GiveTM

SnowpointCity_Gym_1F_Text_ExplainBadge::
	.string "¿Esa Medalla Carámbano que te\n"
	.string "acabo de dar?\p"
	.string "Con ella puedes usar el movimiento\n"
	.string "oculto TREPARROCAS cuando quieras,\l"
	.string "incluso\p"
	.string "fuera de combate.\p"
	.string "Ah, y toma también esto.$"

SnowpointCity_Gym_1F_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Carámbano\n"
	.string "de Inverna!$"

SnowpointCity_Gym_1F_Text_LeaderDefeat::
	.string "¡Vaya! ¡Qué bien luchas!\n"
	.string "¡Te has ganado mi respeto!\p"
	.string "Creo que tu concentración y tu\n"
	.string "voluntad nos han arrollado del todo.\p"
	.string "¡Ah, es verdad! ¡Tengo que darte esto!$"

SnowpointCity_Gym_1F_Text_LeaderIntro::
	.string "¿Quieres desafiar a Inverna?\p"
	.string "¡Claro que sí!\n"
	.string "¡Esperaba a alguien con fuerza!\p"
	.string "Pero te aviso: soy fuerte porque\n"
	.string "sé concentrarme.\p"
	.string "Pokémon, moda, amor…\n"
	.string "¡Todo es cuestión de concentración!\p"
	.string "Te enseñaré a qué me refiero.\n"
	.string "¡Prepárate para perder!$"

SnowpointCity_Gym_1F_EventScript_SNRematch::
	lock
	faceplayer
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SnowpointCity_Gym_1F_EventScript_SNRematch_No
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_5_SINNOH, SnowpointCity_Gym_1F_EventScript_SNRematch_Defeat
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no\n"
	.string "me contendré!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_No::
	msgbox SnowpointCity_Gym_1F_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

SnowpointCity_Gym_1F_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

SnowpointCity_Gym_1F_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_PtGymGuideAfter
	msgbox SnowpointCity_Gym_1F_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox SnowpointCity_Gym_1F_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "La Líder es Inverna,\n"
	.string "la chica del polvo de diamante.\l"
	.string "¡Para ella todo es concentración!\p"
	.string "Usa Pokémon de tipo Hielo como Sneasel,\n"
	.string "Piloswine, Abomasnow y Froslass.\p"
	.string "¡El tipo Hielo es débil contra\n"
	.string "los movimientos de Fuego, Lucha,\l"
	.string "Roca y Acero!\p"
	.string "Inverna espera en la plataforma de\n"
	.string "hielo del centro de la pista.\p"
	.string "Si empiezas a deslizarte,\n"
	.string "solo te frena un montón de nieve,\l"
	.string "el borde nevado o el suelo firme.\p"
	.string "A su plataforma solo se sube\n"
	.string "desde abajo. ¡Ponte justo debajo y\l"
	.string "deslízate hacia arriba!\p"
	.string "Prueba primero el hueco de la izquierda.\n"
	.string "Si te equivocas, ve hacia un hueco del\l"
	.string "borde y volverás a la pasarela.\p"
	.string "Sus Entrenadores entrenan en el\n"
	.string "sótano. ¡Baja por esa escalera!$"

SnowpointCity_Gym_1F_Text_PtGymGuide::
	.string "¡Muy buenas, leyenda de la Liga!\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes vienen a desafiar a la Líder.$"

SnowpointCity_Gym_1F_EventScript_PtGymGuideAfter::
	msgbox SnowpointCity_Gym_1F_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Gym_1F_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Has vencido a la Líder del Gimnasio!\p"
	.string "¡Te concentraste más que ella y tus\n"
	.string "Pokémon lo notaron!$"

SnowpointCity_Gym_1F_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE7_GET, SnowpointCity_Gym_1F_EventScript_PtGymStatueWon
	msgbox SnowpointCity_Gym_1F_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

SnowpointCity_Gym_1F_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Puntaneva\n"
	.string "Líder: Inverna\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

SnowpointCity_Gym_1F_EventScript_PtGymStatueWon::
	msgbox SnowpointCity_Gym_1F_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

SnowpointCity_Gym_1F_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Puntaneva\n"
	.string "Líder: Inverna\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
