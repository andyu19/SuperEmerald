MysteryGiftScript_OldSeaMap::
	setvaddress MysteryGiftScript_OldSeaMap
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_OLD_SEA_MAP, OldSeaMap_Obtained
	vgoto_if_set FLAG_CAUGHT_MEW, OldSeaMap_Obtained
	checkitem ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, TRUE, OldSeaMap_Obtained
	vmessage sText_MysteryGiftOldSeaMapForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_OLD_SEA_MAP
	vgoto_if_eq VAR_RESULT, FALSE, OldSeaMap_NoBagSpace
	giveitem ITEM_OLD_SEA_MAP
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	vmessage sText_MysteryGiftOldSeaMapUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_NoBagSpace:
	vmessage sText_MysteryGiftOldSeaMapBagFull
	waitmessage
	waitbuttonpress
	release
	end

OldSeaMap_Obtained:
	vmessage sText_MysteryGiftOldSeaMapThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysteryGiftOldSeaMapForYou:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Déjame confirmarlo: ¿eres {PLAYER}?\p"
	.string "Hemos recibido este MAPA VIEJO\n"
	.string "a tu nombre.$"

sText_MysteryGiftOldSeaMapUseAtPort:
	.string "Parece que se usa en el puerto de\n"
	.string "Ciudad Calagua.\p"
	.string "¿Por qué no lo pruebas y ves de\n"
	.string "qué se trata?$"

sText_MysteryGiftOldSeaMapThankYou:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.$"

sText_MysteryGiftOldSeaMapBagFull:
	.string "Oh, lo siento, {PLAYER}. El bolsillo OBJ.\n"
	.string "CLAVE de tu MOCHILA está lleno.\p"
	.string "Guarda algo en el PC y vuelve a por esto.$"
