OlivineCity_PortInside_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, OlivineCity_PortInside_hns_OnFrame
	.byte 0

OlivineCity_PortInside_hns_OnFrame:
	map_script_2 VAR_SE_JOHTO_ARRIVAL, 1, SE_EventScript_OlivineJasmineArrival
	.2byte 0

OlivinePort_EventScript_Youngster::
	msgbox OlivinePort_Text_Youngster, MSGBOX_NPC
	end

OlivinePort_Text_Youngster::
    .string "¡El S.S. Aqua se desliza a reacción\n"
    .string "sobre las olas!$"

OlivinePort_EventScript_CooltrainerF::
	msgbox OlivinePort_Text_CooltrainerF, MSGBOX_NPC
	end

OlivinePort_Text_CooltrainerF::
    .string "En Kanto hay muchos Pokémon.\p"
    .string "Ojalá pudiera ir…$"

OlivinePort_EventScript_Fisher2::
	msgbox OlivinePort_Text_FishingGuru2, MSGBOX_NPC
	end

OlivinePort_Text_FishingGuru2::
    .string "¿Cuántas CAÑAS tienes?\p"
    .string "Cada CAÑA pesca Pokémon\n"
    .string "distintos.$"

OlivinePort_EventScript_Fisher1::
	msgbox OlivinePort_Text_FishingGuru1, MSGBOX_NPC
	end

OlivinePort_Text_FishingGuru1::
    .string "Aquí es fácil pescar Shellder.\p"
    .string "En otros sitios son algo raros.$"
