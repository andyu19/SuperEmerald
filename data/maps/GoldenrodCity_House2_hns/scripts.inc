GoldenrodCity_House2_hns_MapScripts::
	.byte 0


SE_J_GoldenrodCity_House2_hns_BlackthornCity_MoveDeletersHouse_EventScript_MoveDeleter::
	lockall
	faceplayer
	msgbox BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget
	case NO, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	releaseall
	end

GoldenrodCity_House2_EventScript_Woman::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodPPSpeechHouse_Text_Lass::
    .string "A veces, un Pokémon sano no puede\n"
    .string "usar sus movimientos.\p"
    .string "Si pasa eso, cúralo en un CENTRO\n"
    .string "Pokémon o usa un objeto.$"

GoldenrodCity_House2_EventScript_Man::
	faceplayer
	lock
	msgbox GoldenrodPPSpeechHouse_Text_Man, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodPPSpeechHouse_Text_Man::
    .string "Una vez, en un combate, mi Pokémon no\n"
    .string "podía usar ningún movimiento.\p"
    .string "Se le habían acabado los PUNTOS\n"
    .string "DE PODER, los PP.$"
