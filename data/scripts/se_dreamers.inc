@ Fairy Tale Girl Alice on Route 120 and the Mysterious Sisters on Mt. Pyre.
@ Talk to either Hex Maniac Luna or Fairy Tale Girl Stella to start their Double Battle.

SE_EventScript_DreamerAlice::
	trainerbattle_single TRAINER_SE_DREAMER_ALICE, SE_Text_AliceIntro, SE_Text_AliceDefeat
	msgbox SE_Text_AlicePostBattle, MSGBOX_AUTOCLOSE
	end

SE_EventScript_MysteriousSisters::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_HEX_MANIAC_LUNA, SE_EventScript_MysteriousSistersAfter
	msgbox SE_Text_SistersIntro, MSGBOX_DEFAULT
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, SE_EventScript_MysteriousSistersNeedTwo
	msgbox SE_Text_SistersIntro2, MSGBOX_DEFAULT
	closemessage
	trainerbattle_two_trainers TRAINER_SE_HEX_MANIAC_LUNA, SE_Text_LunaDefeat, TRAINER_SE_DREAMER_STELLA, SE_Text_StellaDefeat
SE_EventScript_MysteriousSistersAfter::
	msgbox SE_Text_SistersAfter, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MysteriousSistersNeedTwo::
	msgbox SE_Text_SistersNeedTwo, MSGBOX_DEFAULT
	release
	end

SE_Text_AliceIntro:
	.string "Soñé con una chica de vestido rosa que\n"
	.string "combatía en este mismo camino…\p"
	.string "¡Un momento, si soy yo! ¡Combatamos!$"

SE_Text_AliceDefeat:
	.string "¿Sigo soñando?$"

SE_Text_AlicePostBattle:
	.string "Cuando pierdo, me vuelvo a dormir\n"
	.string "y sueño que gano.$"

SE_Text_SistersIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Jijiji… Los espíritus del monte\n"
	.string "nos dijeron que vendrías.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Y yo te vi anoche en mis sueños!\n"
	.string "¡Somos las Hermanas Misteriosas!$"

SE_Text_SistersIntro2:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Vemos qué sueño se hace\n"
	.string "realidad?$"

SE_Text_SistersNeedTwo:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Los espíritus dicen\n"
	.string "que necesitas dos Pokémon para\l"
	.string "enfrentarte a las dos.$"

SE_Text_LunaDefeat:
	.string "¿Los espíritus… se equivocaban?$"

SE_Text_StellaDefeat:
	.string "Esto no salía en mi sueño…$"

SE_Text_SistersAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Luna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi hermana sueña y yo escucho.\n"
	.string "Juntas, lo vemos todo.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Stella:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Menos cómo nos has ganado.\n"
	.string "¡Esta noche lo soñaré!$"

@ Fairy Tale Girls across the regions, themed on sleep, dreams and the moon.

SE_EventScript_DreamerLucy::
	trainerbattle_single TRAINER_SE_DREAMER_LUCY, SE_Text_LucyIntro, SE_Text_LucyDefeat
	msgbox SE_Text_LucyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_LucyIntro:
	.string "Soñé que una estrella fugaz caía\n"
	.string "sobre la Cascada Meteoro…\p"
	.string "¡Combatamos bajo ella!$"

SE_Text_LucyDefeat:
	.string "Una estrella fugaz… de derrota.$"

SE_Text_LucyPostBattle:
	.string "Swablu me canta para dormir cada noche.\n"
	.string "¡Mis sueños son tan mullidos!$"

SE_EventScript_DreamerIvy::
	trainerbattle_single TRAINER_SE_DREAMER_IVY, SE_Text_IvyIntro, SE_Text_IvyDefeat
	msgbox SE_Text_IvyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_IvyIntro:
	.string "De noche, los Drowzee de aquí se comen\n"
	.string "los sueños de la gente.\p"
	.string "¿Se comerán los tuyos cuando gane yo?$"

SE_Text_IvyDefeat:
	.string "Ha sido una pesadilla…$"

SE_Text_IvyPostBattle:
	.string "Hypno ahuyenta las pesadillas.\n"
	.string "¡Duermo como un Snorlax!$"

SE_EventScript_DreamerClara::
	trainerbattle_single TRAINER_SE_DREAMER_CLARA, SE_Text_ClaraIntro, SE_Text_ClaraDefeat
	msgbox SE_Text_ClaraPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_ClaraIntro:
	.string "Noctowl vela por mí mientras duermo.\n"
	.string "¡Ahora te vigila a ti!$"

SE_Text_ClaraDefeat:
	.string "Debo de estar aún medio dormida…$"

SE_Text_ClaraPostBattle:
	.string "Los fantasmas de Iris\n"
	.string "visitan mis sueños.\l"
	.string "¡Son más majos de lo que parecen!$"

SE_EventScript_DreamerBelle::
	trainerbattle_single TRAINER_SE_DREAMER_BELLE, SE_Text_BelleIntro, SE_Text_BelleDefeat
	msgbox SE_Text_BellePostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_BelleIntro:
	.string "Cerca de aquí duerme un Snorlax,\n"
	.string "¿sabes? ¡Quiero dormir como él!\p"
	.string "Pero, antes, ¡un combate!$"

SE_Text_BelleDefeat:
	.string "Aaah… He perdido…$"

SE_Text_BellePostBattle:
	.string "Snorlax ronca tan fuerte que tengo\n"
	.string "unos sueños rarísimos.$"

SE_EventScript_DreamerSelene::
	trainerbattle_single TRAINER_SE_DREAMER_SELENE, SE_Text_SeleneIntro, SE_Text_SeleneDefeat
	msgbox SE_Text_SelenePostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_SeleneIntro:
	.string "Dicen que los Clefairy bailan bajo\n"
	.string "la luna en el Monte Moon.\p"
	.string "¡Sueño con bailar con ellos!$"

SE_Text_SeleneDefeat:
	.string "Hasta mi sueño tiene un límite…$"

SE_Text_SelenePostBattle:
	.string "Algún día veré la danza de la luna\n"
	.string "con mis propios ojos.$"

SE_EventScript_DreamerMelody::
	trainerbattle_single TRAINER_SE_DREAMER_MELODY, SE_Text_MelodyIntro, SE_Text_MelodyDefeat
	msgbox SE_Text_MelodyPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_MelodyIntro:
	.string "De noche, los Shiinotic iluminan el\n"
	.string "Bosque Baya como farolillos.\p"
	.string "¡El mío también puede iluminar\n"
	.string "un combate!$"

SE_Text_MelodyDefeat:
	.string "Mi sueño se ha hecho añicos…$"

SE_Text_MelodyPostBattle:
	.string "La brisa marina de Isla Tera es\n"
	.string "la mejor nana.$"

SE_EventScript_DreamerNina::
	trainerbattle_single TRAINER_SE_DREAMER_NINA, SE_Text_NinaIntro, SE_Text_NinaDefeat
	msgbox SE_Text_NinaPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_NinaIntro:
	.string "En Canal, un niño tenía unas pesadillas\n"
	.string "horribles. Le deseo dulces sueños.\p"
	.string "¿Quieres combatir conmigo?$"

SE_Text_NinaDefeat:
	.string "Un dulce sueño… de derrota.$"

SE_Text_NinaPostBattle:
	.string "Dicen que un Pokémon de la luna llena\n"
	.string "trae buenos sueños.$"

SE_EventScript_DreamerAurora::
	trainerbattle_single TRAINER_SE_DREAMER_AURORA, SE_Text_AuroraIntro, SE_Text_AuroraDefeat
	msgbox SE_Text_AuroraPostBattle, MSGBOX_AUTOCLOSE
	end

SE_Text_AuroraIntro:
	.string "La niebla de esta ruta parece un sueño,\n"
	.string "¿verdad?\p"
	.string "¡A ver si despiertas!$"

SE_Text_AuroraDefeat:
	.string "He despertado de mi sueño…$"

SE_Text_AuroraPostBattle:
	.string "Cuando se levanta la niebla,\n"
	.string "siempre desearía seguir soñando.$"
