SevenIsland_TrainerTower_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_TrainerTower_OnTransition
	.byte 0

SevenIsland_TrainerTower_OnTransition::
	setvar VAR_MAP_SCENE_TRAINER_TOWER, 0
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerSign, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_EventScript_TrainerTowerAheadSign::
	msgbox SevenIsland_TrainerTower_Text_TrainerTowerAhead, MSGBOX_SIGN
	end

SevenIsland_TrainerTower_Text_DarioIntro::
	.string "Presentí que te acercabas.$"

SevenIsland_TrainerTower_Text_DarioDefeat::
	.string "Ríndete…$"

SevenIsland_TrainerTower_Text_DarioPostBattle::
	.string "Percibo que en tu futuro conocerás\n"
	.string "a mucha gente.\p"
	.string "Creo que los unirá un extraño poder.$"

SevenIsland_TrainerTower_Text_RodetteIntro::
	.string "En algún lugar de esta isla duermen\n"
	.string "unos Pokémon peculiares.$"

SevenIsland_TrainerTower_Text_RodetteDefeat::
	.string "¡Qué talento tan asombroso!$"

SevenIsland_TrainerTower_Text_RodettePostBattle::
	.string "En algún lugar de esta isla duermen\n"
	.string "unos Pokémon peculiares.\p"
	.string "¿Será que te esperan a ti?$"

SevenIsland_TrainerTower_Text_TrainerTowerSign::
	.string "ENTRADA a la Torre Desafío\n"
	.string "¡ENTRENADORES, a la altura del reto!$"

SevenIsland_TrainerTower_Text_TrainerTowerAhead::
	.string "Torre Desafío MÁS ADELANTE$"

