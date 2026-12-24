MtMortar_B1F_hns_MapScripts::
	.byte 0


MountMortar4_Text_KiyoIntro::
	.string "¡Eh!\p"
	.string "¡Soy el REY DEL KÁRATE!\n"
	.string "¡Entreno a solas en la oscuridad!\p"
	.string "Tú ganaste la Liga, ¿verdad? Aún no\n"
	.string "estoy listo para enfrentarme a ti.\p"
	.string "Vuelve cuando acabe mi entrenamiento.\n"
	.string "¡Huaaarggh!$"

SE_J_MtMortar_B1F_hns_MountMortar4_EventScript_Kiyo::
	msgbox MountMortar4_Text_KiyoIntro, MSGBOX_NPC
	end

MtMortar_B1F_EventScript_Item_PPUp::
    finditem ITEM_PP_UP
    end

MtMortar_B1F_EventScript_Item_MaxRevive::
    finditem ITEM_MAX_REVIVE
    end

MtMortar_B1F_EventScript_Item_Carbos::
    finditem ITEM_CARBOS
    end

MtMortar_B1F_EventScript_Item_MaxEther::
    finditem ITEM_MAX_ETHER
    end

MtMortar_B1F_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end
