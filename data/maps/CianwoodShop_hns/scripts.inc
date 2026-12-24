CianwoodShop_hns_MapScripts::
	.byte 0


CianwoodCity_Text_PharmacistGivePotion::
	.string "La medicina que enviamos a Olivo\n"
	.string "funcionó. ¡Amphy se ha recuperado!\p"
	.string "En las noches despejadas veo el\n"
	.string "faro desde aquí.$"

SE_J_CianwoodShop_hns_CianwoodCity_EventScript_Pharmacist::
	msgbox CianwoodCity_Text_PharmacistGivePotion, MSGBOX_NPC
	end
