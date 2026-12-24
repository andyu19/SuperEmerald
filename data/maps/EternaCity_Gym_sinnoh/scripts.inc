	.include "data/maps/EternaCity_Gym_sinnoh/gym_metatiles.inc"

EternaCity_Gym_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, EternaCity_Gym_OnLoad
	.byte 0

@ Super Emerald: the gate to GARDENIA (10,7) opens once the three gardeners are beaten.
EternaCity_Gym_OnLoad::
	call EternaCity_Gym_EventScript_TryOpenGate
	end

EternaCity_Gym_EventScript_TryOpenGate::
	goto_if_not_defeated TRAINER_VITO_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	goto_if_not_defeated TRAINER_OWEN_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	goto_if_not_defeated TRAINER_WARREN_SINNOH, EternaCity_Gym_EventScript_GateStaysShut
	setmetatile 10, 7, METATILE_EternaGym_gate_open, FALSE
	setvar VAR_RESULT, TRUE
	return

EternaCity_Gym_EventScript_GateStaysShut::
	setvar VAR_RESULT, FALSE
	return

@ After each gardener's battle
EternaCity_Gym_EventScript_GardenerDefeated::
	call EternaCity_Gym_EventScript_TryOpenGate
	goto_if_eq VAR_RESULT, FALSE, EternaCity_Gym_EventScript_GardenerDefeatedEnd
	special DrawWholeMapView
	playse SE_DOOR
	msgbox EternaCity_Gym_Text_GateOpened, MSGBOX_DEFAULT
EternaCity_Gym_EventScript_GardenerDefeatedEnd::
	release
	end

EternaCity_Gym_Text_GateOpened::
	.string "Ñiiic…\p"
	.string "¡La verja del jardín, al norte del claro,\n"
	.string "se ha abierto!$"

EternaCity_Gym_EventScript_GardenNotice::
	msgbox EternaCity_Gym_Text_GardenNotice, MSGBOX_SIGN
	end

EternaCity_Gym_Text_GardenNotice::
	.string "AVISO DEL JARDÍN\p"
	.string "Vence a los tres jardineros para abrir\n"
	.string "la verja del jardín de Gardenia.\p"
	.string "Desde el cruce principal, sigue los\n"
	.string "caminos oeste y este para dar con dos.\p"
	.string "El tercero está al oeste del camino,\n"
	.string "cerca de la entrada.$"


EternaCity_Gym_EventScript_Caroline::
	trainerbattle_single TRAINER_VITO_SINNOH, EternaCity_Gym_Text_CarolineIntro, EternaCity_Gym_Text_CarolineDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_CarolinePost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_CarolinePost::
	.string "A Gardenia le gustan los Pokémon de\n"
	.string "tipo PLANTA más que nada.$"

EternaCity_Gym_Text_CarolineDefeat::
	.string "Han caído mis pétalos…$"

EternaCity_Gym_Text_CarolineIntro::
	.string "¡Hola! Sin más preámbulos, ¡vamos allá!$"

EternaCity_Gym_EventScript_Jenna::
	trainerbattle_single TRAINER_OWEN_SINNOH, EternaCity_Gym_Text_JennaIntro, EternaCity_Gym_Text_JennaDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_JennaPost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_JennaPost::
	.string "Los movimientos de FUEGO y VOLADOR son\n"
	.string "fuertes contra los Pokémon de PLANTA.$"

EternaCity_Gym_Text_JennaDefeat::
	.string "Me he marchitado…$"

EternaCity_Gym_Text_JennaIntro::
	.string "Mis Pokémon de tipo Planta tienen\n"
	.string "ataques especiales temibles…\p"
	.string "¡No te dejaré ganar… fácilmente!$"

EternaCity_Gym_EventScript_Angela::
	trainerbattle_single TRAINER_WARREN_SINNOH, EternaCity_Gym_Text_AngelaIntro, EternaCity_Gym_Text_AngelaDefeat, EternaCity_Gym_EventScript_GardenerDefeated
	msgbox EternaCity_Gym_Text_AngelaPost, MSGBOX_AUTOCLOSE
	end

EternaCity_Gym_Text_AngelaPost::
	.string "El Pokémon más fuerte de Gardenia\n"
	.string "es Roserade.$"

EternaCity_Gym_Text_AngelaDefeat::
	.string "¡Qué fuerza tienes!$"

EternaCity_Gym_Text_AngelaIntro::
	.string "¡No puedes ganar si te distrae el\n"
	.string "delicioso aroma de los Pokémon!$"

EternaCity_Gym_EventScript_Gardenia::
	goto_if_set FLAG_SYS_GAME_CLEAR, EternaCity_Gym_EventScript_SNRematch
	trainerbattle_single TRAINER_ALEXIA_SINNOH, EternaCity_Gym_Text_GardeniaIntro, EternaCity_Gym_Text_GardeniaDefeat, EternaCity_Gym_EventScript_GardeniaDefeated, NO_MUSIC
	goto_if_unset FLAG_SN_RECEIVED_TM_GIGA_DRAIN, EternaCity_Gym_EventScript_GiveTM
	msgbox EternaCity_Gym_Text_GardeniaPost, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_GardeniaPost::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí!\n"
	.string "¡Si algo tengo claro de ti, es esto!\p"
	.string "¡Tú y tus Pokémon se van a hacer aún\n"
	.string "más fuertes, y lo digo en serio!$"

EternaCity_Gym_EventScript_GiveTM::
	msgbox EternaCity_Gym_Text_GiveTM, MSGBOX_DEFAULT
	giveitem ITEM_TM86
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_TM_GIGA_DRAIN
	msgbox EternaCity_Gym_Text_TMInfo, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_TMInfo::
	.string "Esa MT86 contiene el movimiento\n"
	.string "HIERBA LAZO.\p"
	.string "Es uno de mis favoritos.\p"
	.string "Cuanto más pesado sea el rival,\n"
	.string "más daño hará.$"

EternaCity_Gym_Text_GiveTM::
	.string "Con la Medalla Bosque, tus Pokémon\n"
	.string "pueden usar el movimiento oculto\l"
	.string "CORTE fuera\p"
	.string "de combate.\p"
	.string "Y tengo algo más. ¡Es un regalo mío!$"

EternaCity_Gym_EventScript_GardeniaDefeated::
	message EternaCity_Gym_Text_ReceivedBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE2_GET
	setvar VAR_SN_SINNOH_STORY, 27
	goto EternaCity_Gym_EventScript_GiveTM
	end

EternaCity_Gym_Text_ReceivedBadge::
	.string "¡{PLAYER} recibió la Medalla Bosque\n"
	.string "de Gardenia!$"

EternaCity_Gym_Text_GardeniaDefeat::
	.string "Quizá ya te lo dije, ¡pero tienes\n"
	.string "mucha fuerza!\p"
	.string "¿No fue difícil criar tan bien a\n"
	.string "tus Pokémon?\p"
	.string "Supongo que eso muestra cuánto\n"
	.string "los quieres.\p"
	.string "En reconocimiento, ¡te entrego\n"
	.string "esto con orgullo!$"

EternaCity_Gym_Text_GardeniaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Me has hecho esperar!\p"
	.string "¡Soy Gardenia, la Líder de Vetusta,\n"
	.string "la maestra del tipo Planta!\p"
	.string "La primera vez que te vi, tuve claro\n"
	.string "que acabarías viniendo a verme.\p"
	.string "Mi corazonada dio en el clavo.\n"
	.string "Tienes un aura ganadora.\p"
	.string "En fin, será divertido.\n"
	.string "¡Empecemos el combate!$"

EternaCity_Gym_EventScript_SNRematch::
	lock
	faceplayer
	msgbox EternaCity_Gym_EventScript_SNRematch_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EternaCity_Gym_EventScript_SNRematch_No
	msgbox EternaCity_Gym_EventScript_SNRematch_Go, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ISAIAH_5_SINNOH, EternaCity_Gym_EventScript_SNRematch_Defeat
	msgbox EternaCity_Gym_EventScript_SNRematch_After, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_SNRematch_After::
	.string "¡Ha sido un gran combate!\n"
	.string "¡Vuelve cuando quieras la revancha!$"

EternaCity_Gym_EventScript_SNRematch_Defeat::
	.string "Increíble… ¡De verdad ganaste la LIGA!$"

EternaCity_Gym_EventScript_SNRematch_Go::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Entonces esta vez no\n"
	.string "me contendré!$"

EternaCity_Gym_EventScript_SNRematch_No::
	msgbox EternaCity_Gym_EventScript_SNRematch_NoT, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_EventScript_SNRematch_NoT::
	.string "¡Vuelve cuando quieras!$"

EternaCity_Gym_EventScript_SNRematch_Ask::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has ganado la Liga!\n"
	.string "¡Qué bien que hayas vuelto!\p"
	.string "Desde nuestro último combate he\n"
	.string "entrenado aún más duro.\p"
	.string "¿Lucharás otra vez conmigo?$"

EternaCity_Gym_EventScript_Guide::
	lock
	faceplayer
	goto_if_set FLAG_SINNOH_BADGE2_GET, EternaCity_Gym_EventScript_GuideWon
	msgbox EternaCity_Gym_Text_Guide, MSGBOX_DEFAULT
	msgbox EternaCity_Gym_Text_SNGuideInfo, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_SNGuideInfo::
	.string "¡Deja que te hable de este Gimnasio!\p"
	.string "La Líder es Gardenia, la amante del\n"
	.string "tipo Planta. Su Gimnasio es un gran\l"
	.string "invernadero de cristal y hierro.\p"
	.string "Usa Pokémon de tipo Planta como\n"
	.string "Turtwig, Cherrim y Roserade.\p"
	.string "¡El tipo Planta es débil contra los\n"
	.string "movimientos de Fuego, Volador, Hielo,\l"
	.string "Veneno y Bicho!\p"
	.string "El jardín de Gardenia está tras una\n"
	.string "verja, al norte del claro central.\p"
	.string "Solo se abre cuando vences a sus\n"
	.string "tres jardineros.\p"
	.string "Cada uno cuida un rincón: las rosas\n"
	.string "Rojas junto al banco blanco, los altos\l"
	.string "girasoles AMARILLOS y las flores Azules\l"
	.string "del estanque de nenúfares.\p"
	.string "El aviso del claro te dice dónde buscar.$"

EternaCity_Gym_Text_Guide::
	.string "¡Eh, hola! ¿Cómo va todo,\n"
	.string "leyenda de la Liga?\p"
	.string "¡Soy el guía del Gimnasio! Ayudo a\n"
	.string "quienes vienen a desafiar al Líder.$"

EternaCity_Gym_EventScript_GuideWon::
	msgbox EternaCity_Gym_Text_GuideWon, MSGBOX_DEFAULT
	release
	end

EternaCity_Gym_Text_GuideWon::
	.string "¡Oh! ¡{PLAYER}!\n"
	.string "¡Has vencido a la Líder del Gimnasio!\p"
	.string "¡Tus Pokémon parecen mucho más duros\n"
	.string "que cuando entraron!\p"
	.string "¡Al menos, así lo veo yo!$"

EternaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_SINNOH_BADGE2_GET, EternaCity_Gym_EventScript_GymStatuePostVictory
	msgbox EternaCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Vetusta\n"
	.string "Líder: Gardenia\p"
	.string "ENTRENADORES certificados:\n"
	.string "Israel, León$"

EternaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox EternaCity_Gym_Text_GymStatuePlayerWon, MSGBOX_DEFAULT
	releaseall
	end

EternaCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Ciudad Vetusta\n"
	.string "Líder: Gardenia\p"
	.string "ENTRENADORES certificados: Israel,\n"
	.string "León, {PLAYER}$"
