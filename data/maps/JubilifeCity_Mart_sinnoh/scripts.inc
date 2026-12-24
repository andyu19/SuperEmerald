JubilifeCity_Mart_sinnoh_MapScripts::
	.byte 0


JubilifeCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 1, JubilifeCity_Mart_EventScript_ClerkBadge
	pokemart JubilifeCity_Mart_Pokemart_Basic
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Mart_Pokemart_Basic::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.align 2

JubilifeCity_Mart_EventScript_ClerkBadge::
	pokemart JubilifeCity_Mart_Pokemart_Badge
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

JubilifeCity_Mart_Pokemart_Badge::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

JubilifeCity_Mart_EventScript_PtNpc1::
	msgbox JubilifeCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc1::
	.string "Jo, tío. He malgastado dinero en\n"
	.string "Poké Balls.\p"
	.string "Tendría que haber bajado más los\n"
	.string "PS de los Pokémon salvajes antes\l"
	.string "de lanzarlas.$"

JubilifeCity_Mart_EventScript_PtNpc2::
	msgbox JubilifeCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc2::
	.string "Lo único que no debes olvidar es\n"
	.string "llevar Pociones.\p"
	.string "Si todos tus Pokémon se debilitan,\n"
	.string "¡se acabó también para ti!$"

JubilifeCity_Mart_EventScript_PtNpc3::
	msgbox JubilifeCity_Mart_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Mart_Text_PtNpc3::
	.string "Las Pociones son importantes, pero a\n"
	.string "veces es mejor evitar los combates.\p"
	.string "Si quieres evitar a los Pokémon\n"
	.string "salvajes un rato, usa un REPELENTE.\p"
	.string "Al fin y al cabo, si no luchas,\n"
	.string "tus Pokémon no pierden PS.$"
