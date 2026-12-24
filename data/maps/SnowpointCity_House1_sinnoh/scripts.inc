SnowpointCity_House1_sinnoh_MapScripts::
	.byte 0


SnowpointCity_House1_EventScript_SNTradeGaspar::
	lock
	faceplayer
	goto_if_set FLAG_SN_TRADE_GASPAR, SnowpointCity_House1_EventScript_SNTradeGaspar_Done
	ingame_trade INGAME_TRADE_GASPAR, SnowpointCity_House1_EventScript_SNTradeGaspar_Ask, SnowpointCity_House1_EventScript_SNTradeGaspar_No, SnowpointCity_House1_EventScript_SNTradeGaspar_Wrong, SnowpointCity_House1_EventScript_SNTradeGaspar_Thanks
	setflag FLAG_SN_TRADE_GASPAR
	release
	end

SnowpointCity_House1_EventScript_SNTradeGaspar_Thanks::
	.string "¡Gracias! ¡Cuida bien de mi\n"
	.string "POKéMON!$"

SnowpointCity_House1_EventScript_SNTradeGaspar_Wrong::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox SnowpointCity_House1_EventScript_SNTradeGaspar_WrongT, MSGBOX_DEFAULT
	release
	end

SnowpointCity_House1_EventScript_SNTradeGaspar_WrongT::
	.string "Ese no es un {STR_VAR_1}…$"

SnowpointCity_House1_EventScript_SNTradeGaspar_No::
	msgbox SnowpointCity_House1_EventScript_SNTradeGaspar_NoT, MSGBOX_DEFAULT
	release
	end

SnowpointCity_House1_EventScript_SNTradeGaspar_NoT::
	.string "Oh… Qué lástima.$"

SnowpointCity_House1_EventScript_SNTradeGaspar_Ask::
	.string "¿Tienes un {STR_VAR_1}?\n"
	.string "¿Me lo cambias por mi {STR_VAR_2}?$"

SnowpointCity_House1_EventScript_SNTradeGaspar_Done::
	msgbox SnowpointCity_House1_EventScript_SNTradeGaspar_DoneT, MSGBOX_DEFAULT
	release
	end

SnowpointCity_House1_EventScript_SNTradeGaspar_DoneT::
	.string "Nuestros Pokémon se llevan genial con\n"
	.string "sus nuevos Entrenadores, ¿no crees?$"

SnowpointCity_House1_EventScript_PtNpc2::
	msgbox SnowpointCity_House1_Text_PtNpc2, MSGBOX_NPC
	end

SnowpointCity_House1_Text_PtNpc2::
	.string "Nos hicimos amigos gracias a los\n"
	.string "Pokémon, ¿verdad?$"
