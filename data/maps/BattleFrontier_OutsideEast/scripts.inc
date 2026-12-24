BattleFrontier_OutsideEast_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, BattleFrontier_OutsideEast_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, BattleFrontier_OutsideEast_OnTransition
	.byte 0

BattleFrontier_OutsideEast_OnResume:
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_TryRemoveSudowoodo::
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
	removeobject VAR_LAST_TALKED
	return

BattleFrontier_OutsideEast_OnTransition:
	setvar VAR_BRAVO_TRAINER_BATTLE_TOWER_ON, 0
	setflag FLAG_HIDE_BATTLE_TOWER_REPORTER
	call_if_unset FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_ShowSudowoodo
	end

BattleFrontier_OutsideEast_EventScript_ShowSudowoodo::
	clearflag FLAG_HIDE_BATTLE_FRONTIER_SUDOWOODO
	return

BattleFrontier_OutsideEast_EventScript_BattleTowerSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePalaceSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePalaceSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattleArenaSign::
	msgbox BattleFrontier_OutsideEast_Text_BattleArenaSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_BattlePyramidSign::
	msgbox BattleFrontier_OutsideEast_Text_BattlePyramidSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_NinjaBoy::
	msgbox BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man1::
	msgbox BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Hiker::
	msgbox BattleFrontier_OutsideEast_Text_PyramidTooHarsh, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_HexManiac::
	msgbox BattleFrontier_OutsideEast_Text_ThriveInDarkness, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt1::
	msgbox BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Cook::
	lock
	msgbox BattleFrontier_OutsideEast_Text_BelieveInYouBuddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant, MSGBOX_DEFAULT
	waitmoncry
	release
	end

BattleFrontier_OutsideEast_EventScript_RichBoy::
	msgbox BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_ExpertF::
	msgbox BattleFrontier_OutsideEast_Text_OnceBeatGymLeader, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_TriathleteF::
	msgbox BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Twin::
	msgbox BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_TriathleteM::
	msgbox BattleFrontier_OutsideEast_Text_DidScottBringYouHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Sudowoodo::
	lock
	faceplayer
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	release
	end

BattleFrontier_OutsideEast_EventScript_WaterSudowoodo::
	lock
	faceplayer
	special DoWateringBerryTreeAnim
	waitse
	playse SE_SUDOWOODO_SHAKE
	applymovement LOCALID_FRONTIER_SUDOWOODO, BattleFrontier_OutsideEast_Movement_SudowoodoShake
	waitmovement 0
	msgbox gText_Sudowoodo_Attacked, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_SUDOWOODO, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setvar VAR_LAST_TALKED, LOCALID_FRONTIER_SUDOWOODO
	setwildbattle SPECIES_SUDOWOODO, 40
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo
	setflag FLAG_DEFEATED_SUDOWOODO
	release
	end

BattleFrontier_OutsideEast_EventScript_DefeatedSudowoodo::
	setflag FLAG_DEFEATED_SUDOWOODO
	goto Common_EventScript_RemoveStaticPokemon
	end

BattleFrontier_OutsideEast_Movement_SudowoodoShake:
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	delay_8
	face_right
	delay_8
	face_down
	delay_8
	face_left
	delay_8
	face_down
	step_end

BattleFrontier_OutsideEast_EventScript_Maniac1::
	msgbox BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Girl::
	msgbox BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_PsychicM::
	msgbox BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Man3::
	msgbox BattleFrontier_OutsideEast_Text_GotWipedOut, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman1::
	msgbox BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Woman2::
	msgbox BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_BlackBelt2::
	msgbox BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Woman3::
	lock
	msgbox BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_RankingHallSign::
	msgbox BattleFrontier_OutsideEast_Text_RankingHallSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_ExchangeCornerSign::
	msgbox BattleFrontier_OutsideEast_Text_ExchangeCornerSign, MSGBOX_SIGN
	end

BattleFrontier_OutsideEast_EventScript_Gentleman::
	msgbox BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_EventScript_OldWoman::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SUDOWOODO, BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone
	msgbox BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_OldWomanSudowoodoGone::
	msgbox BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere, MSGBOX_DEFAULT
	release
	end

BattleFrontier_OutsideEast_EventScript_Camper::
	msgbox BattleFrontier_OutsideEast_Text_StickyMonWithLongTail, MSGBOX_NPC
	end

BattleFrontier_OutsideEast_Text_BattleTowerSign:
	.string "¡Esto es la Torre Batalla!\n"
	.string "¡Mantén la racha de victorias\l"
	.string "al máximo nivel!$"

BattleFrontier_OutsideEast_Text_BattlePalaceSign:
	.string "¡Esto es el Palacio Batalla!\n"
	.string "¡No pierdas de vista los combates\l"
	.string "POKéMON!$"

BattleFrontier_OutsideEast_Text_BattleArenaSign:
	.string "¡Esto es el Dojo Batalla!\n"
	.string "¡Que se reúnan los equipos más duros!$"

BattleFrontier_OutsideEast_Text_BattlePyramidSign:
	.string "¡Esto es la Pirámide Batalla!\n"
	.string "¡Avanza en la Expedición Batalla!$"

BattleFrontier_OutsideEast_Text_RankingHallSign:
	.string "SALA DE CLASIFICACIÓN del Frente\n"
	.string "¡Apunta a nuevos récords!$"

BattleFrontier_OutsideEast_Text_ExchangeCornerSign:
	.string "PUNTO DE CANJE DE PUNTOS BATALLA\n"
	.string "¡Canjea tus Puntos Batalla!$"

BattleFrontier_OutsideEast_Text_BattleTowerFeelsSpecial:
	.string "¡Uau! ¡Es enorme!\p"
	.string "La Torre Batalla parece especial.\n"
	.string "Es distinta de las demás.$"

BattleFrontier_OutsideEast_Text_ConquerLeagueAndFrontier:
	.string "Mi gran ambición es conquistar tanto el\n"
	.string "Frente Batalla como la LIGA Pokémon.\p"
	.string "Y si mi sueño se hace realidad…\p"
	.string "Y-yo… ¡Le preguntaré a Mimi, la vecina,\n"
	.string "si quiere ser mi amiga!$"

BattleFrontier_OutsideEast_Text_PyramidTooHarsh:
	.string "¡La Pirámide Batalla es demasiado dura!\n"
	.string "¡No consigo llegar a la cima!\p"
	.string "Como no me quedan opciones,\n"
	.string "quizá pueda escalarla por fuera…$"

BattleFrontier_OutsideEast_Text_ThriveInDarkness:
	.string "Prospero en la oscuridad…\n"
	.string "Sí… ¿Qué es digno de mí?\l"
	.string "Nada menos que la Pirámide Batalla…\p"
	.string "¿Qué te parece vagar en la oscuridad y\n"
	.string "en la más absoluta desesperación?$"

BattleFrontier_OutsideEast_Text_PutTogetherUltimateTeam:
	.string "No dormí en una semana, ¡pero luego\n"
	.string "formé el equipo definitivo!\p"
	.string "No me veo perdiendo, en serio.\n"
	.string "¡Vamos a arrasar en el Dojo Batalla!$"

BattleFrontier_OutsideEast_Text_DidScottBringYouHere:
	.string "¿A ti también te trajo Scott?\n"
	.string "¿Qué le pasa a ese tipo?\p"
	.string "Parece que de verdad sabe detectar\n"
	.string "a gente con talento, pero…\p"
	.string "Nunca lo he visto combatir en persona.$"

BattleFrontier_OutsideEast_Text_BelieveInYouBuddy:
	.string "¡Zigg! ¡Confío en ti, pequeñín!\p"
	.string "¡Si ganas, le prepararé a mi pequeño\n"
	.string "Zigg todas las golosinas que quiera!$"

BattleFrontier_OutsideEast_Text_ZigzagoonLooksVacant:
	.string "Zigzagoon tiene la mirada perdida…$"

BattleFrontier_OutsideEast_Text_PeopleCallMeBusybody:
	.string "La gente dice que soy una entrometida,\n"
	.string "pero no lo puedo evitar.\p"
	.string "¡Llevas la gorra torcida!\n"
	.string "¡Ay, no, basura en el suelo!\l"
	.string "¡Uy, que casi es la hora de cenar!\p"
	.string "No sé si podré quedarme solo mirando\n"
	.string "en el Palacio Batalla…$"

BattleFrontier_OutsideEast_Text_OnceBeatGymLeader:
	.string "Puede que ahora no impresione mucho,\n"
	.string "pero una vez vencí a un líder de\l"
	.string "gimnasio.\p"
	.string "Quién sabe, quizá debería volver a\n"
	.string "intentar alcanzar la gloria.$"

BattleFrontier_OutsideEast_Text_FastOnBikeAndBattles:
	.string "Soy rápido en BICI, y también al\n"
	.string "combatir.\p"
	.string "¡Gano los enfrentamientos en un\n"
	.string "abrir y cerrar de ojos!$"

BattleFrontier_OutsideEast_Text_BetterThanDaddyAtPokemon:
	.string "Se me dan mejor los Pokémon que\n"
	.string "a mi papá.$"

BattleFrontier_OutsideEast_Text_GoRackUpSomeWinsForDaddy:
	.string "¡Venga, mi cielito! ¡Gana unas cuantas\n"
	.string "victorias para papá!\p"
	.string "Eres igualita que tu madre,\n"
	.string "¡así que vas a arrasar!$"

BattleFrontier_OutsideEast_Text_HeardPrettyGirlAtBattleArena:
	.string "No fue fácil llegar aquí, pero había\n"
	.string "oído hablar de una chica guapísima\l"
	.string "en el Dojo Batalla.\p"
	.string "Y en vez de a ella, ¿sabes qué encontré?\p"
	.string "¡Una multitud de artistas marciales\n"
	.string "sudorosos, apestosos y primitivos!$"

BattleFrontier_OutsideEast_Text_SometimesImportantOldManInThere:
	.string "A veces veo entrar ahí a un señor mayor\n"
	.string "con pinta de ser muy importante.\p"
	.string "Tiene unos Pokémon alucinantes.\n"
	.string "Aunque parece muy amable.$"

BattleFrontier_OutsideEast_Text_LegendOfBattlePyramid:
	.string "¿La conoces?\n"
	.string "¿La leyenda de la Pirámide Batalla?\p"
	.string "Cuando llegue alguien con confianza\n"
	.string "que aspire a la cima dorada,\l"
	.string "aparecerá una figura sin igual.\p"
	.string "¿No conoces esa leyenda? ¡Pues claro\n"
	.string "que no! ¡Me la acabo de inventar!\p"
	.string "¿Qué se supone que significa?\n"
	.string "¡Eso no te lo puedo decir!$"

BattleFrontier_OutsideEast_Text_GotWipedOut:
	.string "¡Madre mía! ¡Nunca había perdido!\p"
	.string "¡Pero me han barrido sin remedio!\p"
	.string "¡¿Y encima me dicen que no tengo\n"
	.string "talento?! ¡Madre mía!$"

BattleFrontier_OutsideEast_Text_ToughTrainerInBattleTower:
	.string "Este chico se topó con alguien\n"
	.string "terriblemente duro durante el desafío\l"
	.string "de la Torre Batalla.\p"
	.string "Míralo ahora…\p"
	.string "Tienes que andarte con cuidado si algún\n"
	.string "día decides ir a la Torre Batalla.$"

BattleFrontier_OutsideEast_Text_EnoughBattlePointsForDoll:
	.string "¡Sí! ¡Por fin tengo suficientes\n"
	.string "Puntos Batalla!\p"
	.string "¡Creo que canjearé otro MUÑECO de\n"
	.string "peluche gigante!$"

BattleFrontier_OutsideEast_Text_LikeToHaveNameRecordedHere:
	.string "¡Oh, sí, vale! ¡Así que esta es la\n"
	.string "SALA DE CLASIFICACIÓN!\p"
	.string "Me gustaría pasar a la historia como un\n"
	.string "supercampeón y que mi nombre quedara\l"
	.string "registrado aquí para la posteridad.$"

BattleFrontier_OutsideEast_Text_CanDoAnythingWithYou:
	.string "Contigo a mi lado, puedo hacer\n"
	.string "cualquier cosa.$"

BattleFrontier_OutsideEast_Text_PowerOfOurLoveWillOvercome:
	.string "¡Ay, cariño, eres maravilloso!\p"
	.string "¡Ay, no puedo esperar más!\p"
	.string "¡Vamos a una SALA de Combate\n"
	.string "Múltiple ahora mismo!\p"
	.string "Si nos juntamos en el SALÓN de combate,\n"
	.string "el poder de nuestro amor vencerá a\l"
	.string "todo el que encontremos.\p"
	.string "¡Ante nosotros, cariño, todo caerá\n"
	.string "como fichas de dominó!$"

BattleFrontier_OutsideEast_Text_FrontierNotExclusivelyForToughTrainers:
	.string "El Frente Batalla no es solo para\n"
	.string "gente con mucho nivel.\p"
	.string "Al parecer, han invitado a mucha gente\n"
	.string "con habilidades especiales.\p"
	.string "Ese tal Scott…\p"
	.string "Quizá construyó este lugar con un\n"
	.string "objetivo mayor…$"

BattleFrontier_OutsideEast_Text_OddTreeHereSeemsToWiggle:
	.string "Disculpa, joven. ¿Tienes buena vista?\p"
	.string "Más allá hay un árbol raro y, a mis\n"
	.string "cansados ojos, parece que se menea.$"

BattleFrontier_OutsideEast_Text_OnceAnOddTreePastHere:
	.string "Disculpa, joven. ¿Tienes buena memoria?\p"
	.string "Tengo la sensación de que antes había\n"
	.string "un árbol raro más allá.$"

BattleFrontier_OutsideEast_Text_StickyMonWithLongTail:
	.string "Y-yo… ¡Lo vi!\p"
	.string "¡Más adelante había un Pokémon como\n"
	.string "pegajoso con una cola larga!\p"
	.string "¡Estaba escondido bajo una roca y\n"
	.string "no paraba de mirarme!$"
