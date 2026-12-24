LilycoveCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, LilycoveCity_OnLoad
	.byte 0

LilycoveCity_OnTransition:
	setflag FLAG_VISITED_LILYCOVE_CITY
	setvar VAR_CONTEST_HALL_STATE, 0
	setflag FLAG_HIDE_LILYCOVE_CONTEST_HALL_REPORTER
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call Common_EventScript_SetupRivalGfxId
	end

LilycoveCity_OnLoad:
	call_if_unset FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_SetWailmerMetatiles
	end

LilycoveCity_EventScript_SetWailmerMetatiles::
	setmetatile 76, 12, METATILE_Lilycove_Wailmer0, TRUE
	setmetatile 77, 12, METATILE_Lilycove_Wailmer1, TRUE
	setmetatile 76, 13, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 13, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 76, 14, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 77, 14, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 76, 15, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 77, 15, METATILE_Lilycove_Wailmer3, TRUE
	setmetatile 77, 16, METATILE_Lilycove_Wailmer0_Alt, TRUE
	setmetatile 78, 16, METATILE_Lilycove_Wailmer1_Alt, TRUE
	setmetatile 77, 17, METATILE_Lilycove_Wailmer2, TRUE
	setmetatile 78, 17, METATILE_Lilycove_Wailmer3, TRUE
	return

LilycoveCity_EventScript_BerryGentleman::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_LILYCOVE_RECEIVED_BERRY, LilycoveCity_EventScript_ReceivedBerry
	msgbox LilycoveCity_Text_BerrySuitsYou, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_CHERI, BERRY_ID_SITRUS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_LILYCOVE_RECEIVED_BERRY
	msgbox LilycoveCity_Text_BecauseYoureTrainer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ReceivedBerry::
	msgbox LilycoveCity_Text_PokeblocksSuitPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man3::
	msgbox LilycoveCity_Text_ContestHallInTown, MSGBOX_NPC
	end

LilycoveCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_GirlAquaGone
	msgbox LilycoveCity_Text_StrangeCaveInCove, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_GirlAquaGone::
	msgbox LilycoveCity_Text_GoingToMoveDeleterForHMs, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_RichBoy::
	msgbox LilycoveCity_Text_ImFromKanto, MSGBOX_NPC
	end

LilycoveCity_EventScript_Sailor2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Sailor2AquaGone
	msgbox LilycoveCity_Text_TeamAquaBeenTrainingWailmer, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor2AquaGone::
	msgbox LilycoveCity_Text_SomeonePuntedTeamAquaOut, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2::
	lock
	faceplayer
	goto_if_set FLAG_TEAM_AQUA_ESCAPED_IN_SUBMARINE, LilycoveCity_EventScript_Woman2AquaGone
	msgbox LilycoveCity_Text_SomeoneStoleMyPokemon, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Woman2AquaGone::
	msgbox LilycoveCity_Text_MissingPokemonCameBack, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Man2::
	msgbox LilycoveCity_Text_ImArtDealer, MSGBOX_NPC
	end

LilycoveCity_EventScript_ExpertM1::
	msgbox LilycoveCity_Text_SeaRemainsForeverYoung, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertF::
	msgbox LilycoveCity_Text_SixtyYearsAgoHusbandProposed, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ExpertM2::
	lock
	faceplayer
	goto_if_set FLAG_BADGE07_GET, LilycoveCity_EventScript_ExpertM2AquaGone
	msgbox LilycoveCity_Text_TeamAquaRenovatedCavern, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_ExpertM2AquaGone::
	msgbox LilycoveCity_Text_TeamAquaLotGoneForGood, MSGBOX_DEFAULT
	release
	end

LilycoveCity_EventScript_Sailor1::
	msgbox LilycoveCity_Text_HeardTowerCalledSkyPillar, MSGBOX_NPC
	end

LilycoveCity_EventScript_FatMan::
	msgbox LilycoveCity_Text_SawTallTowerOnRoute131, MSGBOX_NPC
	end

LilycoveCity_EventScript_Man1::
	lockall
	msgbox LilycoveCity_Text_JustArrivedAndSawRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_MAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_Woman1::
	lockall
	msgbox LilycoveCity_Text_HoneymoonVowToSeeRarePokemon, MSGBOX_NPC
	applymovement LOCALID_LILYCOVE_WOMAN_1, Common_Movement_FaceOriginalDirection
	end

LilycoveCity_EventScript_CitySign::
	msgbox LilycoveCity_Text_CitySign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_ContestHallSign::
	msgbox LilycoveCity_Text_ContestHallSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MotelSign::
	msgbox LilycoveCity_Text_MotelSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MuseumSign::
	lockall
	specialvar VAR_0x8004, CountPlayerMuseumPaintings
	switch VAR_0x8004
	case 0, LilycoveCity_EventScript_MuseumSignNoPaintings
	msgbox LilycoveCity_Text_MuseumSignPlayersExhibit, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_MuseumSignNoPaintings::
	msgbox LilycoveCity_Text_MuseumSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSign::
	lockall
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_HarborSignFerryReady
	msgbox LilycoveCity_Text_HarborSignUnderConstruction, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_HarborSignFerryReady::
	msgbox LilycoveCity_Text_HarborSign, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_TrainerFanClubSign::
	msgbox LilycoveCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_DepartmentStoreSign::
	msgbox LilycoveCity_Text_DepartmentStoreSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_MoveDeletersHouseSign::
	msgbox LilycoveCity_Text_MoveDeletersHouseSign, MSGBOX_SIGN
	end

LilycoveCity_EventScript_WailmerTrainerGrunt::
	lockall
	goto_if_set FLAG_MET_WAILMER_TRAINER, LilycoveCity_EventScript_MetWailmerTrainer
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox LilycoveCity_Text_GetLostMessingUpTraining, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag FLAG_MET_WAILMER_TRAINER
	releaseall
	end

LilycoveCity_EventScript_MetWailmerTrainer::
	msgbox LilycoveCity_Text_WailmerLeapOutOfWater, MSGBOX_DEFAULT
	releaseall
	end

LilycoveCity_EventScript_AquaGrunt1::
	msgbox LilycoveCity_Text_MovedLootIntoHideoutToday, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt2::
	msgbox LilycoveCity_Text_ChanceToDoBigThings, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt3::
	msgbox LilycoveCity_Text_DontGoNearCaveInCove, MSGBOX_NPC
	end

LilycoveCity_EventScript_AquaGrunt4::
	msgbox LilycoveCity_Text_IfWorldBecomesOurs, MSGBOX_NPC
	end

LilycoveCity_EventScript_Rival::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, LilycoveCity_EventScript_May
	goto_if_eq VAR_RESULT, FEMALE, LilycoveCity_EventScript_Brendan
	end

LilycoveCity_EventScript_May::
	playbgm MUS_ENCOUNTER_MAY, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_MayAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineMayBattle
	msgbox LilycoveCity_Text_MayWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleMayTreecko
	case 1, LilycoveCity_EventScript_BattleMayTorchic
	case 2, LilycoveCity_EventScript_BattleMayMudkip
	goto LilycoveCity_EventScript_BattleMayTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

LilycoveCity_EventScript_MayAskToBattleAgain::
	msgbox LilycoveCity_Text_MayBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_MayAskToBattle::
	msgbox LilycoveCity_Text_MayShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineMayBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_MayNotRaisingPokemon, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_Brendan::
	playbgm MUS_ENCOUNTER_BRENDAN, TRUE
	call_if_set FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattleAgain
	call_if_unset FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE, LilycoveCity_EventScript_BrendanAskToBattle
	goto_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DeclineBrendanBattle
	msgbox LilycoveCity_Text_BrendanWontBeBeaten, MSGBOX_DEFAULT
	switch VAR_STARTER_MON
	case 0, LilycoveCity_EventScript_BattleBrendanTreecko
	case 1, LilycoveCity_EventScript_BattleBrendanTorchic
	case 2, LilycoveCity_EventScript_BattleBrendanMudkip
	goto LilycoveCity_EventScript_BattleBrendanTreecko @ Super Emerald: an out-of-range value must not leave the player locked
	end

LilycoveCity_EventScript_BrendanAskToBattleAgain::
	msgbox LilycoveCity_Text_BrendanBattleMe, MSGBOX_YESNO
	return

LilycoveCity_EventScript_BrendanAskToBattle::
	msgbox LilycoveCity_Text_BrendanShoppingLetsBattle, MSGBOX_YESNO
	return

LilycoveCity_EventScript_DeclineBrendanBattle::
	setflag FLAG_DECLINED_RIVAL_BATTLE_LILYCOVE
	msgbox LilycoveCity_Text_BrendanNoConfidence, MSGBOX_DEFAULT
	savebgm MUS_DUMMY
	fadedefaultbgm
	release
	end

LilycoveCity_EventScript_BattleMayTreecko::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TREECKO, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayTorchic::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_TORCHIC, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleMayMudkip::
	trainerbattle_no_intro TRAINER_MAY_LILYCOVE_MUDKIP, LilycoveCity_Text_MayDefeat
	goto LilycoveCity_EventScript_DefeatedMay
	end

LilycoveCity_EventScript_BattleBrendanTreecko::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TREECKO, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanTorchic::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_TORCHIC, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_BattleBrendanMudkip::
	trainerbattle_no_intro TRAINER_BRENDAN_LILYCOVE_MUDKIP, LilycoveCity_Text_BrendanDefeat
	goto LilycoveCity_EventScript_DefeatedBrendan
	end

LilycoveCity_EventScript_DefeatedMay::
	msgbox LilycoveCity_Text_MayGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_MayCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_MayPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_MAYS_HOUSE_2F_PICHU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_CheckFinalBadge::
	goto_if_set FLAG_BADGE08_GET, LilycoveCity_EventScript_HasFinalBadge
	return

LilycoveCity_EventScript_HasFinalBadge::
	setvar VAR_RESULT, TRUE
	return

LilycoveCity_EventScript_MayCollectBadges::
	msgbox LilycoveCity_Text_MayYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_MayBattleFrontier
	msgbox LilycoveCity_Text_MayYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_MayBattleFrontier::
	msgbox LilycoveCity_Text_MayYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DefeatedBrendan::
	msgbox LilycoveCity_Text_BrendanGoingBackToLittleroot, MSGBOX_DEFAULT
	setvar VAR_RESULT, FALSE
	call_if_set FLAG_BADGE06_GET, LilycoveCity_EventScript_CheckFinalBadge
	call_if_eq VAR_RESULT, FALSE, LilycoveCity_EventScript_BrendanCollectBadges
	call_if_eq VAR_RESULT, TRUE, LilycoveCity_EventScript_BrendanPokemonLeague
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_RIVAL_BEDROOM
	clearflag FLAG_HIDE_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F_SWABLU_DOLL
	goto LilycoveCity_EventScript_RivalFlyAway
	end

LilycoveCity_EventScript_BrendanCollectBadges::
	msgbox LilycoveCity_Text_BrendanYouGoingToCollectBadges, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanPokemonLeague::
	goto_if_set FLAG_SYS_GAME_CLEAR, LilycoveCity_EventScript_BrendanBattleFrontier
	msgbox LilycoveCity_Text_BrendanYouGoingToPokemonLeague, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_BrendanBattleFrontier::
	msgbox LilycoveCity_Text_BrendanYouGoingToBattleFrontier, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_RivalFlyAway::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 50
	setfieldeffectargument 0, 1
	dofieldeffect FLDEFF_NPCFLY_OUT
	delay 15
	removeobject VAR_LAST_TALKED
	waitfieldeffect FLDEFF_NPCFLY_OUT
	savebgm MUS_DUMMY
	fadedefaultbgm
	setflag FLAG_MET_RIVAL_LILYCOVE
	release
	end

LilycoveCity_EventScript_SchoolKidM::
	lock
	faceplayer
	msgbox LilycoveCity_Text_DoYouKnowAboutBerryBlender, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, LilycoveCity_EventScript_KnowAboutBerryBlender
	call_if_eq VAR_RESULT, NO, LilycoveCity_EventScript_DontKnowAboutBerryBlender
	release
	end

LilycoveCity_EventScript_KnowAboutBerryBlender::
	msgbox LilycoveCity_Text_FasterSpinBetterPokeblocks, MSGBOX_DEFAULT
	return

LilycoveCity_EventScript_DontKnowAboutBerryBlender::
	msgbox LilycoveCity_Text_ExplainBerryBlender, MSGBOX_DEFAULT
	return

LilycoveCity_Text_MayShoppingLetsBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh, eh?\n"
	.string "{PLAYER}, ¿tú también de compras?\p"
	.string "Yo he comprado un montón de MUÑECOS\n"
	.string "y PÓSTERES.\p"
	.string "Claro, también he atrapado muchos\n"
	.string "Pokémon, y los estoy criando como\l"
	.string "es debido.\p"
	.string "En realidad, me preocupa más si tú crías\n"
	.string "bien a tus Pokémon, {PLAYER}.\p"
	.string "Combatiré contigo, así me enseñas\n"
	.string "tus Pokémon, {PLAYER}.$"

LilycoveCity_Text_MayNotRaisingPokemon:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿por qué? {PLAYER},\n"
	.string "¿no has estado criando a tus Pokémon?\p"
	.string "Eso no dice mucho de ti como\n"
	.string "entrenador…$"

LilycoveCity_Text_MayBattleMe:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Venga, combate conmigo para\n"
	.string "que pueda ver tus Pokémon!$"

LilycoveCity_Text_MayWontBeBeaten:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Los Pokémon que he criado no\n"
	.string "perderán contra los tuyos, {PLAYER}!$"

LilycoveCity_Text_MayDefeat:
	.string "… … … … … … … …\p"
	.string "Me acuerdo del combate que tuvimos\n"
	.string "en la Ruta 103, {PLAYER}.\p"
	.string "Aquel combate te ayudó a hacerte así\n"
	.string "de fuerte, ¿verdad, {PLAYER}?$"

LilycoveCity_Text_MayGoingBackToLittleroot:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Estoy pensando en volver\n"
	.string "pronto a Villa Raíz.\p"
	.string "He atrapado un buen grupo de Pokémon\n"
	.string "y mi Pokédex va avanzando, así que voy\l"
	.string "a casa a enseñársela a mi padre.$"

LilycoveCity_Text_MayYouGoingToCollectBadges:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "¿Reunir todas las medallas y desafiar\n"
	.string "a la Liga Pokémon?\p"
	.string "Bueno, mientras tú reúnes medallas,\n"
	.string "{PLAYER}, yo trabajaré en mi Pokédex.\l"
	.string "¡La completaré antes que tú!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_MayYouGoingToPokemonLeague:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "¿Vas a desafiar a la Liga Pokémon?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Puede que te haya perdido en combate,\n"
	.string "¡pero terminaré mi Pokédex antes\l"
	.string "que tú!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_MayYouGoingToBattleFrontier:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Aura:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "¿Vas a aceptar el desafío del\n"
	.string "Frente Batalla?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Puede que te haya perdido en combate,\n"
	.string "¡pero terminaré mi Pokédex antes\l"
	.string "que tú!\p"
	.string "¡Hasta luego!$"

LilycoveCity_Text_BrendanShoppingLetsBattle:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, eh, si es {PLAYER}.\p"
	.string "Estoy haciendo un recado para mi padre.\n"
	.string "No, no estoy comprando MUÑECOS.\p"
	.string "En fin, cuánto tiempo.\p"
	.string "¿Combatimos para ver quién ha criado\n"
	.string "mejor a sus Pokémon?$"

LilycoveCity_Text_BrendanNoConfidence:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿qué pasa?\n"
	.string "¿Te falta confianza?$"

LilycoveCity_Text_BrendanBattleMe:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Combatimos para ver quién ha\n"
	.string "criado mejor a sus Pokémon?$"

LilycoveCity_Text_BrendanWontBeBeaten:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bah, ya sabes que no voy a\n"
	.string "perder contra ti, {PLAYER}.$"

LilycoveCity_Text_BrendanDefeat:
	.string "Hmpf… Has criado mucho a tus Pokémon.\p"
	.string "Eso escuece un poco…\n"
	.string "Yo empecé a entrenar antes que tú…$"

LilycoveCity_Text_BrendanGoingBackToLittleroot:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yo… Pienso volver a casa,\n"
	.string "a Villa Raíz.\p"
	.string "Ya sabes que ayudo a mi padre con\n"
	.string "su Pokédex. Va bastante bien,\l"
	.string "así que debería ir a enseñársela.$"

LilycoveCity_Text_BrendanYouGoingToCollectBadges:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "¿Reunir todas las medallas y desafiar\n"
	.string "a la Liga Pokémon?\p"
	.string "Quizá yo también lo haga…\p"
	.string "Bueno, en cualquier caso, ¡ánimo!$"

LilycoveCity_Text_BrendanYouGoingToPokemonLeague:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "Con lo fuerte que eres, ¿vas a desafiar\n"
	.string "a la Liga Pokémon?\p"
	.string "Je, hasta yo…\n"
	.string "Si entrenara un poco más a mis Pokémon,\l"
	.string "sería más fuerte que tú, {PLAYER}.\p"
	.string "Bueno, en cualquier caso, ¡ánimo!$"

LilycoveCity_Text_BrendanYouGoingToBattleFrontier:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Bruno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, ¿qué vas a hacer tú?\p"
	.string "¿Vas a aceptar el desafío del\n"
	.string "Frente Batalla?\p"
	.string "¿O vas a completar tu Pokédex?\p"
	.string "Con lo fuerte que eres, deberías\n"
	.string "pensar en el Frente Batalla.\p"
	.string "Je, si entreno un poco más a mis\n"
	.string "Pokémon, seré más fuerte que tú,\l"
	.string "{PLAYER}.\p"
	.string "Quizá debería ir al Frente Batalla.\p"
	.string "Bueno, en cualquier caso, ¡ánimo!$"

LilycoveCity_Text_MovedLootIntoHideoutToday:
	.string "Fufufu…\p"
	.string "Hoy hemos metido más botín en nuestra\n"
	.string "GUARIDA secreta…\p"
	.string "¡¿Q-quién eres?! ¡Solo hablaba solo!$"

LilycoveCity_Text_ChanceToDoBigThings:
	.string "Solo soy un SOLDADO, así que no sé\n"
	.string "qué piensa el JEFE…\p"
	.string "¡Pero en el Equipo Aqua sé que tendré\n"
	.string "ocasión de hacer cosas grandes!\p"
	.string "¡¿Q-quién eres?! ¡Solo hablaba solo!$"

LilycoveCity_Text_DontGoNearCaveInCove:
	.string "¡Eh, tú!\p"
	.string "¡No te acerques a la cueva de la cala!\p"
	.string "¿Por qué? ¡No necesitas saber por qué!\n"
	.string "¡Soy una persona adulta,\l"
	.string "así que hazme caso!$"

LilycoveCity_Text_IfWorldBecomesOurs:
	.string "Si este mundo tan grande pasa a ser\n"
	.string "nuestro, del Equipo Aqua, también será\l"
	.string "un lugar más feliz para los Pokémon.$"

LilycoveCity_Text_WailmerLeapOutOfWater:
	.string "¡Ahí! ¡Wailmer! ¡Salta fuera del agua ya!$"

LilycoveCity_Text_GetLostMessingUpTraining:
	.string "¿Eh? ¿Qué quieres?\p"
	.string "Nos estás estropeando el\n"
	.string "entrenamiento, así que, o sea,\l"
	.string "¿te puedes largar?$"

LilycoveCity_Text_ContestHallInTown:
	.string "Aquí mismo, en esta ciudad,\n"
	.string "hay una Sala de Concursos Pokémon.\p"
	.string "Eso significa que vendrán Pokémon\n"
	.string "bien criados de todo el país.\p"
	.string "¡El corazón me late de emoción!$"

LilycoveCity_Text_StrangeCaveInCove:
	.string "¿Has visto esa cueva tan rara de la\n"
	.string "cala, al borde de la ciudad?$"

LilycoveCity_Text_GoingToMoveDeleterForHMs:
	.string "Voy a enseñarles movimientos nuevos\n"
	.string "a mis Pokémon para participar en\l"
	.string "un concurso.\p"
	.string "Así que voy a ver al QUITAMOVIMIENTOS\n"
	.string "para que olviden las MO.$"

LilycoveCity_Text_ImFromKanto:
	.string "Vengo de Kanto.\p"
	.string "La región de Hoenn es preciosa, con\n"
	.string "tanta agua y tanta naturaleza verde.\p"
	.string "¿Eh? Un momento…\p"
	.string "¿Habrá Pokémon raros que solo\n"
	.string "vivan en esta zona?$"

LilycoveCity_Text_TeamAquaBeenTrainingWailmer:
	.string "El Equipo Aqua ha estado entrenando\n"
	.string "a sus Wailmer en la cala.\p"
	.string "¡Los marineros no podemos sacar los\n"
	.string "barcos al mar con ellos en medio!$"

LilycoveCity_Text_SomeonePuntedTeamAquaOut:
	.string "¡Ah del barco! ¿Sabías que…?\p"
	.string "¡Alguien ha echado al Equipo Aqua de\n"
	.string "en medio por nosotros!\p"
	.string "Así los Wailmer se han ido de la cala y\n"
	.string "podemos volver a sacar los barcos.$"

LilycoveCity_Text_SomeoneStoleMyPokemon:
	.string "Estaba echando una siesta en la posada\n"
	.string "junto al mar, con el sonido de las olas…\p"
	.string "¡Cuando alguien me robó mi Pokémon!\p"
	.string "¿Quién ha sido? ¿El Equipo Aqua?\n"
	.string "¿Ha sido el Equipo Aqua?$"

LilycoveCity_Text_MissingPokemonCameBack:
	.string "Mi Pokémon desaparecido…\n"
	.string "¡Ha vuelto sin que me diera cuenta!$"

LilycoveCity_Text_ImArtDealer:
	.string "Soy MARCHANTE DE ARTE.\p"
	.string "Compro y vendo obras de arte,\n"
	.string "sobre todo cuadros.\p"
	.string "He oído que el MUSEO de aquí expone\n"
	.string "obras magníficas…$"

LilycoveCity_Text_SeaRemainsForeverYoung:
	.string "Aunque nosotros envejezcamos y nos\n"
	.string "arruguemos, el mar sigue siempre joven,\l"
	.string "con el brillo vivo de la vida…\p"
	.string "Jojojo, jojojojojo…$"

LilycoveCity_Text_SixtyYearsAgoHusbandProposed:
	.string "Hace sesenta años que mi\n"
	.string "marido me pidió matrimonio aquí.\l"
	.string "El mar sigue tan bonito como siempre.\p"
	.string "Mufufufu, mufufufufufu…$"

LilycoveCity_Text_TeamAquaRenovatedCavern:
	.string "Mm, ¿conoces la caverna tan peculiar\n"
	.string "de esta cala?\p"
	.string "Era una formación natural,\n"
	.string "pero entonces llegó esa panda del\l"
	.string "Equipo Aqua y la reformó.\p"
	.string "¡Se hacen llamar el “Equipo Aqua\n"
	.string "amante de la naturaleza”!\p"
	.string "¡Pero lo que hacen y lo que dicen no\n"
	.string "tienen nada que ver!$"

LilycoveCity_Text_TeamAquaLotGoneForGood:
	.string "Esa cueva de la cala…\p"
	.string "No me di cuenta enseguida, pero ahora\n"
	.string "está completamente vacía.\p"
	.string "Esa panda del Equipo Aqua debe de\n"
	.string "haberse ido para siempre.$"

LilycoveCity_Text_CitySign:
	.string "Ciudad Calagua\p"
	.string "“Donde termina la tierra y empieza\n"
	.string "el mar.”$"

LilycoveCity_Text_ContestHallSign:
	.string "SALA DE CONCURSOS POKéMON\n"
	.string "“¡El punto de encuentro\l"
	.string "de los ENTRENADORES!”$"

LilycoveCity_Text_MotelSign:
	.string "MOTEL CALAGUA\p"
	.string "“Recuerda el MOTEL CALAGUA de\n"
	.string "Calagua.”$"

LilycoveCity_Text_MuseumSign:
	.string "Museo de Calagua\p"
	.string "“¡Exposición de obras maestras\n"
	.string "POKéMON!”$"

LilycoveCity_Text_MuseumSignPlayersExhibit:
	.string "Museo de Calagua\p"
	.string "“¡Exposición de la colección Pokémon\n"
	.string "de {PLAYER}!”$"

LilycoveCity_Text_HarborSignUnderConstruction:
	.string "Puerto de Ciudad Calagua\p"
	.string "“El ferry S.S. Marea está en\n"
	.string "construcción en Ciudad Portual.\p"
	.string "“El servicio empezará próximamente.”$"

LilycoveCity_Text_HarborSign:
	.string "Puerto de Ciudad Calagua\p"
	.string "“Disfruta de un crucero encantador\n"
	.string "en el ferry S.S. Marea.”$"

LilycoveCity_Text_TrainerFanClubSign:
	.string "CLUB DE FANS DE ENTRENADORES POKéMON\p"
	.string "El cartel está lleno de nombres de\n"
	.string "ENTRENADORES garabateados…$"

LilycoveCity_Text_DepartmentStoreSign:
	.string "Centro Comercial de Calagua\p"
	.string "“¡Rebosante de productos geniales\n"
	.string "y de emoción!\p"
	.string "“¡El lugar perfecto para encontrar\n"
	.string "justo lo que necesitas!”$"

LilycoveCity_Text_MoveDeletersHouseSign:
	.string "CASA DEL QUITAMOVIMIENTOS\p"
	.string "“Se borran movimientos POKéMON\n"
	.string "no deseados.”$"

LilycoveCity_Text_DoYouKnowAboutBerryBlender:
	.string "¿Conoces la máquina llamada\n"
	.string "LICUADORA de bayas?$"

LilycoveCity_Text_FasterSpinBetterPokeblocks:
	.string "La gente tiene que colaborar para\n"
	.string "que gire más deprisa.\p"
	.string "He oído que cuanto más rápido gire,\n"
	.string "mejores {POKEBLOCK}S consigues.$"

LilycoveCity_Text_ExplainBerryBlender:
	.string "Se usa para hacer una especie de\n"
	.string "golosina llamada {POKEBLOCK}.\p"
	.string "Si le das un buen {POKEBLOCK} a un\n"
	.string "Pokémon, su estado mejorará mucho.$"

LilycoveCity_Text_HeardTowerCalledSkyPillar:
	.string "He oído que hay una torre en algún\n"
	.string "lugar de las rutas marinas.\p"
	.string "Dicen que se llama el Pilar Celeste.$"

LilycoveCity_Text_SawTallTowerOnRoute131:
	.string "Vi una torre muy alta por la zona\n"
	.string "de la Ruta 131.\p"
	.string "¿Será posible que…?$"

LilycoveCity_Text_JustArrivedAndSawRarePokemon:
	.string "Acabamos de llegar de luna de miel.\p"
	.string "Por casualidad vimos un Pokémon de tipo\n"
	.string "DRAGÓN volando muy alto en el cielo.\p"
	.string "¿Viven Pokémon tan geniales en la\n"
	.string "región de Hoenn?$"

LilycoveCity_Text_HoneymoonVowToSeeRarePokemon:
	.string "En nuestra luna de miel, prometimos ver\n"
	.string "tantos Pokémon raros como pudiéramos.\p"
	.string "Así que nos encantó ver uno raro\n"
	.string "nada más llegar.\p"
	.string "¡O sea, somos totalmente felices!$"

