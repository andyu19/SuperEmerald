	.include "data/maps/SunyshoreCity_Gym_sinnoh/gym_metatiles.inc"

SunyshoreCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SunyshoreCity_Gym_OnLoad
	.byte 0

@ Super Emerald: rotating walkway crosses, after Platinum's gear rooms (tools/sfr/gyms/sunyshore.py).
@ VAR_TEMP_1 / VAR_TEMP_2 = which arm of turntable 1 / 2 is retracted (0 N, 1 E, 2 S, 3 W).
@ Floor buttons turn a turntable clockwise; the reverse button on the hub turns it back.
@ The map is drawn in state 0; ON_LOAD redraws the current state (temp vars reset on leaving).
SunyshoreCity_Gym_OnLoad::
	call SunyshoreCity_Gym_EventScript_DrawTT1
	call SunyshoreCity_Gym_EventScript_DrawTT2
	end

SunyshoreCity_Gym_EventScript_DrawTT1::
	switch VAR_TEMP_1
	case 0, SunyshoreCity_Gym_EventScript_TT1_0
	case 1, SunyshoreCity_Gym_EventScript_TT1_1
	case 2, SunyshoreCity_Gym_EventScript_TT1_2
	case 3, SunyshoreCity_Gym_EventScript_TT1_3
	return

SunyshoreCity_Gym_EventScript_TT1_0::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c0, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_off, TRUE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_1::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c1, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_off, TRUE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_2::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c2, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_off, TRUE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT1_3::
	setmetatile 8, 16, METATILE_SunyshoreGym_tt1_c3, FALSE
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_on, FALSE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_on, FALSE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_on, FALSE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_off, TRUE
	return

SunyshoreCity_Gym_EventScript_TT1_Turning::
	setmetatile 8, 15, METATILE_SunyshoreGym_tt1_n_off, TRUE
	setmetatile 9, 16, METATILE_SunyshoreGym_tt1_e_off, TRUE
	setmetatile 8, 17, METATILE_SunyshoreGym_tt1_s_off, TRUE
	setmetatile 7, 16, METATILE_SunyshoreGym_tt1_w_off, TRUE
	special DrawWholeMapView
	playse SE_M_THUNDER_WAVE
	delay 10
	return

SunyshoreCity_Gym_EventScript_DrawTT2::
	switch VAR_TEMP_2
	case 0, SunyshoreCity_Gym_EventScript_TT2_0
	case 1, SunyshoreCity_Gym_EventScript_TT2_1
	case 2, SunyshoreCity_Gym_EventScript_TT2_2
	case 3, SunyshoreCity_Gym_EventScript_TT2_3
	return

SunyshoreCity_Gym_EventScript_TT2_0::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c0, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_off, TRUE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_1::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c1, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_off, TRUE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_2::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c2, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_off, TRUE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_on, FALSE
	return

SunyshoreCity_Gym_EventScript_TT2_3::
	setmetatile 8, 9, METATILE_SunyshoreGym_tt2_c3, FALSE
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_on, FALSE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_on, FALSE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_on, FALSE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_off, TRUE
	return

SunyshoreCity_Gym_EventScript_TT2_Turning::
	setmetatile 8, 8, METATILE_SunyshoreGym_tt2_n_off, TRUE
	setmetatile 9, 9, METATILE_SunyshoreGym_tt2_e_off, TRUE
	setmetatile 8, 10, METATILE_SunyshoreGym_tt2_s_off, TRUE
	setmetatile 7, 9, METATILE_SunyshoreGym_tt2_w_off, TRUE
	special DrawWholeMapView
	playse SE_M_THUNDER_WAVE
	delay 10
	return

SunyshoreCity_Gym_EventScript_Button1::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT1_Turning
	addvar VAR_TEMP_1, 1
	call_if_eq VAR_TEMP_1, 4, SunyshoreCity_Gym_EventScript_TT1_Wrap
	call SunyshoreCity_Gym_EventScript_DrawTT1
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT1_Wrap::
	setvar VAR_TEMP_1, 0
	return

SunyshoreCity_Gym_EventScript_Button2::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT2_Turning
	addvar VAR_TEMP_2, 1
	call_if_eq VAR_TEMP_2, 4, SunyshoreCity_Gym_EventScript_TT2_Wrap
	call SunyshoreCity_Gym_EventScript_DrawTT2
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT2_Wrap::
	setvar VAR_TEMP_2, 0
	return

SunyshoreCity_Gym_EventScript_Button2Rev::
	lockall
	playse SE_SWITCH
	call SunyshoreCity_Gym_EventScript_TT2_Turning
	call_if_eq VAR_TEMP_2, 0, SunyshoreCity_Gym_EventScript_TT2_Unwrap
	subvar VAR_TEMP_2, 1
	call SunyshoreCity_Gym_EventScript_DrawTT2
	special DrawWholeMapView
	releaseall
	end

SunyshoreCity_Gym_EventScript_TT2_Unwrap::
	setvar VAR_TEMP_2, 4
	return

SunyshoreCity_Gym_EventScript_Tiera::
	trainerbattle_single TRAINER_MIGUEL_3_SINNOH, SunyshoreCity_Gym_Text_TieraIntro, SunyshoreCity_Gym_Text_TieraDefeat
	msgbox SunyshoreCity_Gym_Text_TieraPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_TieraPost::
	.string "¡Las pasarelas giratorias de nuestro\n"
	.string "GIMNASIO te darán vueltas a la cabeza!\l"
	.string "Piensa antes de pisar un botón.$"

SunyshoreCity_Gym_Text_TieraDefeat::
	.string "Los engranajes giran y giran…\n"
	.string "Y yo he salido girando…$"

SunyshoreCity_Gym_Text_TieraIntro::
	.string "¿Podrás llegar hasta el Líder?\n"
	.string "¿Seguro?$"

SunyshoreCity_Gym_EventScript_Forrest::
	trainerbattle_single TRAINER_MIGUEL_4_SINNOH, SunyshoreCity_Gym_Text_ForrestIntro, SunyshoreCity_Gym_Text_ForrestDefeat
	msgbox SunyshoreCity_Gym_Text_ForrestPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_ForrestPost::
	.string "Me has demostrado que aún me queda\n"
	.string "mucho por aprender.\p"
	.string "¡El mundo de los Pokémon es profundo!$"

SunyshoreCity_Gym_Text_ForrestDefeat::
	.string "…Tienes fuerza.$"

SunyshoreCity_Gym_Text_ForrestIntro::
	.string "Este es el Gimnasio más duro de Sinnoh.\p"
	.string "¡Por eso estoy aquí: para aprender las\n"
	.string "mejores técnicas de combate!$"

SunyshoreCity_Gym_EventScript_Jerry::
	trainerbattle_single TRAINER_MIGUEL_5_SINNOH, SunyshoreCity_Gym_Text_JerryIntro, SunyshoreCity_Gym_Text_JerryDefeat
	msgbox SunyshoreCity_Gym_Text_JerryPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_JerryPost::
	.string "¡El deseo de ganar del ENTRENADOR!\p"
	.string "¡Si no pierdes eso, no hay límite a\n"
	.string "lo que puedes lograr!$"

SunyshoreCity_Gym_Text_JerryDefeat::
	.string "No hemos podido ganar… No habrá bises…$"

SunyshoreCity_Gym_Text_JerryIntro::
	.string "¡Quiero ganar!\n"
	.string "¡Vuelco ese deseo en mi guitarra!\p"
	.string "¡Quiero ganar!\n"
	.string "¡Esa pasión mueve a mis Pokémon!$"

SunyshoreCity_Gym_EventScript_Meghan::
	trainerbattle_single TRAINER_ISABEL_1_SINNOH, SunyshoreCity_Gym_Text_MeghanIntro, SunyshoreCity_Gym_Text_MeghanDefeat
	msgbox SunyshoreCity_Gym_Text_MeghanPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_MeghanPost::
	.string "Me visto así para saber cómo piensan\n"
	.string "los Pokémon eléctricos.\p"
	.string "¿Quieres probar tú también?$"

SunyshoreCity_Gym_Text_MeghanDefeat::
	.string "¡Lo decía en serio! ¡No te rías de mí!\n"
	.string "¡Va en serio!$"

SunyshoreCity_Gym_Text_MeghanIntro::
	.string "Mira cómo voy vestido.\n"
	.string "¿No ves que soy de los auténticos?$"

SunyshoreCity_Gym_EventScript_Destiny::
	trainerbattle_single TRAINER_ISABEL_2_SINNOH, SunyshoreCity_Gym_Text_DestinyIntro, SunyshoreCity_Gym_Text_DestinyDefeat
	msgbox SunyshoreCity_Gym_Text_DestinyPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_DestinyPost::
	.string "¡Qué bien que existan los Pokémon!\p"
	.string "¡Pocas cosas me emocionan tanto\n"
	.string "como ellos!$"

SunyshoreCity_Gym_Text_DestinyDefeat::
	.string "Tu poder me electriza…\n"
	.string "¡Hasta los dedos de los pies!$"

SunyshoreCity_Gym_Text_DestinyIntro::
	.string "No solo busco rivales fuertes.\p"
	.string "¡Lucho aquí porque quiero sentir\n"
	.string "la emoción!$"

SunyshoreCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_ISABEL_3_SINNOH, SunyshoreCity_Gym_Text_PrestonIntro, SunyshoreCity_Gym_Text_PrestonDefeat
	msgbox SunyshoreCity_Gym_Text_PrestonPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_PrestonPost::
	.string "Nos ha faltado energía…\p"
	.string "No, nos ha faltado algo más.\n"
	.string "No teníamos bastantes ganas de ganar.$"

SunyshoreCity_Gym_Text_PrestonDefeat::
	.string "Chispa…$"

SunyshoreCity_Gym_Text_PrestonIntro::
	.string "¡Chispa!\p"
	.string "¡Esto es lo que nuestro Líder le hizo\n"
	.string "al Gimnasio por aburrimiento!$"

SunyshoreCity_Gym_EventScript_Lonnie::
	trainerbattle_single TRAINER_ISABEL_4_SINNOH, SunyshoreCity_Gym_Text_LonnieIntro, SunyshoreCity_Gym_Text_LonnieDefeat
	msgbox SunyshoreCity_Gym_Text_LonniePost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_LonniePost::
	.string "Tu forma de luchar me hace sentir el\n"
	.string "alma del rock and roll.\p"
	.string "Dime, ¿también te gusta el rock?$"

SunyshoreCity_Gym_Text_LonnieDefeat::
	.string "Me ha fallado la técnica.\n"
	.string "¡Seguro que desafinaba!$"

SunyshoreCity_Gym_Text_LonnieIntro::
	.string "Tanto si entrenas como si tocas la\n"
	.string "guitarra, ¡hace falta dedicación\p"
	.string "para mejorar!$"

SunyshoreCity_Gym_EventScript_Zachery::
	trainerbattle_single TRAINER_ISABEL_5_SINNOH, SunyshoreCity_Gym_Text_ZacheryIntro, SunyshoreCity_Gym_Text_ZacheryDefeat
	msgbox SunyshoreCity_Gym_Text_ZacheryPost, MSGBOX_AUTOCLOSE
	end

SunyshoreCity_Gym_Text_ZacheryPost::
	.string "Como rival, eres de lo más duro.$"

SunyshoreCity_Gym_Text_ZacheryDefeat::
	.string "¿Qué hace tan especiales a tus\n"
	.string "Pokémon?$"

SunyshoreCity_Gym_Text_ZacheryIntro::
	.string "¡Vaya! Me sorprende que hayas llegado\n"
	.string "hasta aquí, pero tendrás que volver.\p"
	.string "¡No tienes ninguna posibilidad\n"
	.string "de ganarme!$"

SunyshoreCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, SunyshoreCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_MIGUEL_2_SINNOH, SunyshoreCity_Gym_Text_LeaderIntro, SunyshoreCity_Gym_Text_LeaderDefeat, SunyshoreCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM57_FROM_VOLKNER, SunyshoreCity_Gym_EventScript_GiveTM
	msgbox SunyshoreCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_LeaderPostBattle::
	.string "Tu siguiente paso es el desafío de\n"
	.string "la Liga Pokémon.\p"
	.string "Es hora de que cruces el mar y te abras\n"
	.string "paso por la dura prueba\p"
	.string "que es la Calle Victoria.\p"
	.string "Demuestra a la Liga Pokémon cómo\n"
	.string "dominas a tu equipo.\p"
	.string "¡Hasta el Alto Mando tendrá que\n"
	.string "emplearse a fondo contra ti!$"

SunyshoreCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM57
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM57_FROM_VOLKNER
	msgbox SunyshoreCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_ExplainTM::
	.string "Esa MT57 contiene el movimiento\n"
	.string "RAYO CARGA.\p"
	.string "Si acierta, puede subir el Ataque\n"
	.string "Especial. ¡Es electrizante!$"

SunyshoreCity_Gym_EventScript_LeaderDefeated::
	setflag FLAG_SN_DEFEATED_MAUVILLE_GYM
	special MauvilleGymDeactivatePuzzle
	special DrawWholeMapView
	playse SE_UNLOCK
	message SunyshoreCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SunyshoreCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE8_GET
	settrainerflag TRAINER_MIGUEL_3_SINNOH
	settrainerflag TRAINER_MIGUEL_4_SINNOH
	settrainerflag TRAINER_MIGUEL_5_SINNOH
	settrainerflag TRAINER_ISABEL_1_SINNOH
	settrainerflag TRAINER_ISABEL_2_SINNOH
	settrainerflag TRAINER_ISABEL_3_SINNOH
	settrainerflag TRAINER_ISABEL_4_SINNOH
	settrainerflag TRAINER_ISABEL_5_SINNOH
	goto SunyshoreCity_Gym_EventScript_GiveTM

SunyshoreCity_Gym_Text_ExplainBadge::
	.string "Esa Medalla Faro te permite usar el\n"
	.string "movimiento oculto CASCADA fuera\l"
	.string "de combate.\p"
	.string "Y Cascada es clave para ir a la\n"
	.string "Liga Pokémon.\p"
	.string "Quiero que te lleves también esto.$"

SunyshoreCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Faro\n"
	.string "de Lectro!$"

SunyshoreCity_Gym_Text_LeaderDefeat::
	.string "…Jejeje.\p"
	.string "¡Ja, ja, ja!\p"
	.string "…¡Hacía ni sé cuánto que no me divertía\n"
	.string "tanto en un combate!\p"
	.string "Y me emociona saber que tú y tu\n"
	.string "equipo seguirán luchando\p"
	.string "hasta llegar aún más alto.\p"
	.string "Esta Medalla es tuya. ¡Te la has ganado!$"

SunyshoreCity_Gym_Text_LeaderIntro::
	.string "…Muy bien, a ver ese desafío.\p"
	.string "No es frecuente, pero alguna gente\n"
	.string "logra llegar hasta mí.\p"
	.string "Todos los combates han sido aburridos.\n"
	.string "Gané sin sudar.\p"
	.string "…Ay… Soy Lectro, el Líder del Gimnasio.\p"
	.string "Dicen que soy el mejor Líder de Sinnoh,\n"
	.string "pero…\p"
	.string "En fin, supongo que habrá que\n"
	.string "ponerse a ello.\p"
	.string "¡Ojalá me hagas recordar lo divertido\n"
	.string "que es luchar!$"

SunyshoreCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SunyshoreCity_Gym_EventScript_SNRematch_No
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_NICOLAS_1_SINNOH, SunyshoreCity_Gym_EventScript_SNRematch_Defeat
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

SunyshoreCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

SunyshoreCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no me\n"
	.string "contendré!$"

SunyshoreCity_Gym_EventScript_SNRematch_No::
	msgbox SunyshoreCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

SunyshoreCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

SunyshoreCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE8_GET, SunyshoreCity_Gym_EventScript_PtGymGuideAfter
	msgbox SunyshoreCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox SunyshoreCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "El Líder es Lectro, la estrella brillante\n"
	.string "y electrizante, el más fuerte de Sinnoh.\p"
	.string "Usa Pokémon de tipo Eléctrico como\n"
	.string "Jolteon, Raichu, Luxray y Electivire.\p"
	.string "¡El tipo Eléctrico es débil contra los\n"
	.string "movimientos de Tierra, y el tipo Tierra\l"
	.string "es inmune a los Eléctricos!\p"
	.string "Las pasarelas se unen en\n"
	.string "grandes engranajes giratorios.\l"
	.string "Pisa un botón redondo y su engranaje\l"
	.string "dará un cuarto de vuelta.\p"
	.string "La flecha del engranaje señala el\n"
	.string "lado cerrado. El botón naranja de\l"
	.string "aquí gira el primero.\p"
	.string "Más adelante, el botón azul gira el\n"
	.string "segundo, ¡y el de la flecha hacia\l"
	.string "atrás lo devuelve!$"

SunyshoreCity_Gym_Text_PtGymGuide::
	.string "¡Muy buenas, leyenda de la Liga!\n"
	.string "¿Cómo va todo?\p"
	.string "Déjame ver tu Estuche de Medallas…\n"
	.string "¡Hala! ¡Cuántas Medallas!\p"
	.string "¡El Líder de aquí es un maestro de los\n"
	.string "Pokémon de tipo Eléctrico!\p"
	.string "No tengo más que decir.\n"
	.string "¡El resto es cosa tuya!$"

SunyshoreCity_Gym_EventScript_PtGymGuideAfter::
	msgbox SunyshoreCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¿Has vencido al Líder del Gimnasio?\p"
	.string "¡Pues claro que sí!\p"
	.string "Pero ¿sabes qué? ¡Para mí todavía\n"
	.string "no has llegado a la cima!\p"
	.string "¿Sabes por qué?\p"
	.string "¡Porque tú y tus Pokémon son capaces\n"
	.string "de lograr mucho más!\p"
	.string "¡Pero qué orgullo!\n"
	.string "¡Has vencido a Lectro!\p"
	.string "¡Bien hecho!$"

SunyshoreCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE8_GET, SunyshoreCity_Gym_EventScript_PtGymStatueWon
	msgbox SunyshoreCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

SunyshoreCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Marina\p"
	.string "Líder: Lectro\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

SunyshoreCity_Gym_EventScript_PtGymStatueWon::
	msgbox SunyshoreCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

SunyshoreCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Marina\p"
	.string "Líder: Lectro\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
