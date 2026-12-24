BlackthornCity_House3_hns_MapScripts::
	.byte 0


BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove::
	.string "Eh… Ah, sí, soy el QUITAMOVIMIENTOS.\p"
	.string "Puedo hacer que los Pokémon olviden\n"
	.string "movimientos.\p"
	.string "¿Quieres que lo haga?$"

SE_J_BlackthornCity_House3_hns_BlackthornCity_MoveDeletersHouse_EventScript_MoveDeleter::
	lockall
	faceplayer
	msgbox BlackthornCity_MoveDeletersHouse_Text_ICanMakeMonForgetMove, MSGBOX_YESNO
	switch VAR_RESULT
	case YES, LilycoveCity_MoveDeletersHouse_EventScript_ChooseMonAndMoveToForget
	case NO, LilycoveCity_MoveDeletersHouse_EventScript_ComeAgain
	releaseall
	end

BlackthornCity_MoveRelearnersHouse_Text_ImTheMoveTutor::
	.string "Soy el TUTOR de movimientos.\p"
	.string "Enseño movimientos Huevo a los Pokémon\n"
	.string "que pueden aprenderlos por crianza.\p"
	.string "Una ESCAMA CORAZÓN por movimiento.$"

SE_J_BlackthornCity_House3_hns_BlackthornCity_MoveRelearnersHouse_EventScript_MoveRelearner::
	lockall
	faceplayer
	goto_if_set FLAG_TEMP_1, FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	msgbox BlackthornCity_MoveRelearnersHouse_Text_ImTheMoveTutor, MSGBOX_DEFAULT
	setflag FLAG_TEMP_1
	goto FallarborTown_MoveRelearnersHouse_EventScript_AskTeachMove
	end
