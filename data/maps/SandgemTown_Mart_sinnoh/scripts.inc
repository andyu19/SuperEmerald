SandgemTown_Mart_sinnoh_MapScripts::
	.byte 0


SandgemTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 1, SandgemTown_Mart_EventScript_ClerkBadge
	pokemart SandgemTown_Mart_Pokemart_Basic
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

SandgemTown_Mart_Pokemart_Basic::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	pokemartlistend

	.align 2

SandgemTown_Mart_EventScript_ClerkBadge::
	pokemart SandgemTown_Mart_Pokemart_Badge
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

SandgemTown_Mart_Pokemart_Badge::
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

SandgemTown_Mart_EventScript_PtNpc1::
	msgbox SandgemTown_Mart_Text_PtNpc1, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc1::
	.string "Si ves un Pokémon que tienes que\n"
	.string "conseguir sí o sí, ¡lanza una Poké Ball!\p"
	.string "¡No salgas nunca de casa sin ellas!$"

SandgemTown_Mart_EventScript_PtNpc2::
	msgbox SandgemTown_Mart_Text_PtNpc2, MSGBOX_NPC
	end

SandgemTown_Mart_Text_PtNpc2::
	.string "Si un Pokémon pierde todos los PS,\n"
	.string "no puede seguir luchando.\p"
	.string "¡Compro muchas Pociones para que\n"
	.string "no me pase!$"
