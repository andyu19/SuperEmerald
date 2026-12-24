MauvilleCity_PokemonCenter_1F_EventScript_MauvilleOldMan::
	special Script_GetCurrentMauvilleMan
	switch VAR_RESULT
	case MAUVILLE_MAN_BARD, MauvilleCity_PokemonCenter_1F_EventScript_Bard
	case MAUVILLE_MAN_HIPSTER, MauvilleCity_PokemonCenter_1F_EventScript_Hipster
	case MAUVILLE_MAN_TRADER, MauvilleCity_PokemonCenter_1F_EventScript_Trader
	case MAUVILLE_MAN_STORYTELLER, MauvilleCity_PokemonCenter_1F_EventScript_Storyteller
	case MAUVILLE_MAN_GIDDY, MauvilleCity_PokemonCenter_1F_EventScript_Giddy
	end

@ Bard
MauvilleCity_PokemonCenter_1F_EventScript_Bard::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_PlaySong
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong
	end

MauvilleCity_PokemonCenter_1F_EventScript_PlaySong::
	setvar VAR_0x8004, FALSE  @ Play his current song
	special PlayBardSong
	delay 60
	special HasBardSongBeenChanged
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineSong::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AskToWriteLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	end

MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics::
	setvar VAR_0x8004, EASY_CHAT_TYPE_BARD_SONG
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou, MSGBOX_DEFAULT
	setvar VAR_0x8004, TRUE  @ Play the new song
	special PlayBardSong
	delay 60
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_WriteLyrics
	special SaveBardSongLyrics
	msgbox MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineWritingLyrics::
	msgbox MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2, MSGBOX_DEFAULT
	release
	end

@ Hipster
MauvilleCity_PokemonCenter_1F_EventScript_Hipster::
	lock
	faceplayer
	setflag FLAG_UNLOCKED_TRENDY_SAYINGS
	msgbox MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening, MSGBOX_DEFAULT
	special HasHipsterTaughtWord
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTeachWord::
	special HipsterTryTeachWord
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_TeachWord
	msgbox MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TeachWord::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord, MSGBOX_DEFAULT
	special SetHipsterTaughtWord
	release
	end

@ Trader
MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor:
	.string "Hola, soy el CAMBISTA.\n"
	.string "¿Quieres cambiar decoraciones conmigo?$"

MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues:
	.string "Oh… Me dejas con la moral por los\n"
	.string "suelos…$"

MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded:
	.string "Pero si tú y yo ya hemos cambiado\n"
	.string "decoraciones.$"

MauvilleCity_PokemonCenter_1F_Text_PickADecorItem:
	.string "Si ves alguna decoración mía que\n"
	.string "te guste, dímelo.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything:
	.string "¿No quieres nada? Me siento rechazado…$"

MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt:
	.string "Esa decoración perteneció a\n"
	.string "{STR_VAR_1}.\p"
	.string "¿La quieres?$"

MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor:
	.string "Eh… Espera un momento.\n"
	.string "¡No tienes ni una sola decoración!$"

MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade:
	.string "Vale, elige la decoración que me\n"
	.string "vas a cambiar.$"

MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade:
	.string "¿No quieres cambiar conmigo?\n"
	.string "Me siento rechazado…$"

MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis:
	.string "Ya no puedes guardar más\n"
	.string "decoraciones de tipo {STR_VAR_2}.\l"
	.string "No tienes sitio para esta.$"

MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor:
	.string "Vale, ¿cambiamos mi {STR_VAR_3} por\n"
	.string "tu {STR_VAR_2}?$"

MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse:
	.string "Esa decoración está en uso.\n"
	.string "No puedes cambiarla.$"

MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC:
	.string "¡Pues trato hecho!\n"
	.string "Enviaré mi decoración a tu PC.$"

MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne:
	.string "¡Uy! ¡Perdona! Esa decoración es\n"
	.string "rarísima. ¡No puedo cambiarla!\p"
	.string "¿Te interesa alguna otra cosa?$"

MauvilleCity_PokemonCenter_1F_EventScript_Trader::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_WantToTradeDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade
	special GetTraderTradedFlag
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineTrade::
	msgbox MauvilleCity_PokemonCenter_1F_Text_TraderFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_AlreadyTraded::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeveAlreadyTraded, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive::
	special TraderMenuGetDecoration
	goto_if_eq VAR_0x8004, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor
	goto_if_eq VAR_0x8004, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_OnceBelongedToPlayerDoYouWantIt, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor
	special DoesPlayerHaveNoDecorations
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelPickDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantAnything, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_InvalidDecor::
	message MauvilleCity_PokemonCenter_1F_Text_CantTradeThatOne
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDifferentDecor::
	message MauvilleCity_PokemonCenter_1F_Text_PickADecorItem
	waitmessage
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToReceive
	end

MauvilleCity_PokemonCenter_1F_EventScript_DontHaveAnyDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontHaveAnyDecor, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive::
	msgbox MauvilleCity_PokemonCenter_1F_Text_PickTheDecorToTrade, MSGBOX_DEFAULT
	special TraderShowDecorationMenu
	goto_if_eq VAR_0x8006, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor
	goto_if_eq VAR_0x8006, 0xFFFF, MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse
	special IsDecorationCategoryFull
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor
	msgbox MauvilleCity_PokemonCenter_1F_Text_SoWellTradeTheseDecor, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	special TraderDoDecorationTrade
	msgbox MauvilleCity_PokemonCenter_1F_Text_SendDecorToYourPC, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_CancelGiveDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDontWantToTrade, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DecorInUse::
	msgbox MauvilleCity_PokemonCenter_1F_Text_ThatDecorIsInUse, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_PickDecorToGive
	end

MauvilleCity_PokemonCenter_1F_EventScript_NoRoomForDecor::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouveNoRoomForThis, MSGBOX_DEFAULT
	release
	end

@ Storyteller
MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale:
	.string "Soy el CUENTACUENTOS. Te contaré\n"
	.string "historias de Entrenadores legendarios.\p"
	.string "¿Quieres oír mi historia?$"

MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues:
	.string "Oh… Me dejas con la moral por los\n"
	.string "suelos…$"

MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell:
	.string "Conozco estas leyendas.\n"
	.string "¿Cuál quieres que te cuente?$"

MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales:
	.string "Pero no conozco a ningún\n"
	.string "Entrenador legendario.\l"
	.string "Por eso no sé ninguna historia.\p"
	.string "¿Dónde habrá alguien digno de\n"
	.string "una leyenda?$"

MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes:
	.string "¿¡Cómo!? Tú… Tú…\p"
	.string "¿¡{STR_VAR_2}\n"
	.string "{STR_VAR_1} vez/veces!?\p"
	.string "¡Eso es magnífico!\n"
	.string "¡Ha nacido una nueva leyenda!$"

MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends:
	.string "Eso me hace pensar: ¿habrá más gente\n"
	.string "con leyendas aún más impresionantes\l"
	.string "por descubrir?$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales:
	.string "¿Entrenas Pokémon?\p"
	.string "Entonces, dime: ¿tienes alguna historia\n"
	.string "mínimamente legendaria?$"

@ Unused
MauvilleCity_PokemonCenter_1F_Text_HearAnotherLegendaryTale:
	.string "Por cierto… ¿Te apetece oír otra\n"
	.string "historia legendaria?$"

MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend:
	.string "Mmm… No me convence…\p"
	.string "Ojalá me trajeras algo digno de\n"
	.string "llamarse leyenda.$"

MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested:
	.string "Ojalá hubiera más gente interesada en\n"
	.string "mis relatos épicos sobre Entrenadores\l"
	.string "legendarios.$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameTitle::
	.string "Leyenda del guardado$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameAction::
	.string "Guardaste la partida$"

MauvilleCity_PokemonCenter_1F_Text_SavedGameStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Guardó la partida {STR_VAR_1} veces!\p"
	.string "¡Jamás se verá a nadie con más\n"
	.string "prudencia que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedTitle::
	.string "Leyenda de las modas$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedAction::
	.string "Creaste modas$"

MauvilleCity_PokemonCenter_1F_Text_TrendsStartedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Creó nuevas modas {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} marca tendencia en\n"
	.string "toda la región de Hoenn!$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedTitle::
	.string "Leyenda de las bayas$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedAction::
	.string "Plantaste bayas$"

MauvilleCity_PokemonCenter_1F_Text_BerriesPlantedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Plantó bayas {STR_VAR_1} veces!\p"
	.string "¡El amor de {STR_VAR_3} por las\n"
	.string "bayas es legendario!$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesTitle::
	.string "Leyenda de las BICIS$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesAction::
	.string "Cambiaste de BICI$"

MauvilleCity_PokemonCenter_1F_Text_BikeTradesStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Cambió de BICI {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de amar las BICIS\n"
	.string "con auténtica pasión!$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsTitle::
	.string "Leyenda de las entrevistas$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsAction::
	.string "Te entrevistaron$"

MauvilleCity_PokemonCenter_1F_Text_InterviewsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Le hicieron {STR_VAR_1} entrevistas!\p"
	.string "¡{STR_VAR_3} debe de llamar muchísimo\n"
	.string "la atención!$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesTitle::
	.string "Leyenda de los combates$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesAction::
	.string "Combatiste$"

MauvilleCity_PokemonCenter_1F_Text_TrainerBattlesStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Combatió {STR_VAR_1} veces!\p"
	.string "¡Seguro que {STR_VAR_3} nunca\n"
	.string "rechaza un combate!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtTitle::
	.string "Leyenda de las capturas$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtAction::
	.string "Atrapaste Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_PokemonCaughtStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Atrapó {STR_VAR_1} Pokémon!\p"
	.string "¡Las capturas de {STR_VAR_3} son\n"
	.string "legendarias!$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtTitle::
	.string "Leyenda de la pesca$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtAction::
	.string "Pescaste Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_FishingPokemonCaughtStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Atrapó {STR_VAR_1} Pokémon pescando!\p"
	.string "¡{STR_VAR_3} es una leyenda de la pesca!$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedTitle::
	.string "Leyenda de los huevos$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedAction::
	.string "Tus huevos eclosionaron$"

MauvilleCity_PokemonCenter_1F_Text_EggsHatchedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Hizo eclosionar {STR_VAR_1}\n"
	.string "huevos Pokémon!\p"
	.string "¡El calor de {STR_VAR_3} para los\n"
	.string "huevos es legendario!$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedTitle::
	.string "Leyenda de la evolución$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedAction::
	.string "Evolucionaron tus Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_PokemonEvolvedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Hizo evolucionar {STR_VAR_1} Pokémon!\p"
	.string "¡Nadie hace evolucionar Pokémon\n"
	.string "como {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterTitle::
	.string "Leyenda del CENTRO POKéMON$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterAction::
	.string "Usaste CENTROS POKéMON$"

MauvilleCity_PokemonCenter_1F_Text_UsedPokemonCenterStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Curó a sus Pokémon {STR_VAR_1} veces\n"
	.string "en CENTROS POKéMON!\p"
	.string "¡Nadie ama más los CENTROS POKéMON\n"
	.string "que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeTitle::
	.string "Leyenda hogareña$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeAction::
	.string "Descansaste en casa$"

MauvilleCity_PokemonCenter_1F_Text_RestedAtHomeStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Curó a sus Pokémon en casa\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡No hay nadie que ame más su hogar\n"
	.string "que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesTitle::
	.string "Leyenda del SAFARI$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesAction::
	.string "Entraste en la Zona Safari$"

MauvilleCity_PokemonCenter_1F_Text_SafariGamesStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Entró en la Zona Safari {STR_VAR_1}\n"
	.string "veces!\p"
	.string "¡Seguro que {STR_VAR_3} saca su lado\n"
	.string "salvaje en la Zona Safari!$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutTitle::
	.string "Leyenda del CORTE$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutAction::
	.string "Usaste CORTE$"

MauvilleCity_PokemonCenter_1F_Text_UsedCutStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Usó CORTE {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "CORTAR!$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashTitle::
	.string "Leyenda de las rocas$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashAction::
	.string "Rompiste rocas$"

MauvilleCity_PokemonCenter_1F_Text_UsedRockSmashStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Usó GOLPE ROCA {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} no deja ni una piedra\n"
	.string "sin romper!$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesTitle::
	.string "Leyenda de las mudanzas$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesAction::
	.string "Mudaste la BASE SECRETA$"

MauvilleCity_PokemonCenter_1F_Text_MovedBasesStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Mudó su BASE SECRETA {STR_VAR_1}\n"
	.string "veces!\p"
	.string "¡A {STR_VAR_3} le encanta mudarse\n"
	.string "a menudo!$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashTitle::
	.string "Leyenda de SALPICADURA$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashAction::
	.string "Usaste SALPICADURA$"

MauvilleCity_PokemonCenter_1F_Text_UsedSplashStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Usó SALPICADURA {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "SALPICAR!$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleTitle::
	.string "Leyenda de la tenacidad$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleAction::
	.string "Recurriste a COMBATE$"

MauvilleCity_PokemonCenter_1F_Text_UsedStruggleStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Tuvo que recurrir a COMBATE\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡La tenacidad de {STR_VAR_3} jamás\n"
	.string "cede ante la adversidad!$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsTitle::
	.string "Leyenda de las TRAGAPERRAS$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsAction::
	.string "Ganaste el premio gordo$"

MauvilleCity_PokemonCenter_1F_Text_SlotJackpotsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Ganó el premio gordo de las\n"
	.string "TRAGAPERRAS {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} tuvo mucha suerte en\n"
	.string "las TRAGAPERRAS!$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsTitle::
	.string "Leyenda de la RULETA$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsAction::
	.string "Ganaste seguidas a la RULETA$"

MauvilleCity_PokemonCenter_1F_Text_RouletteWinsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Ganó a la RULETA {STR_VAR_1}\n"
	.string "veces seguidas!\p"
	.string "¡{STR_VAR_3} tuvo suerte cuando la\n"
	.string "bola botó en la RULETA!$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesTitle::
	.string "Leyenda de la Torre Batalla$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesAction::
	.string "Desafiaste la Torre Batalla$"

MauvilleCity_PokemonCenter_1F_Text_BattleTowerChallengesStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Desafió la Torre Batalla {STR_VAR_1}\n"
	.string "veces!\p"
	.string "¡{STR_VAR_3} aspira a la excelencia\n"
	.string "en la Torre Batalla!$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksTitle::
	.string "Leyenda de la LICUADORA$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksAction::
	.string "Hiciste {POKEBLOCK}S$"

MauvilleCity_PokemonCenter_1F_Text_MadePokeblocksStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Hizo {POKEBLOCK}S {STR_VAR_1} veces!\p"
	.string "¡Nadie usa la LICUADORA de bayas\n"
	.string "mejor que {STR_VAR_3}!$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsTitle::
	.string "Leyenda de los concursos$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsAction::
	.string "Participaste en concursos$"

MauvilleCity_PokemonCenter_1F_Text_EnteredContestsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Participó en concursos {STR_VAR_1}\n"
	.string "veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "lucir a sus Pokémon!$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsTitle::
	.string "Leyenda de las victorias$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsAction::
	.string "Ganaste concursos$"

MauvilleCity_PokemonCenter_1F_Text_WonContestsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Ganó {STR_VAR_1} concursos!\p"
	.string "¡{STR_VAR_3} debe de ser una auténtica\n"
	.string "eminencia de los concursos!$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedTitle::
	.string "Leyenda de las compras$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedAction::
	.string "Fuiste de compras$"

MauvilleCity_PokemonCenter_1F_Text_TimesShoppedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Compró en las tiendas {STR_VAR_1}\n"
	.string "veces!\p"
	.string "{STR_VAR_3} debe de haber nacido\n"
	.string "para ir de compras.$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderTitle::
	.string "Leyenda del Zahorí$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderAction::
	.string "Usaste el Zahorí$"

MauvilleCity_PokemonCenter_1F_Text_UsedItemFinderStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Usó el Zahorí {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "rastrear el suelo en busca de\l"
	.string "objetos ocultos!$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedTitle::
	.string "Leyenda de la lluvia$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedAction::
	.string "Te mojaste con la lluvia$"

MauvilleCity_PokemonCenter_1F_Text_TimesRainedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡La lluvia le caló hasta los huesos\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡El carisma de {STR_VAR_3} debe de\n"
	.string "atraer hasta la lluvia!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexTitle::
	.string "Leyenda de la Pokédex$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexAction::
	.string "Consultaste la Pokédex$"

MauvilleCity_PokemonCenter_1F_Text_CheckedPokedexStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Consultó la Pokédex {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "estudiar Pokémon en la Pokédex!$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsTitle::
	.string "Leyenda de las cintas$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsAction::
	.string "Recibiste cintas$"

MauvilleCity_PokemonCenter_1F_Text_ReceivedRibbonsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Recibió cintas {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "coleccionar cintas!$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedTitle::
	.string "Leyenda de los saltos$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedAction::
	.string "Saltaste desniveles$"

MauvilleCity_PokemonCenter_1F_Text_LedgesJumpedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Saltó desniveles {STR_VAR_1} veces!\p"
	.string "¡Si hay un desnivel que saltar,\n"
	.string "{STR_VAR_3} no se resiste!$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedTitle::
	.string "Leyenda de la tele$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedAction::
	.string "Viste la tele$"

MauvilleCity_PokemonCenter_1F_Text_TVWatchedStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Vio la tele {STR_VAR_1} veces!\p"
	.string "¡A {STR_VAR_3} le debe de encantar\n"
	.string "ver la tele!$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockTitle::
	.string "Leyenda de la puntualidad$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockAction::
	.string "Miraste la hora$"

MauvilleCity_PokemonCenter_1F_Text_CheckedClockStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Miró la hora {STR_VAR_1} veces!\p"
	.string "La puntualidad de {STR_VAR_3} debe\n"
	.string "de ser impecable.$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryTitle::
	.string "Leyenda de la LOTERÍA$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryAction::
	.string "Ganaste la LOTERÍA Pokémon$"

MauvilleCity_PokemonCenter_1F_Text_WonLotteryStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Ganó la LOTERÍA Pokémon {STR_VAR_1}\n"
	.string "veces!\p"
	.string "¡{STR_VAR_3} debe de tener muchas\n"
	.string "amistades con las que intercambiar\l"
	.string "Pokémon!$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareTitle::
	.string "Leyenda de la guardería$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareAction::
	.string "Dejaste Pokémon en la Guardería$"

MauvilleCity_PokemonCenter_1F_Text_UsedDaycareStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Dejó Pokémon en la Guardería\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡Vaya empeño pone {STR_VAR_3} en\n"
	.string "criar Pokémon!$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarTitle::
	.string "Leyenda del TELEFÉRICO$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarAction::
	.string "Subiste al TELEFÉRICO$"

MauvilleCity_PokemonCenter_1F_Text_RodeCableCarStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Subió al TELEFÉRICO {STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} no debe de parar de\n"
	.string "subir y bajar!$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsTitle::
	.string "Leyenda de las termas$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsAction::
	.string "Te bañaste en las termas$"

MauvilleCity_PokemonCenter_1F_Text_HotSpringsStory::
	.string "Esta es la historia de {STR_VAR_3}.\p"
	.string "¡Se bañó en las aguas termales\n"
	.string "{STR_VAR_1} veces!\p"
	.string "¡{STR_VAR_3} debe de tener la piel\n"
	.string "de un bebé!$"


MauvilleCity_PokemonCenter_1F_EventScript_Storyteller::
	lock
	faceplayer
	setvar VAR_0x8008, 0
	setvar VAR_0x8009, 0
	setvar VAR_0x800A, 0
	setvar VAR_0x800B, 0
	msgbox MauvilleCity_PokemonCenter_1F_Text_WillYouHearMyTale, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, StorytellerGetFreeStorySlot
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales
	message MauvilleCity_PokemonCenter_1F_Text_WhichTaleToTell
	waitmessage
	special StorytellerStoryListMenu
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection
	setvar VAR_0x8008, 1
	special Script_StorytellerDisplayStory
	waitmessage
	waitbuttonpress
	specialvar VAR_RESULT, StorytellerUpdateStat
	goto_if_eq VAR_RESULT, 0, MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales
	goto MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale

MauvilleCity_PokemonCenter_1F_EventScript_CancelStorySelection::
	goto MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	end

MauvilleCity_PokemonCenter_1F_EventScript_AreThereOtherTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_CouldThereBeOtherLegends, MSGBOX_DEFAULT
	specialvar VAR_RESULT, HasStorytellerAlreadyRecorded
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd
	goto MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales

MauvilleCity_PokemonCenter_1F_EventScript_KnowNoTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IKnowNoTales, MSGBOX_DEFAULT
MauvilleCity_PokemonCenter_1F_EventScript_DoYouHaveAnyTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_HaveYouAnyLegendaryTales, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller
	specialvar VAR_RESULT, Script_StorytellerInitializeRandomStat
	goto_if_eq VAR_RESULT, 1, MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale
	msgbox MauvilleCity_PokemonCenter_1F_Text_NotWorthyOfLegend, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_TellPlayersTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_YouDidStatXTimes, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineStoryteller::
	msgbox MauvilleCity_PokemonCenter_1F_Text_StorytellerFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

@ Unused
MauvilleCity_PokemonCenter_1F_EventScript_WaitingForRecordMix::
	msgbox MauvilleCity_PokemonCenter_1F_Text_IWishMorePeopleWereInterested, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_StorytellerEnd::
	release
	end

@ Giddy
MauvilleCity_PokemonCenter_1F_Text_HearMyStory:
	.string "¡Soy el PARLANCHÍN! ¡Tengo una historia\n"
	.string "chispeante que contarte!\p"
	.string "¿Quieres oír mi historia?$"

MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues:
	.string "Oh… Me dejas con la moral por los\n"
	.string "suelos…$"

MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking:
	.string "Además, estaba pensando…$"

MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain:
	.string "Creo que eso es todo…\p"
	.string "¡Tenemos que volver a charlar! ¡Adiós!$"

MauvilleCity_PokemonCenter_1F_EventScript_Giddy::
	lock
	faceplayer
	msgbox MauvilleCity_PokemonCenter_1F_Text_HearMyStory, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale::
	special GiddyShouldTellAnotherTale
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales
	end

MauvilleCity_PokemonCenter_1F_EventScript_GiddyStartNewTale::
	msgbox MauvilleCity_PokemonCenter_1F_Text_AlsoIWasThinking, MSGBOX_DEFAULT
	goto MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale
	end

@ Giddy will continue to tell stories regardless of whether yes or no is selected below.
@ Each story there is a 10% chance it will be his last. Otherwise he will stop at 10 stories.
MauvilleCity_PokemonCenter_1F_EventScript_GiddyTellTale::
	special GenerateGiddyLine
	special ShowFieldMessageStringVar4
	waitmessage
	yesnobox 20, 8
	goto_if_eq VAR_RESULT, YES, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	goto_if_eq VAR_RESULT, NO, MauvilleCity_PokemonCenter_1F_EventScript_TryTellNewTale
	end

MauvilleCity_PokemonCenter_1F_EventScript_DeclineGiddy::
	msgbox MauvilleCity_PokemonCenter_1F_Text_GiddyFeelingTheBlues, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_EventScript_ToldEnoughTales::
	msgbox MauvilleCity_PokemonCenter_1F_Text_WeShouldChatAgain, MSGBOX_DEFAULT
	release
	end

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToHearMySong:
	.string "Hola, soy el BARDO.\n"
	.string "¿Quieres oír mi canción?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues1:
	.string "Oh… Me dejas con la moral por los\n"
	.string "suelos…$"

MauvilleCity_PokemonCenter_1F_Text_WishICouldPlaySongForOthers:
	.string "Oh, qué canción tan conmovedora…\n"
	.string "Ojalá pudiera tocarla para más gente…$"

MauvilleCity_PokemonCenter_1F_Text_WouldYouLikeToWriteSomeLyrics:
	.string "¿Y bien? ¿Te gusta mi canción?\p"
	.string "Pero la letra no me convence del todo.\p"
	.string "¿Qué tal si me escribes una letra\n"
	.string "nueva?$"

MauvilleCity_PokemonCenter_1F_Text_BardFeelingTheBlues2:
	.string "Oh… Me dejas con la moral por los\n"
	.string "suelos…$"

MauvilleCity_PokemonCenter_1F_Text_LetMeSingItForYou:
	.string "¡Muchísimas gracias!\n"
	.string "Déjame cantártela.$"

MauvilleCity_PokemonCenter_1F_Text_ThatHowYouWantedSongToGo:
	.string "¿Es así como querías que sonara\n"
	.string "tu canción?$"

MauvilleCity_PokemonCenter_1F_Text_IllSingThisSongForAWhile:
	.string "¡Vale! Pues ya está. Cantaré esta\n"
	.string "canción durante un tiempo.$"

MauvilleCity_PokemonCenter_1F_Text_TeachWhatsHipAndHappening:
	.string "¡Eh, tú! Me llaman el MODERNO.\n"
	.string "Te enseñaré lo que está de moda.$"

MauvilleCity_PokemonCenter_1F_Text_IAlreadyTaughtYou:
	.string "Pero, oye, ya te he enseñado lo\n"
	.string "que está de moda.\p"
	.string "Me gustaría contárselo también\n"
	.string "a otra gente.$"

MauvilleCity_PokemonCenter_1F_Text_IveGotNothingNewToTeach:
	.string "Pero, oye, ya sabes mucho de lo\n"
	.string "que está de moda.\p"
	.string "¡No tengo nada nuevo que enseñarte!$"

MauvilleCity_PokemonCenter_1F_Text_HaveYouHeardOfWord:
	.string "Oye, ¿has oído hablar de “{STR_VAR_1}”?\p"
	.string "¿Que qué significa? Bueno…\n"
	.string "Pregúntaselo a tu papá o a tu mamá,\l"
	.string "¿vale?$"
