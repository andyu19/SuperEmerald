Route30_House_hns_MapScripts::
	.byte 0


Route30_House_EventScript_BaldMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BERRY_ROUTE_30_HOUSE, Route30_House_EventScript_BaldMan2
	msgbox Route30_BerryHouse_Text_MonEatBerries, MSGBOX_DEFAULT
	giveitem ITEM_CHERI_BERRY
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	closemessage
	setflag FLAG_GOT_BERRY_ROUTE_30_HOUSE
	goto Route30_House_EventScript_BaldMan2

Route30_BerryHouse_Text_MonEatBerries::
	.string "Si sigues ese camino hacia el norte,\n"
	.string "verás la casa del Sr. Pokémon.\p"
	.string "Pero antes de irte, ¡deja que te\n"
	.string "hable de las bayas!\p"
	.string "Los Pokémon se ponen más sanos\n"
	.string "al comer bayas.\p"
	.string "Hasta pueden comerse en combate\n"
	.string "la que lleven.\p"
	.string "César, de Pueblo Azalea, también puede\n"
	.string "convertirlas en BALLS.\p"
	.string "Toma. ¡Te doy una de las mías!$"

Route30_House_EventScript_BaldMan2::
	msgbox Route30_BerryHouse_Text_CheckTrees, MSGBOX_DEFAULT
	closemessage
	release
	end

Route30_BerryHouse_Text_CheckTrees::
	.string "Busca bayas en los árboles.\n"
	.string "Vuelven a crecer en unas horas.$"
