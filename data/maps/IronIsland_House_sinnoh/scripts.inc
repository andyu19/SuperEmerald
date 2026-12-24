IronIsland_House_sinnoh_MapScripts::
	.byte 0


IronIsland_House_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOT_BYRON_APOLOGY, IronIsland_House_EventScript_ByronAfter
	msgbox IronIsland_House_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_METAL_COAT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOT_BYRON_APOLOGY
IronIsland_House_EventScript_ByronAfter::
	msgbox IronIsland_House_Text_ByronAfter, MSGBOX_DEFAULT
	release
	end

IronIsland_House_Text_ByronAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El REVEST. METÁLICO endurece\n"
	.string "los movimientos de tipo ACERO. ¡Hay\l"
	.string "Pokémon que hasta evolucionan con él!\p"
	.string "¡Juajajajá! ¡Entrena duro!$"

IronIsland_House_Text_PtNpc1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm?\n"
	.string "¿Así que estás entrenando?\p"
	.string "¿Sabes? Mi hijo entrena tan duro\n"
	.string "como tú.\p"
	.string "Pero yo sigo tratándolo como a un niño.\p"
	.string "Es ridículo, la verdad.\n"
	.string "Es todo un Líder de Gimnasio.\p"
	.string "Parece que las cosas entre padre e\n"
	.string "hijo nunca son fáciles.\p"
	.string "Bah, te he hecho perder el tiempo.\n"
	.string "¡Toma esto como disculpa!$"
