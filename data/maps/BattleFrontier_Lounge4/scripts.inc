BattleFrontier_Lounge4_MapScripts::
	.byte 0

BattleFrontier_Lounge4_EventScript_Woman::
	msgbox BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Cook::
	msgbox BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere, MSGBOX_NPC
	end

BattleFrontier_Lounge4_EventScript_Man::
	msgbox BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles, MSGBOX_NPC
	end

BattleFrontier_Lounge4_Text_WonderIfInterviewsAiring:
	.string "¿Emitirán hoy entrevistas con gente\n"
	.string "de mucho nivel?$"

BattleFrontier_Lounge4_Text_IfIOpenedRestaurantHere:
	.string "Si abriera un restaurante aquí,\n"
	.string "ganaría dinero seguro.$"

BattleFrontier_Lounge4_Text_NeedBreatherAfterBattles:
	.string "Uf…\p"
	.string "Necesito tomarme un respiro después\n"
	.string "de unos combates tan intensos…\p"
	.string "Pero ni siquiera ahora dejo de tramar\n"
	.string "estrategias y combos.$"

