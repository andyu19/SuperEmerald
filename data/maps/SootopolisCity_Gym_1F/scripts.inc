SootopolisCity_Gym_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_Gym_1F_OnFrame
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_Gym_1F_OnResume
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_Gym_1F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_Gym_1F_OnTransition
	.byte 0

SootopolisCity_Gym_1F_OnTransition:
	setvar VAR_ICE_STEP_COUNT, 1
	end

SootopolisCity_Gym_1F_OnResume:
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
	end

SootopolisCity_Gym_1F_OnLoad:
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special SetSootopolisGymCrackedIceMetatiles
	end

SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles::
	goto_if_lt VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_StopCheckingStairs  @ All stairs ice
	goto_if_lt VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_OpenFirstStairs
	goto_if_lt VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs
	setmetatile 8, 4, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 5, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstAndSecondStairs::
	setmetatile 8, 10, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 11, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_OpenFirstStairs::
	setmetatile 8, 15, METATILE_SootopolisGym_Stairs, FALSE
	setmetatile 8, 16, METATILE_SootopolisGym_Stairs, FALSE
SootopolisCity_Gym_1F_EventScript_StopCheckingStairs::
	return

SootopolisCity_Gym_1F_OnFrame:
	map_script_2 VAR_ICE_STEP_COUNT, 8, SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs
	map_script_2 VAR_ICE_STEP_COUNT, 28, SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs
	map_script_2 VAR_ICE_STEP_COUNT, 67, SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs
	map_script_2 VAR_ICE_STEP_COUNT, 0, SootopolisCity_Gym_1F_EventScript_FallThroughIce
	.2byte 0

SootopolisCity_Gym_1F_EventScript_UnlockFirstStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockSecondStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_UnlockThirdStairs::
	addvar VAR_ICE_STEP_COUNT, 1
	delay 40
	playse SE_ICE_STAIRS
	call SootopolisCity_Gym_1F_EventScript_CheckSetStairMetatiles
	special DrawWholeMapView
	end

SootopolisCity_Gym_1F_EventScript_FallThroughIce::
	lockall
	delay 20
	applymovement LOCALID_PLAYER, SootopolisCity_Gym_1F_Movement_FallThroughIce
	waitmovement 0
	playse SE_FALL
	delay 60
	warphole MAP_SOOTOPOLIS_CITY_GYM_B1F
	waitstate
	end

SootopolisCity_Gym_1F_Movement_FallThroughIce:
	set_invisible
	step_end

SootopolisCity_Gym_1F_EventScript_Juan::
	goto_if_unset FLAG_RECEIVED_HM_WATERFALL, SootopolisCity_Gym_1F_EventScript_JuanBattle
	checkitem ITEM_HM_WATERFALL
	goto_if_eq VAR_RESULT, FALSE, SootopolisCity_Gym_1F_EventScript_RecoverWaterfall

SootopolisCity_Gym_1F_EventScript_JuanBattle::
	trainerbattle_single TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanIntro, SootopolisCity_Gym_1F_Text_JuanDefeat, SootopolisCity_Gym_1F_EventScript_JuanDefeated, NO_MUSIC
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, SootopolisCity_Gym_1F_EventScript_JuanRematch
	goto_if_unset FLAG_RECEIVED_TM_WATER_PULSE, SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2
	goto_if_unset FLAG_BADGE06_GET, SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_Gym_1F_EventScript_WelcomeChampion
	msgbox SootopolisCity_Gym_1F_Text_JuanPostBattle, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_RecoverWaterfall::
	lock
	faceplayer
	msgbox SootopolisCity_Gym_1F_Text_RecoverWaterfall, MSGBOX_DEFAULT
	giveitem ITEM_HM_WATERFALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	release
	end

SootopolisCity_Gym_1F_Text_RecoverWaterfall:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Todavía te guardo Cascada aquí.$"

SootopolisCity_Gym_1F_EventScript_WelcomeChampion::
	msgbox SootopolisCity_Gym_1F_Text_WelcomeChampion, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_Text_WelcomeChampion:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me alegra volver a verte con\n"
	.string "la corona del Campeonato.\p"
	.string "Los ENTRENADORES más jóvenes\n"
	.string "todavía me preguntan por el día en\l"
	.string "que cruzaste ese hielo.\p"
	.string "La Cueva Ancestral está en silencio\n"
	.string "desde que Rayquaza calmó los cielos.\p"
	.string "Aun así, sigo vigilándola. Un Líder\n"
	.string "protege algo más que una medalla.\p"
	.string "Y bien, ¿adónde te llevará el mar ahora?$"

SootopolisCity_Gym_1F_EventScript_JuanDefeated::
	message SootopolisCity_Gym_1F_Text_ReceivedRainBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	msgbox SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis, MSGBOX_DEFAULT
	setflag FLAG_DEFEATED_SOOTOPOLIS_GYM
	setflag FLAG_BADGE08_GET
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_RESIDENTS
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_STEVEN
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_WALLACE
	setvar VAR_SOOTOPOLIS_CITY_STATE, 6
	clearflag FLAG_HIDE_SOOTOPOLIS_CITY_MAN_1
	setvar VAR_0x8008, 8
	call Common_EventScript_SetGymTrainers
	call SootopolisCity_Gym_1F_EventScript_GiveWaterPulse
	closemessage
	delay 30
	playfanfare MUS_REGISTER_MATCH_CALL
	msgbox SootopolisCity_Gym_1F_Text_RegisteredJuan, MSGBOX_DEFAULT
	waitfanfare
	closemessage
	delay 30
	setflag FLAG_ENABLE_JUAN_MATCH_CALL
	release
	end

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_BagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	return

SootopolisCity_Gym_1F_EventScript_GiveWaterPulse2::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox SootopolisCity_Gym_1F_Text_ExplainWaterPulse, MSGBOX_DEFAULT
	setflag FLAG_RECEIVED_TM_WATER_PULSE
	release
	end

SootopolisCity_Gym_1F_EventScript_GoGetFortreeBadge::
	msgbox SootopolisCity_Gym_1F_Text_GoGetFortreeBadge, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_JuanRematch::
	trainerbattle_rematch_double TRAINER_JUAN_1, SootopolisCity_Gym_1F_Text_JuanPreRematch, SootopolisCity_Gym_1F_Text_JuanRematchDefeat, SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons
	msgbox SootopolisCity_Gym_1F_Text_JuanPostRematch, MSGBOX_AUTOCLOSE
	end

SootopolisCity_Gym_1F_EventScript_GymGuide::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SOOTOPOLIS_GYM, SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory
	msgbox SootopolisCity_Gym_1F_Text_GymGuideAdvice, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_GymGuidePostVictory::
	msgbox SootopolisCity_Gym_1F_Text_GymGuidePostVictory, MSGBOX_DEFAULT
	release
	end

SootopolisCity_Gym_1F_EventScript_LeftGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_RightGymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_Gym_1F_EventScript_GymStatueCertified
	goto SootopolisCity_Gym_1F_EventScript_GymStatue
	end

SootopolisCity_Gym_1F_EventScript_GymStatueCertified::
	msgbox SootopolisCity_Gym_1F_Text_GymStatueCertified, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_EventScript_GymStatue::
	msgbox SootopolisCity_Gym_1F_Text_GymStatue, MSGBOX_DEFAULT
	releaseall
	end

SootopolisCity_Gym_1F_Text_GymGuideAdvice:
	.string "¡Eh! ¿Qué tal te va, {PLAYER},\n"
	.string "aspirante al Campeonato?\p"
	.string "Plubio, el Líder del Gimnasio de\n"
	.string "Arrecípolis, es un maestro de los\l"
	.string "Pokémon de tipo AGUA.\p"
	.string "Y, para llegar hasta Plubio, un suelo\n"
	.string "helado te pondrá las cosas difíciles…\p"
	.string "Mira, lo siento, pero no tengo más\n"
	.string "consejos para ti.\p"
	.string "¡El resto del camino tendrás que\n"
	.string "recorrerlo por tu cuenta!$"

SootopolisCity_Gym_1F_Text_GymGuidePostVictory:
	.string "¡Uau! ¡Has vencido incluso a Plubio,\n"
	.string "el orgullo de Arrecípolis!\p"
	.string "¡Bien! Echa un vistazo a tu FICHA\n"
	.string "de ENTRENADOR.\p"
	.string "Si tienes todas las medallas,\n"
	.string "¡ya puedes desafiar a la Liga Pokémon!$"

SootopolisCity_Gym_1F_Text_JuanIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida, {PLAYER}.\n"
	.string "Te estaba esperando.\p"
	.string "Salvaste Arrecípolis del choque de\n"
	.string "los Pokémon superancestrales.\p"
	.string "Por ello, tienes mi gratitud.\p"
	.string "Pero ahora me presento ante ti como\n"
	.string "Líder del Gimnasio de esta ciudad.\p"
	.string "Mi maestro Galano me enseñó que un\n"
	.string "combate debe ser una obra de arte.\p"
	.string "¡Sé testigo de una gran ilusión de agua,\n"
	.string "esculpida por mis Pokémon y por mí!$"

@ NOTE: This defeat text actually causes a buffer overflow. It's about 50 bytes too long for
@ the gDisplayedStringBattle buffer that it's put into, and it stomps all over the gBattleTextBuffs
@ after, as well as the otherwise unused array after that. One wonders if that's the reason for
@ the existence of that unused array of ints.
SootopolisCity_Gym_1F_Text_JuanDefeat:
	.string "¡Bravo! Has ganado.\p"
	.string "Tus Pokémon han brillado aún más que\n"
	.string "las aguas de Arrecípolis.\p"
	.string "¡Acepta la Medalla Lluvia, por favor!$"

SootopolisCity_Gym_1F_Text_ReceivedRainBadge:
	.string "¡{PLAYER} ha recibido la Medalla\n"
	.string "Lluvia de Plubio!$"

SootopolisCity_Gym_1F_Text_ExplainRainBadgeTakeThis:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con la Medalla Lluvia,\n"
	.string "todos tus Pokémon obedecerán por\l"
	.string "completo cada una de tus órdenes.\p"
	.string "La Medalla Lluvia también permite\n"
	.string "usar la MO CASCADA para subir por\l"
	.string "muros de agua.\p"
	.string "Y, para que nunca olvides el combate\n"
	.string "que compartimos, toma esto…$"

SootopolisCity_Gym_1F_Text_ExplainWaterPulse:
	.string "La MÁQUINA TÉCNICA que te he dado\n"
	.string "contiene HIDROPULSO.\p"
	.string "A veces confunde al objetivo con\n"
	.string "ondas ultrasónicas.\p"
	.string "… … … … … …$"

SootopolisCity_Gym_1F_Text_RegisteredJuan:
	.string "Has registrado al Líder Plubio en\n"
	.string "el PokéNav.$"

SootopolisCity_Gym_1F_Text_JuanPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mira el agua hoy.\n"
	.string "Ni una onda fuera de lugar.\p"
	.string "Rayquaza ha vuelto al cielo y\n"
	.string "Arrecípolis puede respirar de nuevo.\l"
	.string "Esa calma te la debemos a ti.\p"
	.string "Cuando tengas las ocho medallas,\n"
	.string "ve al este, a Ciudad Colosalia.\l"
	.string "La Liga Pokémon te espera.\p"
	.string "El Campeón que te espera allí es un\n"
	.string "querido amigo mío.\p"
	.string "¡Dale recuerdos de mi parte a Máximo!$"

SootopolisCity_Gym_1F_Text_GoGetFortreeBadge:
	.string "Solo te queda una medalla por\n"
	.string "conseguir en Hoenn.\p"
	.string "Si quieres desafiar a la Liga Pokémon,\n"
	.string "tienes que conseguir la última medalla\l"
	.string "en el Gimnasio de Arborada.$"

SootopolisCity_Gym_1F_Text_GymStatue:
	.string "GIMNASIO POKéMON de Ciudad Arrecípolis$"

SootopolisCity_Gym_1F_Text_GymStatueCertified:
	.string "GIMNASIO POKéMON de Ciudad Arrecípolis\p"
	.string "Reconocidos por Plubio:\n"
	.string "{PLAYER}$"

SootopolisCity_Gym_1F_Text_JuanPreRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, este Gimnasio había\n"
	.string "recuperado su serenidad de siempre…\p"
	.string "¡Pero nuestro joven tifón ha vuelto\n"
	.string "para ponernos a prueba otra vez!\p"
	.string "¡Por supuesto, con mucho gusto!\p"
	.string "¡Estaré encantado de bailar contigo\n"
	.string "tantas veces como quieras!$"

SootopolisCity_Gym_1F_Text_JuanRematchDefeat:
	.string "¡Ajajaja, has ganado!\n"
	.string "¡Me has vuelto a vencer!$"

SootopolisCity_Gym_1F_Text_JuanPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si te pidiera que fueras\n"
	.string "mi aprendiz, estoy seguro de que\l"
	.string "te negarías.\p"
	.string "Igual que yo aprendí de Galano,\n"
	.string "tú aprendes de cada combate que libras.\p"
	.string "¡Y eso es una señal inequívoca\n"
	.string "de grandeza!$"

SootopolisCity_Gym_1F_Text_JuanRematchNeedTwoMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Plubio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, este Gimnasio había\n"
	.string "recuperado su serenidad de siempre…\p"
	.string "¡Pero nuestro joven tifón ha vuelto\n"
	.string "para ponernos a prueba otra vez!\p"
	.string "¡Por supuesto, con mucho gusto!\n"
	.string "Estaré encantado de bailar contigo…\p"
	.string "Ah, no, no, no. Solo traes un Pokémon.\p"
	.string "Me gustaría que volvieras con dos\n"
	.string "Pokémon, o quizá más, por favor.$"

