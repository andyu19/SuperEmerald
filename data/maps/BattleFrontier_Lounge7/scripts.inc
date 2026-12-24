BattleFrontier_Lounge7_MapScripts::
	.byte 0

@special ChooseMonForMoveTutor
BattleFrontier_Lounge7_EventScript_LeftMoveTutor::
	lock
	faceplayer
	setvar VAR_TEMP_C, SCROLL_MULTI_BF_MOVE_TUTOR_1
	goto_if_set FLAG_MET_FRONTIER_BEAUTY_MOVE_TUTOR, BattleFrontier_Lounge7_EventScript_AlreadyMetLeftTutor
	msgbox BattleFrontier_Lounge7_Text_LeftTutorIntro, MSGBOX_DEFAULT
	setflag FLAG_MET_FRONTIER_BEAUTY_MOVE_TUTOR
	goto BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove
	end

BattleFrontier_Lounge7_EventScript_AlreadyMetLeftTutor::
	msgbox BattleFrontier_Lounge7_Text_LeftTutorWelcomeBack, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove
	end

BattleFrontier_Lounge7_EventScript_ChooseLeftTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	special ShowBattlePointsWindow
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 0
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_1
	setvar VAR_0x8006, 0
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_Softboiled
	case 1, BattleFrontier_Lounge7_EventScript_SeismicToss
	case 2, BattleFrontier_Lounge7_EventScript_DreamEater
	case 3, BattleFrontier_Lounge7_EventScript_MegaPunch
	case 4, BattleFrontier_Lounge7_EventScript_MegaKick
	case 5, BattleFrontier_Lounge7_EventScript_BodySlam
	case 6, BattleFrontier_Lounge7_EventScript_RockSlide
	case 7, BattleFrontier_Lounge7_EventScript_Counter
	case 8, BattleFrontier_Lounge7_EventScript_ThunderWave
	case 9, BattleFrontier_Lounge7_EventScript_SwordsDance
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_ChooseNewLeftTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 0
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_1
	setvar VAR_0x8006, 1
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_Softboiled
	case 1, BattleFrontier_Lounge7_EventScript_SeismicToss
	case 2, BattleFrontier_Lounge7_EventScript_DreamEater
	case 3, BattleFrontier_Lounge7_EventScript_MegaPunch
	case 4, BattleFrontier_Lounge7_EventScript_MegaKick
	case 5, BattleFrontier_Lounge7_EventScript_BodySlam
	case 6, BattleFrontier_Lounge7_EventScript_RockSlide
	case 7, BattleFrontier_Lounge7_EventScript_Counter
	case 8, BattleFrontier_Lounge7_EventScript_ThunderWave
	case 9, BattleFrontier_Lounge7_EventScript_SwordsDance
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_Softboiled::
	setvar VAR_0x8008, 16
	setvar VAR_0x8005, MOVE_SOFT_BOILED
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_SeismicToss::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SEISMIC_TOSS
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_DreamEater::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_DREAM_EATER
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MegaPunch::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_MEGA_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MegaKick::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_MEGA_KICK
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_BodySlam::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_BODY_SLAM
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_RockSlide::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ROCK_SLIDE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Counter::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_COUNTER
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ThunderWave::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_THUNDER_WAVE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_SwordsDance::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_SWORDS_DANCE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_RightMoveTutor::
	lock
	faceplayer
	setvar VAR_TEMP_C, SCROLL_MULTI_BF_MOVE_TUTOR_2
	goto_if_set FLAG_MET_FRONTIER_SWIMMER_MOVE_TUTOR, BattleFrontier_Lounge7_EventScript_AlreadyMetRightTutor
	msgbox BattleFrontier_Lounge7_Text_RightTutorIntro, MSGBOX_DEFAULT
	setflag FLAG_MET_FRONTIER_SWIMMER_MOVE_TUTOR
	goto BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_AlreadyMetRightTutor::
	msgbox BattleFrontier_Lounge7_Text_RightTutorWelcomeBack, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_ChooseRightTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	special ShowBattlePointsWindow
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 1
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_2
	setvar VAR_0x8006, 0
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_DefenseCurl
	case 1, BattleFrontier_Lounge7_EventScript_Snore
	case 2, BattleFrontier_Lounge7_EventScript_MudSlap
	case 3, BattleFrontier_Lounge7_EventScript_Swift
	case 4, BattleFrontier_Lounge7_EventScript_IcyWind
	case 5, BattleFrontier_Lounge7_EventScript_Endure
	case 6, BattleFrontier_Lounge7_EventScript_PsychUp
	case 7, BattleFrontier_Lounge7_EventScript_IcePunch
	case 8, BattleFrontier_Lounge7_EventScript_ThunderPunch
	case 9, BattleFrontier_Lounge7_EventScript_FirePunch
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_ChooseNewRightTutorMove::
	message BattleFrontier_Lounge7_Text_TeachWhichMove
	waitmessage
	setvar VAR_TEMP_FRONTIER_TUTOR_ID, 1
	setvar VAR_0x8004, SCROLL_MULTI_BF_MOVE_TUTOR_2
	setvar VAR_0x8006, 1
	special ShowScrollableMultichoice
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
	switch VAR_RESULT
	case 0, BattleFrontier_Lounge7_EventScript_DefenseCurl
	case 1, BattleFrontier_Lounge7_EventScript_Snore
	case 2, BattleFrontier_Lounge7_EventScript_MudSlap
	case 3, BattleFrontier_Lounge7_EventScript_Swift
	case 4, BattleFrontier_Lounge7_EventScript_IcyWind
	case 5, BattleFrontier_Lounge7_EventScript_Endure
	case 6, BattleFrontier_Lounge7_EventScript_PsychUp
	case 7, BattleFrontier_Lounge7_EventScript_IcePunch
	case 8, BattleFrontier_Lounge7_EventScript_ThunderPunch
	case 9, BattleFrontier_Lounge7_EventScript_FirePunch
	case 10, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	case MULTI_B_PRESSED, BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect
	end

BattleFrontier_Lounge7_EventScript_DefenseCurl::
	setvar VAR_0x8008, 16
	setvar VAR_0x8005, MOVE_DEFENSE_CURL
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Snore::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SNORE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_MudSlap::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_MUD_SLAP
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Swift::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_SWIFT
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_IcyWind::
	setvar VAR_0x8008, 24
	setvar VAR_0x8005, MOVE_ICY_WIND
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_Endure::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ENDURE
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_PsychUp::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_PSYCH_UP
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_IcePunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_ICE_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ThunderPunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_THUNDER_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_FirePunch::
	setvar VAR_0x8008, 48
	setvar VAR_0x8005, MOVE_FIRE_PUNCH
	goto BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection
	end

BattleFrontier_Lounge7_EventScript_ExitTutorMoveSelect::
	special CloseBattleFrontierTutorWindow
	special CloseBattlePointsWindow
	msgbox BattleFrontier_Lounge7_Text_YouDontWantTo, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge7_EventScript_CancelChooseMon::
	msgbox BattleFrontier_Lounge7_Text_YouDontWantTo, MSGBOX_DEFAULT
	release
	end

@ VAR_0x8008 is the price
@ VAR_TEMP_C is the scroll multichoice ID
@ VAR_TEMP_FRONTIER_TUTOR_SELECTION is the move selection
@ VAR_TEMP_FRONTIER_TUTOR_ID is which move tutor was spoken to
BattleFrontier_Lounge7_EventScript_ConfirmMoveSelection::
	special BufferBattleFrontierTutorMoveName
	buffernumberstring STR_VAR_2, VAR_0x8008
	msgbox BattleFrontier_Lounge7_Text_MoveWillBeXBattlePoints, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge7_EventScript_ChooseNewMove
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_ge VAR_TEMP_1, VAR_0x8008, BattleFrontier_Lounge7_EventScript_TeachTutorMove
	msgbox BattleFrontier_Lounge7_Text_HaventGotEnoughPoints, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge7_EventScript_ChooseNewMove
	end


BattleFrontier_Lounge7_EventScript_TeachTutorMove::
	msgbox BattleFrontier_Lounge7_Text_TeachMoveToWhichMon, MSGBOX_DEFAULT
	fadescreen FADE_TO_BLACK
	special CloseBattlePointsWindow
	special CloseBattleFrontierTutorWindow
	chooseboxmon SELECT_PC_MON_MOVE_TUTOR
	waitstate
	goto_if_eq VAR_RESULT, FALSE, BattleFrontier_Lounge7_EventScript_CancelChooseMon
	msgbox BattleFrontier_Lounge7_Text_IllTakeBattlePoints, MSGBOX_DEFAULT
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	release
	end

BattleFrontier_Lounge7_EventScript_ChooseNewMove::
	goto_if_eq VAR_TEMP_FRONTIER_TUTOR_ID, 0, BattleFrontier_Lounge7_EventScript_ChooseNewLeftTutorMove
	goto BattleFrontier_Lounge7_EventScript_ChooseNewRightTutorMove
	end

BattleFrontier_Lounge7_EventScript_Sailor::
	msgbox BattleFrontier_Lounge7_Text_ThinkLadiesDontGetAlong, MSGBOX_NPC
	end

BattleFrontier_Lounge7_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge7_Text_LadiesWereStrongAndBeautiful, MSGBOX_NPC
	end

BattleFrontier_Lounge7_Text_LeftTutorIntro:
	.string "¡Buajajaja!\p"
	.string "Nadie lo diría al verme ahora, pero\n"
	.string "antes combatía con muchísimo nivel.\p"
	.string "¡Tenía fama de ser la BELLA más dura\n"
	.string "de por aquí, te lo digo yo!\p"
	.string "… … … … … …\p"
	.string "¿Qué pasa ahora? No me crees.\p"
	.string "No soy como esa fanfarrona de ahí.\n"
	.string "¡Yo tengo talento de verdad!\p"
	.string "Deja que te lo demuestre. Puedo\n"
	.string "enseñar a tus Pokémon movimientos\l"
	.string "especiales y a la vez monos.\p"
	.string "Pero mis lecciones no son gratis. ¿Qué\n"
	.string "tal si pagas los movimientos que enseño\l"
	.string "con unos poquitos Puntos Batalla?$"

BattleFrontier_Lounge7_Text_LeftTutorWelcomeBack:
	.string "¡Buajajaja!\p"
	.string "¿Has vuelto para aprender movimientos\n"
	.string "Pokémon especiales y a la vez monos?$"

BattleFrontier_Lounge7_Text_TeachWhichMove:
	.string "¡Vale, vale, mira!\n"
	.string "¿Qué movimiento te enseño?$"

BattleFrontier_Lounge7_Text_MoveWillBeXBattlePoints:
	.string "El movimiento {STR_VAR_1}, ¿eh?\n"
	.string "Son {STR_VAR_2} Puntos Batalla.\l"
	.string "¿Vale?$"

BattleFrontier_Lounge7_Text_TeachMoveToWhichMon:
	.string "Vale, vale, ahora elige al Pokémon al\n"
	.string "que debo enseñar el movimiento.$"

BattleFrontier_Lounge7_Text_HaventGotEnoughPoints:
	.string "Pero qué… ¡No tienes suficientes\n"
	.string "Puntos Batalla!$"

BattleFrontier_Lounge7_Text_IllTakeBattlePoints:
	.string "¿Ves ahora lo hábil que soy?\n"
	.string "¡Me quedo tus Puntos Batalla, gracias!$"

BattleFrontier_Lounge7_Text_YouDontWantTo:
	.string "¿Qué dices? ¿No quieres…?\p"
	.string "Si quieres ver lo hábil que soy,\n"
	.string "¡ven a verme cuando quieras!$"

BattleFrontier_Lounge7_Text_RightTutorIntro:
	.string "¡Jijijiji!\p"
	.string "Sé que ahora cuesta creerlo,\n"
	.string "pero antes combatía de maravilla.\p"
	.string "¡Tenía fama de ser la NADADORA más\n"
	.string "invencible de por aquí, te lo digo yo!\p"
	.string "… … … … … …\p"
	.string "¿Qué pasa? No me crees.\p"
	.string "No soy como esa payasa de ahí.\n"
	.string "¡Yo tengo experiencia de verdad!\p"
	.string "Puedo demostrártelo.\n"
	.string "Puedo enseñar a tus Pokémon\l"
	.string "movimientos duros y a la vez bonitos.\p"
	.string "Pero mis lecciones no son gratis. ¿Qué\n"
	.string "tal si pagas los movimientos que enseño\l"
	.string "con unos poquitos Puntos Batalla?$"

BattleFrontier_Lounge7_Text_RightTutorWelcomeBack:
	.string "¡Jijijiji!\p"
	.string "¿Has venido a aprender movimientos\n"
	.string "Pokémon duros y a la vez bonitos?$"

BattleFrontier_Lounge7_Text_ThinkLadiesDontGetAlong:
	.string "Con lo mal que hablan la una de la otra,\n"
	.string "seguro que piensas que esas señoras\l"
	.string "no se llevan bien.\p"
	.string "Pero, si fuera así, no estarían aquí\n"
	.string "juntas, ¿verdad?$"

BattleFrontier_Lounge7_Text_LadiesWereStrongAndBeautiful:
	.string "Cuando yo era un JOVEN pequeñajo,\n"
	.string "esas señoras eran fuertes y bellas.\p"
	.string "Eran ídolos entre quienes\n"
	.string "entrenábamos.\p"
	.string "Incluso ahora, la edad no ha mermado\n"
	.string "sus habilidades.\p"
	.string "De hecho, sus movimientos Pokémon\n"
	.string "se han pulido aún más.\p"
	.string "Pero… Por alguna razón,\n"
	.string "no puedo evitar pensar…\p"
	.string "Que el tiempo es muy cruel…$"

BattleFrontier_Lounge7_Text_SoftboiledDesc::
	.string "Recupera hasta\n"
	.string "la mitad de los\l"
	.string "PS máximos.$"

BattleFrontier_Lounge7_Text_SeismicTossDesc::
	.string "Causa un daño\n"
	.string "igual al nivel\l"
	.string "del usuario.$"

BattleFrontier_Lounge7_Text_DreamEaterDesc::
	.string "Recupera la mitad\n"
	.string "del daño hecho a\l"
	.string "un rival dormido.$"

BattleFrontier_Lounge7_Text_MegaPunchDesc::
	.string "Un puñetazo\n"
	.string "lanzado con una\l"
	.string "fuerza increíble.$"

BattleFrontier_Lounge7_Text_MegaKickDesc::
	.string "Una patada\n"
	.string "extremadamente\l"
	.string "potente.$"

BattleFrontier_Lounge7_Text_BodySlamDesc::
	.string "Un placaje con\n"
	.string "todo el cuerpo.\l"
	.string "Puede paralizar.$"

BattleFrontier_Lounge7_Text_RockSlideDesc::
	.string "Lanza grandes\n"
	.string "rocas. Puede\l"
	.string "hacer retroceder.$"

BattleFrontier_Lounge7_Text_CounterDesc::
	.string "Devuelve todo\n"
	.string "golpe físico con\l"
	.string "el doble de daño.$"

BattleFrontier_Lounge7_Text_ThunderWaveDesc::
	.string "Una descarga\n"
	.string "débil que para-\l"
	.string "liza al rival.$"

BattleFrontier_Lounge7_Text_SwordsDanceDesc::
	.string "Danza de combate\n"
	.string "que sube mucho\l"
	.string "el ATAQUE.$"

BattleFrontier_Lounge7_Text_DefenseCurlDesc::
	.string "Se enrosca para\n"
	.string "ocultar puntos dé-\l"
	.string "biles. Sube DEF.$"

BattleFrontier_Lounge7_Text_SnoreDesc::
	.string "Ataque ruidoso\n"
	.string "que solo puede\l"
	.string "usarse dormido.$"

BattleFrontier_Lounge7_Text_MudSlapDesc::
	.string "Lanza barro a la\n"
	.string "cara del rival y\l"
	.string "baja su precisión.$"

BattleFrontier_Lounge7_Text_SwiftDesc::
	.string "Lanza rayos con\n"
	.string "forma de estrella\l"
	.string "que nunca fallan.$"

BattleFrontier_Lounge7_Text_IcyWindDesc::
	.string "Ataque helado\n"
	.string "que baja la\l"
	.string "VELOCIDAD rival.$"

BattleFrontier_Lounge7_Text_EndureDesc::
	.string "Aguanta cualquier\n"
	.string "ataque 1 turno y\l"
	.string "se queda con 1 PS.$"

BattleFrontier_Lounge7_Text_PsychUpDesc::
	.string "Copia los cambios\n"
	.string "de caract. del\l"
	.string "rival al usuario.$"

BattleFrontier_Lounge7_Text_IcePunchDesc::
	.string "Un puñetazo\n"
	.string "helado que puede\l"
	.string "congelar.$"

BattleFrontier_Lounge7_Text_ThunderPunchDesc::
	.string "Un puñetazo\n"
	.string "eléctrico que\l"
	.string "puede paralizar.$"

BattleFrontier_Lounge7_Text_FirePunchDesc::
	.string "Un puñetazo\n"
	.string "ígneo que puede\l"
	.string "quemar al rival.$"
