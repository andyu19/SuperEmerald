FuchsiaCity_House1_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House1_EventScript_Woman::
	msgbox FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth, MSGBOX_NPC
	end

FuchsiaCity_House1_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 2
	msgbox FuchsiaCity_House1_Text_BillIsMyGrandson
	release
	end

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_BillFilesHisOwnMonData, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth::
	.string "El GUARDA de la Zona Safari es mayor,\n"
	.string "pero sigue muy activo.\p"
	.string "Eso sí, lleva toda la dentadura postiza.$"

FuchsiaCity_House1_Text_BillIsMyGrandson::
	.string "¿Mmm? ¿Conoces a Bill?\p"
	.string "¡Es mi nieto!\p"
	.string "¡De niño ya le gustaba coleccionar\n"
	.string "cosas!$"

FuchsiaCity_House1_Text_BillFilesHisOwnMonData::
	.string "Bill guarda los datos de sus\n"
	.string "Pokémon en su PC.\p"
	.string "¿Te los ha enseñado?$"

