EternaCity_HerbShop_sinnoh_MapScripts::
	.byte 0


EternaCity_HerbShop_EventScript_PtNpc1::
	msgbox EternaCity_HerbShop_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_HerbShop_Text_PtNpc1::
	.string "Las medicinas de hierbas\n"
	.string "funcionan de maravilla.\l"
	.string "Pero a tus Pokémon no les gustarán.\p"
	.string "¡Son amarguísimas y huelen fatal!$"

EternaCity_HerbShop_EventScript_PtNpc2::
	msgbox EternaCity_HerbShop_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_HerbShop_Text_PtNpc2::
	.string "Alguien debería inventar una medicina\n"
	.string "de hierbas que no fuera amarga.\p"
	.string "¡Sería un gran avance médico!$"

EternaCity_HerbShop_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart EternaCity_HerbShop_Pokemart_Herbs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

EternaCity_HerbShop_Pokemart_Herbs::
	.2byte ITEM_HEAL_POWDER
	.2byte ITEM_ENERGY_POWDER
	.2byte ITEM_ENERGY_ROOT
	.2byte ITEM_REVIVAL_HERB
	pokemartlistend
