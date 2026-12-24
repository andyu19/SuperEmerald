DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILK_SCARF, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_RECEIVED_SILK_SCARF
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_Boy::
	msgbox DewfordTown_House2_Text_BrawlySoCool, MSGBOX_NPC
	end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
	.string "¡Recréate la vista con esto!\p"
	.string "Es un PAÑUELO SEDA.\n"
	.string "¡Lo último en moda, sí señor!\p"
	.string "¡Oh, veo que te brillan los ojos!\n"
	.string "¡Sabes apreciar mi estilo deslumbrante!\p"
	.string "¡Qué encanto!\n"
	.string "Toma, ¡quiero que te lo quedes!$"

DewfordTown_House2_Text_NoRoom:
	.string "Oh, ¿no tienes sitio?\p"
	.string "Escúchame bien: ¡este PAÑUELO es\n"
	.string "imprescindible! ¡Yo vendería todos\l"
	.string "mis objetos para conseguirlo!$"

DewfordTown_House2_Text_ExplainSilkScarf:
	.string "El PAÑUELO SEDA aumenta la potencia de\n"
	.string "los movimientos de tipo NORMAL.\p"
	.string "¡Es un PAÑUELO maravilloso que le queda\n"
	.string "bien a casi cualquier Pokémon!$"

DewfordTown_House2_Text_BrawlySoCool:
	.string "Vaya, ¿has cruzado el mar para\n"
	.string "visitar Azuliza?\p"
	.string "¿Quizá has venido porque has oído\n"
	.string "hablar de Marcial?\p"
	.string "Es tan guay… Todo el mundo lo adora.$"

