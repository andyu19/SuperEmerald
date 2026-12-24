SeafloorCavern_Room1_MapScripts::
	.byte 0

SeafloorCavern_Room1_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_1, SeafloorCavern_Room1_Text_Grunt1Intro, SeafloorCavern_Room1_Text_Grunt1Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_EventScript_Grunt2::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2, SeafloorCavern_Room1_Text_Grunt2Intro, SeafloorCavern_Room1_Text_Grunt2Defeat
	msgbox SeafloorCavern_Room1_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room1_Text_Grunt1Intro:
	.string "¡Aquí no queremos criaturas!\n"
	.string "¡Vete a casa ya!$"

SeafloorCavern_Room1_Text_Grunt1Defeat:
	.string "Quiero irme a casa…$"

SeafloorCavern_Room1_Text_Grunt1PostBattle:
	.string "Quiero que me asciendan para poder\n"
	.string "mandar a los SOLDADOS…$"

SeafloorCavern_Room1_Text_Grunt2Intro:
	.string "Ese submarino… Por dentro es diminuto.\n"
	.string "¡Me duele todo el cuerpo!$"

SeafloorCavern_Room1_Text_Grunt2Defeat:
	.string "¡Perder me deja hecho polvo!$"

SeafloorCavern_Room1_Text_Grunt2PostBattle:
	.string "Ese submarino que robamos, uf, es un\n"
	.string "viaje brutal. ¡Ahí dentro no hay sitio!$"

