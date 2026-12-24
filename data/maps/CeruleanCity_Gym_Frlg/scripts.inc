CeruleanCity_Gym_Frlg_MapScripts::
	.byte 0

CeruleanCity_Gym_EventScript_Misty::
	famechecker FAMECHECKER_MISTY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_MISTY, CeruleanCity_Gym_Text_MistyIntro, CeruleanCity_Gym_Text_MistyDefeat, CeruleanCity_Gym_EventScript_MistyDefeated, NO_MUSIC
	goto_if_unset FLAG_GOT_TM03_FROM_MISTY, CeruleanCity_Gym_EventScript_GiveTM03
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_MistyDefeated::
	famechecker FAMECHECKER_MISTY, 1
	setflag FLAG_DEFEATED_MISTY
	setflag FLAG_BADGE10_GET
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	set_gym_trainers_frlg 2
	goto CeruleanCity_Gym_EventScript_GiveTM03
	end

CeruleanCity_Gym_EventScript_GiveTM03::
	msgbox CeruleanCity_Gym_Text_ExplainCascadeBadge
	checkitemspace ITEM_TM03
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_Gym_EventScript_NoRoomForTM03
	giveitem_msg CeruleanCity_Gym_Text_ReceivedTM03FromMisty, ITEM_TM03
	setflag FLAG_GOT_TM03_FROM_MISTY
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_NoRoomForTM03::
	msgbox CeruleanCity_Gym_Text_BetterMakeRoomForThis
	release
	end

CeruleanCity_Gym_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, CeruleanCity_Gym_Text_DianaIntro, CeruleanCity_Gym_Text_DianaDefeat
	msgbox CeruleanCity_Gym_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, CeruleanCity_Gym_Text_LuisIntro, CeruleanCity_Gym_Text_LuisDefeat
	famechecker FAMECHECKER_MISTY, 2
	msgbox CeruleanCity_Gym_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MISTY, CeruleanCity_Gym_EventScript_GymGuyPostVictory
	msgbox CeruleanCity_Gym_Text_GymGuyAdvice
	release
	end

CeruleanCity_Gym_EventScript_GymGuyPostVictory::
	msgbox CeruleanCity_Gym_Text_WeMakePrettyGoodTeam
	release
	end

CeruleanCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE10_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanCity_Gym_Text_MistyIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Misty:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, tu cara no me suena!\p"
	.string "Solo llega a profesional quien tiene\n"
	.string "una táctica con los Pokémon.\p"
	.string "¿Cuál es la tuya al atraparlos y\n"
	.string "entrenarlos?\p"
	.string "¡La mía es atacar a lo loco con\n"
	.string "Pokémon de tipo AGUA!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeruleanCity_Gym_Text_ExplainTM03::
	.string "La MT03 enseña HIDROPULSO.\p"
	.string "¡Úsala con un Pokémon acuático!$"

CeruleanCity_Gym_Text_ExplainCascadeBadge::
	.string "Con la MEDALLA CASCADA te obedecerán\n"
	.string "todos los Pokémon hasta el Nv. 30.\p"
	.string "Incluso los que recibas en\n"
	.string "intercambios.\p"
	.string "Y hay más. Ya puedes usar CORTE cuando\n"
	.string "quieras, también fuera del combate.\p"
	.string "Puedes CORTAR arbolitos y abrir\n"
	.string "nuevos caminos.\p"
	.string "Te doy también mi MT favorita.$"

CeruleanCity_Gym_Text_ReceivedTM03FromMisty::
	.string "¡{PLAYER} recibió la MT03\n"
	.string "de Misty!$"

CeruleanCity_Gym_Text_BetterMakeRoomForThis::
	.string "¡Más vale que hagas sitio!$"

CeruleanCity_Gym_Text_MistyDefeat::
	.string "¡Vaya! ¡Eres demasiado!\p"
	.string "¡Muy bien!\p"
	.string "Toma la MEDALLA CASCADA como prueba\n"
	.string "de que me has ganado.$"

CeruleanCity_Gym_Text_DianaIntro::
	.string "¿Qué? ¿Tú? ¡Yo me basto y me sobro!\p"
	.string "No hará falta molestar a Misty.$"

CeruleanCity_Gym_Text_DianaDefeat::
	.string "¡Me has superado!$"

CeruleanCity_Gym_Text_DianaPostBattle::
	.string "Para saber lo que vales, tienes que\n"
	.string "medirte con otros Entrenadores.$"

CeruleanCity_Gym_Text_LuisIntro::
	.string "¡Splash!\p"
	.string "¡Yo voy primero!\n"
	.string "¡Vamos allá!$"

CeruleanCity_Gym_Text_LuisDefeat::
	.string "¡No puede ser!$"

CeruleanCity_Gym_Text_LuisPostBattle::
	.string "Misty es una Entrenadora que no\n"
	.string "deja de mejorar.\p"
	.string "¡No perderá contra alguien como tú!$"

CeruleanCity_Gym_Text_GymGuyAdvice::
	.string "¡Eh! ¡Hola, futura leyenda!\p"
	.string "¡Te daré un consejo!\p"
	.string "La Líder, Misty, es una experta en\n"
	.string "Pokémon de tipo AGUA.\p"
	.string "Puedes dejarlos secos con Pokémon\n"
	.string "de tipo PLANTA.\p"
	.string "¡O freírlos con Pokémon de tipo\n"
	.string "ELÉCTRICO!$"

CeruleanCity_Gym_Text_WeMakePrettyGoodTeam::
	.string "¡Has vencido a Misty! ¿Qué te dije?\p"
	.string "¡Tú y yo hacemos un equipo estupendo!$"

CeruleanCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Celeste\n"
	.string "Líder: Misty\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Celeste Líder:\n"
	.string "Misty\p"
	.string "Entrenadores ganadores: Rojo,\n"
	.string "{RIVAL}, {PLAYER}$"

