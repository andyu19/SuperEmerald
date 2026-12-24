Route218_East_sinnoh_MapScripts::
	.byte 0


Route218_East_EventScript_PtNpc1::
	msgbox Route218_East_Text_PtNpc1, MSGBOX_NPC
	end

Route218_East_Text_PtNpc1::
	.string "Uf… Qué sed tengo…$"

Route218_East_EventScript_SNFisher_Done::
	msgbox Route218_East_EventScript_SNFisher_After, MSGBOX_DEFAULT
	release
	end

Route218_East_EventScript_SNFisher::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_OLD_ROD, Route218_East_EventScript_SNFisher_Done
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route218_East_EventScript_SNFisher_Done
	msgbox Route218_East_EventScript_SNFisher_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route218_East_EventScript_SNFisher_Done
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_OLD_ROD
	goto Route218_East_EventScript_SNFisher_Done

Route218_East_EventScript_SNFisher_Ask::
	.string "¡Sí, señor! ¡Una CAÑA VIEJA es\n"
	.string "cosa buena!\p"
	.string "Tú también lo crees, ¿a que sí?$"

Route218_East_EventScript_SNFisher_After::
	.string "Primero ponte frente al agua y\n"
	.string "usa la caña.\p"
	.string "Luego, ¡concéntrate!\n"
	.string "Si pica un Pokémon, sale “!”.\p"
	.string "¡Es la señal para recoger el sedal!$"
