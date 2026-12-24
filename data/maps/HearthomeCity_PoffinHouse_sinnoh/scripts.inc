HearthomeCity_PoffinHouse_sinnoh_MapScripts::
	.byte 0


HearthomeCity_PoffinHouse_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_unset FLAG_SN_RECEIVED_POKEBLOCK_CASE, HearthomeCity_PoffinHouse_EventScript_SNCase
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc1_0::
	.string "¡Hola! ¡A licuar!\p"
	.string "¡Un consejo para hacer POKéCUBOS\n"
	.string "sabrosos para tu equipo!\p"
	.string "Pulsa el botón A justo cuando la flecha\n"
	.string "de la LICUADORA llegue a tu marca.\p"
	.string "¡Cuanto más rápido gire, mejores\n"
	.string "saldrán los POKéCUBOS!$"

HearthomeCity_PoffinHouse_EventScript_SNCase::
	checkitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, TRUE, HearthomeCity_PoffinHouse_EventScript_SNHasCase
	msgbox HearthomeCity_PoffinHouse_Text_SNCase, MSGBOX_DEFAULT
	giveitem ITEM_POKEBLOCK_CASE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_POKEBLOCK_CASE
	msgbox HearthomeCity_PoffinHouse_Text_SNCase2, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_EventScript_SNHasCase::
	setflag FLAG_SN_RECEIVED_POKEBLOCK_CASE
	msgbox HearthomeCity_PoffinHouse_Text_SNHasCase, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_SNHasCase::
	.string "¡Oh, ya tienes un TUBO POKéCUBOS de\n"
	.string "Hoenn! Pues ya lo tienes todo.\p"
	.string "¡Dales POKéCUBOS a tus Pokémon y\n"
	.string "brillarán en los concursos!$"

HearthomeCity_PoffinHouse_Text_SNCase2::
	.string "Pon bayas en una LICUADORA DE BAYAS\n"
	.string "para hacer POKéCUBOS para tus Pokémon.\p"
	.string "¡Hay LICUADORAS en la Sala de\n"
	.string "Concursos de aquí, de Corazón!$"

HearthomeCity_PoffinHouse_Text_SNCase::
	.string "¡Esta es la CASA DE LOS POKéCUBOS!\p"
	.string "Si quieres hacer POKéCUBOS,\n"
	.string "necesitarás algo para guardarlos.\p"
	.string "¡Toma, llévate esto!$"

HearthomeCity_PoffinHouse_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc2_0::
	.string "La buena comida da energía y alegría\n"
	.string "a las personas y a los Pokémon.\p"
	.string "En eso somos exactamente iguales.$"

HearthomeCity_PoffinHouse_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc3_0::
	.string "¿Tienes Bayas?\p"
	.string "Para hacer POKéCUBOS deliciosos,\n"
	.string "lo importante es una Baya rara.\p"
	.string "¡Y cuanta más gente cocine,\n"
	.string "más rico será el POKéCUBO!$"

HearthomeCity_PoffinHouse_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox HearthomeCity_PoffinHouse_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PoffinHouse_Text_PtNpc4_0::
	.string "¡En las LICUADORAS DE BAYAS de Hoenn\n"
	.string "puedo hacer POKéCUBOS con mis amigos!$"

Sinnoh_EventScript_GenericMart::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 5, Sinnoh_EventScript_GenericMart5
	goto_if_ge VAR_RESULT, 3, Sinnoh_EventScript_GenericMart3
	goto_if_ge VAR_RESULT, 1, Sinnoh_EventScript_GenericMart1
	pokemart Sinnoh_Pokemart_Tier0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Sinnoh_Pokemart_Tier0::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.align 2

Sinnoh_EventScript_GenericMart1::
	pokemart Sinnoh_Pokemart_Tier1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Sinnoh_Pokemart_Tier1::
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

	.align 2

Sinnoh_EventScript_GenericMart3::
	pokemart Sinnoh_Pokemart_Tier3
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

Sinnoh_Pokemart_Tier3::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	pokemartlistend

	.align 2

Sinnoh_EventScript_GenericMart5::
	pokemart Sinnoh_Pokemart_Tier5
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

Sinnoh_Pokemart_Tier5::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_MAX_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_MAX_REPEL
	pokemartlistend
