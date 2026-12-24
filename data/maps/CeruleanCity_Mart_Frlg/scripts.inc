CeruleanCity_Mart_Frlg_MapScripts::
	.byte 0

CeruleanCity_Mart_EventScript_Youngster::
	msgbox CeruleanCity_Mart_Text_RepelWorksOnWeakMons, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_Woman::
	msgbox CeruleanCity_Mart_Text_DoYouKnowAboutRareCandy, MSGBOX_NPC
	end

CeruleanCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeruleanCity_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeruleanCity_Mart_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

CeruleanCity_Mart_Text_RepelWorksOnWeakMons::
	.string "El REPELENTE no solo ahuyenta bichos,\n"
	.string "también sirve con los Pokémon débiles.\p"
	.string "Pon a tu Pokémon más fuerte el\n"
	.string "primero del equipo.\p"
	.string "Si el primero es fuerte, el REPELENTE\n"
	.string "hace más efecto.$"

CeruleanCity_Mart_Text_DoYouKnowAboutRareCandy::
	.string "¿Sabes qué es un CARAMELO RARO?\n"
	.string "No lo venden en las tiendas.\p"
	.string "Creo que hace crecer de golpe a\n"
	.string "los Pokémon.$"

