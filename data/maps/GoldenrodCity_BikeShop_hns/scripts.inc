GoldenrodCity_BikeShop_hns_MapScripts::
	.byte 0


@ Super Emerald: the player brings Rydel's bike from Hoenn; the clerk only talks about it
GoldenrodCity_BikeShop_EventScript_Clerk::
	lock
	faceplayer
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, GoldenrodCity_BikeShop_EventScript_ClerkCombined
	goto_if_eq VAR_RESULT, 1, GoldenrodCity_BikeShop_EventScript_ClerkBike
	msgbox GoldenrodCity_BikeShop_Text_ClerkNoBike, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_EventScript_ClerkBike::
	msgbox GoldenrodCity_BikeShop_Text_ClerkBike, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_EventScript_ClerkCombined::
	msgbox GoldenrodCity_BikeShop_Text_ClerkCombined, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_BikeShop_Text_ClerkNoBike::
	.string "…ay… Me mudé aquí, pero no vendo ni\n"
	.string "una BICICLETA. ¿Por qué será?\p"
	.string "¿Tú tampoco vas en BICI?\n"
	.string "En HOENN, RYDEL, el de MALVALONA,\l"
	.string "las regala a los viajeros.$"

GoldenrodCity_BikeShop_Text_ClerkBike::
	.string "¡Oh, una BICI de RYDEL!\n"
	.string "Es famoso hasta en JOHTO.\p"
	.string "Paséate con ella por toda la ciudad.\n"
	.string "¡No hay mejor publicidad para una BICI!$"

GoldenrodCity_BikeShop_Text_ClerkCombined::
	.string "¿Esa es la BICI COMBINADA de RYDEL?\n"
	.string "¡CARRERAS y ACROBACIAS en un\l"
	.string "solo cuadro!\p"
	.string "Yo nunca podría fabricar algo así…\n"
	.string "¡Cuídala bien!$"

GoldenrodCity_BikeShop_Text_Refused::
    .string "…ay… Oh, si la gente fuera más amable…$"

GoldenrodCity_BikeShop_EventScript_Clerk_BikeAgreed::
	msgbox GoldenrodCity_BikeShop_Text_ClerkAgreed, MSGBOX_DEFAULT
	giveitem ITEM_BICYCLE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_J_RECEIVED_BIKE
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_ClerkAgreed::
    .string "¿De verdad? ¡Genial!\p"
    .string "Dame tu nombre y tu teléfono y te\n"
    .string "prestaré una BICICLETA.$"

GoldenrodCity_BikeShop_Text_ClerkIntro::
    .string "…ay… Me mudé aquí, pero no vendo ni\n"
    .string "una BICICLETA. ¿Por qué será?\p"
    .string "¿Me harías publicidad paseándote\n"
    .string "en BICICLETA?$"

GoldenrodCity_BikeShop_EventScript_Clerk_BikeReceived::
	msgbox GoldenrodCity_BikeShop_Text_Mainshop, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Mainshop::
	.string "Cuando nos mudamos desde Kanto,\n"
	.string "casi nadie conocía la tienda.\p"
	.string "Entonces alguien se puso a recorrer\n"
	.string "todo Johto con una de nuestras bicis.\l"
	.string "¡La mejor publicidad que hemos tenido!$"

GoldenrodCity_BikeShop_EventScript_Clerk2::
	lock
	faceplayer
	msgbox GoldenrodCity_BikeShop_Text_Clerk2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Clerk2::
	.string "Usar la BICI es tan fácil como pulsar un\n"
	.string "botón si la REGISTRAS desde la Mochila.\p"
	.string "¡Para ir más deprisa, primero tienes\n"
	.string "que pararte!\p"
	.string "Parecerá un consejo raro,\n"
	.string "pero solo se puede cambiar de marcha\l"
	.string "con la BICI parada.\p"
	.string "¡Pulsa el botón R al pararte y, cuando\n"
	.string "vuelvas a pedalear, irás más rápido!$"

GoldenrodCity_BikeShop_EventScript_Bike::
	lock
	msgbox GoldenrodCity_BikeShop_Text_Bicycle, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_BikeShop_Text_Bicycle::
    .string "¡Una BICICLETA nueva y reluciente!$"
