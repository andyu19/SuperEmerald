CeladonCity_DepartmentStore_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_1F_EventScript_Receptionist::
	msgbox CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_FloorDescriptions, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_ServiceCounter, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore::
	.string "¡Hola! Te damos la bienvenida al Centro\n"
	.string "Comercial de Azulona.\p"
	.string "El tablón de la derecha muestra la\n"
	.string "distribución de la tienda.$"

CeladonCity_DepartmentStore_1F_Text_FloorDescriptions::
	.string "1P: ATENCIÓN AL CLIENTE\p"
	.string "2P: MERCADO DEL ENTRENADOR\p"
	.string "3P: VIDEOJUEGOS\p"
	.string "4P: REGALOS DEL SABIO\p"
	.string "5P: DROGUERÍA\p"
	.string "AZOTEA: MÁQUINAS EXPENDEDORAS$"

CeladonCity_DepartmentStore_1F_Text_ServiceCounter::
	.string "1P: ATENCIÓN AL CLIENTE$"

