VeilstoneCity_GameCorner_sinnoh_MapScripts::
	.byte 0

VeilstoneCity_GameCorner_EventScript_Woman2::
	msgbox VeilstoneCity_GameCorner_Text_CoinsAreNeededToPlay, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_Text_CoinsAreNeededToPlay::
	.string "Eh, oye, si quieres jugar aquí,\n"
	.string "necesitas un MONEDERO.\p"
	.string "Creo que el payaso de al lado los regala.$"

VeilstoneCity_GameCorner_EventScript_Gentleman::
	msgbox VeilstoneCity_GameCorner_Text_RouletteOnlyLuck, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_Text_RouletteOnlyLuck::
	.string "Quiero Fichas, claro, ¡pero batir\n"
	.string "récords también mola!$"

VeilstoneCity_GameCorner_Text_ThisIsMauvilleGameCorner::
	.string "Este es el Casino de Rocavelo.$"

SE_S_VeilstoneCity_GameCorner_VeilstoneCity_GameCorner_EventScript_CoinsClerk::
	msgbox VeilstoneCity_GameCorner_Text_ThisIsMauvilleGameCorner, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_Text_ExchangeCoinsForPrizes::
	.string "Te damos la bienvenida.\p"
	.string "Aquí puedes cambiar tus FICHAS\n"
	.string "por premios.$"

SE_S_VeilstoneCity_GameCorner_VeilstoneCity_GameCorner_EventScript_PrizeCornerDolls::
	msgbox VeilstoneCity_GameCorner_Text_ExchangeCoinsForPrizes, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_EventScript_Girl::
	msgbox VeilstoneCity_GameCorner_Text_SNNothingGoingMyWay, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_Text_SNNothingGoingMyWay::
	.string "Ay… Hoy no me sale nada…\p"
	.string "¿Entrenas Pokémon? ¿Has luchado\n"
	.string "contra la Líder del Gimnasio?\p"
	.string "Resulta que es mi hija.\n"
	.string "¡Es dura como ella sola!$"

VeilstoneCity_GameCorner_EventScript_PokefanM::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, TRUE, VeilstoneCity_GameCorner_EventScript_TryGive20Coins
	msgbox VeilstoneCity_GameCorner_Text_NeedCoinCaseGoNextDoor, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots::
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VeilstoneCity_GameCorner_Text_NeedCoinCaseGoNextDoor::
	.string "Eh, oye, si quieres jugar aquí,\n"
	.string "necesitas un MONEDERO.\p"
	.string "El payaso de al lado tenía uno.\n"
	.string "¡Ve a verlo!$"

VeilstoneCity_GameCorner_EventScript_TryGive20Coins::
	goto_if_set FLAG_SN_RECEIVED_20_COINS, VeilstoneCity_GameCorner_EventScript_PokefanMNormal
	checkcoins VAR_TEMP_1
	goto_if_ge VAR_TEMP_1, 1, VeilstoneCity_GameCorner_EventScript_PokefanMNormal @ Only give 20 coins if player has no coins
	setflag FLAG_SN_RECEIVED_20_COINS
	addcoins 20
	msgbox VeilstoneCity_GameCorner_Text_LuckOnlyLastSoLongTakeCoins, MSGBOX_DEFAULT
	playse SE_SHOP
	goto VeilstoneCity_GameCorner_EventScript_PokefanMNormal
	end

VeilstoneCity_GameCorner_EventScript_PokefanMNormal::
	msgbox VeilstoneCity_GameCorner_Text_MauvilleSomethingForEveryone, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_MauvilleSomethingForEveryone::
	.string "En Rocavelo hay algo para cada cual.\p"
	.string "Lo mío es el Casino.$"

VeilstoneCity_GameCorner_Text_LuckOnlyLastSoLongTakeCoins::
	.string "La suerte no me va a durar siempre.\n"
	.string "Esto es demasiado para mí.\l"
	.string "¡Toma, unas FICHAS!$"

VeilstoneCity_GameCorner_EventScript_OldMan::
	lock
	faceplayer
	msgbox VeilstoneCity_GameCorner_Text_RouletteTablesDifferentRates, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_RouletteTablesDifferentRates::
	.string "Un amigo de mi grupo ganó un montón\n"
	.string "de Fichas aquí.\p"
	.string "¿Para qué cambiar lo que funciona?\n"
	.string "¡Probaré en el mismo sitio!$"

VeilstoneCity_GameCorner_EventScript_Cook::
	lock
	faceplayer
	msgbox VeilstoneCity_GameCorner_Text_EasyToLoseTrackOfTime, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_EasyToLoseTrackOfTime::
	.string "Cuando sale una Poké Ball, es una\n"
	.string "oportunidad para alinear figuras.\p"
	.string "Los Replays y Pikachu se alinean\n"
	.string "aunque no te esfuerces.\p"
	.string "Pero hay que apuntar a figuras mejores,\n"
	.string "como Poké Balls y Piedras Lunares.$"

SE_S_VeilstoneCity_GameCorner_VeilstoneCity_GameCorner_EventScript_PrizeCornerTMs::
	msgbox VeilstoneCity_GameCorner_Text_ExchangeCoinsForPrizes, MSGBOX_NPC
	end

VeilstoneCity_GameCorner_EventScript_Man::
	lock
	faceplayer
	msgbox VeilstoneCity_GameCorner_Text_UpTo3CoinsCanBeUsed, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_UpTo3CoinsCanBeUsed::
	.string "En las TRAGAPERRAS se pueden apostar\n"
	.string "hasta tres FICHAS.$"

VeilstoneCity_GameCorner_EventScript_Maniac::
	lock
	faceplayer
	msgbox VeilstoneCity_GameCorner_Text_DifficultToStopOn7, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_DifficultToStopOn7::
	.string "Oye, cuando sale Clefairy, ¡es tu\n"
	.string "oportunidad de alinear sietes!\p"
	.string "¡Si los alineas, entras en la ronda\n"
	.string "de bonificación!$"

VeilstoneCity_GameCorner_EventScript_Woman::
	lock
	faceplayer
	msgbox VeilstoneCity_GameCorner_Text_HeresSomeSlotsInfo, MSGBOX_DEFAULT
	goto VeilstoneCity_GameCorner_EventScript_NPCReturnToSlots
	end

VeilstoneCity_GameCorner_Text_HeresSomeSlotsInfo::
	.string "¡Ve a por las 10!\n"
	.string "¡Encadena rondas de bonificación!\p"
	.string "Si completas 10 rondas seguidas,\n"
	.string "pásate por el mostrador.\p"
	.string "¡Recibirás un premio fabuloso!$"

VeilstoneCity_GameCorner_EventScript_SlotMachine0::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_NoCoinCase::
	msgbox VeilstoneCity_GameCorner_Text_CantPlayWithNoCoinCase, MSGBOX_DEFAULT
	releaseall
	end

VeilstoneCity_GameCorner_Text_CantPlayWithNoCoinCase::
	.string "No puedes jugar si no tienes un\n"
	.string "MONEDERO.$"

VeilstoneCity_GameCorner_EventScript_SlotMachine1::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 1
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine2::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 2
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine3::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 3
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine4::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 4
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine5::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 5
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine6::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 6
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine7::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 7
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine8::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 8
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine9::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 9
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine10::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 10
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end

VeilstoneCity_GameCorner_EventScript_SlotMachine11::
	lockall
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, VeilstoneCity_GameCorner_EventScript_NoCoinCase
	setvar VAR_0x8004, 11
	specialvar VAR_RESULT, GetSlotMachineId
	playslotmachine VAR_RESULT
	releaseall
	end
