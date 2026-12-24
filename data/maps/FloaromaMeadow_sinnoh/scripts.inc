FloaromaMeadow_sinnoh_MapScripts::
	.byte 0

SN_HoneyTree_Text_Wait::
	.string "La corteza está untada de MIEL…$"

SN_HoneyTree_Text_Mon::
	.string "¡Un {STR_VAR_1} salvaje salió del\n"
	.string "árbol que untaste de MIEL!$"

SN_HoneyTree_Text_Done::
	.string "Untaste la corteza de MIEL.$"

SN_HoneyTree_Text_Ask::
	.string "¿Untas la corteza de MIEL?$"

SN_HoneyTree_Text_Scent::
	.string "Hay un aroma dulce en el aire…$"

@ Sinnoh is visited after its story: the grunts are gone, so the man always sells.
FloaromaMeadow_EventScript_HoneyMan::
	lock
	faceplayer
	msgbox FloaromaMeadow_Text_HoneyInfo, MSGBOX_DEFAULT
	message FloaromaMeadow_Text_HoneySell
	waitmessage
	pokemart FloaromaMeadow_Pokemart_Honey
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
FloaromaMeadow_Pokemart_Honey::
	.2byte ITEM_HONEY
	pokemartlistend

FloaromaMeadow_Text_HoneySell::
	.string "¿Quieres un poco de mi MIEL?$"

FloaromaMeadow_Text_HoneyInfo::
	.string "Unta esa MIEL en un árbol de aroma\n"
	.string "dulce. Quizá atraiga Pokémon.$"

FloaromaMeadow_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 16
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, FloaromaMeadow_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, FloaromaMeadow_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

FloaromaMeadow_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 16
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

FloaromaMeadow_EventScript_SNHoneyTree_End::
	release
	end

FloaromaMeadow_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, FloaromaMeadow_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FloaromaMeadow_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 16
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto FloaromaMeadow_EventScript_SNHoneyTree_End
