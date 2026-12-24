FiveIsland_LostCave_Room1_Frlg_MapScripts::
	.byte 0

FiveIsland_LostCave_Room1_EventScript_Lawson::
	trainerbattle_single TRAINER_RUIN_MANIAC_LAWSON, FiveIsland_LostCave_Room1_Text_LawsonIntro, FiveIsland_LostCave_Room1_Text_LawsonDefeat
	msgbox FiveIsland_LostCave_Room1_Text_LawsonPostBattle, MSGBOX_AUTOCLOSE
	end

FiveIsland_LostCave_Room1_Text_LawsonIntro::
	.string "¡Aaaaaah!\p"
	.string "Creía que eran unas ruinas antiguas.\n"
	.string "¡Pero está lleno de fantasmas!$"

FiveIsland_LostCave_Room1_Text_LawsonDefeat::
	.string "¡Aaaaaah!\n"
	.string "¡Piedad!$"

FiveIsland_LostCave_Room1_Text_LawsonPostBattle::
	.string "Intento salir de aquí, pero siempre\n"
	.string "acabo en el mismo sitio.\p"
	.string "Quizá el número de rocas sea una pista…$"

