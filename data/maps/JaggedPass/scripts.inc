JaggedPass_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, JaggedPass_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, JaggedPass_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, JaggedPass_OnLoad
	.byte 0

JaggedPass_OnResume:
	setstepcallback STEP_CB_ASH
	call_if_eq VAR_JAGGED_PASS_STATE, 0, JaggedPass_EventScript_CheckHasMagmaEmblem
	end

JaggedPass_EventScript_CheckHasMagmaEmblem::
	checkitem ITEM_MAGMA_EMBLEM
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_SetReadyToOpenHideout
	return

JaggedPass_EventScript_SetReadyToOpenHideout::
	setvar VAR_JAGGED_PASS_STATE, 1
	return

JaggedPass_OnTransition:
	call_if_eq VAR_JAGGED_PASS_ASH_WEATHER, 1, JaggedPass_EventScript_SetWeatherAsh
	end

JaggedPass_EventScript_SetWeatherAsh::
	setweather WEATHER_VOLCANIC_ASH
	doweather
	return

JaggedPass_OnLoad:
	goto_if_le VAR_JAGGED_PASS_STATE, 1, JaggedPass_EventScript_ConcealHideoutEntrance
	end

JaggedPass_EventScript_ConcealHideoutEntrance::
	setmetatile 16, 17, METATILE_Lavaridge_RockWall, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_RockWall, TRUE
	end

JaggedPass_EventScript_OpenMagmaHideout::
	lockall
	setvar VAR_0x8004, 1  @ vertical pan
	setvar VAR_0x8005, 1  @ horizontal pan
	setvar VAR_0x8006, 8  @ num shakes
	setvar VAR_0x8007, 5  @ shake delay
	special ShakeCamera
	waitstate
	msgbox JaggedPass_Text_BoulderShakingInResponseToEmblem, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 1   @ vertical pan
	setvar VAR_0x8005, 1   @ horizontal pan
	setvar VAR_0x8006, 16  @ num shakes
	setvar VAR_0x8007, 3   @ shake delay
	special ShakeCamera
	waitstate
	playse SE_EFFECTIVE
	setmetatile 16, 17, METATILE_Lavaridge_CaveEntrance_Top, TRUE
	setmetatile 16, 18, METATILE_Lavaridge_CaveEntrance_Bottom, FALSE
	special DrawWholeMapView
	delay 30
	setvar VAR_JAGGED_PASS_STATE, 2
	waitse
	releaseall
	end

JaggedPass_EventScript_MagmaHideoutGuard::
	lockall
	goto_if_set FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS, JaggedPass_EventScript_GuardDefeated
	waitse
	playse SE_PIN
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GruntIntro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_GRUNT_JAGGED_PASS, JaggedPass_Text_GruntDefeat
	setflag FLAG_BEAT_MAGMA_GRUNT_JAGGED_PASS
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_GuardDefeated::
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FacePlayer
	waitmovement 0
	msgbox JaggedPass_Text_GoWhereverYouWant, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MAGMA_HIDEOUT_GUARD, Common_Movement_FaceOriginalDirection
	waitmovement 0
	releaseall
	end

JaggedPass_EventScript_Eric::
	trainerbattle_single TRAINER_ERIC, JaggedPass_Text_EricIntro, JaggedPass_Text_EricDefeat
	msgbox JaggedPass_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Diana::
	trainerbattle_single TRAINER_DIANA_1, JaggedPass_Text_DianaIntro, JaggedPass_Text_DianaDefeat, JaggedPass_EventScript_RegisterDiana
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_DianaRematch
	msgbox JaggedPass_Text_DianaPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterDiana::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_DianaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_DIANA_1
	release
	end

JaggedPass_EventScript_DianaRematch::
	trainerbattle_rematch TRAINER_DIANA_1, JaggedPass_Text_DianaRematchIntro, JaggedPass_Text_DianaRematchDefeat
	msgbox JaggedPass_Text_DianaPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_1, JaggedPass_Text_EthanIntro, JaggedPass_Text_EthanDefeat, JaggedPass_EventScript_RegisterEthan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, JaggedPass_EventScript_EthanRematch
	msgbox JaggedPass_Text_EthanPostBattle, MSGBOX_DEFAULT
	release
	end

JaggedPass_EventScript_RegisterEthan::
	special PlayerFaceTrainerAfterBattle
	msgbox JaggedPass_Text_EthanRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ETHAN_1
	release
	end

JaggedPass_EventScript_EthanRematch::
	trainerbattle_rematch TRAINER_ETHAN_1, JaggedPass_Text_EthanRematchIntro, JaggedPass_Text_EthanRematchDefeat
	msgbox JaggedPass_Text_EthanPostRematch, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Julio::
	trainerbattle_single TRAINER_JULIO, JaggedPass_Text_JulioIntro, JaggedPass_Text_JulioDefeat
	msgbox JaggedPass_Text_JulioPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_EventScript_Autumn::
	trainerbattle_single TRAINER_AUTUMN, JaggedPass_Text_AutumnIntro, JaggedPass_Text_AutumnDefeat
	msgbox JaggedPass_Text_AutumnPostBattle, MSGBOX_AUTOCLOSE
	end

JaggedPass_Text_EricIntro:
	.string "El Camino Escabroso del Monte Cenizo…\p"
	.string "Esto es lo que siempre he querido\n"
	.string "en una montaña.\p"
	.string "Este terreno tan escarpado…\n"
	.string "¡Me llega al alma!$"

JaggedPass_Text_EricDefeat:
	.string "¡Perder me ha dejado mal sabor de boca!$"

JaggedPass_Text_EricPostBattle:
	.string "Sí, he perdido en el combate Pokémon…\p"
	.string "¡Pero en amor por las montañas,\n"
	.string "te gano yo!$"

JaggedPass_Text_DianaIntro:
	.string "Esto no es un paseo cualquiera.\n"
	.string "No es sitio para un pícnic.$"

JaggedPass_Text_DianaDefeat:
	.string "¡Oh, no! El suelo es demasiado irregular…$"

JaggedPass_Text_DianaPostBattle:
	.string "¿Sabías que…?\p"
	.string "Hay gente que sube en bici por este\n"
	.string "paso tan irregular con mucha habilidad.$"

JaggedPass_Text_DianaRegister:
	.string "¿Volverás por esta zona alguna vez?\n"
	.string "Si vuelves, me gustaría la revancha.$"

JaggedPass_Text_DianaRematchIntro:
	.string "Los pícnics son divertidos vayas donde\n"
	.string "vayas. ¡Igual que los Pokémon!$"

JaggedPass_Text_DianaRematchDefeat:
	.string "¡Solo he perdido porque el suelo es\n"
	.string "demasiado irregular!$"

JaggedPass_Text_DianaPostRematch:
	.string "Me olvidaré de la derrota y disfrutaré\n"
	.string "de esta caminata tan accidentada.$"

JaggedPass_Text_EthanIntro:
	.string "Cuesta caminar por el Camino Escabroso.\n"
	.string "Es un buen sitio para entrenar.$"

JaggedPass_Text_EthanDefeat:
	.string "Todo terminó mientras todavía\n"
	.string "intentábamos hacer pie…$"

JaggedPass_Text_EthanPostBattle:
	.string "Si tuviera una BICI ACROBÁTICA,\n"
	.string "podría saltar los desniveles.$"

JaggedPass_Text_EthanRegister:
	.string "¡Cuando me acostumbre a este terreno,\n"
	.string "ganaré seguro!\p"
	.string "¿Me registras en tu PokéNav?$"

JaggedPass_Text_EthanRematchIntro:
	.string "Ya me he acostumbrado a este terreno.\n"
	.string "Ahora canto mientras subo.$"

JaggedPass_Text_EthanRematchDefeat:
	.string "Sigue sin ser fácil combatir en este\n"
	.string "suelo tan irregular…$"

JaggedPass_Text_EthanPostRematch:
	.string "Debería conseguir una BICI ACROBÁTICA\n"
	.string "de Rydel en Ciudad Malvalona…$"

JaggedPass_Text_GruntIntro:
	.string "¡Uah! ¿Qué haces tú aquí?\p"
	.string "¿Que qué hago yo en un sitio como este?\p"
	.string "¿Y a ti qué te importa?$"

JaggedPass_Text_GruntDefeat:
	.string "Urrrgh…\p"
	.string "Tendría que haberme metido en nuestra\n"
	.string "GUARIDA enseguida…$"

JaggedPass_Text_GoWhereverYouWant:
	.string "¡Vale, vaaale! Lo admito: ¡eres fuerte!\p"
	.string "No te preocupes por mí.\n"
	.string "¡Ve adonde quieras!$"

JaggedPass_Text_BoulderShakingInResponseToEmblem:
	.string "¡Oh! ¡Esta roca tiembla al reaccionar\n"
	.string "al SIGNO MAGMA!$"

JaggedPass_Text_JulioIntro:
	.string "¡Aaah! ¡Da muchísimo miedo bajar la\n"
	.string "montaña de una tirada!$"

JaggedPass_Text_JulioDefeat:
	.string "Siento que me desmorono…$"

JaggedPass_Text_JulioPostBattle:
	.string "La bici ha botado tanto que me\n"
	.string "duele el trasero…$"

JaggedPass_Text_AutumnIntro:
	.string "Subo esta colina todos los días.\n"
	.string "¡Confío en mi fuerza!$"

JaggedPass_Text_AutumnDefeat:
	.string "Mmm… ¿Qué ha fallado?$"

JaggedPass_Text_AutumnPostBattle:
	.string "¿Qué será ese saliente de roca tan\n"
	.string "raro que hay un poco más arriba?$"

