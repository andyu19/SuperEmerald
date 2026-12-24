CeladonCity_DepartmentStore_2F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_2F_EventScript_UnusedNPC::
	msgbox CeladonCity_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_EventScript_Lass::
	msgbox CeladonCity_DepartmentStore_2F_Text_BuyReviveForLongOutings, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_2F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_2F_Text_FloorSign, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_2F_EventScript_ClerkItems::
	lock
	faceplayer
	call SE_EventScript_DeptStoreChooseCounter
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

CeladonCity_DepartmentStore_2F_EventScript_ClerkTMs::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart CeladonCity_DepartmentStore_2F_TMs
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
CeladonCity_DepartmentStore_2F_TMs::
	.2byte ITEM_TM05
	.2byte ITEM_TM15
	.2byte ITEM_TM28
	.2byte ITEM_TM31
	.2byte ITEM_TM43
	.2byte ITEM_TM45
	.2byte ITEM_TM58
	.2byte ITEM_TM64
	.2byte ITEM_TM73
	.2byte ITEM_TM75
	.2byte ITEM_TM77
	.2byte ITEM_TM82
	.2byte ITEM_TM90
	.2byte ITEM_NONE
	release
	end

CeladonCity_DepartmentStore_2F_Text_SuperRepelMorePowerfulRepel::
	.string "El SUPERREPELENTE ahuyenta a los\n"
	.string "Pokémon débiles…\p"
	.string "Mmm, es un REPELENTE más potente.$"

CeladonCity_DepartmentStore_2F_Text_BuyReviveForLongOutings::
	.string "Para salidas largas, compra\n"
	.string "REVIVIR.$"

CeladonCity_DepartmentStore_2F_Text_FloorSign::
	.string "¡Artículos de primera para\n"
	.string "ENTRENADORES!\p"
	.string "2P: MERCADO DEL ENTRENADOR$"

CeladonCity_DepartmentStore_2F_Text_LanceComesToBuyCapes::
	.string "Tenemos un cliente, Lance,\n"
	.string "que viene de vez en cuando.\p"
	.string "Siempre compra capas.\p"
	.string "Me pregunto si tendrá muchas capas\n"
	.string "iguales en casa…$"
