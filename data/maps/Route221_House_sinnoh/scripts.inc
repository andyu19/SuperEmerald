Route221_House_sinnoh_MapScripts::
	.byte 0


Route221_House_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOT_ROUTE221_BELT, Route221_House_EventScript_BeltAfter
	msgbox Route221_House_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_EXPERT_BELT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOT_ROUTE221_BELT
Route221_House_EventScript_BeltAfter::
	msgbox Route221_House_Text_BeltAfter, MSGBOX_DEFAULT
	release
	end

Route221_House_Text_BeltAfter::
	.string "La CINTA EXPERTO potencia los\n"
	.string "movimientos supereficaces.\l"
	.string "¡Dale buen uso!$"

Route221_House_Text_PtNpc1::
	.string "¡Oh! ¡Qué Pokémon tan espléndidos!\p"
	.string "Te agradezco esta delicia para la\n"
	.string "vista con este objeto.$"

Route221_House_EventScript_PtSign1::
	msgbox Route221_House_Text_PtSign1, MSGBOX_SIGN
	end

Route221_House_Text_PtSign1::
	.string "¡Gana mis objetos!\p"
	.string "Cinturón Negro: potencia los\n"
	.string "movimientos de tipo Lucha.\p"
	.string "Cinta Experto: potencia los movimientos\n"
	.string "supereficaces.\p"
	.string "Banda Aguante: evita el KO de un solo\n"
	.string "golpe si se tienen todos los PS.$"
