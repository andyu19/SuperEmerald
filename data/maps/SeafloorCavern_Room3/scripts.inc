SeafloorCavern_Room3_MapScripts::
	.byte 0

SeafloorCavern_Room3_EventScript_Shelly::
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, SeafloorCavern_Room3_Text_ShellyIntro, SeafloorCavern_Room3_Text_ShellyDefeat
	msgbox SeafloorCavern_Room3_Text_ShellyPostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_EventScript_Grunt5::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_5, SeafloorCavern_Room3_Text_Grunt5Intro, SeafloorCavern_Room3_Text_Grunt5Defeat
	msgbox SeafloorCavern_Room3_Text_Grunt5PostBattle, MSGBOX_AUTOCLOSE
	end

SeafloorCavern_Room3_Text_ShellyIntro:
	.string "¡Ajajajaja!\p"
	.string "¿Cómo has llegado hasta\n"
	.string "aquí sin un submarino?\l"
	.string "¡Qué criatura tan impresionante!\p"
	.string "Pero… No puedo dejar que andes\n"
	.string "entrometiéndote aquí.\p"
	.string "Y, además, quiero vengarme por lo que\n"
	.string "pasó en el Instituto Meteorológico…\p"
	.string "¡Te voy a dar a probar un poco de dolor!\n"
	.string "¡Resígnate!$"

SeafloorCavern_Room3_Text_ShellyDefeat:
	.string "¡Ajajajaja!\p"
	.string "¡Ay!$"

SeafloorCavern_Room3_Text_ShellyPostBattle:
	.string "¡Ajajajaja! Tienes una fuerza tremenda.\p"
	.string "Es una pena enorme que no seas\n"
	.string "miembro del Equipo Aqua.\p"
	.string "Podrías haber disfrutado con\n"
	.string "nosotros del mundo fabuloso que nos\l"
	.string "ha prometido nuestro JEFE…$"

SeafloorCavern_Room3_Text_Grunt5Intro:
	.string "Para que nuestro sueño se haga\n"
	.string "realidad, necesitamos el poder de\l"
	.string "los Pokémon.\p"
	.string "¡Pero gente entrometida como tú usa el\n"
	.string "poder de los Pokémon para fastidiarnos\l"
	.string "incluso en un sitio como este!\p"
	.string "¡La vida no funciona como nos\n"
	.string "haría falta!$"

SeafloorCavern_Room3_Text_Grunt5Defeat:
	.string "¡Guaaah!$"

SeafloorCavern_Room3_Text_Grunt5PostBattle:
	.string "¿Sabes? Nosotros no nos atrevemos\n"
	.string "a cuestionar los motivos de\l"
	.string "nuestro líder.\p"
	.string "Pero aquí estás, una criatura\n"
	.string "cualquiera, plantándole cara a\l"
	.string "nuestro JEFE.\p"
	.string "Quizá… Seas alguien especial…$"

