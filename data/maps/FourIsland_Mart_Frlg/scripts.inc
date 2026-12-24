FourIsland_Mart_Frlg_MapScripts::
	.byte 0

FourIsland_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart FourIsland_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
FourIsland_Mart_Items::
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_FULL_RESTORE
	.2byte ITEM_MAX_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_NONE
	release
	end

FourIsland_Mart_EventScript_Camper::
	msgbox FourIsland_Mart_Text_IcefallCaveIsFrigid, MSGBOX_NPC
	end

FourIsland_Mart_Text_LoreleiGrewUpOnThisIsland::
	.string "En esta isla creció una Entrenadora\n"
	.string "muy poderosa.\p"
	.string "Seguro que la conoces. ¡Es Lorelei,\n"
	.string "la que estuvo en el Alto Mando!\p"
	.string "Cuando era pequeñita, yo le enseñé\n"
	.string "cosas sobre los Pokémon.$"

FourIsland_Mart_Text_IcefallCaveIsFrigid::
	.string "Las Islas Sete están en una zona\n"
	.string "cálida.\p"
	.string "Pero hay una excepción que debes\n"
	.string "conocer.\p"
	.string "En la Cueva Helada hace un frío\n"
	.string "tremendo por los Pokémon que\l"
	.string "viven allí.$"

