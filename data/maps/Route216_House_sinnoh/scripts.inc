Route216_House_sinnoh_MapScripts::
	.byte 0


Route216_House_EventScript_PtNpc1::
	msgbox Route216_House_Text_PtNpc1, MSGBOX_NPC
	end

Route216_House_Text_PtNpc1::
	.string "¡Yujuuu! Este refugio ha visto tiempos\n"
	.string "mejores, ¡pero ponte a tus anchas!$"

Route216_House_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route216_House_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

Route216_House_Text_PtNpc2_0::
	.string "No tengo la habilidad Sebo como\n"
	.string "algunos Pokémon.\p"
	.string "Por eso voy con capas y capas de\n"
	.string "ropa gruesa.\p"
	.string "Por cierto, ¿sabes qué hace la\n"
	.string "habilidad Sebo?\p"
	.string "Reduce a la mitad el daño de los\n"
	.string "movimientos de Hielo y de Fuego.$"

Route216_House_EventScript_SNBedEnd::
	releaseall
	end

Route216_House_EventScript_SNBed::
	lockall
	msgbox Route216_House_Text_SNBed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route216_House_EventScript_SNBedEnd
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox Route216_House_Text_SNRested, MSGBOX_DEFAULT
	goto Route216_House_EventScript_SNBedEnd

Route216_House_Text_SNRested::
	.string "¡Tú y tus Pokémon ya están\n"
	.string "descansados!$"

Route216_House_Text_SNBed::
	.string "Es una cama… ¿Quieres descansar?$"
