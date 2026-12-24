MysteryGiftScript_BattleCard::
	setvaddress MysteryGiftScript_BattleCard
	vgoto_if_set FLAG_MYSTERY_GIFT_DONE, MysteryGiftScript_BattleCardInfo
	setorcopyvar VAR_RESULT, GET_CARD_BATTLES_WON
	specialvar VAR_0x8008, GetMysteryGiftCardStat
	vgoto_if_ne VAR_0x8008, REQUIRED_CARD_BATTLES, MysteryGiftScript_BattleCardInfo
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard_WonPrize
	waitmessage
	waitbuttonpress
	giveitem ITEM_POTION
	vgoto_if_eq VAR_RESULT, FALSE, MysteryGiftScript_BattleCardDone
	setflag FLAG_MYSTERY_GIFT_DONE
MysteryGiftScript_BattleCardDone:
	release
	end

MysteryGiftScript_BattleCardInfo:
	lock
	faceplayer
	vmessage sText_MysteryGiftBattleCountCard
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftBattleCountCard:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Tu CARTA DE COMBATES lleva la cuenta\n"
	.string "de tus combates contra ENTRENADORES\l"
	.string "con la misma CARTA.\p"
	.string "Busca ENTRENADORES que tengan la\n"
	.string "misma CARTA que tú y combate con ellos.\p"
	.string "Puedes consultar la clasificación\n"
	.string "general en las NOTICIAS.\p"
	.string "¡Anímate a probarlo!$"

sText_MysteryGiftBattleCountCard_WonPrize:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "¡Enhorabuena!\p"
	.string "¡Has conseguido un premio por ganar\n"
	.string "tres combates!\p"
	.string "Esperamos que te anime a combatir más.$"
