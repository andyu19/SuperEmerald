MahoganyTown_House1_hns_MapScripts::
	.byte 0


MahoganyRedGyaradosHouse_Text_Teacher_Rockets::
    .string "En la radio se oyen risas…\p"
    .string "Da escalofríos.$"

SE_J_MahoganyTown_House1_hns_MahoganyTown_House1_EventScript_Teacher::
	goto_if_ne VAR_SE_ROCKET_QUEST, 1, SE_MahoganyHouse1_Radio_Script
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyRedGyaradosHouse_Text_BlackBelt::
    .string "Dicen que en el LAGO apareció un\n"
    .string "Gyarados rojo.\p"
    .string "Qué raro, si hasta los Gyarados\n"
    .string "normales son raros en ese lago…$"

SE_MahoganyHouse1_Radio_Script::
	msgbox SE_MahoganyHouse1_Radio_Text, MSGBOX_NPC
	end

SE_MahoganyHouse1_Radio_Text::
	.string "Últimamente la radio pone una\n"
	.string "música muy buena.\p"
	.string "Es tan relajante.$"
