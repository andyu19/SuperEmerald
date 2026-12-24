SSAqua_RoomNNE_hns_MapScripts::
	.byte 0


SSAqua_RoomNNE_EventScript_Carol::
	trainerbattle_single TRAINER_CAROL_HNS, SSAqua_RoomNNE_Text_CooltrainerfCarolSeen, SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_Text_CooltrainerfCarolAfterBattle::
    .string "¡Algún día te ganaré!$"

SSAqua_RoomNNE_Text_CooltrainerfCarolBeaten::
    .string "¿En qué nos diferenciamos tanto?$"

SSAqua_RoomNNE_Text_CooltrainerfCarolSeen::
    .string "¡Entreno para llegar a ser CAMPEÓN!$"

SSAqua_RoomNNE_EventScript_Sean::
	trainerbattle_single TRAINER_SEAN_HNS, SSAqua_RoomNNE_Text_CooltrainermSeanSeen, SSAqua_RoomNNE_Text_CooltrainermSeanBeaten
	msgbox SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNNE_Text_CooltrainermSeanAfterBattle::
    .string "Los Entrenadores de Johto pueden\n"
    .string "luchar contra los Líderes de Kanto.$"

SSAqua_RoomNNE_Text_CooltrainermSeanBeaten::
    .string "¡Quería ganar!$"

SSAqua_RoomNNE_Text_CooltrainermSeanSeen::
	.string "Pongo a prueba mi habilidad a ambos\n"
	.string "lados del mar. ¿Un combate?$"
