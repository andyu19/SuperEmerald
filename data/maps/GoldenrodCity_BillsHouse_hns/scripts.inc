GoldenrodCity_BillsHouse_hns_MapScripts::
	.byte 0

BillHouse_Text_MomBeforeEcruteak::
	.string "Oh, ¿coleccionas Pokémon?\n"
	.string "Mi hijo Bill es todo un experto.\p"
	.string "Ahora trabaja en su CASITA DEL MAR,\n"
	.string "en Kanto.\p"
	.string "Mi marido se ha ido al CASINO sin\n"
	.string "que nadie lo llamara…$"

SE_J_GoldenrodCity_BillsHouse_hns_GoldenrodCity_BillsHouse_EventScript_Mom::
	msgbox BillHouse_Text_MomBeforeEcruteak, MSGBOX_NPC
	end

GoldenrodCity_BillsHouse_EventScript_Sister::
	lock
	faceplayer
	msgbox BillHouse_Text_SisterStorageSystem, MSGBOX_DEFAULT
	closemessage
	release
	end

BillHouse_Text_SisterStorageSystem::
    .string "Mi hermano mayor, Bill, creó el sistema\n"
    .string "de almacenamiento de Pokémon del PC.$"
