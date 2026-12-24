SaffronCity_Gym_Frlg_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_Sabrina::
	famechecker FAMECHECKER_SABRINA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_SABRINA, SaffronCity_Gym_Text_SabrinaIntro, SaffronCity_Gym_Text_SabrinaDefeat, SaffronCity_Gym_EventScript_DefeatedSabrina, NO_MUSIC
	goto_if_unset FLAG_GOT_TM04_FROM_SABRINA, SaffronCity_Gym_EventScript_GiveTM04
	msgbox SaffronCity_Gym_Text_ExplainTM04
	release
	end

SaffronCity_Gym_EventScript_DefeatedSabrina::
	famechecker FAMECHECKER_SABRINA, 2
	famechecker FAMECHECKER_SABRINA, 3
	clearflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_DEFEATED_SABRINA
	setflag FLAG_BADGE14_GET
	set_gym_trainers_frlg 6
	goto SaffronCity_Gym_EventScript_GiveTM04
	end

SaffronCity_Gym_EventScript_GiveTM04::
	msgbox SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, FALSE, SaffronCity_Gym_EventScript_NoRoomForTM04
	giveitem_msg SaffronCity_Gym_Text_ReceivedTM04FromSabrina, ITEM_TM04
	setflag FLAG_GOT_TM04_FROM_SABRINA
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle
	release
	end

SaffronCity_Gym_EventScript_NoRoomForTM04::
	msgbox SaffronCity_Gym_Text_BagFullOfOtherItems
	release
	end

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	famechecker FAMECHECKER_SABRINA, 5
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SABRINA, SaffronCity_Gym_EventScript_GymGuyPostVictory
	msgbox SaffronCity_Gym_Text_GymGuyAdvice
	release
	end

SaffronCity_Gym_EventScript_GymGuyPostVictory::
	msgbox SaffronCity_Gym_Text_GymGuyPostVictory
	release
	end

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE14_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SaffronCity_Gym_Text_SabrinaIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tuve una visión de tu llegada.\p"
	.string "Tengo poderes psíquicos desde niña.\p"
	.string "Empezó el día en que se dobló una\n"
	.string "cuchara que lancé sin querer.\p"
	.string "No me gusta combatir, pero, si quieres,\n"
	.string "¡te mostraré mis poderes!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

SaffronCity_Gym_Text_SabrinaDefeat::
	.string "¡Esta derrota me deja atónita!\n"
	.string "Pero una derrota es una derrota.\p"
	.string "Lo admito, no me esforcé lo suficiente.\p"
	.string "Tu victoria te ha valido la MEDALLA\n"
	.string "PANTANO.$"

SaffronCity_Gym_Text_SabrinaPostBattle::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El poder psíquico no es\n"
	.string "cosa de unos pocos.\p"
	.string "Todo el mundo lo tiene,\n"
	.string "pero no se da cuenta.$"

SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis::
	.string "Con la MEDALLA PANTANO te obedecerán\n"
	.string "los Pokémon hasta el Nv. 70.\p"
	.string "Los más fuertes se rebelarán e\n"
	.string "ignorarán tus órdenes en combate.\p"
	.string "Para evitarlo, no subas demasiado\n"
	.string "a tus Pokémon.\p"
	.string "Espera, llévate también esta MT.$"

SaffronCity_Gym_Text_ReceivedTM04FromSabrina::
	.string "¡{PLAYER} recibió la MT04 de\n"
	.string "Sabrina!$"

SaffronCity_Gym_Text_ExplainTM04::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sabrina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La MT04 es PAZ MENTAL.\p"
	.string "El Pokémon se concentra y suben su AT.\n"
	.string "ESP. y su DEF. ESP.$"

SaffronCity_Gym_Text_BagFullOfOtherItems::
	.string "Tu Mochila está llena de otros objetos.$"

SaffronCity_Gym_Text_AmandaIntro::
	.string "Sabrina es mucho más joven que yo,\n"
	.string "pero se ha ganado mi respeto.$"

SaffronCity_Gym_Text_AmandaDefeat::
	.string "¡No ha sido suficiente!$"

SaffronCity_Gym_Text_AmandaPostBattle::
	.string "En un combate igualado gana quien\n"
	.string "tiene más voluntad.\p"
	.string "Si quieres vencer a Sabrina,\n"
	.string "concéntrate y desea la victoria.$"

SaffronCity_Gym_Text_JohanIntro::
	.string "¿Te asusta nuestro poder invisible?$"

SaffronCity_Gym_Text_JohanDefeat::
	.string "¡Esto no lo preví!$"

SaffronCity_Gym_Text_JohanPostBattle::
	.string "¡Los Pokémon PSÍQUICOS solo temen\n"
	.string "a fantasmas y bichos!$"

SaffronCity_Gym_Text_StacyIntro::
	.string "Los Pokémon se acaban pareciendo\n"
	.string "a sus Entrenadores.\p"
	.string "¡Entonces los tuyos serán duros!$"

SaffronCity_Gym_Text_StacyDefeat::
	.string "¡Lo sabía!$"

SaffronCity_Gym_Text_StacyPostBattle::
	.string "Todavía tengo mucho que aprender…\p"
	.string "Tengo que dominar PSÍQUICO y\n"
	.string "enseñárselo a mi Pokémon…$"

SaffronCity_Gym_Text_TyronIntro::
	.string "Tú lo entiendes, ¿verdad?\p"
	.string "¿Que solo con fuerza no se gana en\n"
	.string "el mundo Pokémon?$"

SaffronCity_Gym_Text_TyronDefeat::
	.string "¡No me lo creo!$"

SaffronCity_Gym_Text_TyronPostBattle::
	.string "Sabrina acaba de arrasar al MAESTRO\n"
	.string "KARATECA de al lado.$"

SaffronCity_Gym_Text_TashaIntro::
	.string "¡Tú y yo, nuestros Pokémon lucharán!$"

SaffronCity_Gym_Text_TashaDefeat::
	.string "¡Al final he perdido!$"

SaffronCity_Gym_Text_TashaPostBattle::
	.string "Sabía que esto iba a pasar.$"

SaffronCity_Gym_Text_CameronIntro::
	.string "Sabrina es joven, pero también es\n"
	.string "nuestra hábil Líder.\p"
	.string "¡No llegarás hasta ella fácilmente!$"

SaffronCity_Gym_Text_CameronDefeat::
	.string "¡Ay!\n"
	.string "¡Por los suelos!$"

SaffronCity_Gym_Text_CameronPostBattle::
	.string "Antes había dos Gimnasios Pokémon\n"
	.string "en Azafrán.\p"
	.string "Pero el Dojo Kárate de al lado\n"
	.string "dejó de serlo.\p"
	.string "Cuando se decidió que hubiera uno solo,\n"
	.string "los machacamos.$"

SaffronCity_Gym_Text_PrestonIntro::
	.string "El Gimnasio de Azafrán es famoso\n"
	.string "por formar psíquicos.\p"
	.string "Quieres ver a Sabrina, ¿verdad?\n"
	.string "¡Se nota!$"

SaffronCity_Gym_Text_PrestonDefeat::
	.string "¡Arrrgh!$"

SaffronCity_Gym_Text_PrestonPostBattle::
	.string "¡Eso es! ¡Te he leído la mente con\n"
	.string "telepatía!$"

SaffronCity_Gym_Text_GymGuyAdvice::
	.string "¡Eh! ¡Hola, futura leyenda!\p"
	.string "Los Pokémon de Sabrina usan el poder\n"
	.string "psíquico en vez de la fuerza.\p"
	.string "Los Pokémon de LUCHA son muy débiles\n"
	.string "contra los PSÍQUICOS.\p"
	.string "¡Caerán antes de poder dar un\n"
	.string "solo puñetazo!$"

SaffronCity_Gym_Text_GymGuyPostVictory::
	.string "Conque poderes psíquicos, ¿eh?\p"
	.string "¡Si yo los tuviera, me forraría en\n"
	.string "las tragaperras!$"

SaffronCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Azafrán\n"
	.string "Líder: Sabrina\p"
	.string "Entrenadores ganadores:\n"
	.string "Rojo, {RIVAL}$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
	.string "GIMNASIO POKéMON de Azafrán Líder:\n"
	.string "Sabrina\p"
	.string "Entrenadores ganadores: Rojo,\n"
	.string "{RIVAL}, {PLAYER}$"

