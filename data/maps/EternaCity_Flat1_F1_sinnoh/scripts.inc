EternaCity_Flat1_F1_sinnoh_MapScripts::
	.byte 0


EternaCity_Flat1_F1_EventScript_SNTradeCharap::
	lock
	faceplayer
	goto_if_set FLAG_SN_TRADE_CHARAP, EternaCity_Flat1_F1_EventScript_SNTradeCharap_Done
	ingame_trade INGAME_TRADE_CHARAP, EternaCity_Flat1_F1_EventScript_SNTradeCharap_Ask, EternaCity_Flat1_F1_EventScript_SNTradeCharap_No, EternaCity_Flat1_F1_EventScript_SNTradeCharap_Wrong, EternaCity_Flat1_F1_EventScript_SNTradeCharap_Thanks
	setflag FLAG_SN_TRADE_CHARAP
	release
	end

EternaCity_Flat1_F1_EventScript_SNTradeCharap_Thanks::
	.string "¡Gracias! ¡Cuida bien de mi\n"
	.string "POKéMON!$"

EternaCity_Flat1_F1_EventScript_SNTradeCharap_Wrong::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox EternaCity_Flat1_F1_EventScript_SNTradeCharap_WrongT, MSGBOX_DEFAULT
	release
	end

EternaCity_Flat1_F1_EventScript_SNTradeCharap_WrongT::
	.string "Ese no es un {STR_VAR_1}…$"

EternaCity_Flat1_F1_EventScript_SNTradeCharap_No::
	msgbox EternaCity_Flat1_F1_EventScript_SNTradeCharap_NoT, MSGBOX_DEFAULT
	release
	end

EternaCity_Flat1_F1_EventScript_SNTradeCharap_NoT::
	.string "Oh… Qué lástima.$"

EternaCity_Flat1_F1_EventScript_SNTradeCharap_Ask::
	.string "¿Tienes un {STR_VAR_1}?\n"
	.string "¿Me lo cambias por mi {STR_VAR_2}?$"

EternaCity_Flat1_F1_EventScript_SNTradeCharap_Done::
	msgbox EternaCity_Flat1_F1_EventScript_SNTradeCharap_DoneT, MSGBOX_DEFAULT
	release
	end

EternaCity_Flat1_F1_EventScript_SNTradeCharap_DoneT::
	.string "Nuestros Pokémon se llevan genial con\n"
	.string "sus nuevos Entrenadores, ¿no crees?$"

EternaCity_Flat1_F1_EventScript_PtNpc2::
	msgbox EternaCity_Flat1_F1_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_Flat1_F1_Text_PtNpc2::
	.string "¡Hola! Me encargo del edificio.\n"
	.string "¡Vigilo las 24 horas del día!$"
