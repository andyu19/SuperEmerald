LavenderTown_Mart_Frlg_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_BaldingMan::
	msgbox LavenderTown_Mart_Text_SearchingForStatRaiseItems, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderTown_Mart_Text_DidYouBuyRevives, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Youngster::
	msgbox LavenderTown_Mart_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderTown_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
LavenderTown_Mart_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

LavenderTown_Mart_Text_SearchingForStatRaiseItems::
	.string "Busco objetos que suban las\n"
	.string "características de los Pokémon.\p"
	.string "Duran lo que dura un combate.\p"
	.string "Busco ATAQUE X, DEFENSA X,\n"
	.string "VELOCIDAD X y ESPECIAL X.\p"
	.string "¿Sabes dónde los venden?$"

LavenderTown_Mart_Text_DidYouBuyRevives::
	.string "¿Has comprado REVIVIR?\n"
	.string "¡Reanima a los Pokémon debilitados!$"

LavenderTown_Mart_Text_TrainerDuosCanChallengeYou::
	.string "A veces una pareja de Entrenadores te\n"
	.string "desafiará con dos Pokémon a la vez.\p"
	.string "En ese caso, tú también tendrás que\n"
	.string "sacar dos Pokémon.$"

LavenderTown_Mart_Text_SoldNuggetFromMountainsFor5000::
	.string "El otro día, en lo hondo del monte,\n"
	.string "¡encontré una Pepita!\p"
	.string "No sirve para nada, pero al venderla\n"
	.string "¡me dieron 5000 ¥!$"
