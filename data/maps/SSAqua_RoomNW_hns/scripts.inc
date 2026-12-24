SSAqua_RoomNW_hns_MapScripts::
	.byte 0

SSAqua_RoomNW_EventScript_Edward::
    trainerbattle_single TRAINER_EDWARD_HNS, SSAqua_RoomNW_Text_GentlemanEdwardSeen, SSAqua_RoomNW_Text_GentlemanEdwardBeaten
	msgbox SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_Text_GentlemanEdwardAfterBattle::
	.string "Me rindo. No hace falta que busques.\p"
	.string "¡Olvídalo!$"

SSAqua_RoomNW_Text_GentlemanEdwardBeaten::
	.string "No… no lo encuentro…$"

SSAqua_RoomNW_Text_GentlemanEdwardSeen::
	.string "Oh, no. He perdido algo muy importante.$"

SSAqua_RoomNW_EventScript_Corey::
    trainerbattle_single TRAINER_COREY_HNS, SSAqua_RoomNW_Text_BurglarCoreySeen, SSAqua_RoomNW_Text_BurglarCoreyBeaten
	msgbox SSAqua_RoomNW_Text_BurglarCoreyAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNW_Text_BurglarCoreyAfterBattle::
	.string "He encontrado aquí una moneda bonita.\p"
	.string "Se le habrá caído a alguien…$"

SSAqua_RoomNW_Text_BurglarCoreyBeaten::
	.string "¡Qué mala suerte! ¡He perdido!$"

SSAqua_RoomNW_Text_BurglarCoreySeen::
	.string "¡Yujuuu! ¡Qué suerte!$"
