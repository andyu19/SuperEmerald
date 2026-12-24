.equ RECEIVED_TOWN_MAP, VAR_TEMP_1

PalletTown_RivalsHouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_RivalsHouse_OnTransition
	.byte 0

PalletTown_RivalsHouse_OnTransition::
	call_if_lt VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_MoveDaisyToTable
	call_if_ge VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_AlreadyReceivedTownMap
	end

PalletTown_RivalsHouse_EventScript_MoveDaisyToTable::
	setobjectmovementtype LOCALID_DAISY, MOVEMENT_TYPE_FACE_RIGHT
	setobjectxyperm LOCALID_DAISY, 5, 4
	return

PalletTown_RivalsHouse_EventScript_AlreadyReceivedTownMap::
	setvar RECEIVED_TOWN_MAP, TRUE
	return

PalletTown_RivalsHouse_EventScript_Daisy::
	lock
	faceplayer
	famechecker FAMECHECKER_DAISY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_RivalsHouse_EventScript_GroomMon
	goto_if_eq RECEIVED_TOWN_MAP, TRUE, PalletTown_RivalsHouse_EventScript_PleaseGiveMonsRest
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_ExplainTownMap
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 1, PalletTown_RivalsHouse_EventScript_GiveTownMap
	goto_if_ge VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1, PalletTown_RivalsHouse_EventScript_HeardBattledRival
	msgbox PalletTown_RivalsHouse_Text_HiBrothersAtLab
	closemessage
	applymovement LOCALID_DAISY, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PalletTown_RivalsHouse_EventScript_HeardBattledRival::
	msgbox PalletTown_RivalsHouse_Text_HeardYouBattledRival
	release
	end

PalletTown_RivalsHouse_EventScript_GroomMon::
	goto_if_lt VAR_MASSAGE_COOLDOWN_STEP_COUNTER, 500, PalletTown_RivalsHouse_EventScript_RateMonFriendship
	msgbox PalletTown_RivalsHouse_Text_LikeMeToGroomMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_DeclineGrooming
	msgbox PalletTown_RivalsHouse_Text_GroomWhichOne
	special ChoosePartyMon
	lock
	faceplayer
	goto_if_ge VAR_0x8004, PARTY_SIZE, PalletTown_RivalsHouse_EventScript_DeclineGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, PalletTown_RivalsHouse_EventScript_CantGroomEgg
	msgbox PalletTown_RivalsHouse_Text_LookingNiceInNoTime
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special DaisyMassageServices
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	msgbox PalletTown_RivalsHouse_Text_ThereYouGoAllDone
	release
	end

PalletTown_RivalsHouse_EventScript_CantGroomEgg::
	msgbox PalletTown_RivalsHouse_Text_CantGroomAnEgg
	release
	end

PalletTown_RivalsHouse_EventScript_DeclineGrooming::
	msgbox PalletTown_RivalsHouse_Text_DontNeedAnyGrooming
	release
	end

PalletTown_RivalsHouse_EventScript_RateMonFriendship::
	msgbox PalletTown_RivalsHouse_Text_MayISeeFirstMon
	specialvar VAR_RESULT, GetLeadMonFriendship
	switch VAR_RESULT
	case 0, PalletTown_RivalsHouse_EventScript_MonFriendshipLowest
	case 1, PalletTown_RivalsHouse_EventScript_MonFriendshipLower
	case 2, PalletTown_RivalsHouse_EventScript_MonFriendshipLow
	case 3, PalletTown_RivalsHouse_EventScript_MonFriendshipMid
	case 4, PalletTown_RivalsHouse_EventScript_MonFriendshipHigh
	case 5, PalletTown_RivalsHouse_EventScript_MonFriendshipHigher
	case 6, PalletTown_RivalsHouse_EventScript_MonFriendshipHighest
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLowest::
	msgbox PalletTown_RivalsHouse_Text_WhyWouldMonHateYouSoMuch
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLower::
	msgbox PalletTown_RivalsHouse_Text_DontLikeWayItGlaresAtYou
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLow::
	msgbox PalletTown_RivalsHouse_Text_NotFamiliarWithYouYet
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipMid::
	msgbox PalletTown_RivalsHouse_Text_ItsWarmingUpToYou
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHigh::
	msgbox PalletTown_RivalsHouse_Text_ItsQuiteFriendly
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHigher::
	msgbox PalletTown_RivalsHouse_Text_ItLooksVeryHappy
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHighest::
	msgbox PalletTown_RivalsHouse_Text_CouldntLoveYouMore
	release
	end

PalletTown_RivalsHouse_EventScript_PleaseGiveMonsRest::
	msgbox PalletTown_RivalsHouse_Text_PleaseGiveMonsRest
	release
	end

PalletTown_RivalsHouse_EventScript_GiveTownMap::
	msgbox PalletTown_RivalsHouse_Text_ErrandForGrandpaThisWillHelp
	closemessage
	checkitemspace ITEM_TOWN_MAP
	goto_if_eq VAR_RESULT, FALSE, PalletTown_RivalsHouse_EventScript_NoRoomForTownMap
	applymovement LOCALID_DAISY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	removeobject LOCALID_TOWN_MAP
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2
	delay 15
	applymovement LOCALID_DAISY, Common_Movement_FacePlayer
	waitmovement 0
	delay 12
	giveitem_msg PalletTown_RivalsHouse_Text_ReceivedTownMapFromDaisy, ITEM_TOWN_MAP, 1, MUS_RG_OBTAIN_KEY_ITEM
	release
	end

PalletTown_RivalsHouse_EventScript_NoRoomForTownMap::
	msgbox PalletTown_RivalsHouse_Text_DontHaveSpaceForThis
	release
	end

PalletTown_RivalsHouse_EventScript_ExplainTownMap::
	msgbox PalletTown_RivalsHouse_Text_ExplainTownMap
	release
	end

PalletTown_RivalsHouse_EventScript_TownMap::
	msgbox PalletTown_RivalsHouse_Text_ItsBigMapOfKanto, MSGBOX_NPC
	end

PalletTown_RivalsHouse_EventScript_Bookshelf::
	msgbox PalletTown_RivalsHouse_Text_ShelvesCrammedFullOfBooks, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_EventScript_Picture::
	msgbox PalletTown_RivalsHouse_Text_LovelyAndSweetClefairy, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_Text_HiBrothersAtLab::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}!\p"
	.string "Mi hermano {RIVAL} está en el\n"
	.string "LABORATORIO del abuelo.$"

PalletTown_RivalsHouse_Text_HeardYouBattledRival::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, me han dicho que has\n"
	.string "luchado contra {RIVAL}.\p"
	.string "¡Ojalá lo hubiera visto!$"

PalletTown_RivalsHouse_Text_ErrandForGrandpaThisWillHelp::
	.string "¿El abuelo te ha pedido que le\n"
	.string "hagas un recado?\p"
	.string "Vaya, qué vago. Toma, esto te ayudará.$"

PalletTown_RivalsHouse_Text_ReceivedTownMapFromDaisy::
	.string "{PLAYER} recibió un MAPA\n"
	.string "de Daisy.$"

PalletTown_RivalsHouse_Text_DontHaveSpaceForThis::
	.string "No tienes sitio en la Mochila.$"

PalletTown_RivalsHouse_Text_ExplainTownMap::
	.string "Con el MAPA puedes saber dónde estás\n"
	.string "y mirar los nombres de los lugares.$"

PalletTown_RivalsHouse_Text_PleaseGiveMonsRest::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon son seres vivos,\n"
	.string "igual que las personas.\p"
	.string "Cuando se cansen, déjalos descansar.$"

PalletTown_RivalsHouse_Text_ItsBigMapOfKanto::
	.string "Es un gran mapa de la región de Kanto.\n"
	.string "¡Esto sí que sería útil!$"

PalletTown_RivalsHouse_Text_ShelvesCrammedFullOfBooks::
	.string "Los estantes están repletos de\n"
	.string "libros sobre POKéMON.$"

PalletTown_RivalsHouse_Text_LikeMeToGroomMon::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, {PLAYER}!\n"
	.string "Llegas en buen momento.\p"
	.string "Iba a tomar el té. ¿Me acompañas?\p"
	.string "Oh, mira. Tus Pokémon están un\n"
	.string "poco sucios.\p"
	.string "¿Quieres que cepille a alguno?$"

PalletTown_RivalsHouse_Text_DontNeedAnyGrooming::
	.string "¿No hace falta?\n"
	.string "Bueno, entonces tomemos el té.$"

PalletTown_RivalsHouse_Text_GroomWhichOne::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿A cuál cepillo?$"

PalletTown_RivalsHouse_Text_LookingNiceInNoTime::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, lo dejaré guapísimo\n"
	.string "en un momento.$"

PalletTown_RivalsHouse_Text_ThereYouGoAllDone::
#ifdef BUGFIX @ The localizers missed what should be a textcolor change in the localizations.
	.string "{COLOR DARK_GRAY}{STR_VAR_1} está en la gloria…\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya está! Todo listo.\n"
#else @ In the JP games, gender-based text used a different font instead of different colors.
	.string "{FONT_NORMAL}{STR_VAR_1} está en la gloria…\p"
	.string "{FONT_FEMALE}{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya está! Todo listo.\n"
#endif
	.string "¿Ves? ¿A que ha quedado precioso?\p"
	.string "Ji, ji, ji…\n"
	.string "Es un Pokémon monísimo.$"

PalletTown_RivalsHouse_Text_CantGroomAnEgg::
	.string "Oh, lo siento.\n"
	.string "No puedo cepillar un Huevo.$"

PalletTown_RivalsHouse_Text_MayISeeFirstMon::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Daisy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon te quieren si\n"
	.string "los crías con amor.\p"
	.string "Por ejemplo, {PLAYER}, ¿me dejas ver\n"
	.string "tu primer Pokémon?$"

PalletTown_RivalsHouse_Text_CouldntLoveYouMore::
	.string "No podría quererte más de lo que\n"
	.string "te quiere ahora.\p"
	.string "Tu Pokémon es más feliz de lo que\n"
	.string "se puede decir.$"

PalletTown_RivalsHouse_Text_ItLooksVeryHappy::
	.string "Parece muy feliz.\p"
	.string "Ojalá {RIVAL} pudiera verlo y\n"
	.string "aprender algo.$"

PalletTown_RivalsHouse_Text_ItsQuiteFriendly::
	.string "Te tiene bastante cariño.\n"
	.string "¡Sigue tratándolo bien!$"

PalletTown_RivalsHouse_Text_ItsWarmingUpToYou::
	.string "Te está cogiendo cariño.\n"
	.string "Seguro que cada vez confía más en ti.$"

PalletTown_RivalsHouse_Text_NotFamiliarWithYouYet::
	.string "Todavía no se ha acostumbrado a ti.\p"
	.string "Todos los Pokémon desconfían\n"
	.string "al principio.$"

PalletTown_RivalsHouse_Text_DontLikeWayItGlaresAtYou::
	.string "{PLAYER}, no me gusta cómo te mira.\p"
	.string "¿Puedes ser un poco más amable con él?$"

PalletTown_RivalsHouse_Text_WhyWouldMonHateYouSoMuch::
	.string "…Esto… No es fácil decirlo, pero…\p"
	.string "¿Hay alguna razón para que tu\n"
	.string "Pokémon te odie tanto?$"

PalletTown_RivalsHouse_Text_LovelyAndSweetClefairy::
	.string "“Clefairy, linda\n"
	.string "y adorable”$"

