SSAqua_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SSAqua_1F_OnFrame
	.byte 0

SSAqua_1F_EventScript_Sailor3::
	msgbox SSAqua_1F_Text_Sailor3, MSGBOX_NPC
	end

SSAqua_1F_Text_Sailor3::
    .string "Todos los pasajeros son Entrenadores.\p"
    .string "Están deseando luchar en sus\n"
    .string "camarotes.$"

SSAqua_1F_EventScript_RoomSailor::
	msgbox SSAqua_1F_Text_Sailor2_FirstTime, MSGBOX_NPC
	end

SSAqua_1F_Text_Sailor2_FirstTime::
    .string "Este es tu camarote.\p"
    .string "Si tus Pokémon están heridos,\n"
    .string "échate una siesta en la cama.\p"
    .string "Así se curarán.$"

SSAqua_1F_Text_Sailor1_ToVermilion::
	.string "El S.S. Aqua navega entre Olivo y Carmín.\n"
	.string "¡Feliz travesía!$"

SE_J_SSAqua_1F_hns_SSAqua_1F_EventScript_DoorSailor::
	goto_if_ne VAR_SE_CRUISE_STATE, 0, SE_EventScript_CruiseExitSailor
	msgbox SSAqua_1F_Text_Sailor1_ToVermilion, MSGBOX_NPC
	end
