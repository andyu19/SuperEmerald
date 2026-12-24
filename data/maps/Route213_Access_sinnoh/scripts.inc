Route213_Access_sinnoh_MapScripts::
	.byte 0


Route213_Access_EventScript_PtNpc1::
	msgbox Route213_Access_Text_PtNpc1, MSGBOX_NPC
	end

Route213_Access_Text_PtNpc1::
	.string "Al andar por la playa dejas huellas\n"
	.string "en la arena.\p"
	.string "Parece que a los Pokémon les gusta\n"
	.string "dejarlas tanto como a las personas.$"

Route213_Access_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route213_Access_Text_PtNpc2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route213_Access_EventScript_PtNpc2_No
	msgbox Route213_Access_Text_PtNpc2_Yes, MSGBOX_DEFAULT
	release
	end

Route213_Access_Text_PtNpc2_Yes::
	.string "Ya veo que estás al tanto.\p"
	.string "Dicen que es un sitio divertido,\n"
	.string "con instalaciones para luchar con\l"
	.string "distintas reglas.$"

Route213_Access_EventScript_PtNpc2_No::
	msgbox Route213_Access_Text_PtNpc2_No, MSGBOX_DEFAULT
	release
	end

Route213_Access_Text_PtNpc2_No::
	.string "Ya veo que no estás muy al tanto.\p"
	.string "Dicen que es un sitio divertido,\n"
	.string "con instalaciones para luchar sin\l"
	.string "descanso con distintas reglas.$"

Route213_Access_Text_PtNpc2::
	.string "Oye, ¿conoces el FRENTE\n"
	.string "Batalla?$"
