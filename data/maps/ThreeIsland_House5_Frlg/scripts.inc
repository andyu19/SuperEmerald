ThreeIsland_House5_Frlg_MapScripts::
	.byte 0

ThreeIsland_House5_EventScript_LittleGirl::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_LOSTELLE, ThreeIsland_House5_EventScript_LittleGirlLostelleFound
	msgbox ThreeIsland_House5_Text_ImNotLostelle
	release
	end

ThreeIsland_House5_EventScript_LittleGirlLostelleFound::
	msgbox ThreeIsland_House5_Text_IllGoPlayWithLostelle
	release
	end

ThreeIsland_House5_Text_ImNotLostelle::
	.string "¿Yo? Yo no soy Lostelle.\p"
	.string "Creo que habrá ido al Bosque Baya.\p"
	.string "Allí recoge bayas para hacer la comida.$"

ThreeIsland_House5_Text_IllGoPlayWithLostelle::
	.string "Creo que hoy iré a jugar con Lostelle.$"

