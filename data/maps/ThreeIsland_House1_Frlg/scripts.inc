ThreeIsland_House1_Frlg_MapScripts::
	.byte 0

ThreeIsland_House1_EventScript_Lostelle::
	lock
	faceplayer
	special GetPlayerBigGuyGirlString
	msgbox ThreeIsland_House1_Text_YoureAlwaysSoCool
	release
	end

ThreeIsland_House1_EventScript_DisplayCase::
	msgbox ThreeIsland_House1_Text_RareRocksGemsDisplayed, MSGBOX_SIGN
	end

ThreeIsland_House1_Text_YoureAlwaysSoCool::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lostelle:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¿Entrenas Pokémon?\n"
	.string "¡Cómo molas!\p"
	.string "¡Algún día te prepararé la comida\n"
	.string "a ti también!$"

ThreeIsland_House1_Text_RareRocksGemsDisplayed::
	.string "Hay expuestas rocas y gemas raras.$"

