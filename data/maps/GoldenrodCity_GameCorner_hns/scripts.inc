GoldenrodCity_GameCorner_hns_MapScripts::
	.byte 0


SE_J_GoldenrodCity_GameCorner_hns_GoldenrodCity_GameCorner_PrizeRoom_EventScript_PrizeClerkMons::
	msgbox MauvilleCity_GameCorner_Text_ExchangeCoinsForPrizes, MSGBOX_NPC
	end

GoldenrodCity_GameCorner_Text_PrizeVendorIntro::
    .string "¡Hola!\p"
    .string "¡Cambiamos tus fichas por fabulosos\n"
    .string "premios!$"

SE_J_GoldenrodCity_GameCorner_hns_GoldenrodCity_GameCorner_PrizeRoom_EventScript_PrizeClerkTMs::
	msgbox GoldenrodCity_GameCorner_Text_PrizeVendorIntro, MSGBOX_NPC
	end

GoldenrodCity_GameCorner_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_PokefanM1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_PokefanM1::
    .string "Me encanta esta tragaperras nueva.\p"
    .string "Tiene más emoción que las de Azulona.$"

GoldenrodCity_GameCorner_EventScript_PokefanM2::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_PokefanM2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_PokefanM2::
    .string "No ganaba nada en las tragaperras y\n"
    .string "lo perdí todo en la ruleta.\p"
    .string "Me enfadé tanto que tiré mi MONEDERO\n"
    .string "en el SUBTERRÁNEO.$"

GoldenrodCity_GameCorner_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_Gentleman::
    .string "Le enseñé Psíquico a mi Pokémon.\p"
    .string "Costó reunir las fichas,\n"
    .string "pero valió la pena.$"

GoldenrodCity_GameCorner_EventScript_Pharmacist::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_Pharmacist, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_Pharmacist::
    .string "Siempre juego en esta tragaperras.\n"
    .string "Creo que da más premios que las otras.$"

GoldenrodCity_GameCorner_EventScript_CooltrainerM::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_CooltrainerM::
    .string "La vida es una apuesta. ¡Voy a tirar de\n"
    .string "la palanca hasta caer rendido!$"

GoldenrodCity_GameCorner_EventScript_Hiker::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_MoveTutorInside, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_GameCorner_Text_MoveTutorInside::
    .string "¡Juajajá! ¡No paran de llover fichas!$"

GoldenrodCity_GameCorner_EventScript_VFAttendant2::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_VFAttendant2, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
	waitmovement 0
	release
	end

@ Voltorb Flip Menu Option Strings

GoldenrodCity_GameCorner_Text_VFAttendant2::
	.string "Prueba al otro lado de la mesa.$"

GoldenrodCity_GameCorner_EventScript_VFAttendant1::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_VFAttendant1, MSGBOX_DEFAULT
	applymovement VAR_LAST_TALKED, Common_Movement_FaceDown
	waitmovement 0
	release
	end

GoldenrodCity_GameCorner_Text_VFAttendant1::
	.string "¿Quieres jugar a VOLTORB FLIP?\p"
	.string "Tienes que ponerte al otro lado\n"
	.string "de la mesa.$"

GoldenrodCity_GameCorner_Text_VF_Welcome::
	.string "¡Esto es VOLTORB FLIP!\p"
	.string "$"

GoldenrodCity_GameCorner_EventScript_VF_NoCoinCase::
	msgbox GoldenrodCity_GameCorner_Text_VF_NeedCoinCase, MSGBOX_DEFAULT
	releaseall
	end

GoldenrodCity_GameCorner_Text_VF_NeedCoinCase::
	.string "¿Oh? No tienes MONEDERO.$"

GoldenrodCity_GameCorner_EventScript_CoinsClerk::
	lock
	faceplayer
	msgbox GoldenrodCity_GameCorner_Text_ThisIsGoldenrodGameCorner, MSGBOX_DEFAULT
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, MauvilleCity_GameCorner_EventScript_NeedCoinCase
	message MauvilleCity_GameCorner_Text_WereYouLookingForCoins
	waitmessage
	showmoneybox 0, 0
	showcoinsbox 0, 5
	goto MauvilleCity_GameCorner_EventScript_ChooseCoinsDefault50

GoldenrodCity_GameCorner_Text_ThisIsGoldenrodGameCorner::
	.string "Este es el Casino de Trigal.$"
