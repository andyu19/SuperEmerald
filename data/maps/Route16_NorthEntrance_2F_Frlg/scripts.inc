.equ REQUIRED_CAUGHT_MONS, 40

Route16_NorthEntrance_2F_Frlg_MapScripts::
	.byte 0

Route16_NorthEntrance_2F_EventScript_LittleBoy::
	msgbox Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LittleGirl::
	msgbox Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_LongPathOverWater, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE, Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin
	msgbox Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route16_NorthEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide, ITEM_AMULET_COIN
	setflag FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin::
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_AMULET_COIN
	return

Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend::
	.string "Paseo tranquilamente con mi novia\n"
	.string "en mi bici nueva.$"

Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes::
	.string "Paseamos juntos en nuestras\n"
	.string "bicis nuevas.$"

Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore::
	.string "A ver qué se ve por los prismáticos…\p"
	.string "¡Es el Centro Comercial de Azulona!$"

Route16_NorthEntrance_2F_Text_LongPathOverWater::
	.string "A ver qué se ve por los prismáticos…\p"
	.string "A lo lejos hay un largo camino\n"
	.string "sobre el agua.$"

Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40::
	.string "¡Hola! Ayudo al Prof.\n"
	.string "Oak a estudiar los Pokémon de Kanto.\p"
	.string "Si tu Pokédex de Kanto tiene datos de\n"
	.string "40 especies, debo darte un premio.\p"
	.string "El Prof. Oak me confió una MONEDA\n"
	.string "AMULETO para ti.\p"
	.string "Así que dime, {PLAYER}.\p"
	.string "¿Has reunido datos de al menos 40\n"
	.string "especies de Pokémon?$"

Route16_NorthEntrance_2F_Text_GreatHereYouGo::
	.string "¡Genial! ¡Has atrapado o tenido\n"
	.string "{STR_VAR_3} especies de Pokémon!\p"
	.string "¡Enhorabuena! ¡Aquí tienes!$"

Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide::
	.string "¡{PLAYER} recibió la MONEDA AMULETO\n"
	.string "del AYUDANTE!$"

Route16_NorthEntrance_2F_Text_ExplainAmuletCoin::
	.string "La MONEDA AMULETO es un objeto que\n"
	.string "se le da a un Pokémon.\p"
	.string "Si ese Pokémon participa en un combate\n"
	.string "que ganes, recibirás más dinero.$"

