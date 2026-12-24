	.include "data/maps/PastoriaCity_Gym_sinnoh/gym_metatiles.inc"

PastoriaCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PastoriaCity_Gym_OnLoad
	.byte 0

@ Super Emerald: two water levels, after Diamond/Platinum's buttons (tools/sfr/gyms/pastoria.py).
@ VAR_TEMP_1: 0 = HIGH (pontoons float at deck height), 1 = LOW (low paths dry, pontoons sunk).
@ The map is drawn HIGH; the level resets to HIGH when the player leaves.
PastoriaCity_Gym_OnLoad::
	call_if_eq VAR_TEMP_1, 1, PastoriaCity_Gym_EventScript_SetWaterLow
	end

PastoriaCity_Gym_EventScript_Drain::
	lockall
	playse SE_SWITCH
	goto_if_eq VAR_TEMP_1, 1, PastoriaCity_Gym_EventScript_AlreadyLow
	setvar VAR_TEMP_1, 1
	waitse
	playse SE_FALL
	call PastoriaCity_Gym_EventScript_SetWaterLow
	special DrawWholeMapView
	waitse
	msgbox PastoriaCity_Gym_Text_Drained, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_Fill::
	lockall
	playse SE_SWITCH
	goto_if_eq VAR_TEMP_1, 0, PastoriaCity_Gym_EventScript_AlreadyHigh
	setvar VAR_TEMP_1, 0
	waitse
	playse SE_M_SURF
	call PastoriaCity_Gym_EventScript_SetWaterHigh
	special DrawWholeMapView
	waitse
	msgbox PastoriaCity_Gym_Text_Filled, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_AlreadyLow::
	msgbox PastoriaCity_Gym_Text_AlreadyLow, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_EventScript_AlreadyHigh::
	msgbox PastoriaCity_Gym_Text_AlreadyHigh, MSGBOX_DEFAULT
	releaseall
	end

	.include "data/maps/PastoriaCity_Gym_sinnoh/water_levels.inc"

PastoriaCity_Gym_Text_Drained::
	.string "Glu, glu, glu…\n"
	.string "¡El agua se ha vaciado!$"

PastoriaCity_Gym_Text_Filled::
	.string "¡Fshhh!\n"
	.string "¡El agua ha vuelto a subir!$"

PastoriaCity_Gym_Text_AlreadyLow::
	.string "¡Clic!\n"
	.string "El agua ya está baja.$"

PastoriaCity_Gym_Text_AlreadyHigh::
	.string "¡Clic!\n"
	.string "El agua ya está alta.$"

PastoriaCity_Gym_EventScript_Jacky::
	trainerbattle_single TRAINER_WALTER_1_SINNOH, PastoriaCity_Gym_Text_JackyIntro, PastoriaCity_Gym_Text_JackyDefeat
	msgbox PastoriaCity_Gym_Text_JackyPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_JackyPost::
	.string "Quizá haga como Mananti,\p"
	.string "digo, el Gran Mananti, y lleve la\n"
	.string "misma máscara.$"

PastoriaCity_Gym_Text_JackyDefeat::
	.string "¡Vaya! ¡Quizá tengas más fuerza\n"
	.string "que nuestro Líder!$"

PastoriaCity_Gym_Text_JackyIntro::
	.string "¡Aquí no solo fortalezco el cuerpo!\p"
	.string "¡También trabajo mis Pokémon y\n"
	.string "mi espíritu!$"

PastoriaCity_Gym_EventScript_Damian::
	trainerbattle_single TRAINER_WALTER_2_SINNOH, PastoriaCity_Gym_Text_DamianIntro, PastoriaCity_Gym_Text_DamianDefeat
	msgbox PastoriaCity_Gym_Text_DamianPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_DamianPost::
	.string "Si recorrieras el mundo, seguro que\n"
	.string "verías Pokémon más duros.$"

PastoriaCity_Gym_Text_DamianDefeat::
	.string "¡Tú! ¡Tienes una fuerza de primera!$"

PastoriaCity_Gym_Text_DamianIntro::
	.string "He dado la vuelta al mundo entrenando\n"
	.string "Pokémon de un sitio a otro.\p"
	.string "¡Y elegí este Gimnasio como hogar!\p"
	.string "¡Ya ves si será duro!$"

PastoriaCity_Gym_EventScript_Caitlyn::
	trainerbattle_single TRAINER_WALTER_3_SINNOH, PastoriaCity_Gym_Text_CaitlynIntro, PastoriaCity_Gym_Text_CaitlynDefeat
	msgbox PastoriaCity_Gym_Text_CaitlynPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_CaitlynPost::
	.string "Quizá haga como Mananti…\p"
	.string "digo, el Gran Mananti, y use los\n"
	.string "mismos Pokémon.$"

PastoriaCity_Gym_Text_CaitlynDefeat::
	.string "Uf… Eres demasiado.$"

PastoriaCity_Gym_Text_CaitlynIntro::
	.string "¡Quiero ser fuerte como el\n"
	.string "Gran Mananti!$"

PastoriaCity_Gym_EventScript_Samson::
	trainerbattle_single TRAINER_WALTER_4_SINNOH, PastoriaCity_Gym_Text_SamsonIntro, PastoriaCity_Gym_Text_SamsonDefeat
	msgbox PastoriaCity_Gym_Text_SamsonPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_SamsonPost::
	.string "Ahora estoy en calma, como un\n"
	.string "mar sin olas…$"

PastoriaCity_Gym_Text_SamsonDefeat::
	.string "Esa ola ni me ha mojado las manos…$"

PastoriaCity_Gym_Text_SamsonIntro::
	.string "¡Como el mar bravo, rompo y arraso con\n"
	.string "todo lo que tengo delante!\p"
	.string "¡Así soy yo!$"

PastoriaCity_Gym_EventScript_Erick::
	trainerbattle_single TRAINER_WALTER_5_SINNOH, PastoriaCity_Gym_Text_ErickIntro, PastoriaCity_Gym_Text_ErickDefeat
	msgbox PastoriaCity_Gym_Text_ErickPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_ErickPost::
	.string "Creo que me centré tanto en la pesca\n"
	.string "que descuidé el entrenamiento.$"

PastoriaCity_Gym_Text_ErickDefeat::
	.string "Ser el número uno del mundo no\n"
	.string "significa nada…$"

PastoriaCity_Gym_Text_ErickIntro::
	.string "He pescado más Pokémon que nadie en\n"
	.string "el mundo. ¡Ahora me toca a mí!$"

PastoriaCity_Gym_EventScript_Walter::
	trainerbattle_single TRAINER_JERRY_1_SINNOH, PastoriaCity_Gym_Text_WalterIntro, PastoriaCity_Gym_Text_WalterDefeat
	msgbox PastoriaCity_Gym_Text_WalterPost, MSGBOX_AUTOCLOSE
	end

PastoriaCity_Gym_Text_WalterPost::
	.string "El amarillo vacía el agua y\n"
	.string "el azul la vuelve a llenar.\l"
	.string "¡Fíjate en qué hace cada uno!\p"
	.string "En cuanto te pierdes a ti mismo,\n"
	.string "ya vas camino de la derrota.$"

PastoriaCity_Gym_Text_WalterDefeat::
	.string "¡Pero esa juventud gana igual!\n"
	.string "¡Me has arrollado!$"

PastoriaCity_Gym_Text_WalterIntro::
	.string "¡Domino el formidable poder del agua!\n"
	.string "¡No creas que puedes ganar!$"

PastoriaCity_Gym_EventScript_Leader::
	goto_if_set FLAG_SYS_GAME_CLEAR, PastoriaCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_JACKI_5_SINNOH, PastoriaCity_Gym_Text_LeaderIntro, PastoriaCity_Gym_Text_LeaderDefeat, PastoriaCity_Gym_EventScript_LeaderDefeated, NO_MUSIC
	goto_if_unset FLAG_RECEIVED_ITEM_TM55_FROM_WAKE, PastoriaCity_Gym_EventScript_GiveTM
	msgbox PastoriaCity_Gym_Text_LeaderPostBattle, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_LeaderPostBattle::
	.string "Hay tantos estilos de luchar y de\n"
	.string "ganar como Entrenadores.\p"
	.string "¿Quieres saber cómo lucho yo?\n"
	.string "¡Lucho para poder decir al final que\p"
	.string "me he divertido, gane o pierda!$"

PastoriaCity_Gym_EventScript_GiveTM::
	giveitem ITEM_TM55
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ITEM_TM55_FROM_WAKE
	msgbox PastoriaCity_Gym_Text_ExplainTM, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_ExplainTM::
	.string "Esa MT55 contiene el movimiento\n"
	.string "SALMUERA.\p"
	.string "Hace el doble de daño a quien le quede\n"
	.string "menos de la mitad de\p"
	.string "los PS.\p"
	.string "¡Úsalo para acabar los combates\n"
	.string "de forma decisiva!$"

PastoriaCity_Gym_EventScript_LeaderDefeated::
	message PastoriaCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox PastoriaCity_Gym_Text_ExplainBadge, MSGBOX_DEFAULT
	setflag FLAG_SINNOH_BADGE4_GET
	settrainerflag TRAINER_WALTER_1_SINNOH
	settrainerflag TRAINER_WALTER_2_SINNOH
	settrainerflag TRAINER_WALTER_3_SINNOH
	settrainerflag TRAINER_WALTER_4_SINNOH
	settrainerflag TRAINER_WALTER_5_SINNOH
	settrainerflag TRAINER_JERRY_1_SINNOH
	goto PastoriaCity_Gym_EventScript_GiveTM

PastoriaCity_Gym_Text_ExplainBadge::
	.string "Con esa Medalla Ciénaga puedes\n"
	.string "usar el movimiento oculto SURF\l"
	.string "fuera de combate.\p"
	.string "Y esto es una recompensa especial\n"
	.string "por el poder de tu equipo.$"

PastoriaCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Ciénaga de\n"
	.string "Mananti!$"

PastoriaCity_Gym_Text_LeaderDefeat::
	.string "Parece que la resaca me ha arrastrado…\p"
	.string "¡Pero me lo he pasado en grande\n"
	.string "luchando contigo!\p"
	.string "¡Te has ganado esto!$"

PastoriaCity_Gym_Text_LeaderIntro::
	.string "¡Bien hallado sea quien me desafía!\n"
	.string "¡No pasa muy a menudo!\p"
	.string "¡La gloria que contemplas es el Líder\n"
	.string "del Gimnasio de Pradera!\p"
	.string "¡Eso es, soy el Gran Mananti!\p"
	.string "¡Mis Pokémon se curtieron en aguas\n"
	.string "bravas y tormentosas!\p"
	.string "¡Aguantarán todo lo que les eches\n"
	.string "y luego te hundirán!\p"
	.string "¡La victoria será nuestra!\n"
	.string "¡Venga, vamos allá!$"

PastoriaCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox PastoriaCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PastoriaCity_Gym_EventScript_SNRematch_No
	msgbox PastoriaCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_KATELYN_3_SINNOH, PastoriaCity_Gym_EventScript_SNRematch_Defeat
	msgbox PastoriaCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

PastoriaCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

PastoriaCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no\n"
	.string "me contendré!$"

PastoriaCity_Gym_EventScript_SNRematch_No::
	msgbox PastoriaCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

PastoriaCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

PastoriaCity_Gym_EventScript_PtGymGuide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_Gym_EventScript_PtGymGuideAfter
	msgbox PastoriaCity_Gym_Text_PtGymGuide, MSGBOX_DEFAULT
	msgbox PastoriaCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "El Líder es el Gran Mananti,\n"
	.string "el luchador enmascarado, maestro de\l"
	.string "los Pokémon de tipo Agua.\p"
	.string "Usa Gyarados, Quagsire y Floatzel.\p"
	.string "¡El tipo Agua es débil contra los\n"
	.string "movimientos Eléctricos y de Planta!\p"
	.string "Este Gimnasio es una planta hidráulica.\n"
	.string "Los botones amarillos vacían los\l"
	.string "tanques y los azules los vuelven\l"
	.string "a llenar.\p"
	.string "Con el agua alta, los flotadores\n"
	.string "naranjas suben y puedes cruzarlos.\l"
	.string "Con el agua baja, los caminos de\l"
	.string "abajo se secan.\p"
	.string "Los indicadores de las\n"
	.string "paredes muestran el nivel.\l"
	.string "¡Cámbialo para llegar hasta Mananti!$"

PastoriaCity_Gym_Text_PtGymGuide::
	.string "El Líder, Mananti… eh, digo,\n"
	.string "el Gran Mananti, es un maestro de los\p"
	.string "Pokémon de tipo Agua.\p"
	.string "¡Hay que tener agallas para\n"
	.string "enfrentarse al tipo Agua con\l"
	.string "Pokémon de\p"
	.string "Fuego o de Tierra!\p"
	.string "¡Pero eso lo dejo en tus manos!\n"
	.string "¡Que tengas buenos combates!$"

PastoriaCity_Gym_EventScript_PtGymGuideAfter::
	msgbox PastoriaCity_Gym_Text_PtGymGuideAfter, MSGBOX_DEFAULT
	release
	end

PastoriaCity_Gym_Text_PtGymGuideAfter::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Has vencido al Líder del Gimnasio!\p"
	.string "¿Y qué tal?\p"
	.string "¿Te gustó el combate contra Mananti…\n"
	.string "digo, el Gran Mananti?\p"
	.string "Ganar es importante, claro,\n"
	.string "¡pero no olvides divertirte!\p"
	.string "Creo que Mananti… digo, el Gran Mananti,\n"
	.string "te ha enseñado lo que es divertirse.$"

PastoriaCity_Gym_EventScript_PtGymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE4_GET, PastoriaCity_Gym_EventScript_PtGymStatueWon
	msgbox PastoriaCity_Gym_Text_PtGymStatue, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_Text_PtGymStatue::
	.string "GIMNASIO POKéMON de Ciudad Pradera\n"
	.string "Líder: Gran Mananti\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

PastoriaCity_Gym_EventScript_PtGymStatueWon::
	msgbox PastoriaCity_Gym_Text_PtGymStatueWon, MSGBOX_DEFAULT
	releaseall
	end

PastoriaCity_Gym_Text_PtGymStatueWon::
	.string "GIMNASIO POKéMON de Ciudad Pradera\n"
	.string "Líder: Gran Mananti\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
