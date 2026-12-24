@ All the LOCALID constants used in this file are essentially redundant.
@ They're all used to have the NPC the player talked to turn back so they're facing
@ their original direction (because they're watching/participating in the contests).
@ They could all be substituted for VAR_LAST_TALKED.
LilycoveCity_ContestHall_MapScripts::
	.byte 0

LilycoveCity_ContestHall_EventScript_Boy1::
	msgbox LilycoveCity_ContestHall_Text_TodayWonSmartnessContest, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Boy2::
	msgbox LilycoveCity_ContestHall_Text_EnteredBunchOfContests, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Girl::
	msgbox LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_Sailor::
	msgbox LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous, MSGBOX_NPC
	end

LilycoveCity_ContestHall_EventScript_SmartContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EnteredWrongContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_RaisedMonToBeSmart, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience1::
	msgbox LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_SmartContestAudience4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_StillLoveSmartnessContests, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SMART_AUDIENCE_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_OverdidGrooming, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_BEAUTY_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestMC::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_InTheMiddleOfContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_MC, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestJudge::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_JUDGE, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant1::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyAzurillWasDistracted, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_NeverWonBattleButContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_PetalDanceIsMarvel, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestant4::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_CONTESTANT_4, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience1::
	lockall
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_ContestHall_Text_MyChildIsInContest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_1, Common_Movement_FaceOriginalDirection
	waitmovement 0
	delay 25
	msgbox LilycoveCity_ContestHall_Text_ComeOnDear, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience2::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_2, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_CuteContestAudience3::
	lock
	faceplayer
	msgbox LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_CUTE_AUDIENCE_3, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_ContestHall_EventScript_BeautyStageSign::
	msgbox LilycoveCity_ContestHall_Text_BeautyContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_CuteStageSign::
	msgbox LilycoveCity_ContestHall_Text_CuteContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_EventScript_SmartStageSign::
	msgbox LilycoveCity_ContestHall_Text_SmartContestStage, MSGBOX_SIGN
	end

LilycoveCity_ContestHall_Text_TodayWonSmartnessContest:
	.string "Este Pokémon ya ganó aquí el\n"
	.string "Concurso de Belleza.\p"
	.string "¿Y sabes qué? ¡Hoy le he hecho ganar\n"
	.string "un Concurso de Ingenio!\p"
	.string "Mis habilidades me dan miedo\n"
	.string "hasta a mí…$"

LilycoveCity_ContestHall_Text_EnteredBunchOfContests:
	.string "He participado en un montón de\n"
	.string "concursos, así que voy viendo\l"
	.string "cómo funcionan.\p"
	.string "En un Concurso de Carisma,\n"
	.string "los movimientos con carisma funcionan\l"
	.string "bien como exhibición.\p"
	.string "Pero los movimientos ingeniosos\n"
	.string "o dulces no funcionan tan bien,\l"
	.string "por ejemplo.$"

LilycoveCity_ContestHall_Text_ManWhoWonEarlierHadPokeblocks:
	.string "El joven que ganó antes tenía un\n"
	.string "montón de {POKEBLOCK}S distintos.\p"
	.string "¿Se puede ganar si tienes tantos?$"

LilycoveCity_ContestHall_Text_IsntThisPlaceHumongous:
	.string "¡Uau! ¡Qué sitio tan enorme!\p"
	.string "La tensión que hay en el aire… No es\n"
	.string "como una sala de concursos de pueblo.$"

LilycoveCity_ContestHall_Text_GiveItBestSmartAppeal:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muy bien, Pokémon\n"
	.string "INGENIOSOS y quienes los entrenan!\l"
	.string "¡¿Están listos?!\p"
	.string "¡Den lo mejor de sí! ¡A exhibirse!$"

LilycoveCity_ContestHall_Text_AreYouEnjoyingThisContest:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Jurado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te está gustando el concurso?\p"
	.string "¡Vuelve con tres amistades y podrán\n"
	.string "participar en un concurso!$"

LilycoveCity_ContestHall_Text_EnteredWrongContest:
	.string "Ayayayay… Me he equivocado de\n"
	.string "concurso.\p"
	.string "He metido a este Pokémon tan duro en\n"
	.string "el Concurso de Ingenio…\p"
	.string "¡Venga, deslúmbralos con un GOLPE\n"
	.string "ROCA de lo más ingenioso!$"

LilycoveCity_ContestHall_Text_RaisedMonToBeSmart:
	.string "He dedicado muchos años, y toda mi\n"
	.string "sabiduría, a criar a este Pokémon\l"
	.string "para que sea ingenioso.\p"
	.string "No lo vencerá fácilmente el Pokémon\n"
	.string "de cualquier jovenzuelo.\p"
	.string "Querida esposa, ¿estás viendo esto?$"

LilycoveCity_ContestHall_Text_IfMonPullsSmartMoveNext:
	.string "¡Ahí está!\p"
	.string "¡Si mi Pokémon hace ahora un movimiento\n"
	.string "ingenioso, el público llegará al\l"
	.string "máximo de emoción!$"

LilycoveCity_ContestHall_Text_DontAppreciateCuteLeechLife:
	.string "¡Ay, no!\p"
	.string "¡El CHUPAVIDAS de mi querido Zubat es\n"
	.string "tan mono que lo usé una y otra vez!\p"
	.string "¡Pero esta gente tan mala no lo\n"
	.string "valora nada!$"

LilycoveCity_ContestHall_Text_YoureBeautifulGrandpa:
	.string "¡Kiyaaah! ¡Qué guapo estás, abuelo!$"

LilycoveCity_ContestHall_Text_AllSeemToUseDifferentMoves:
	.string "Aunque se presente la misma clase de\n"
	.string "Pokémon, cada cual usa movimientos\l"
	.string "distintos para exhibirse.\p"
	.string "Es igual que la gente tiene estilos\n"
	.string "distintos para combatir.$"

LilycoveCity_ContestHall_Text_PokemonSmarterThanTrainers:
	.string "Creo que los Pokémon parecen más\n"
	.string "listos que quienes los entrenan.\l"
	.string "Muchísimo más.$"

LilycoveCity_ContestHall_Text_StillLoveSmartnessContests:
	.string "A fin de cuentas, me siguen encantando\n"
	.string "los Concursos de Ingenio.\p"
	.string "Ese color verde tan intelectual…\n"
	.string "Es tan… Tan… Genial.$"

LilycoveCity_ContestHall_Text_AreYouEnteringBeautyContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tú también participas en\n"
	.string "el Concurso de BELLEZA? ¡Buena suerte!$"

LilycoveCity_ContestHall_Text_EveryPokemonPristineBeauty:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Jurado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ah, todos los Pokémon de aquí\n"
	.string "son un modelo de belleza pura!\p"
	.string "¡Vaya, casi me olvido de puntuarlos!$"

LilycoveCity_ContestHall_Text_EyesWillBeGluedToMyBeauty:
	.string "Un Pokémon tan bello… No hay otro igual.\p"
	.string "Todo el mundo tendrá los ojos\n"
	.string "clavados en mi belleza.$"

LilycoveCity_ContestHall_Text_OverdidGrooming:
	.string "¡Buaaaah!\p"
	.string "Cepillé y arreglé a mi Pokémon con\n"
	.string "cuidado para este concurso…\p"
	.string "Pero me pasé… Ahora tiene el pelaje\n"
	.string "todo enmarañado…\p"
	.string "¿Qué hago?$"

LilycoveCity_ContestHall_Text_JudgeWontSeeAuroraBeam:
	.string "Este RAYO AURORA es tan deslumbrante\n"
	.string "que el JURADO no podrá verlo.\p"
	.string "Eh, un momento…\n"
	.string "¡Entonces no servirá de nada!$"

LilycoveCity_ContestHall_Text_PokemonLooksLikeYoungerMe:
	.string "Este Pokémon tan bonito se parece a\n"
	.string "mí cuando era más joven.\p"
	.string "Justo cuando lo dije, mi marido escupió\n"
	.string "el café que estaba bebiendo.\p"
	.string "¿He dicho algo gracioso?$"

LilycoveCity_ContestHall_Text_WinBeautyContestMakesMeHappy:
	.string "¿Sabes? Si gano un Concurso de\n"
	.string "BELLEZA, claro que me alegra.\l"
	.string "Más de lo normal, por lo menos.$"

LilycoveCity_ContestHall_Text_GanderAtAllThosePrettyPokemon:
	.string "¡Juajuajuajua!\p"
	.string "¡Mira qué Pokémon tan bonitos!\n"
	.string "¡Me encanta todo este glamur!$"

LilycoveCity_ContestHall_Text_CantWinOnBeautyAlone:
	.string "No siempre se gana solo con belleza.\p"
	.string "Tienes que arreglar a tu Pokémon para\n"
	.string "que esté bonito y brillante como el mío.$"

LilycoveCity_ContestHall_Text_InTheMiddleOfContest:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presentador:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ay, ay! ¡Hola!\n"
	.string "¡Estamos en pleno concurso!\p"
	.string "Inscríbete en el mostrador de\n"
	.string "recepción y luego sal, ¿vale?$"

LilycoveCity_ContestHall_Text_SuchCharmingCuteAppeals:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Jurado:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, qué exhibiciones tan\n"
	.string "encantadoras y dulces!\p"
	.string "¡Madre mía! ¡Qué exhibición de\n"
	.string "HIDROCHORRO tan adorable!$"

LilycoveCity_ContestHall_Text_MyAzurillWasDistracted:
	.string "Oh, no… Mi querido Azurill se ha\n"
	.string "distraído con otro Pokémon.$"

LilycoveCity_ContestHall_Text_NeverWonBattleButContest:
	.string "Mi Pokémon nunca ha ganado un combate,\n"
	.string "¡pero en un concurso más vale que\l"
	.string "te prepares!$"

LilycoveCity_ContestHall_Text_PetalDanceIsMarvel:
	.string "La DANZA PÉTALO de mi Pokémon es una\n"
	.string "maravilla de elegancia.\p"
	.string "No dejaré que nadie estropee su\n"
	.string "actuación.$"

LilycoveCity_ContestHall_Text_MyMonAppealSoMuchCuter:
	.string "Todos los Pokémon son muy monos.\p"
	.string "Sin embargo, si mi Pokémon hiciera\n"
	.string "una exhibición dulce…\p"
	.string "Seguro que sería mucho más mono\n"
	.string "que los demás.$"

LilycoveCity_ContestHall_Text_MyChildIsInContest:
	.string "Mi hija está en este concurso.$"

LilycoveCity_ContestHall_Text_ComeOnDear:
	.string "¡Venga, cariño! ¡A por ello!\n"
	.string "¡Tu Pokémon es el mejor!$"

LilycoveCity_ContestHall_Text_ThatGirlThereIsCutest:
	.string "Creo que aquella chica de allí es la\n"
	.string "más mona de todas.\p"
	.string "¿Qué dices? ¿Que juzgan a los Pokémon\n"
	.string "por su aspecto?$"

LilycoveCity_ContestHall_Text_WantCuteMonOfMyOwn:
	.string "¡Oh, viendo todos estos Pokémon tan\n"
	.string "monos, me dan ganas de tener uno!\p"
	.string "¡Voy a ir a atrapar alguno!$"

LilycoveCity_ContestHall_Text_BeautyContestStage:
	.string "ESCENARIO DEL CONCURSO DE BELLEZA\n"
	.string "¡DÉJATE SEDUCIR POR POKéMON BELLOS!$"

LilycoveCity_ContestHall_Text_CuteContestStage:
	.string "ESCENARIO DEL CONCURSO DE DULZURA\n"
	.string "¡DÉJATE ENCANTAR POR POKéMON DULCES!$"

LilycoveCity_ContestHall_Text_SmartContestStage:
	.string "ESCENARIO DEL CONCURSO DE INGENIO\n"
	.string "¡ADMIRA A LOS POKéMON LISTOS!$"

