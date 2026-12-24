GoldenrodCity_UndergroundTunnel_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_UndergroundTunnel_OnLoad
	.byte 0

@ Super Emerald: keep the warehouse door open once the BASEMENT KEY has opened it
@ (it closed again on re-entering, so "The door is open." showed in front of a wall).
GoldenrodCity_UndergroundTunnel_OnLoad::
	call_if_set FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR, GoldenrodCity_UndergroundTunnel_EventScript_DrawOpenDoor
	end

GoldenrodCity_UndergroundTunnel_EventScript_DrawOpenDoor::
	setmetatile 12, 10, 0x2DD, FALSE
	return


GoldenrodUnderground_EventScript_Issac::
	trainerbattle_single TRAINER_ISSAC_HNS, GoldenrodUnderground_Text_PokemaniacIssacSeen, GoldenrodUnderground_Text_PokemaniacIssacBeaten
	msgbox GoldenrodUnderground_Text_PokemaniacIssacAfterBattle, MSGBOX_AUTOCLOSE
	end

GoldenrodUnderground_Text_PokemaniacIssacAfterBattle::
    .string "Tus Pokémon te querrán más si les\n"
    .string "cortas el pelo.$"

GoldenrodUnderground_Text_PokemaniacIssacBeaten::
    .string "¡Aiyiiii!$"

GoldenrodUnderground_Text_PokemaniacIssacSeen::
    .string "¡Acaban de cortarle el pelo a mi\n"
    .string "Pokémon!\p"
    .string "¡Te enseñaré lo fuerte que es!$"

GoldenrodUnderground_Text_OlderBrotherOffer::
	.string "¡Hola!\p"
	.string "¡Llevo la PELUQUERÍA Pokémon!\n"
	.string "Soy el mayor y el mejor de los dos\l"
	.string "HERMANOS PELUQUEROS.\p"
	.string "Lo siento, hoy estoy completo.\n"
	.string "¡Mi hermano trabaja de noche!$"

SE_J_GoldenrodCity_UndergroundTunnel_hns_GoldenrodUnderground_EventScript_Brother_Haircut1::
	msgbox GoldenrodUnderground_Text_OlderBrotherOffer, MSGBOX_NPC
	end

GoldenrodUnderground_Text_YoungerBrotherOffer::
	.string "¡Esta es la PELUQUERÍA Pokémon!\p"
	.string "Soy el menor de los dos HERMANOS\n"
	.string "PELUQUEROS.\p"
	.string "Lo siento, esta noche estoy completo.\n"
	.string "¡Mi hermano trabaja de día!$"

SE_J_GoldenrodCity_UndergroundTunnel_hns_GoldenrodUnderground_EventScript_Brother_Haircut2::
	msgbox GoldenrodUnderground_Text_YoungerBrotherOffer, MSGBOX_NPC
	end

GoldenrodUnderground_EventScript_Teru::
	trainerbattle_single TRAINER_TERU_HNS, GoldenrodUnderground_Text_SupernerdTeruSeen, GoldenrodUnderground_Text_SupernerdTeruBeaten
	msgbox GoldenrodUnderground_Text_SupernerdTeruAfterBattle, MSGBOX_AUTOCLOSE
	end

GoldenrodUnderground_Text_SupernerdTeruAfterBattle::
    .string "Conozco los tipos de los Pokémon.\p"
    .string "Pero solo uso uno.$"

GoldenrodUnderground_Text_SupernerdTeruBeaten::
    .string "¡Ay, ay, ay!$"

GoldenrodUnderground_Text_SupernerdTeruSeen::
    .string "¿Tienes en cuenta los tipos en\n"
    .string "combate?\p"
    .string "Si conoces tus ventajas,\n"
    .string "lucharás mejor.$"

GoldenrodUnderground_EventScript_Eric::
	trainerbattle_single TRAINER_ERIC_HNS, GoldenrodUnderground_Text_SupernerdEricSeen, GoldenrodUnderground_Text_SupernerdEricBeaten
	msgbox GoldenrodUnderground_Text_SupernerdEricAfterBattle, MSGBOX_AUTOCLOSE
	end

GoldenrodUnderground_Text_SupernerdEricAfterBattle::
    .string "Supongo que hay que jugar limpio…$"

GoldenrodUnderground_Text_SupernerdEricBeaten::
    .string "…Grrr…$"

GoldenrodUnderground_Text_SupernerdEricSeen::
    .string "Me echaron del Casino.\p"
    .string "Intentaba hacer trampas con mis\n"
    .string "Pokémon…$"

GoldenrodUnderground_EventScript_Donald::
	trainerbattle_single TRAINER_DONALD_HNS, GoldenrodUnderground_Text_PokemaniacDonaldSeen, GoldenrodUnderground_Text_PokemaniacDonaldBeaten
	msgbox GoldenrodUnderground_Text_PokemaniacDonaldAfterBattle, MSGBOX_AUTOCLOSE
	end

GoldenrodUnderground_Text_PokemaniacDonaldAfterBattle::
	.string "Anoche, cerca de la TIENDA DE BICIS,\n"
	.string "sentí que me vigilaban desde los\l"
	.string "tejados…$"

GoldenrodUnderground_Text_PokemaniacDonaldBeaten::
    .string "¡Gaah! ¡He perdido! ¡Qué rabia!$"

GoldenrodUnderground_Text_PokemaniacDonaldSeen::
    .string "Creo que llevas Pokémon raros.\p"
    .string "¡Déjame verlos!$"

GoldenrodCity_UndergroundTunnel_EventScript_Item_CoinCase::
	checkitem ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_GoldenrodCoinCaseOwned
	finditem ITEM_COIN_CASE
	end

SE_EventScript_GoldenrodCoinCaseOwned::
	finditem ITEM_NUGGET
	end

GoldenrodCity_UndergroundTunnel_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

GoldenrodCity_UndergroundTunnel_EventScript_Item_Antidote::
	finditem ITEM_ANTIDOTE
	end

GoldenrodCity_UndergroundTunnel_EventScript_Item_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

GoldenrodCity_UndergroundTunnel_EventScript_Door::
	lock
	goto_if_set FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR, GoldenrodCity_UndergroundTunnel_EventScript_DoorAlreadyOpened
	checkitem ITEM_BASEMENT_KEY
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_UndergroundTunnel_EventScript_OpenDoor
	@ Super Emerald: ARIANA's men use this door, so it's open for the ROCKET quest even without
	@ the BASEMENT KEY (WATTSON's key is optional in HOENN, and the basement way needs a CARD KEY)
	goto_if_ge VAR_SE_ROCKET_QUEST, 2, GoldenrodCity_UndergroundTunnel_EventScript_RocketsLeftItOpen
	msgbox GoldenrodUnderground_Text_DoorsLocked, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodUnderground_Text_DoorsLocked::
    .string "La puerta está cerrada con llave…$"

GoldenrodCity_UndergroundTunnel_EventScript_OpenDoor::
	msgbox GoldenrodUnderground_Text_KeyOpenedDoor, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR
	setmetatile 12, 10, 0x2DD, FALSE
	playse SE_BANG
	special DrawWholeMapView
	waitse
	release
	end

GoldenrodCity_UndergroundTunnel_EventScript_RocketsLeftItOpen::
	msgbox GoldenrodUnderground_Text_RocketsLeftItOpen, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_UNLOCKED_GOLDENROD_UNDERGROUND_DOOR
	setmetatile 12, 10, 0x2DD, FALSE
	playse SE_BANG
	special DrawWholeMapView
	waitse
	release
	end

GoldenrodUnderground_Text_RocketsLeftItOpen::
	.string "La cerradura está rota.\n"
	.string "Alguien forzó la puerta…$"

GoldenrodUnderground_Text_KeyOpenedDoor::
    .string "La LLAVE SÓTANO abrió la puerta.$"

GoldenrodCity_UndergroundTunnel_EventScript_DoorAlreadyOpened::
	msgbox GoldenrodUnderground_Text_DoorIsOpen, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodUnderground_Text_DoorIsOpen::
    .string "La puerta está abierta.$"
