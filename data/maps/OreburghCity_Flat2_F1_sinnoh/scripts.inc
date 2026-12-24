OreburghCity_Flat2_F1_sinnoh_MapScripts::
	.byte 0


OreburghCity_Flat2_F1_EventScript_SNTradeKazza::
	lock
	faceplayer
	goto_if_set FLAG_SN_TRADE_KAZZA, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Done
	ingame_trade INGAME_TRADE_KAZZA, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Ask, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_No, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Wrong, OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Thanks
	setflag FLAG_SN_TRADE_KAZZA
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Thanks::
	.string "¡Gracias! ¡Cuida bien de mi\n"
	.string "POKéMON!$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Wrong::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_WrongT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_WrongT::
	.string "Ese no es un {STR_VAR_1}…$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_No::
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_NoT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_NoT::
	.string "Oh… Qué lástima.$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Ask::
	.string "¿Tienes un {STR_VAR_1}?\n"
	.string "¿Me lo cambias por mi {STR_VAR_2}?$"

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_Done::
	msgbox OreburghCity_Flat2_F1_EventScript_SNTradeKazza_DoneT, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_EventScript_SNTradeKazza_DoneT::
	.string "Nuestros Pokémon se llevan genial con\n"
	.string "sus nuevos Entrenadores, ¿no crees?$"

OreburghCity_Flat2_F1_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, OreburghCity_Flat2_F1_EventScript_PtNpc2_No
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2_Yes, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_Text_PtNpc2_Yes::
	.string "¿¡De verdad!? …Espera.\p"
	.string "Mi Abra se acaba de teletransportar\n"
	.string "detrás de mí. Creo que no quiere irse…\p"
	.string "¡Perdona, déjalo!\n"
	.string "¡Olvida lo que te he dicho!$"

OreburghCity_Flat2_F1_EventScript_PtNpc2_No::
	msgbox OreburghCity_Flat2_F1_Text_PtNpc2_No, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat2_F1_Text_PtNpc2_No::
	.string "Oh, vale… Bueno, no puedo obligarte\n"
	.string "a intercambiar.\p"
	.string "Pero si cambias de idea,\n"
	.string "¡aquí te espero!$"

OreburghCity_Flat2_F1_Text_PtNpc2::
	.string "Oye, oye. ¿Tienes un Pokémon\n"
	.string "llamado Machop?\p"
	.string "¿Me cambiarías tu Machop por mi Abra?$"

OreburghCity_Flat2_F1_EventScript_PtNpc3::
	msgbox OreburghCity_Flat2_F1_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_Flat2_F1_Text_PtNpc3::
	.string "Al intercambiar un Pokémon, el objeto\n"
	.string "que lleva también se intercambia.\p"
	.string "Mola, ¿eh?\p"
	.string "¡Así puedes mandar un objeto de regalo\n"
	.string "junto con tu Pokémon!$"
