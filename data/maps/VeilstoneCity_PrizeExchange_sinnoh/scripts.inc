VeilstoneCity_PrizeExchange_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_PrizeExchange_EventScript_PtNpc1::
	msgbox VeilstoneCity_PrizeExchange_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_PrizeExchange_Text_PtNpc1::
	.string "¡Muy buenas!\p"
	.string "¡Aquí puedes canjear tus Fichas\n"
	.string "por premios fabulosos!$"

VeilstoneCity_PrizeExchange_EventScript_PtNpc2::
	msgbox VeilstoneCity_PrizeExchange_Text_PtNpc2, MSGBOX_NPC
	end

VeilstoneCity_PrizeExchange_Text_PtNpc2::
	.string "Antes sabía decir de qué tipo sería\n"
	.string "el Poder Oculto de un Pokémon.\p"
	.string "…Pero últimamente mi propio poder\n"
	.string "oculto se ha callado. ¡Qué triste!$"

VeilstoneCity_PrizeExchange_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox VeilstoneCity_PrizeExchange_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_PrizeExchange_Text_PtNpc3_0::
	.string "Hay premios que quiero de verdad.\n"
	.string "¡Pero Fichas no tengo ninguna!$"
