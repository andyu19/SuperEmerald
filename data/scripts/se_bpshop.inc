@ Super Emerald: Battle Point exchange clerks for items found nowhere else in the game
@ (PWT lobby in Johto, Battle Tower lobby in the Sinnoh Battle Park). Prices in BP.
@ VAR_TEMP_2: 0 = PWT clerk, 1 = Battle Tower clerk (AUDIT pass 30).

SE_BPShop_EventScript_PwtClerk::
	lock
	faceplayer
	setvar VAR_TEMP_2, 0
	msgbox SE_BPShop_Text_Welcome, MSGBOX_DEFAULT
	special ShowBattlePointsWindow
SE_BPShop_EventScript_PwtMenu::
	message SE_BPShop_Text_WhichPrize
	waitmessage
	dynmultipush SE_BPShop_Text_Pwt_POWER_WEIGHT, 0
	dynmultipush SE_BPShop_Text_Pwt_POWER_BRACER, 1
	dynmultipush SE_BPShop_Text_Pwt_POWER_BELT, 2
	dynmultipush SE_BPShop_Text_Pwt_POWER_LENS, 3
	dynmultipush SE_BPShop_Text_Pwt_POWER_BAND, 4
	dynmultipush SE_BPShop_Text_Pwt_POWER_ANKLET, 5
	dynmultipush SE_BPShop_Text_Pwt_ABILITY_SHIELD, 6
	dynmultipush SE_BPShop_Text_Pwt_CLEAR_AMULET, 7
	dynmultipush SE_BPShop_Text_Pwt_COVERT_CLOAK, 8
	dynmultipush SE_BPShop_Text_Pwt_LOADED_DICE, 9
	dynmultipush SE_BPShop_Text_Pwt_PUNCHING_GLOVE, 10
	dynmultipush SE_BPShop_Text_Pwt_SAFETY_GOGGLES, 11
	dynmultipush SE_BPShop_Text_Pwt_PROTECTIVE_PADS, 12
	dynmultipush SE_BPShop_Text_Pwt_UTILITY_UMBRELLA, 13
	dynmultipush SE_BPShop_Text_Pwt_ROOM_SERVICE, 14
	dynmultipush SE_BPShop_Text_Pwt_EJECT_PACK, 15
	dynmultipush SE_BPShop_Text_Pwt_TERRAIN_EXTENDER, 16
	dynmultipush SE_BPShop_Text_Pwt_ADRENALINE_ORB, 17
	dynmultipush SE_BPShop_Text_Pwt_BINDING_BAND, 18
	dynmultipush SE_BPShop_Text_Pwt_TERA_SHARDS, 19
	dynmultipush SE_BPShop_Text_Pwt_RING_TARGET, 20
	dynmultipush SE_BPShop_Text_Pwt_ABILITY_CAPSULE, 21
	dynmultipush SE_BPShop_Text_Pwt_ABILITY_PATCH, 22
	dynmultipush SE_BPShop_Text_Pwt_EMBOARITE, 23
	dynmultipush SE_BPShop_Text_Pwt_CHESNAUGHTITE, 24
	dynmultipush SE_BPShop_Text_Pwt_DELPHOXITE, 25
	dynmultipush SE_BPShop_Text_Pwt_GRENINJITE, 26
	dynmultipush SE_BPShop_Text_Pwt_LUCARIONITE_Z, 27
	dynmultipush gText_Cancel, 255
	dynmultistack 14, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, 0, SE_BPShop_EventScript_Pwt_POWER_WEIGHT
	goto_if_eq VAR_RESULT, 1, SE_BPShop_EventScript_Pwt_POWER_BRACER
	goto_if_eq VAR_RESULT, 2, SE_BPShop_EventScript_Pwt_POWER_BELT
	goto_if_eq VAR_RESULT, 3, SE_BPShop_EventScript_Pwt_POWER_LENS
	goto_if_eq VAR_RESULT, 4, SE_BPShop_EventScript_Pwt_POWER_BAND
	goto_if_eq VAR_RESULT, 5, SE_BPShop_EventScript_Pwt_POWER_ANKLET
	goto_if_eq VAR_RESULT, 6, SE_BPShop_EventScript_Pwt_ABILITY_SHIELD
	goto_if_eq VAR_RESULT, 7, SE_BPShop_EventScript_Pwt_CLEAR_AMULET
	goto_if_eq VAR_RESULT, 8, SE_BPShop_EventScript_Pwt_COVERT_CLOAK
	goto_if_eq VAR_RESULT, 9, SE_BPShop_EventScript_Pwt_LOADED_DICE
	goto_if_eq VAR_RESULT, 10, SE_BPShop_EventScript_Pwt_PUNCHING_GLOVE
	goto_if_eq VAR_RESULT, 11, SE_BPShop_EventScript_Pwt_SAFETY_GOGGLES
	goto_if_eq VAR_RESULT, 12, SE_BPShop_EventScript_Pwt_PROTECTIVE_PADS
	goto_if_eq VAR_RESULT, 13, SE_BPShop_EventScript_Pwt_UTILITY_UMBRELLA
	goto_if_eq VAR_RESULT, 14, SE_BPShop_EventScript_Pwt_ROOM_SERVICE
	goto_if_eq VAR_RESULT, 15, SE_BPShop_EventScript_Pwt_EJECT_PACK
	goto_if_eq VAR_RESULT, 16, SE_BPShop_EventScript_Pwt_TERRAIN_EXTENDER
	goto_if_eq VAR_RESULT, 17, SE_BPShop_EventScript_Pwt_ADRENALINE_ORB
	goto_if_eq VAR_RESULT, 18, SE_BPShop_EventScript_Pwt_BINDING_BAND
	goto_if_eq VAR_RESULT, 19, SE_TERA_EventScript_BPShards
	goto_if_eq VAR_RESULT, 20, SE_BPShop_EventScript_Pwt_RING_TARGET
	goto_if_eq VAR_RESULT, 21, SE_BPShop_EventScript_Pwt_ABILITY_CAPSULE
	goto_if_eq VAR_RESULT, 22, SE_BPShop_EventScript_Pwt_ABILITY_PATCH
	goto_if_eq VAR_RESULT, 23, SE_BPShop_EventScript_Pwt_EMBOARITE
	goto_if_eq VAR_RESULT, 24, SE_BPShop_EventScript_Pwt_CHESNAUGHTITE
	goto_if_eq VAR_RESULT, 25, SE_BPShop_EventScript_Pwt_DELPHOXITE
	goto_if_eq VAR_RESULT, 26, SE_BPShop_EventScript_Pwt_GRENINJITE
	goto_if_eq VAR_RESULT, 27, SE_BPShop_EventScript_Pwt_LUCARIONITE_Z
	goto SE_BPShop_EventScript_Goodbye

SE_BPShop_EventScript_Pwt_POWER_WEIGHT:
	setvar VAR_0x8009, ITEM_POWER_WEIGHT
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_POWER_BRACER:
	setvar VAR_0x8009, ITEM_POWER_BRACER
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_POWER_BELT:
	setvar VAR_0x8009, ITEM_POWER_BELT
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_POWER_LENS:
	setvar VAR_0x8009, ITEM_POWER_LENS
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_POWER_BAND:
	setvar VAR_0x8009, ITEM_POWER_BAND
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_POWER_ANKLET:
	setvar VAR_0x8009, ITEM_POWER_ANKLET
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_ABILITY_SHIELD:
	setvar VAR_0x8009, ITEM_ABILITY_SHIELD
	setvar VAR_0x8008, 32
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_CLEAR_AMULET:
	setvar VAR_0x8009, ITEM_CLEAR_AMULET
	setvar VAR_0x8008, 32
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_COVERT_CLOAK:
	setvar VAR_0x8009, ITEM_COVERT_CLOAK
	setvar VAR_0x8008, 32
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_LOADED_DICE:
	setvar VAR_0x8009, ITEM_LOADED_DICE
	setvar VAR_0x8008, 32
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_PUNCHING_GLOVE:
	setvar VAR_0x8009, ITEM_PUNCHING_GLOVE
	setvar VAR_0x8008, 32
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_SAFETY_GOGGLES:
	setvar VAR_0x8009, ITEM_SAFETY_GOGGLES
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_PROTECTIVE_PADS:
	setvar VAR_0x8009, ITEM_PROTECTIVE_PADS
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_UTILITY_UMBRELLA:
	setvar VAR_0x8009, ITEM_UTILITY_UMBRELLA
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_ROOM_SERVICE:
	setvar VAR_0x8009, ITEM_ROOM_SERVICE
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_EJECT_PACK:
	setvar VAR_0x8009, ITEM_EJECT_PACK
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_TERRAIN_EXTENDER:
	setvar VAR_0x8009, ITEM_TERRAIN_EXTENDER
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_ADRENALINE_ORB:
	setvar VAR_0x8009, ITEM_ADRENALINE_ORB
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Pwt_BINDING_BAND:
	setvar VAR_0x8009, ITEM_BINDING_BAND
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_POWER_WEIGHT:
	.string "Pesa Recia 16PB$"
SE_BPShop_Text_Pwt_POWER_BRACER:
	.string "Brazal Recio 16PB$"
SE_BPShop_Text_Pwt_POWER_BELT:
	.string "Cinto Recio 16PB$"
SE_BPShop_Text_Pwt_POWER_LENS:
	.string "Lente Recia 16PB$"
SE_BPShop_Text_Pwt_POWER_BAND:
	.string "Banda Recia 16PB$"
SE_BPShop_Text_Pwt_POWER_ANKLET:
	.string "Franja Recia 16PB$"
SE_BPShop_Text_Pwt_ABILITY_SHIELD:
	.string "Escudo Habilidad 32PB$"
SE_BPShop_Text_Pwt_CLEAR_AMULET:
	.string "Amuleto Puro 32PB$"
SE_BPShop_Text_Pwt_COVERT_CLOAK:
	.string "Capa Furtiva 32PB$"
SE_BPShop_Text_Pwt_LOADED_DICE:
	.string "Dado Trucado 32PB$"
SE_BPShop_Text_Pwt_PUNCHING_GLOVE:
	.string "Guante de Boxeo 32PB$"
SE_BPShop_Text_Pwt_SAFETY_GOGGLES:
	.string "Gafa Protectora 24PB$"
SE_BPShop_Text_Pwt_PROTECTIVE_PADS:
	.string "Paracontacto 24PB$"
SE_BPShop_Text_Pwt_UTILITY_UMBRELLA:
	.string "Parasol Multiuso 24PB$"
SE_BPShop_Text_Pwt_ROOM_SERVICE:
	.string "Servicio Raro 24PB$"
SE_BPShop_Text_Pwt_EJECT_PACK:
	.string "Mochila Escape 24PB$"
SE_BPShop_Text_Pwt_TERRAIN_EXTENDER:
	.string "Cubresuelos 24PB$"
SE_BPShop_Text_Pwt_ADRENALINE_ORB:
	.string "Nerviosfera 24PB$"
SE_BPShop_Text_Pwt_BINDING_BAND:
	.string "Banda Atadura 24PB$"
SE_BPShop_Text_Pwt_TERA_SHARDS:
	.string "5 Teralitos 12PB$"

SE_BPShop_EventScript_Pwt_RING_TARGET:
	setvar VAR_0x8009, ITEM_RING_TARGET
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_RING_TARGET:
	.string "Blanco 16PB$"

SE_BPShop_EventScript_Pwt_ABILITY_CAPSULE:
	setvar VAR_0x8009, ITEM_ABILITY_CAPSULE
	setvar VAR_0x8008, 24
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_ABILITY_CAPSULE:
	.string "Cáps. Habilidad 24PB$"

SE_BPShop_EventScript_Pwt_ABILITY_PATCH:
	setvar VAR_0x8009, ITEM_ABILITY_PATCH
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_ABILITY_PATCH:
	.string "Parche Habilidad 48PB$"

SE_BPShop_EventScript_Pwt_EMBOARITE:
	setvar VAR_0x8009, ITEM_EMBOARITE
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_EMBOARITE:
	.string "Emboarita 48PB$"

SE_BPShop_EventScript_Pwt_CHESNAUGHTITE:
	setvar VAR_0x8009, ITEM_CHESNAUGHTITE
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_CHESNAUGHTITE:
	.string "Chesnaughtita 48PB$"

SE_BPShop_EventScript_Pwt_DELPHOXITE:
	setvar VAR_0x8009, ITEM_DELPHOXITE
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_DELPHOXITE:
	.string "Delphoxita 48PB$"

SE_BPShop_EventScript_Pwt_GRENINJITE:
	setvar VAR_0x8009, ITEM_GRENINJITE
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_GRENINJITE:
	.string "Greninjanita 48PB$"

SE_BPShop_EventScript_Pwt_LUCARIONITE_Z:
	setvar VAR_0x8009, ITEM_LUCARIONITE_Z
	setvar VAR_0x8008, 48
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Pwt_LUCARIONITE_Z:
	.string "Lucarita Z 48PB$"

SE_BPShop_EventScript_TowerClerk::
	lock
	faceplayer
	setvar VAR_TEMP_2, 1
	msgbox SE_BPShop_Text_Welcome, MSGBOX_DEFAULT
	special ShowBattlePointsWindow
SE_BPShop_EventScript_TowerMenu::
	message SE_BPShop_Text_WhichPrize
	waitmessage
	dynmultipush SE_BPShop_Text_Tower_EXP_CANDY_S, 0
	dynmultipush SE_BPShop_Text_Tower_EXP_CANDY_M, 1
	dynmultipush SE_BPShop_Text_Tower_EXP_CANDY_L, 2
	dynmultipush SE_BPShop_Text_Tower_EXP_CANDY_XL, 3
	dynmultipush SE_BPShop_Text_Tower_DYNAMAX_CANDY, 4
	dynmultipush SE_BPShop_Text_Tower_HEALTH_FEATHER, 5
	dynmultipush SE_BPShop_Text_Tower_MUSCLE_FEATHER, 6
	dynmultipush SE_BPShop_Text_Tower_RESIST_FEATHER, 7
	dynmultipush SE_BPShop_Text_Tower_GENIUS_FEATHER, 8
	dynmultipush SE_BPShop_Text_Tower_CLEVER_FEATHER, 9
	dynmultipush SE_BPShop_Text_Tower_SWIFT_FEATHER, 10
	dynmultipush SE_BPShop_Text_Tower_POMEG_BERRY, 11
	dynmultipush SE_BPShop_Text_Tower_QUALOT_BERRY, 12
	dynmultipush SE_BPShop_Text_Tower_HONDEW_BERRY, 13
	dynmultipush SE_BPShop_Text_Tower_JABOCA_BERRY, 14
	dynmultipush SE_BPShop_Text_Tower_ROWAP_BERRY, 15
	dynmultipush SE_BPShop_Text_Tower_ENIGMA_BERRY, 16
	dynmultipush SE_HyperTraining_Text_Option, 17
	dynmultipush gText_Cancel, 255
	dynmultistack 14, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, 0, SE_BPShop_EventScript_Tower_EXP_CANDY_S
	goto_if_eq VAR_RESULT, 1, SE_BPShop_EventScript_Tower_EXP_CANDY_M
	goto_if_eq VAR_RESULT, 2, SE_BPShop_EventScript_Tower_EXP_CANDY_L
	goto_if_eq VAR_RESULT, 3, SE_BPShop_EventScript_Tower_EXP_CANDY_XL
	goto_if_eq VAR_RESULT, 4, SE_BPShop_EventScript_Tower_DYNAMAX_CANDY
	goto_if_eq VAR_RESULT, 5, SE_BPShop_EventScript_Tower_HEALTH_FEATHER
	goto_if_eq VAR_RESULT, 6, SE_BPShop_EventScript_Tower_MUSCLE_FEATHER
	goto_if_eq VAR_RESULT, 7, SE_BPShop_EventScript_Tower_RESIST_FEATHER
	goto_if_eq VAR_RESULT, 8, SE_BPShop_EventScript_Tower_GENIUS_FEATHER
	goto_if_eq VAR_RESULT, 9, SE_BPShop_EventScript_Tower_CLEVER_FEATHER
	goto_if_eq VAR_RESULT, 10, SE_BPShop_EventScript_Tower_SWIFT_FEATHER
	goto_if_eq VAR_RESULT, 11, SE_BPShop_EventScript_Tower_POMEG_BERRY
	goto_if_eq VAR_RESULT, 12, SE_BPShop_EventScript_Tower_QUALOT_BERRY
	goto_if_eq VAR_RESULT, 13, SE_BPShop_EventScript_Tower_HONDEW_BERRY
	goto_if_eq VAR_RESULT, 14, SE_BPShop_EventScript_Tower_JABOCA_BERRY
	goto_if_eq VAR_RESULT, 15, SE_BPShop_EventScript_Tower_ROWAP_BERRY
	goto_if_eq VAR_RESULT, 16, SE_BPShop_EventScript_Tower_ENIGMA_BERRY
	goto_if_eq VAR_RESULT, 17, SE_HyperTraining_EventScript_Start
	goto SE_BPShop_EventScript_Goodbye

SE_BPShop_EventScript_Tower_EXP_CANDY_S:
	setvar VAR_0x8009, ITEM_EXP_CANDY_S
	setvar VAR_0x8008, 2
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_EXP_CANDY_M:
	setvar VAR_0x8009, ITEM_EXP_CANDY_M
	setvar VAR_0x8008, 4
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_EXP_CANDY_L:
	setvar VAR_0x8009, ITEM_EXP_CANDY_L
	setvar VAR_0x8008, 8
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_EXP_CANDY_XL:
	setvar VAR_0x8009, ITEM_EXP_CANDY_XL
	setvar VAR_0x8008, 16
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_DYNAMAX_CANDY:
	setvar VAR_0x8009, ITEM_DYNAMAX_CANDY
	setvar VAR_0x8008, 8
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_HEALTH_FEATHER:
	setvar VAR_0x8009, ITEM_HEALTH_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_MUSCLE_FEATHER:
	setvar VAR_0x8009, ITEM_MUSCLE_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_RESIST_FEATHER:
	setvar VAR_0x8009, ITEM_RESIST_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_GENIUS_FEATHER:
	setvar VAR_0x8009, ITEM_GENIUS_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_CLEVER_FEATHER:
	setvar VAR_0x8009, ITEM_CLEVER_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_SWIFT_FEATHER:
	setvar VAR_0x8009, ITEM_SWIFT_FEATHER
	setvar VAR_0x8008, 1
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_POMEG_BERRY:
	setvar VAR_0x8009, ITEM_POMEG_BERRY
	setvar VAR_0x8008, 2
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_QUALOT_BERRY:
	setvar VAR_0x8009, ITEM_QUALOT_BERRY
	setvar VAR_0x8008, 2
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_HONDEW_BERRY:
	setvar VAR_0x8009, ITEM_HONDEW_BERRY
	setvar VAR_0x8008, 2
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_JABOCA_BERRY:
	setvar VAR_0x8009, ITEM_JABOCA_BERRY
	setvar VAR_0x8008, 8
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_ROWAP_BERRY:
	setvar VAR_0x8009, ITEM_ROWAP_BERRY
	setvar VAR_0x8008, 8
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_EventScript_Tower_ENIGMA_BERRY:
	setvar VAR_0x8009, ITEM_ENIGMA_BERRY
	setvar VAR_0x8008, 8
	goto SE_BPShop_EventScript_Confirm

SE_BPShop_Text_Tower_EXP_CANDY_S:
	.string "Caram. Exp. S 2PB$"
SE_BPShop_Text_Tower_EXP_CANDY_M:
	.string "Caram. Exp. M 4PB$"
SE_BPShop_Text_Tower_EXP_CANDY_L:
	.string "Caram. Exp. L 8PB$"
SE_BPShop_Text_Tower_EXP_CANDY_XL:
	.string "Caram. Exp. XL 16PB$"
SE_BPShop_Text_Tower_DYNAMAX_CANDY:
	.string "Caram. Dinamax 8PB$"
SE_BPShop_Text_Tower_HEALTH_FEATHER:
	.string "Pluma Vigor 1PB$"
SE_BPShop_Text_Tower_MUSCLE_FEATHER:
	.string "Pluma Músculo 1PB$"
SE_BPShop_Text_Tower_RESIST_FEATHER:
	.string "Pluma Aguante 1PB$"
SE_BPShop_Text_Tower_GENIUS_FEATHER:
	.string "Pluma Intelecto 1PB$"
SE_BPShop_Text_Tower_CLEVER_FEATHER:
	.string "Pluma Mente 1PB$"
SE_BPShop_Text_Tower_SWIFT_FEATHER:
	.string "Pluma Ímpetu 1PB$"
SE_BPShop_Text_Tower_POMEG_BERRY:
	.string "Baya Grana 2PB$"
SE_BPShop_Text_Tower_QUALOT_BERRY:
	.string "Baya Ispero 2PB$"
SE_BPShop_Text_Tower_HONDEW_BERRY:
	.string "Baya Meluce 2PB$"
SE_BPShop_Text_Tower_JABOCA_BERRY:
	.string "Baya Jaboca 8PB$"
SE_BPShop_Text_Tower_ROWAP_BERRY:
	.string "Baya Magua 8PB$"
SE_BPShop_Text_Tower_ENIGMA_BERRY:
	.string "Baya Enigma 8PB$"

SE_BPShop_EventScript_BackToMenu::
	goto_if_eq VAR_TEMP_2, 1, SE_BPShop_EventScript_TowerMenu
	goto SE_BPShop_EventScript_PwtMenu
	end

SE_BPShop_EventScript_Confirm::
	bufferitemname STR_VAR_1, VAR_0x8009
	buffernumberstring STR_VAR_2, VAR_0x8008
	msgbox SE_BPShop_Text_Confirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_BPShop_EventScript_BackToMenu
	specialvar VAR_TEMP_1, GetFrontierBattlePoints
	goto_if_lt VAR_TEMP_1, VAR_0x8008, SE_BPShop_EventScript_NotEnough
	checkitemspace VAR_0x8009
	goto_if_eq VAR_RESULT, FALSE, SE_BPShop_EventScript_BagFull
	copyvar VAR_0x8004, VAR_0x8008
	special TakeFrontierBattlePoints
	additem VAR_0x8009
	special UpdateBattlePointsWindow
	playse SE_SHOP
	msgbox BattleFrontier_ExchangeServiceCorner_Text_HereIsYourPrize, MSGBOX_DEFAULT
	goto SE_BPShop_EventScript_BackToMenu
	end

SE_BPShop_EventScript_NotEnough::
	msgbox BattleFrontier_ExchangeServiceCorner_Text_DontHaveEnoughPoints, MSGBOX_DEFAULT
	goto SE_BPShop_EventScript_BackToMenu
	end

SE_BPShop_EventScript_BagFull::
	msgbox SE_BPShop_Text_BagFull, MSGBOX_DEFAULT
	goto SE_BPShop_EventScript_BackToMenu
	end

SE_BPShop_EventScript_Goodbye::
	msgbox BattleFrontier_ExchangeServiceCorner_Text_ThankYouVisitWithPoints, MSGBOX_DEFAULT
	special CloseBattlePointsWindow
	release
	end

SE_BPShop_Text_Welcome:
	.string "¡Hola! Cambio Puntos de Batalla\n"
	.string "por objetos raros.\p"
	.string "¡No los encontrarás en ningún otro\n"
	.string "sitio, ni siquiera en las tiendas!$"

SE_BPShop_Text_WhichPrize:
	.string "¿Qué objeto quieres?$"

SE_BPShop_Text_Confirm:
	.string "{STR_VAR_1} por {STR_VAR_2} PB.\n"
	.string "¿Correcto?$"

SE_BPShop_Text_BagFull:
	.string "Oh, no te cabe en la Mochila.$"


@ The PWT, the Battle Park and the Battle Frontier belong to the same organization and share Battle
@ Points: the first receptionist the player talks to issues the FRONTIER PASS.
SE_EventScript_CheckFrontierPass::
	goto_if_set FLAG_SYS_FRONTIER_PASS, SE_EventScript_CheckFrontierPassDone
	msgbox SE_Text_IssueFrontierPass, MSGBOX_DEFAULT
	playfanfare MUS_OBTAIN_ITEM
	message BattleFrontier_ReceptionGate_Text_ObtainedFrontierPass
	waitfanfare
	waitmessage
	msgbox BattleFrontier_ReceptionGate_Text_PlacedTrainerCardInFrontierPass, MSGBOX_DEFAULT
	setflag FLAG_SYS_FRONTIER_PASS
	msgbox SE_Text_SameOrganization, MSGBOX_DEFAULT
SE_EventScript_CheckFrontierPassDone::
	return

SE_Text_IssueFrontierPass:
	.string "¡Oh, es tu primera visita!\n"
	.string "Entonces necesitas un PASE FRENTE.\p"
	.string "Guarda tus Puntos de Batalla y los\n"
	.string "combates que grabes. ¡Aquí tienes!$"

SE_Text_SameOrganization:
	.string "El PWT de Johto, el Parque Batalla de\n"
	.string "Sinnoh y el Frente Batalla de Hoenn\l"
	.string "los dirige el mismo grupo.\p"
	.string "Por eso todos comparten los mismos\n"
	.string "Puntos Batalla. ¡Úsalos donde quieras!$"

SE_Text_AlreadyHaveFrontierPass:
	.string "¡Oh, veo que ya tienes un PASE FRENTE!\p"
	.string "Así que has combatido en el PWT de\n"
	.string "Johto o en el Parque Batalla de Sinnoh.\p"
	.string "Todos formamos parte del mismo grupo,\n"
	.string "así que tus Puntos Batalla también\l"
	.string "cuentan aquí.$"

SE_HyperTraining_EventScript_Start:
	msgbox SE_HyperTraining_Text_PickCap
	dynmultipush SE_HyperTraining_Text_Silver, 0
	dynmultipush SE_HyperTraining_Text_Gold, 1
	dynmultipush gText_Cancel, 255
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_gt VAR_RESULT, 1, SE_BPShop_EventScript_TowerMenu
	copyvar VAR_0x8005, VAR_RESULT
	setvar VAR_TEMP_3, ITEM_BOTTLE_CAP
	call_if_eq VAR_0x8005, 1, SE_HyperTraining_EventScript_SetGold
	checkitem VAR_TEMP_3
	goto_if_eq VAR_RESULT, FALSE, SE_HyperTraining_EventScript_NoCap
	special CloseBattlePointsWindow
	msgbox SE_HyperTraining_Text_WhichMon
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, SE_HyperTraining_EventScript_Return
	setvar VAR_0x8005, NUM_STATS
	goto_if_eq VAR_TEMP_3, ITEM_GOLD_BOTTLE_CAP, SE_HyperTraining_EventScript_Confirm
	msgbox SE_HyperTraining_Text_WhichStat
	dynmultipush SE_HyperTraining_Text_HP, STAT_HP
	dynmultipush SE_HyperTraining_Text_Attack, STAT_ATK
	dynmultipush SE_HyperTraining_Text_Defense, STAT_DEF
	dynmultipush SE_HyperTraining_Text_SpAtk, STAT_SPATK
	dynmultipush SE_HyperTraining_Text_SpDef, STAT_SPDEF
	dynmultipush SE_HyperTraining_Text_Speed, STAT_SPEED
	dynmultipush gText_Cancel, 255
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_ge VAR_RESULT, NUM_STATS, SE_HyperTraining_EventScript_Return
	copyvar VAR_0x8005, VAR_RESULT

SE_HyperTraining_EventScript_Confirm:
	msgbox SE_HyperTraining_Text_Confirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, SE_HyperTraining_EventScript_Return
	specialvar VAR_RESULT, SE_TryHyperTraining
	goto_if_eq VAR_RESULT, FALSE, SE_HyperTraining_EventScript_Cannot
	msgbox SE_HyperTraining_Text_Done
	goto SE_HyperTraining_EventScript_Return

SE_HyperTraining_EventScript_SetGold:
	setvar VAR_TEMP_3, ITEM_GOLD_BOTTLE_CAP
	return

SE_HyperTraining_EventScript_NoCap:
	msgbox SE_HyperTraining_Text_NoCap
	goto SE_BPShop_EventScript_TowerMenu

SE_HyperTraining_EventScript_Cannot:
	msgbox SE_HyperTraining_Text_Cannot
SE_HyperTraining_EventScript_Return:
	special ShowBattlePointsWindow
	goto SE_BPShop_EventScript_TowerMenu

SE_HyperTraining_Text_Option:
	.string "Superentrenam.$"
SE_HyperTraining_Text_PickCap:
	.string "Una Chapa Plateada entrena\n"
	.string "una característica.\l"
	.string "Una Chapa Dorada las entrena todas.$"
SE_HyperTraining_Text_Silver:
	.string "Chapa Plateada$"
SE_HyperTraining_Text_Gold:
	.string "Chapa Dorada$"
SE_HyperTraining_Text_WhichMon:
	.string "¿Qué Pokémon entreno?$"
SE_HyperTraining_Text_WhichStat:
	.string "¿Qué característica entreno?$"
SE_HyperTraining_Text_HP:
	.string "PS$"
SE_HyperTraining_Text_Attack:
	.string "Ataque$"
SE_HyperTraining_Text_Defense:
	.string "Defensa$"
SE_HyperTraining_Text_SpAtk:
	.string "At. Esp.$"
SE_HyperTraining_Text_SpDef:
	.string "Def. Esp.$"
SE_HyperTraining_Text_Speed:
	.string "Velocidad$"
SE_HyperTraining_Text_Confirm:
	.string "¿Cambiar la chapa por un\n"
	.string "superentrenamiento?$"
SE_HyperTraining_Text_NoCap:
	.string "Necesitas la chapa adecuada.$"
SE_HyperTraining_Text_Cannot:
	.string "No puedo entrenar esas\n"
	.string "características en este Pokémon.\l"
	.string "Quédate con tu chapa.$"
SE_HyperTraining_Text_Done:
	.string "¡Superentrenamiento completado!$"
