PokemonMansion_sinnoh_MapScripts::
	.byte 0


PokemonMansion_EventScript_PtNpc1::
	msgbox PokemonMansion_Text_PtNpc1, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc1::
	.string "El Sr. Fortuny es el dueño de esta\n"
	.string "mansión. Este es su despacho.$"

PokemonMansion_EventScript_PtNpc2::
	msgbox PokemonMansion_Text_PtNpc2, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc2::
	.string "Por aquí se sale al jardín de los\n"
	.string "trofeos.\p"
	.string "Todas las visitas pueden disfrutar\n"
	.string "del jardín.\p"
	.string "Pero cuidado: pueden aparecer\n"
	.string "Pokémon salvajes.$"

PokemonMansion_EventScript_SNMAsk::
	msgbox PokemonMansion_Text_SNMTarget, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_EventScript_SNMNo
	setflag FLAG_DAILY_SN_MAID_DONE
	msgbox PokemonMansion_Text_SNMFirst, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	setvar VAR_0x8005, 0
	setobjectxyperm LOCALID_SN_MAID_KNOCKOUT, 2, 8
	clearflag FLAG_SN_HIDE_MAID_KNOCKOUT
	addobject LOCALID_SN_MAID_KNOCKOUT
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM1Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CAMRON_SINNOH
	trainerbattle_no_intro TRAINER_CAMRON_SINNOH, PokemonMansion_Text_SNMM1Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM2Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CAROLINA_SINNOH
	trainerbattle_no_intro TRAINER_CAROLINA_SINNOH, PokemonMansion_Text_SNMM2Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM3Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_ELIJAH_SINNOH
	trainerbattle_no_intro TRAINER_ELIJAH_SINNOH, PokemonMansion_Text_SNMM3Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM4Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CELIA_SINNOH
	trainerbattle_no_intro TRAINER_CELIA_SINNOH, PokemonMansion_Text_SNMM4Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	msgbox PokemonMansion_Text_SNMFour, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	msgbox PokemonMansion_Text_SNMM5Intro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRYAN_SINNOH
	trainerbattle_no_intro TRAINER_BRYAN_SINNOH, PokemonMansion_Text_SNMM5Defeat
	special SinnohAddBattleTurns
	applymovement LOCALID_SN_MAID_KNOCKOUT, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	removeobject LOCALID_SN_MAID_KNOCKOUT
	setflag FLAG_SN_HIDE_MAID_KNOCKOUT
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	msgbox PokemonMansion_Text_SNMResult, MSGBOX_DEFAULT
	goto_if_ne VAR_0x8005, VAR_0x8006, PokemonMansion_EventScript_SNMFail
	random 2
	copyvar VAR_0x8007, VAR_RESULT
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCeleste
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SINNOH_RICH_BOY
	msgbox PokemonMansion_Text_SNMLiamHit, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMBoss

PokemonMansion_EventScript_PtNpc3::
	lockall
	faceplayer
	goto_if_set FLAG_DAILY_SN_MAID_DONE, PokemonMansion_EventScript_SNMTomorrow
	sn_walkto OBJ_EVENT_ID_PLAYER, 3, 8, SN_SPEED_NORMAL, DIR_WEST, 0, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	applymovement LOCALID_MAID_FAR_WEST, Common_Movement_FaceRight
	waitmovement 0
	special SinnohMaidTarget
	copyvar VAR_0x8006, VAR_RESULT
	goto_if_set FLAG_SN_MAID_EXPLAINED, PokemonMansion_EventScript_SNMAsk
	setflag FLAG_SN_MAID_EXPLAINED
	msgbox PokemonMansion_Text_SNMExplain, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMAsk

PokemonMansion_Text_SNMExplain::
	.string "Te saludamos.\p"
	.string "Aquí puedes desafiar al orgullo\n"
	.string "de la mansión: las cinco doncellas\l"
	.string "Entrenadoras.\p"
	.string "El reto es vencernos a las cinco\n"
	.string "seguidas, sin descanso.\p"
	.string "Y si además lo consigues en un número\n"
	.string "concreto de turnos,\p"
	.string "habrá un regalo especial.\p"
	.string "Por cierto, un turno es el tiempo que\n"
	.string "tardan los dos rivales en hacer\p"
	.string "cada uno una acción.\p"
	.string "En este caso, una acción es usar un\n"
	.string "movimiento, usar un objeto o\p"
	.string "cambiar de Pokémon.\p"
	.string "Y ahora…$"

PokemonMansion_EventScript_SNMBoss::
	closemessage
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMAside
	waitmovement 0
	setobjectxyperm LOCALID_SN_MAID_BOSS, 2, 8
	clearflag FLAG_SN_HIDE_MAID_BOSS
	addobject LOCALID_SN_MAID_BOSS
	applymovement LOCALID_SN_MAID_BOSS, PokemonMansion_Movement_SNMEnter
	waitmovement 0
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCelesteBattle
	msgbox PokemonMansion_Text_SNMLiamIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRANDEN_SINNOH
	trainerbattle_no_intro TRAINER_BRANDEN_SINNOH, PokemonMansion_Text_SNMLiamDefeat
	goto PokemonMansion_EventScript_SNMBossEnd

PokemonMansion_EventScript_SNMBossEnd::
	applymovement LOCALID_SN_MAID_BOSS, PokemonMansion_Movement_SNMLeave
	waitmovement 0
	removeobject LOCALID_SN_MAID_BOSS
	setflag FLAG_SN_HIDE_MAID_BOSS
	applymovement LOCALID_MAID_FAR_WEST, PokemonMansion_Movement_SNMBack
	waitmovement 0
	goto_if_eq VAR_0x8007, 1, PokemonMansion_EventScript_SNMCelesteWon
	msgbox PokemonMansion_Text_SNMLiamWon, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_EventScript_SNMTomorrow::
	msgbox PokemonMansion_Text_SNMTomorrow, MSGBOX_DEFAULT
	releaseall
	end

PokemonMansion_Text_SNMTomorrow::
	.string "Vuelve a visitarnos mañana, por favor.$"

PokemonMansion_Text_SNMLiamWon::
	.string "¡Tu esplendor es auténtico!\p"
	.string "¡No te bastaba con barrer el suelo\n"
	.string "con las cinco doncellas, no!\p"
	.string "¡Mira que vencer incluso a nuestro\n"
	.string "señorito Liam!$"

PokemonMansion_EventScript_SNMCelesteWon::
	msgbox PokemonMansion_Text_SNMCelesteWon, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_Text_SNMCelesteWon::
	.string "¡Tu esplendor es auténtico!\p"
	.string "¡No te bastaba con barrer el suelo\n"
	.string "con las cinco doncellas, no!\p"
	.string "¡Mira que vencer incluso a nuestra\n"
	.string "señorita Celeste!$"

PokemonMansion_Movement_SNMBack::
	walk_down
	face_right
	step_end

PokemonMansion_Movement_SNMLeave::
	face_left
	set_invisible
	step_end

PokemonMansion_Text_SNMLiamDefeat::
	.string "¡Maravilloso!\n"
	.string "¡Entrenas que es un prodigio!\p"
	.string "Oh, te ruego que no preguntes qué hago\n"
	.string "en la parte de atrás de la mansión.\p"
	.string "Solo me sacarás este guiño cómplice.$"

PokemonMansion_Text_SNMLiamIntro::
	.string "¿Que alguien venga hasta aquí a\n"
	.string "meterme en un combate…?\p"
	.string "No me lo esperaba, pero más vale\n"
	.string "disfrutarlo, ¿no crees?$"

PokemonMansion_EventScript_SNMCelesteBattle::
	msgbox PokemonMansion_Text_SNMCelesteIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BRYANT_SINNOH
	trainerbattle_no_intro TRAINER_BRYANT_SINNOH, PokemonMansion_Text_SNMCelesteDefeat
	goto PokemonMansion_EventScript_SNMBossEnd

PokemonMansion_Text_SNMCelesteDefeat::
	.string "¡Oh, vaya! ¡Vaya, vaya, vaya!\n"
	.string "Tu técnica ha sido encantadora.\p"
	.string "Ahora me retiro. Ji, ji…$"

PokemonMansion_Text_SNMCelesteIntro::
	.string "Oh, vaya… Enséñame lo bien que luchas,\n"
	.string "si las chicas me han llamado.$"

PokemonMansion_Movement_SNMEnter::
	set_visible
	face_right
	step_end

PokemonMansion_Movement_SNMAside::
	walk_up
	face_down
	step_end

PokemonMansion_Text_SNMLiamHit::
	.string "¡Espléndido! ¡Has dado en el blanco!\p"
	.string "Por ganar en el número de turnos fijado,\n"
	.string "¡un regalo especial!\p"
	.string "¡La oportunidad de luchar contra\n"
	.string "nuestro prodigio, el señorito Liam!$"

PokemonMansion_EventScript_SNMCeleste::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_SINNOH_LADY
	msgbox PokemonMansion_Text_SNMCelesteHit, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMBoss

PokemonMansion_Text_SNMCelesteHit::
	.string "¡Espléndido! ¡Has dado en el blanco!\p"
	.string "Por ganar en el número de turnos fijado,\n"
	.string "¡un regalo especial!\p"
	.string "¡La oportunidad de luchar contra\n"
	.string "nuestro prodigio, la señorita Celeste!$"

PokemonMansion_EventScript_SNMFail::
	msgbox PokemonMansion_Text_SNMProud, MSGBOX_DEFAULT
	goto PokemonMansion_EventScript_SNMTomorrow

PokemonMansion_Text_SNMProud::
	.string "Oh… Qué lástima.\p"
	.string "Dicho esto, has vencido a las cinco\n"
	.string "doncellas. ¡Ya es para sentir orgullo!$"

PokemonMansion_Text_SNMResult::
	.string "Enhorabuena por tu victoria total.\n"
	.string "El número de turnos fijado era\l"
	.string "{STR_VAR_1}.\p"
	.string "Has vencido a las doncellas en\n"
	.string "{STR_VAR_2} turnos.$"

PokemonMansion_Text_SNMM5Defeat::
	.string "¡Nos has vencido a las cinco!\n"
	.string "¡Eres un prodigio!$"

PokemonMansion_Text_SNMM5Intro::
	.string "¡Mi color es el rojo!\n"
	.string "¡Aquí llega la número 5!$"

PokemonMansion_Text_SNMFour::
	.string "¡Enhorabuena!\n"
	.string "Ya has vencido a cuatro doncellas.\p"
	.string "Hasta ahora llevas {STR_VAR_2} turnos.\n"
	.string "El objetivo son {STR_VAR_1}.$"

PokemonMansion_Text_SNMM4Defeat::
	.string "¡L-la siguiente doncella es muy fuerte!$"

PokemonMansion_Text_SNMM4Intro::
	.string "¡No puedo vivir sin el rosa!\n"
	.string "¡Soy la cuarta!$"

PokemonMansion_Text_SNMM3Defeat::
	.string "La siguiente doncella es un poquito\n"
	.string "más fuerte que yo.$"

PokemonMansion_Text_SNMM3Intro::
	.string "¡Mi color de la suerte es el amarillo!\n"
	.string "¡La chica del sol! ¡Esa soy yo!$"

PokemonMansion_Text_SNMM2Defeat::
	.string "¡Yo era la n.º 2, y algo dura!\n"
	.string "¡La siguiente lo es aún más!$"

PokemonMansion_Text_SNMM2Intro::
	.string "Encantada de luchar contigo.\n"
	.string "¡Mi mejor color es el verde!$"

PokemonMansion_Text_SNMM1Defeat::
	.string "La siguiente es bastante fuerte,\n"
	.string "de verdad.$"

PokemonMansion_Text_SNMM1Intro::
	.string "¡Soy la primera! ¡Mi color favorito es\n"
	.string "el azul! ¡Que empiece la función!$"

PokemonMansion_Text_SNMFirst::
	.string "¡Muy bien! ¡Que salga la primera\n"
	.string "doncella!$"

PokemonMansion_EventScript_SNMNo::
	msgbox PokemonMansion_Text_SNMNo, MSGBOX_DEFAULT
	releaseall
	end

PokemonMansion_Text_SNMNo::
	.string "Oh, qué lástima…\n"
	.string "Acepta el reto algún día, por favor.$"

PokemonMansion_Text_SNMTarget::
	.string "¡El Reto de las 5 Doncellas en\n"
	.string "Turnos Exactos!\p"
	.string "¡El número de turnos de hoy es\n"
	.string "{STR_VAR_1}! ¿Quieres probar?$"

PokemonMansion_EventScript_PtNpc4::
	msgbox PokemonMansion_Text_PtNpc4, MSGBOX_NPC
	end

PokemonMansion_Text_PtNpc4::
	.string "Lo siento mucho. A partir de aquí está\n"
	.string "totalmente prohibido pasar.\p"
	.string "¡Por favor, no puedes! ¡El Sr.\n"
	.string "Fortuny se enfadará conmigo!$"

PokemonMansion_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox PokemonMansion_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Text_PtNpc5_0::
	.string "El libro caro del Sr. Fortuny…\n"
	.string "No puedo dejar de pensar en él.$"
