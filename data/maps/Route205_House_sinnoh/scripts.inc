Route205_House_sinnoh_MapScripts::
	.byte 0


Route205_House_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route205_House_Text_PtNpc1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route205_House_EventScript_PtNpc1_No
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route205_House_Text_PtNpc1_Yes, MSGBOX_DEFAULT
	release
	end

Route205_House_Text_PtNpc1_Yes::
	.string "¡Tú y tus Pokémon parecen como nuevos!$"

Route205_House_EventScript_PtNpc1_No::
	msgbox Route205_House_Text_PtNpc1_No, MSGBOX_DEFAULT
	release
	end

Route205_House_Text_PtNpc1_No::
	.string "Ser joven no significa que debas\n"
	.string "forzarte.$"

Route205_House_Text_PtNpc1::
	.string "Se te nota el cansancio…\n"
	.string "Descansa un rato.$"

Route205_House_EventScript_PtNpc2::
	msgbox Route205_House_Text_PtNpc2, MSGBOX_NPC
	end

Route205_House_Text_PtNpc2::
	.string "Los Repelentes son útiles, ¿no crees?\p"
	.string "Si usas un REPELENTE, no salen\n"
	.string "Pokémon débiles.\p"
	.string "…Pero entonces tampoco hay Pokémon\n"
	.string "que atrapar.$"
