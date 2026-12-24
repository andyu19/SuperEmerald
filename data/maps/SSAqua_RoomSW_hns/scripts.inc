SSAqua_RoomSW_hns_MapScripts::
	.byte 0


SSAqua_RoomSW_EventScript_Cassie::
	trainerbattle_single TRAINER_CASSIE_HNS, SSAqua_RoomSW_Text_BeautyCassieSeen, SSAqua_RoomSW_Text_BeautyCassieBeaten
	msgbox SSAqua_RoomSW_Text_BeautyCassieAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_BeautyCassieAfterBattle::
    .string "No hay nada como viajar en barco para\n"
    .string "curar un corazón roto.\p"
    .string "Pero un viaje en FERRY es demasiado\n"
    .string "corto para llorar las penas.$"

SSAqua_RoomSW_Text_BeautyCassieBeaten::
    .string "Me llora el corazón…$"

SSAqua_RoomSW_Text_BeautyCassieSeen::
    .string "Intento olvidar mis penas.\n"
    .string "¡Luchemos!$"

SSAqua_RoomSW_EventScript_Clyde::
	trainerbattle_single TRAINER_CLYDE_HNS, SSAqua_RoomSW_Text_GuitaristClydeSeen, SSAqua_RoomSW_Text_GuitaristClydeBeaten
	msgbox SSAqua_RoomSW_Text_GuitaristClydeAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSW_Text_GuitaristClydeAfterBattle::
    .string "Hablando de la EMISORA, ¿cuál es el\n"
    .string "número de la suerte esta semana?$"

SSAqua_RoomSW_Text_GuitaristClydeBeaten::
    .string "¡Yuju! ¡Distorsión total!$"

SSAqua_RoomSW_Text_GuitaristClydeSeen::
    .string "Voy a presentar mis canciones en\n"
    .string "la EMISORA de Trigal.$"
