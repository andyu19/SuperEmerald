FortreeCity_House1_MapScripts::
	.byte 0

FortreeCity_House1_EventScript_Trader::
	lock
	faceplayer
	goto_if_set FLAG_FORTREE_NPC_TRADE_COMPLETED, FortreeCity_House1_EventScript_TradeCompleted
	ingame_trade INGAME_TRADE_PLUSLE, FortreeCity_House1_Text_YouWillTradeWontYou, FortreeCity_House1_EventScript_DeclineTrade, FortreeCity_House1_EventScript_NotRequestedMon, FortreeCity_House1_Text_MonYouTakeCare
	setflag FLAG_FORTREE_NPC_TRADE_COMPLETED
	release
	end

FortreeCity_House1_EventScript_DeclineTrade::
	msgbox FortreeCity_House1_Text_YouWontTradeMe, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox FortreeCity_House1_Text_ThisIsntAMon, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_TradeCompleted::
	msgbox FortreeCity_House1_Text_GoingToMakeVolbeatStrong, MSGBOX_DEFAULT
	release
	end

FortreeCity_House1_EventScript_ExpertF::
	msgbox FortreeCity_House1_Text_TradingMemoriesWithOthers, MSGBOX_NPC
	end

FortreeCity_House1_EventScript_Zigzagoon::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
	msgbox FortreeCity_House1_Text_Zigzagoon, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FortreeCity_House1_Text_YouWillTradeWontYou:
	.string "¡Uaaaaargh! ¡Lo necesito!\n"
	.string "¡Tengo que conseguir un\l"
	.string "{STR_VAR_1}!\l"
	.string "¡Haré lo que sea!\p"
	.string "… Eh… ¿Lo has oído?\n"
	.string "¿Mi grito desde el corazón?\p"
	.string "Después de oír eso, me\n"
	.string "cambiarás tu\l"
	.string "{STR_VAR_1}\l"
	.string "por mi {STR_VAR_2},\l"
	.string "¿verdad?$"

FortreeCity_House1_Text_MonYouTakeCare:
	.string "¡Oh, sí, genial!\p"
	.string "¡Hola,\n"
	.string "{STR_VAR_1}!\p"
	.string "¡{STR_VAR_2},\n"
	.string "cuídate mucho!$"

FortreeCity_House1_Text_ThisIsntAMon:
	.string "Eh, no, creo que no.\n"
	.string "Eso no es un\l"
	.string "{STR_VAR_1}.$"

FortreeCity_House1_Text_YouWontTradeMe:
	.string "¿No? ¿No vas a cambiármelo?\n"
	.string "¿Ni después de abrirte mi corazón?$"

FortreeCity_House1_Text_GoingToMakeVolbeatStrong:
	.string "¡A partir de ahora voy a hacer que\n"
	.string "Volbeat sea superfuerte!\p"
	.string "¡Espero que tú hagas lo mismo\n"
	.string "con Plusle!$"

FortreeCity_House1_Text_TradingMemoriesWithOthers:
	.string "Intercambiar Pokémon con otras\n"
	.string "personas…\p"
	.string "Es como si intercambiaras tus propios\n"
	.string "recuerdos con los demás.$"

FortreeCity_House1_Text_Zigzagoon:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Zigzagoon:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Gumomoh?$"

