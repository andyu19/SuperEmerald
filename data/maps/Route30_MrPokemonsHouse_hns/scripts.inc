Route30_MrPokemonsHouse_hns_MapScripts::
	.byte 0

MrPokemonHouse_EventScript_Coins::
	lock
	msgbox MrPokemonHouse_Text_StrangeCoins, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Text_StrangeCoins::
	.string "¡Un montón enorme de monedas raras!\p"
	.string "Quizá sean de otro país…$"

MrPokemonHouse_EventScript_Magazine::
	lock
	msgbox MrPokemonHouse_Text_ForeignMagazines, MSGBOX_SIGN
	release
	end

MrPokemonHouse_Text_ForeignMagazines::
	.string "Está lleno de revistas extranjeras.\p"
	.string "No se entienden ni los títulos…$"
