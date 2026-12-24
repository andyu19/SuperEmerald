@ Super Emerald: side quests of Johto, Kanto and Sinnoh.
@  Johto:  Rocket's return (VAR_SE_ROCKET_QUEST), the sick Miltank of Route 39 (VAR_SE_MOOMOO)
@  Kanto:  the Pewter Museum thief (VAR_SE_THIEF_QUEST), the restless spirits of Pokemon Tower (VAR_SE_SPIRIT_QUEST)
@  Sinnoh: Looker's last case (VAR_SE_GALACTIC_QUEST), the Rotom Catalog of the Old Chateau
@ The quest characters use FLAG_SE_QUEST_* flags: see sSEQuestObjects in event_object_movement.c.

@ ===========================================================================
@ JOHTO: Rocket's return
@ ===========================================================================
SE_EventScript_RocketOfficer::
	lock
	faceplayer
	switch VAR_SE_ROCKET_QUEST
	case 0, SE_EventScript_RocketOfficer0
	case 1, SE_EventScript_RocketOfficer1
	case 2, SE_EventScript_RocketOfficer2
	case 3, SE_EventScript_RocketOfficer3
	case 4, SE_EventScript_RocketOfficer4
	case 5, SE_EventScript_RocketOfficer5
	case 6, SE_EventScript_RocketOfficer6
	msgbox SE_Text_RocketOfficerDone, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer0::
	msgbox SE_Text_RocketOfficer0, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_ROCKET_OFFICER
	release
	end
SE_EventScript_RocketOfficer1::
	msgbox SE_Text_RocketOfficer1, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer2::
	msgbox SE_Text_RocketOfficer2, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer3::
	msgbox SE_Text_RocketOfficer3, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RocketOfficer4::
	msgbox SE_Text_RocketOfficer4, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer5::
	msgbox SE_Text_RocketOfficer5, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RocketOfficer6::
	msgbox SE_Text_RocketOfficer6, MSGBOX_DEFAULT
	release
	end

SE_EventScript_Proton::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_PROTON_RETURN, SE_EventScript_Proton_Reward
	msgbox SE_Text_ProtonIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_PROTON_RETURN
	trainerbattle_no_intro TRAINER_SE_PROTON_RETURN, SE_Text_ProtonDefeat
SE_EventScript_Proton_Reward::
	msgbox SE_Text_ProtonAfter, MSGBOX_DEFAULT
	giveitem ITEM_MAX_REVIVE, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 1
	goto SE_EventScript_QuestLeave

SE_EventScript_Petrel::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_PETREL_RETURN, SE_EventScript_Petrel_Reward
	msgbox SE_Text_PetrelIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_PETREL_RETURN
	trainerbattle_no_intro TRAINER_SE_PETREL_RETURN, SE_Text_PetrelDefeat
SE_EventScript_Petrel_Reward::
	msgbox SE_Text_PetrelAfter, MSGBOX_DEFAULT
	giveitem ITEM_PP_UP, 2
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Ariana::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARIANA_RETURN, SE_EventScript_Ariana_Reward
	msgbox SE_Text_ArianaIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_ARIANA_RETURN
	trainerbattle_no_intro TRAINER_SE_ARIANA_RETURN, SE_Text_ArianaDefeat
SE_EventScript_Ariana_Reward::
	msgbox SE_Text_ArianaAfter, MSGBOX_DEFAULT
	giveitem ITEM_RARE_CANDY, 3
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_ROCKET_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Archer::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARCHER_RETURN, SE_EventScript_Archer_Reward
	msgbox SE_Text_ArcherIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_ARCHER_RETURN
	trainerbattle_no_intro TRAINER_SE_ARCHER_RETURN, SE_Text_ArcherDefeat
SE_EventScript_Archer_Reward::
	msgbox SE_Text_ArcherAfter, MSGBOX_DEFAULT
	giveitem ITEM_EXP_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_ArcherBye, MSGBOX_DEFAULT
	setvar VAR_SE_ROCKET_QUEST, 4
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ JOHTO: the sick Miltank of Route 39
@ ===========================================================================
SE_EventScript_MoomooMiltank::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooHealthy
	playmoncry SPECIES_MILTANK, CRY_MODE_WEAK
	msgbox SE_Text_MoomooSick, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_MOOMOO
	waitmoncry
	checkitem ITEM_ORAN_BERRY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_MoomooNoBerry
	msgbox SE_Text_MoomooFeed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_MoomooEnd
	removeitem ITEM_ORAN_BERRY
	addvar VAR_SE_MOOMOO, 1
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooCured
	goto_if_ge VAR_SE_MOOMOO, 4, SE_EventScript_MoomooBetter
	msgbox SE_Text_MoomooAte, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooBetter::
	msgbox SE_Text_MoomooBetter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooCured::
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox SE_Text_MoomooCured, MSGBOX_DEFAULT
	waitmoncry
	release
	end
SE_EventScript_MoomooHealthy::
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox SE_Text_MoomooHealthy, MSGBOX_DEFAULT
	waitmoncry
	release
	end
SE_EventScript_MoomooNoBerry::
	msgbox SE_Text_MoomooNoBerry, MSGBOX_DEFAULT
SE_EventScript_MoomooEnd::
	release
	end

SE_EventScript_MoomooTwins::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooTwinsHappy
	msgbox SE_Text_MoomooTwinsSick, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_MOOMOO
	release
	end
SE_EventScript_MoomooTwinsHappy::
	msgbox SE_Text_MoomooTwinsHappy, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MoomooFarmer::
	lock
	faceplayer
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooFarmerShop
	msgbox SE_Text_MoomooFarmerSick, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerShop::
	msgbox SE_Text_MoomooFarmerShop, MSGBOX_DEFAULT
	pokemart SE_MoomooFarmer_Mart
	msgbox SE_Text_MoomooFarmerBye, MSGBOX_DEFAULT
	release
	end

	.align 2
SE_MoomooFarmer_Mart:
	.2byte ITEM_MOOMOO_MILK
	pokemartlistend

SE_EventScript_MoomooFarmerWife::
	lock
	faceplayer
	goto_if_eq VAR_SE_MOOMOO, 9, SE_EventScript_MoomooGiveMilk
	goto_if_ge VAR_SE_MOOMOO, 8, SE_EventScript_MoomooFarmerWifeDone
	goto_if_ge VAR_SE_MOOMOO, 7, SE_EventScript_MoomooFarmerWifeThanks
	msgbox SE_Text_MoomooWifeSick, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerWifeThanks::
	msgbox SE_Text_MoomooWifeThanks, MSGBOX_DEFAULT
	giveitem ITEM_LEFTOVERS
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_MOOMOO, 9
SE_EventScript_MoomooGiveMilk::
	giveitem ITEM_MOOMOO_MILK, 6
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_MOOMOO, 8
	msgbox SE_Text_MoomooWifeAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MoomooFarmerWifeDone::
	msgbox SE_Text_MoomooWifeDone, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ KANTO: the Pewter Museum thief
@ ===========================================================================
SE_EventScript_MuseumCurator::
	lock
	faceplayer
	switch VAR_SE_THIEF_QUEST
	case 0, SE_EventScript_MuseumCurator0
	case 1, SE_EventScript_MuseumCurator1
	case 2, SE_EventScript_MuseumCurator2
	case 3, SE_EventScript_MuseumCurator3
	case 5, SE_EventScript_MuseumGiveShard
	msgbox SE_Text_CuratorDone, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator0::
	msgbox SE_Text_Curator0, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 1
	release
	end
SE_EventScript_MuseumCurator1::
	msgbox SE_Text_Curator1, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator2::
	msgbox SE_Text_Curator2, MSGBOX_DEFAULT
	release
	end
SE_EventScript_MuseumCurator3::
	msgbox SE_Text_Curator3, MSGBOX_DEFAULT
	giveitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_THIEF_QUEST, 5
SE_EventScript_MuseumGiveShard::
	giveitem ITEM_COMET_SHARD
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_THIEF_QUEST, 4
	msgbox SE_Text_CuratorReward, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ThiefMtMoon::
	lock
	faceplayer
	playse SE_PIN
	applymovement VAR_LAST_TALKED, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox SE_Text_ThiefMtMoon, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_ThiefRoute24::
	lock
	faceplayer
	msgbox SE_Text_ThiefRoute24, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_MUSEUM_THIEF
	trainerbattle_no_intro TRAINER_SE_MUSEUM_THIEF, SE_Text_ThiefDefeat
	msgbox SE_Text_ThiefAfter, MSGBOX_DEFAULT
	setvar VAR_SE_THIEF_QUEST, 3
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ KANTO: the restless spirits of Pokemon Tower
@ ===========================================================================
SE_EventScript_SpiritElder::
	lock
	faceplayer
	switch VAR_SE_SPIRIT_QUEST
	case 0, SE_EventScript_SpiritElder0
	case 4, SE_EventScript_SpiritElder4
	case 5, SE_EventScript_SpiritElder5
	case 6, SE_EventScript_SpiritGiveTag
	case 7, SE_EventScript_SpiritGiveStone
	msgbox SE_Text_SpiritElderWaiting, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder0::
	msgbox SE_Text_SpiritElder0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_SpiritElderNo
	msgbox SE_Text_SpiritElderYes, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 1
	release
	end
SE_EventScript_SpiritElderNo::
	msgbox SE_Text_SpiritElderNo, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder4::
	msgbox SE_Text_SpiritElder4, MSGBOX_DEFAULT
	giveitem ITEM_REAPER_CLOTH
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 6
SE_EventScript_SpiritGiveTag::
	giveitem ITEM_SPELL_TAG
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 7
SE_EventScript_SpiritGiveStone::
	giveitem ITEM_DUSK_STONE
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setvar VAR_SE_SPIRIT_QUEST, 5
	msgbox SE_Text_SpiritElderBye, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SpiritElder5::
	msgbox SE_Text_SpiritElder5, MSGBOX_DEFAULT
	release
	end

SE_EventScript_Spirit1::
	lock
	faceplayer
	msgbox SE_Text_Spirit1, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_1
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_1, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit1After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Spirit2::
	lock
	faceplayer
	msgbox SE_Text_Spirit2, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_2
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_2, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit2After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Spirit3::
	lock
	faceplayer
	msgbox SE_Text_Spirit3, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SPIRIT_CHANNELER_3
	trainerbattle_no_intro TRAINER_SE_SPIRIT_CHANNELER_3, SE_Text_SpiritDefeat
	msgbox SE_Text_Spirit3After, MSGBOX_DEFAULT
	setvar VAR_SE_SPIRIT_QUEST, 4
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ SINNOH: Looker's last case
@ ===========================================================================
SE_EventScript_LookerCase::
	lock
	faceplayer
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_LookerBeforeLeague
	call_if_set FLAG_SE_LOOKER_OVAL_CHARM_PENDING, SE_EventScript_TryGiveLookerOvalCharm
	switch VAR_SE_GALACTIC_QUEST
	case 0, SE_EventScript_LookerCase0
	case 1, SE_EventScript_LookerMars
	case 2, SE_EventScript_LookerJupiter
	case 3, SE_EventScript_LookerSaturn
	case 4, SE_EventScript_LookerCharon
	case 5, SE_EventScript_LookerCase5
	case 6, SE_EventScript_LookerCase6
	case 7, SE_EventScript_LookerCase7
	case 8, SE_EventScript_LookerCase8
	case 9, SE_EventScript_LookerCaseClosed
	release
	end
SE_EventScript_LookerBeforeLeague::
	msgbox SE_Text_LookerBeforeLeague, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_LOOKER_MET
	release
	end

SE_Text_LookerBeforeLeague:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sigo una pista del antiguo\n"
	.string "almacén del Equipo Galaxia.\p"
	.string "Ven a verme después de la Liga.\n"
	.string "Para entonces debería saber más.$"

SE_EventScript_LookerMars::
	msgbox SE_Text_LookerMars, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerJupiter::
	msgbox SE_Text_LookerJupiter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerSaturn::
	msgbox SE_Text_LookerSaturn, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCharon::
	msgbox SE_Text_LookerCharon, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase0::
	msgbox SE_Text_Looker0, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 1
	release
	end
SE_EventScript_LookerCase5::
	msgbox SE_Text_Looker5, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 6
	setflag FLAG_SE_LOOKER_OVAL_CHARM_PENDING
	call SE_EventScript_TryGiveLookerOvalCharm
	msgbox SE_Text_LookerNext, MSGBOX_DEFAULT
	release
	end

SE_EventScript_TryGiveLookerOvalCharm::
	checkitemspace ITEM_OVAL_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_LookerKeepsOvalCharm
	giveitem ITEM_OVAL_CHARM
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_LookerKeepsOvalCharm
	clearflag FLAG_SE_LOOKER_OVAL_CHARM_PENDING
	msgbox SE_Text_LookerOvalCharmEffect, MSGBOX_DEFAULT
	return

SE_EventScript_LookerKeepsOvalCharm::
	msgbox SE_Text_LookerKeepsOvalCharm, MSGBOX_DEFAULT
	return

SE_Text_LookerKeepsOvalCharm:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te guardaré el Amuleto Oval\n"
	.string "hasta que tengas sitio.$"

SE_EventScript_LookerCase6::
	msgbox SE_Text_Looker6, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase7::
	msgbox SE_Text_Looker7, MSGBOX_DEFAULT
	release
	end
SE_EventScript_LookerCase8::
	msgbox SE_Text_LookerBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 9
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_LookerCyrusReward
	release
	end
SE_EventScript_LookerCaseClosed::
	goto_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_LookerCollectCyrusReward
	msgbox SE_Text_LookerClosed, MSGBOX_DEFAULT
	release
	end

SE_EventScript_LookerCollectCyrusReward::
	call SE_EventScript_LookerCyrusReward
	release
	end

SE_EventScript_LookerCyrusReward::
	msgbox SE_Text_LookerCyrusReward, MSGBOX_DEFAULT
	call SE_EventScript_GiveCyrusReward
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, Common_EventScript_BagIsFull
	return

SE_Text_LookerCyrusReward:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio dejó algo para ti.\n"
	.string "Lo he guardado a buen recaudo.$"

SE_EventScript_Mars::
	lock
	faceplayer
	msgbox SE_Text_MarsIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_MARS_RETURN
	trainerbattle_no_intro TRAINER_SE_MARS_RETURN, SE_Text_MarsDefeat
	msgbox SE_Text_MarsAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 2
	goto SE_EventScript_QuestLeave

SE_EventScript_Jupiter::
	lock
	faceplayer
	msgbox SE_Text_JupiterIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_JUPITER_RETURN
	trainerbattle_no_intro TRAINER_SE_JUPITER_RETURN, SE_Text_JupiterDefeat
	msgbox SE_Text_JupiterAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 3
	goto SE_EventScript_QuestLeave

SE_EventScript_Saturn::
	lock
	faceplayer
	msgbox SE_Text_SaturnIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_SATURN_RETURN
	trainerbattle_no_intro TRAINER_SE_SATURN_RETURN, SE_Text_SaturnDefeat
	msgbox SE_Text_SaturnAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 4
	goto SE_EventScript_QuestLeave

SE_EventScript_Charon::
	lock
	faceplayer
	msgbox SE_Text_CharonIntro, MSGBOX_DEFAULT
	cleartrainerflag TRAINER_SE_CHARON_RETURN
	trainerbattle_no_intro TRAINER_SE_CHARON_RETURN, SE_Text_CharonDefeat
	msgbox SE_Text_CharonAfter, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 5
	goto SE_EventScript_QuestLeave

@ ===========================================================================
@ SINNOH: the Rotom Catalog of the Old Chateau
@ ===========================================================================
SE_EventScript_RotomCollector::
	lock
	faceplayer
	goto_if_set FLAG_SE_RECEIVED_ROTOM_CATALOG, SE_EventScript_RotomCollectorDone
	msgbox SE_Text_RotomCollector, MSGBOX_DEFAULT
	setflag FLAG_SE_JOURNAL_ROTOM
	checkspecies SPECIES_ROTOM
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_HEAT
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_WASH
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_FROST
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_FAN
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	checkspecies SPECIES_ROTOM_MOW
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_RotomCollectorShow
	msgbox SE_Text_RotomCollectorNoRotom, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RotomCollectorShow::
	msgbox SE_Text_RotomCollectorShow, MSGBOX_DEFAULT
	giveitem ITEM_ROTOM_CATALOG
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	setflag FLAG_SE_RECEIVED_ROTOM_CATALOG
	msgbox SE_Text_RotomCollectorAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_RotomCollectorDone::
	msgbox SE_Text_RotomCollectorDone, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Texts
@ ===========================================================================
SE_Text_RocketOfficer0:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú ganaste la Liga de Johto,\n"
	.string "¿verdad? Necesito tu ayuda.\p"
	.string "Han vuelto a ver en Johto a los\n"
	.string "antiguos ejecutivos del Team Rocket.\p"
	.string "Uno de ellos rondaba el Pozo Slowpoke\n"
	.string "de Pueblo Azalea. ¿Podrías ir a mirar?$"

SE_Text_RocketOfficer1:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Venciste a Protón? ¡Genial!\p"
	.string "Ese albarán que se le cayó va dirigido\n"
	.string "al Lago de la Furia. ¡Petrel debe de\l"
	.string "estar allí! Date prisa, por favor.$"

SE_Text_RocketOfficer2:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El recibo de Petrel es de un\n"
	.string "trastero del Subterráneo de Trigal.\l"
	.string "Atenea vigila allí el dinero.\l"
	.string "¡Ten cuidado!$"

SE_Text_RocketOfficer3:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Atlas quiere reunir a\n"
	.string "todos los antiguos Rocket con\l"
	.string "una emisión desde la Torre Radio!\l"
	.string "¡Detenlo antes de que salga al aire!$"

SE_Text_RocketOfficer4:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La emisión se cortó,\n"
	.string "pero Atlas huyó a Pueblo Caoba.\p"
	.string "¡Están usando su antigua guarida,\n"
	.string "bajo la tienda de recuerdos!$"

SE_Text_RocketOfficer5:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Busca suministros Rocket en\n"
	.string "el almacén de Isla Quinta.\p"
	.string "Si necesitas un pase para el ferri,\n"
	.string "Bill puede ayudarte. Su casa está al\l"
	.string "norte de Ciudad Celeste.\p"
	.string "Con su pase, toma el ferri en\n"
	.string "Ciudad Carmín.$"

SE_Text_RocketOfficer6:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Según el manifiesto de carga de\n"
	.string "Protón, todas las cajas van a Azulona.\p"
	.string "Giovanni en persona ha vuelto,\n"
	.string "a la antigua guarida bajo el Casino…\l"
	.string "Por favor, ¡detenlo!$"

SE_Text_RocketOfficerDone:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Agente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Team Rocket ha\n"
	.string "desaparecido para siempre gracias a ti.\l"
	.string "¡Johto te debe una!$"

SE_Text_ProtonIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Otra vez tú? Solo venimos a\n"
	.string "por unas COLAS SLOWPOKE…\p"
	.string "El Team Rocket necesita dinero para\n"
	.string "traer de vuelta a Giovanni. ¡Largo!$"

SE_Text_ProtonDefeat:
	.string "Sigues siendo igual de insoportable…$"

SE_Text_ProtonAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, vale…\n"
	.string "¡Pero el plan de Petrel en el Lago de\l"
	.string "la Furia funcionará!\p"
	.string "…¿Eh? ¿Dónde está mi albarán?\n"
	.string "¡Olvida que lo has visto!\p"
	.string "¡Toma, llévate esta porquería y\n"
	.string "déjame en paz!$"

SE_Text_PetrelIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Petrel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Gyarados rojo ya nos hizo\n"
	.string "famosos una vez. ¡Vamos a repetirlo!\p"
	.string "¡Y esta vez no nos detendrás!$"

SE_Text_PetrelDefeat:
	.string "¡Otra vez no!$"

SE_Text_PetrelAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Petrel:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vale, vale! ¡Me voy!\p"
	.string "…¡Espera, devuélveme ese recibo!\p"
	.string "Atenea vigila nuestro dinero bajo\n"
	.string "Trigal. ¡Nunca lo encontrarás!$"

SE_Text_ArianaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que eres tú quien va\n"
	.string "ganando a mis chicos. Qué fastidio.\p"
	.string "Este dinero es para el regreso de\n"
	.string "Giovanni. ¡No dejaré que lo toques!$"

SE_Text_ArianaDefeat:
	.string "Es verdad que tienes mucha fuerza…$"

SE_Text_ArianaAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Atlas terminará esto en\n"
	.string "la Torre Radio.\p"
	.string "Una sola emisión y todos los Rocket\n"
	.string "del país volverán.\p"
	.string "Toma. Considéralo un regalo del\n"
	.string "bando perdedor.$"

SE_Text_ArcherIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que eres tú.\n"
	.string "Ganaste la Liga de Johto…\l"
	.string "y también la de Hoenn, según dicen.\p"
	.string "Desde esta torre haré una última\n"
	.string "llamada a Giovanni.\p"
	.string "¡Nada impedirá el regreso del Team\n"
	.string "Rocket! ¡Ni siquiera tú!$"

SE_Text_ArcherDefeat:
	.string "…Así que este es el fin del Team Rocket.$"

SE_Text_ArcherAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Grr… Giovanni no nos ha\n"
	.string "respondido… todavía.\p"
	.string "Toma esto. Lo robamos en un laboratorio\n"
	.string "de Kanto. Ya no me sirve.$"

SE_Text_ArcherBye:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Pero esto no ha terminado.\n"
	.string "Siempre tenemos otra salida.\p"
	.string "Nos reagruparemos donde empezó todo,\n"
	.string "bajo Caoba…\p"
	.string "¡Que no se te ocurra seguirnos!$"

SE_Text_MoomooSick:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Mu… Parece muy débil.$"

SE_Text_MoomooFeed:
	.string "¿Darle una Baya Aranja a Miltank?$"

SE_Text_MoomooAte:
	.string "Miltank se comió la Baya Aranja.\n"
	.string "Aún parece algo débil…$"

SE_Text_MoomooBetter:
	.string "Miltank se comió la Baya Aranja.\n"
	.string "¡Tiene mucho mejor aspecto!$"

SE_Text_MoomooCured:
	.string "Miltank se comió la Baya Aranja.\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu! ¡Miltank vuelve a\n"
	.string "estar llena de energía!$"

SE_Text_MoomooHealthy:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu! Se la ve sana y feliz.$"

SE_Text_MoomooNoBerry:
	.string "Quizá una Baya Aranja la ayudaría…$"

SE_Text_MoomooTwinsSick:
	.string "Mumú está enferma…\p"
	.string "Necesita muchas Bayas Aranja.\n"
	.string "¿Puedes darle algunas?$"

SE_Text_MoomooTwinsHappy:
	.string "¡Mumú ya está buena!\n"
	.string "¡Muchísimas gracias!$"

SE_Text_MoomooFarmerSick:
	.string "Nuestra Miltank está enferma, así que\n"
	.string "ahora no hay LECHE MU-MU a la venta.\p"
	.string "Nuestra leche llega hasta Kanto,\n"
	.string "¿sabes? ¡Estamos en un buen lío!$"

SE_Text_MoomooFarmerShop:
	.string "¡Gracias a ti, Mumú vuelve a estar sana!\n"
	.string "¿Quieres LECHE MU-MU fresca?$"

SE_Text_MoomooFarmerBye:
	.string "¡Dásela a tus Pokémon para que\n"
	.string "recuperen PS!$"

SE_Text_MoomooWifeSick:
	.string "Mumú no quiere dar leche…\n"
	.string "Las gemelas dicen que necesita bayas.$"

SE_Text_MoomooWifeThanks:
	.string "¿Has curado a Mumú? ¡Qué bendición!\n"
	.string "Toma, acepta esto como agradecimiento.$"

SE_Text_MoomooWifeAfter:
	.string "Haz que tu Pokémon lleve RESTOS y\n"
	.string "recuperará PS poco a poco en combate.$"

SE_Text_MoomooWifeDone:
	.string "La leche de Mumú está mejor que nunca.\n"
	.string "¡Vuelve cuando quieras!$"

SE_Text_Curator0:
	.string "¡Oh, tú ganaste la Liga!\n"
	.string "¡Tienes que ayudarme, por favor!\p"
	.string "¡Anoche robaron nuestra PIEDRA LUNAR,\n"
	.string "el orgullo de este MUSEO!\p"
	.string "Un guardia vio a un hombre con camiseta\n"
	.string "de rayas que corría hacia el Monte\l"
	.string "Moon. ¿Podrías buscarlo?$"

SE_Text_Curator1:
	.string "El ladrón corrió hacia el Monte Moon.\n"
	.string "¡Encuéntralo, por favor!$"

SE_Text_Curator2:
	.string "¿Ha vuelto a escapar? ¡Debe de ir hacia\n"
	.string "el norte, pasada Ciudad Celeste!$"

SE_Text_Curator3:
	.string "¡Nuestra PIEDRA LUNAR!\n"
	.string "¡La has recuperado!\p"
	.string "No sé cómo agradecértelo.\n"
	.string "Toma, acepta esto de nuestra colección.$"

SE_Text_CuratorReward:
	.string "El ÁMBAR VIEJO contiene un Pokémon\n"
	.string "antiguo. ¡Un laboratorio de Isla Canela\l"
	.string "puede devolverle la vida!$"

SE_Text_CuratorDone:
	.string "Nuestra PIEDRA LUNAR vuelve a estar\n"
	.string "a salvo. ¡Gracias!$"

SE_Text_ThiefMtMoon:
	.string "¿¡Eh!? ¿Vienes del MUSEO?\p"
	.string "¡Nunca me atraparás! ¡Hasta luego!$"

SE_Text_ThiefRoute24:
	.string "¿Me has seguido hasta aquí? ¡Vale!\n"
	.string "Si gano, ¡la PIEDRA LUNAR será mía\l"
	.string "para siempre!$"

SE_Text_ThiefDefeat:
	.string "¡Vale, vale! ¡Me rindo!$"

SE_Text_ThiefAfter:
	.string "Toma, lleva la PIEDRA LUNAR al MUSEO.\n"
	.string "¡Se acabó lo de robar!$"

SE_Text_SpiritElder0:
	.string "Ah, tienes un espíritu fuerte.\p"
	.string "Desde los tiempos del Team Rocket,\n"
	.string "los espíritus de la Torre Pokémon\l"
	.string "no descansan.\p"
	.string "Tres médiums subieron a calmarlos,\n"
	.string "pero los espíritus las poseyeron.\p"
	.string "¿Irás a la TORRE y las liberarás con\n"
	.string "un combate Pokémon?$"

SE_Text_SpiritElderYes:
	.string "Gracias. La primera está en el 3.er piso.\n"
	.string "Ten cuidado ahí dentro.$"

SE_Text_SpiritElderNo:
	.string "Ya veo… Los espíritus esperarán.$"

SE_Text_SpiritElderWaiting:
	.string "Los espíritus siguen sin descansar.\n"
	.string "Por favor, sigue subiendo por la\l"
	.string "Torre Pokémon.$"

SE_Text_SpiritElder4:
	.string "La TORRE vuelve a estar tranquila.\n"
	.string "Los espíritus por fin descansan en paz.\p"
	.string "Toma, acepta esto.\n"
	.string "Lo dejaron en la TORRE hace mucho.$"

SE_Text_SpiritElderBye:
	.string "Dicen que algunos Pokémon FANTASMA\n"
	.string "evolucionan si se intercambian con\l"
	.string "una TELA TERRIBLE.$"

SE_Text_SpiritElder5:
	.string "Ahora los espíritus pueden descansar,\n"
	.string "y yo también. Gracias.$"

SE_Text_Spirit1:
	.string "…Vete… de este lugar…\n"
	.string "…O únete a nosotros… para siempre…$"

SE_Text_Spirit2:
	.string "…¿Por qué subes…?\n"
	.string "…Los muertos… quieren silencio…$"

SE_Text_Spirit3:
	.string "…Esta es la cima…\n"
	.string "…No hay vuelta atrás…$"

SE_Text_SpiritDefeat:
	.string "…Ah… Veo la luz…$"

SE_Text_Spirit1After:
	.string "¿D-dónde estoy? El espíritu se ha ido…\n"
	.string "¡Las demás siguen ahí arriba!$"

SE_Text_Spirit2After:
	.string "Gracias… Una de nosotras sigue en el\n"
	.string "último piso. ¡Sálvala, por favor!$"

SE_Text_Spirit3After:
	.string "Se acabó… La TORRE está en calma. Avisa\n"
	.string "a la anciana de Lavanda, por favor.$"

SE_Text_Looker0:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy de la\n"
	.string "Policía Internacional.\l"
	.string "Tu ayuda me vendría bien.\p"
	.string "El Equipo Galaxia cayó, pero sus\n"
	.string "antiguos comandantes escaparon.\l"
	.string "Creemos que quieren volver a usar\l"
	.string "los tres LAGOS.\p"
	.string "A Venus la vieron por última vez en el\n"
	.string "Lago Veraz. Yo empezaría por ahí.$"

SE_Text_LookerMars:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Empieza por el Lago Veraz.\n"
	.string "Vieron a Venus cerca de Pueblo\l"
	.string "Hojaverde.$"

SE_Text_LookerJupiter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Venus señaló hacia el norte.\n"
	.string "Prueba en el Lago Agudeza,\l"
	.string "cerca de Ciudad Puntaneva.\l"
	.string "Ceres tiene las lecturas.$"

SE_Text_LookerSaturn:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ahora, el Lago Valor.\n"
	.string "Busca a Saturno cerca de la Orilla Valor.\l"
	.string "Él sabe para qué son las lecturas.$"

SE_Text_LookerCharon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Plutón está aquí,\n"
	.string "en Rocavelo, en el almacén del\l"
	.string "Equipo Galaxia.\p"
	.string "Te espero aquí mientras entras.$"

SE_Text_Looker5:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has atrapado a Plutón!\n"
	.string "Pero sus notas me preocupan…\p"
	.string "La POLICÍA INTERNACIONAL te da las\n"
	.string "gracias. Toma, acepta esto.$"

SE_Text_LookerOvalCharmEffect:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con ese amuleto se\n"
	.string "encontrarán huevos Pokémon más a\l"
	.string "menudo en la Guardería.$"

SE_Text_LookerNext:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Las notas de Plutón\n"
	.string "hablan de un científico que trabaja\l"
	.string "para el mismísimo Helio!\p"
	.string "Se esconde en el antiguo EDIFICIO\n"
	.string "Galaxia de Ciudad Vetusta. ¡Ve!$"

SE_Text_Looker6:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El científico está en el\n"
	.string "EDIFICIO Galaxia de Ciudad Vetusta.\l"
	.string "¡Ten mucho cuidado!$"

SE_Text_Looker7:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Helio ha vuelto!?\n"
	.string "¿En la sede del Equipo Galaxia,\l"
	.string "aquí, en Rocavelo?\p"
	.string "Esto supera a la\n"
	.string "POLICÍA INTERNACIONAL.\l"
	.string "¡Solo tú puedes hacerle frente!$"

SE_Text_LookerBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio se ha rendido para\n"
	.string "siempre… Por fin se cierra el caso del\l"
	.string "Equipo Galaxia, gracias a ti.\p"
	.string "Las máquinas, las lecturas y los planes\n"
	.string "de Plutón están en manos de la policía.\l"
	.string "El trío de los LAGOS está a salvo.\p"
	.string "Enviaré mi informe antes de irme.\n"
	.string "Gracias por llegar hasta el final.$"

SE_Text_LookerClosed:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Handsome:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mi informe va de camino.\p"
	.string "Si vuelves a los lagos, espero que sea\n"
	.string "para disfrutar del paisaje.$"

SE_Text_MarsIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Venus:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tú por aquí?\n"
	.string "Te habrá enviado Handsome.\p"
	.string "Helio se ha ido, ¡pero su sueño no!$"

SE_Text_MarsDefeat:
	.string "¡Uf! ¡Por eso te envió a ti!$"

SE_Text_MarsAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Venus:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, quédate las máquinas.\n"
	.string "Solo miden el lago. Las lecturas las\l"
	.string "tiene Ceres, en el Lago Agudeza.\l"
	.string "¡No te lo pondrá fácil!$"

SE_Text_JupiterIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Ceres:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ganaste a Venus?\n"
	.string "¡Entonces te congelaré aquí mismo!$"

SE_Text_JupiterDefeat:
	.string "Qué fastidio…$"

SE_Text_JupiterAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Ceres:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Las lecturas? Muestran el poder\n"
	.string "del trío de los LAGOS, nada más.\p"
	.string "Solo Saturno sabe para qué son.\n"
	.string "Está en el Lago Valor. Ve, si puedes.$"

SE_Text_SaturnIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Saturno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me imaginaba que serías tú.\p"
	.string "La verdad, ya no creo en el plan de\n"
	.string "Helio. Pero combatiré contigo para\l"
	.string "ver si hago bien en dejarlo.$"

SE_Text_SaturnDefeat:
	.string "…Sí. Creo que lo dejo.$"

SE_Text_SaturnAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Saturno:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Las lecturas eran\n"
	.string "para construir una máquina que\l"
	.string "controle al trío de los LAGOS,\l"
	.string "como la cadena roja de Helio.\p"
	.string "Plutón es quien insiste. Está en el\n"
	.string "ALMACÉN Galaxia de Rocavelo. Detenlo.$"

SE_Text_CharonIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Plutón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Je, je, je… Me has encontrado.\p"
	.string "Sin Helio, ¡el Equipo Galaxia es mío!\n"
	.string "¡El trío de los LAGOS ME obedecerá!$"

SE_Text_CharonDefeat:
	.string "¿¡Q-qué!? ¿¡Mi genio, derrotado!?$"

SE_Text_CharonAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Plutón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Está bien…\n"
	.string "Me iré sin armar jaleo.\p"
	.string "Pero mis planes ya\n"
	.string "salieron de este almacén.\l"
	.string "Van para alguien de Vetusta, je, je…\p"
	.string "Handsome está esperando fuera,\n"
	.string "¿verdad?$"

SE_Text_RotomCollector:
	.string "Colecciono electrodomésticos antiguos.\n"
	.string "En esta MANSIÓN hay una tele vieja que,\l"
	.string "según dicen, se mueve sola de noche…\p"
	.string "Si algún día atrapas al fantasma que\n"
	.string "tiene dentro, ¡enséñamelo, por favor!$"

SE_Text_RotomCollectorNoRotom:
	.string "Creo que está en la habitación de\n"
	.string "arriba. ¡Ve a mirar, si te atreves!$"

SE_Text_RotomCollectorShow:
	.string "¡Es Rotom! ¡Puede meterse en los\n"
	.string "electrodomésticos y cambiar de forma!\p"
	.string "Toma mi catálogo. ¡Con él, Rotom puede\n"
	.string "entrar en cualquier aparato!$"

SE_Text_RotomCollectorAfter:
	.string "Usa el CATÁLOGO ROTOM de tu Mochila\n"
	.string "para elegir el aparato de Rotom.$"

SE_Text_RotomCollectorDone:
	.string "¿Qué tal Rotom?\n"
	.string "¿Ya ha probado el cortacésped?$"
