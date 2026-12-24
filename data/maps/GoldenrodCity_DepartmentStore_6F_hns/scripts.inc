GoldenrodCity_DepartmentStore_6F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0

GoldenrodDeptStore6_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FSuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FSuperNerd::
    .string "Si necesitas un descanso,\n"
    .string "prueba las bebidas de la máquina.\p"
    .string "A tus Pokémon también les encantarán.$"

GoldenrodDeptStore6_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FLass::
    .string "¿Escuchas el CANAL DE LA SUERTE?\p"
    .string "Dicen que, para ganar, hay que\n"
    .string "intercambiar Pokémon con mucha gente\l"
    .string "y así tener números de ID distintos.\p"
    .string "Pero ya no es tan fácil intercambiar\n"
    .string "como antes.$"

GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon::
	.string "Busco a alguien para intercambiar\n"
	.string "Pokémon…\p"
	.string "Pero hoy no le interesa a nadie.$"

SE_J_GoldenrodCity_DepartmentStore_6F_hns_GoldenrodCity_DepartmentStore_6F_EventScript_Jose::
	msgbox GoldenrodCity_DepartmentStore_6F_Text_ThisIsntAMon, MSGBOX_NPC
	end

SE_J_GoldenrodCity_DepartmentStore_6F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine

GoldenrodDeptStore6_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_6FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_6FDirectory::
    .string "¡Un descanso entre compras!\p"
    .string "6P PLAZA TRANQUILIDAD$"
