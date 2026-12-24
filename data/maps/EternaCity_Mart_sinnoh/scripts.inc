EternaCity_Mart_sinnoh_MapScripts::
	.byte 0


EternaCity_Mart_EventScript_PtNpc1::
	msgbox EternaCity_Mart_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc1::
	.string "Cuantas más Medallas tienes,\n"
	.string "mejor te tratan en las TIENDAS POKé.\p"
	.string "Puedes comprar más cosas, ¿sabes?\p"
	.string "Pero yo no tengo ni una sola Medalla.\n"
	.string "¡Es que Gardenia es demasiado!\p"
	.string "¡Argh! ¡No quiero volver a ver un\n"
	.string "Pokémon de planta en mi vida!\p"
	.string "Si tuviera Pokémon Voladores…\n"
	.string "¡se acabaría mi mala racha!$"

EternaCity_Mart_EventScript_PtNpc2::
	msgbox EternaCity_Mart_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_Mart_Text_PtNpc2::
	.string "¡La CUERDA HUIDA es indispensable!\p"
	.string "Ojalá hubiera llevado una cuando lo\n"
	.string "pasé mal en el Bosque Vetusto.\p"
	.string "¡Habría vuelto a la entrada en\n"
	.string "un instante!$"

EternaCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart EternaCity_Mart_Pokemart_Main
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

EternaCity_Mart_Pokemart_Main::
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
