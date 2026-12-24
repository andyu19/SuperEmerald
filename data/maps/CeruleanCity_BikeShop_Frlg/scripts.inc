CeruleanCity_BikeShop_Frlg_MapScripts::
	.byte 0

CeruleanCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	@ Super Emerald: the shop no longer gives bikes; the clerk talks about the player's own
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, CeruleanCity_BikeShop_EventScript_ClerkCombined
	goto_if_eq VAR_RESULT, 1, CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle
	showmoneybox 0, 0
	message CeruleanCity_BikeShop_Text_WelcomeToBikeShop
	waitmessage
	multichoice 11, 0, MULTI_BIKE_SHOP, FALSE
	hidemoneybox
	showmoneybox 0, 0
	switch VAR_RESULT
	case 0, CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle
	case 1, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	case 127, CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

@ The Bicycle price / players money is never actually checked
CeruleanCity_BikeShop_EventScript_TryPurchaseBicycle::
	msgbox CeruleanCity_BikeShop_Text_SorryYouCantAffordIt
	goto CeruleanCity_BikeShop_EventScript_ClerkGoodbye
	end

CeruleanCity_BikeShop_EventScript_ClerkGoodbye::
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	hidemoneybox
	release
	end

CeruleanCity_BikeShop_EventScript_ExchangeBikeVoucher::
	msgbox CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo
	msgreceiveditem CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle, ITEM_BICYCLE, 1, MUS_RG_OBTAIN_KEY_ITEM
	setflag FLAG_GOT_BICYCLE
	additem ITEM_BICYCLE
	removeitem ITEM_BIKE_VOUCHER
	msgbox CeruleanCity_BikeShop_Text_ThankYouComeAgain
	release
	end

CeruleanCity_BikeShop_EventScript_ClerkCombined::
	msgbox CeruleanCity_BikeShop_Text_ClerkCombined
	release
	end

CeruleanCity_BikeShop_Text_ClerkCombined::
	.string "¡Vaya, la BICI COMBINADA de RYDEL!\n"
	.string "¡CARRERAS y ACROBACIAS en una sola!\p"
	.string "En esta tienda no hay nada igual.\n"
	.string "¡Disfrútala en el CAMINO CICLISTA!$"

CeruleanCity_BikeShop_EventScript_AlreadyGotBicycle::
	msgbox CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle
	release
	end

@ Unused
CeruleanCity_BikeShop_EventScript_NoRoomForBicycle::
	msgbox CeruleanCity_BikeShop_Text_MakeRoomForBicycle
	release
	end

CeruleanCity_BikeShop_EventScript_Woman::
	msgbox CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe, MSGBOX_NPC
	end

CeruleanCity_BikeShop_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BICYCLE, CeruleanCity_BikeShop_EventScript_YoungsterHaveBike
	msgbox CeruleanCity_BikeShop_Text_BikesCoolButExpensive
	release
	end

CeruleanCity_BikeShop_EventScript_YoungsterHaveBike::
	msgbox CeruleanCity_BikeShop_Text_WowYourBikeIsCool
	release
	end

CeruleanCity_BikeShop_EventScript_Bicycle::
	msgbox CeruleanCity_BikeShop_Text_ShinyNewBicycle, MSGBOX_SIGN
	end

CeruleanCity_BikeShop_Text_WelcomeToBikeShop::
	.string "¡Hola! Esta es la TIENDA DE BICIS.\p"
	.string "¡Tenemos la BICI perfecta para ti!$"

CeruleanCity_BikeShop_Text_SorryYouCantAffordIt::
	.string "¡Lo siento!\n"
	.string "¡No te llega el dinero!$"

CeruleanCity_BikeShop_Text_OhBikeVoucherHereYouGo::
	.string "Oh, eso es…\p"
	.string "¡Un BONO BICI!\p"
	.string "¡Vale! ¡Aquí tienes!$"

CeruleanCity_BikeShop_Text_ExchangedVoucherForBicycle::
	.string "¡{PLAYER} cambió el BONO BICI\n"
	.string "por una BICI!$"

CeruleanCity_BikeShop_Text_ThankYouComeAgain::
	.string "¡Gracias!\n"
	.string "¡Vuelve cuando quieras!$"

CeruleanCity_BikeShop_Text_HowDoYouLikeNewBicycle::
	.string "¿Esa BICI es tuya?\n"
	.string "¡Tiene pinta de ir muy bien!\p"
	.string "¡Puedes llevarla por el CAMINO CICLISTA\n"
	.string "y hasta por las cuevas!$"

CeruleanCity_BikeShop_Text_MakeRoomForBicycle::
	.string "¡Haz sitio para tu BICI!$"

CeruleanCity_BikeShop_Text_CityBikeGoodEnoughForMe::
	.string "A mí me basta con una bici de paseo.\p"
	.string "A una bici de montaña no se le puede\n"
	.string "poner cesta para la compra.$"

CeruleanCity_BikeShop_Text_BikesCoolButExpensive::
	.string "¡Estas bicis molan, pero son carísimas!$"

CeruleanCity_BikeShop_Text_WowYourBikeIsCool::
	.string "¡Vaya!\n"
	.string "¡Tu BICI es una pasada!$"

@ Unused
CeruleanCity_BikeShop_Text_GermanFoldableBicyleFinallyOnMarket::
	.string "¡Ya a la venta!\p"
	.string "¡La mejor bici plegable,\n"
	.string "fabricada en Alemania!$"

CeruleanCity_BikeShop_Text_ShinyNewBicycle::
	.string "¡Una BICI nueva y reluciente!$"

