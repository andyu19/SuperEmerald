SSAqua_RoomSSW_hns_MapScripts::
	.byte 0


SSAqua_RoomSSW_EventScript_Lyle::
	trainerbattle_single TRAINER_LYLE_HNS, SSAqua_RoomSSW_Text_FirebreatherLyleSeen, SSAqua_RoomSSW_Text_FirebreatherLyleBeaten
	msgbox SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_FirebreatherLyleAfterBattle::
    .string "Supongo que el fuego es débil en el mar.\n"
    .string "¿No importa? ¿De verdad?$"

SSAqua_RoomSSW_Text_FirebreatherLyleBeaten::
    .string "Pfff… Qué llama más pequeña…$"

SSAqua_RoomSSW_Text_FirebreatherLyleSeen::
	.string "Hago espectáculos con fuego en\n"
	.string "Kanto. ¿Quieres un adelanto?$"

SSAqua_RoomSSW_EventScript_Ken::
	trainerbattle_single TRAINER_KEN_HNS, SSAqua_RoomSSW_Text_BugCatcherKenSeen, SSAqua_RoomSSW_Text_BugCatcherKenBeaten
	msgbox SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomSSW_Text_BugCatcherKenAfterBattle::
    .string "¡En los árboles de Johto hay un\n"
    .string "montón de Pokémon!$"

SSAqua_RoomSSW_Text_BugCatcherKenBeaten::
    .string "¡Hala! ¡Qué fuerza tienes!$"

SSAqua_RoomSSW_Text_BugCatcherKenSeen::
    .string "¡Voy a casa de mi abuela a atrapar\n"
    .string "bichos!$"
