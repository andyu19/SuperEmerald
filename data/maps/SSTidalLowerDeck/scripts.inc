SSTidalLowerDeck_MapScripts::
	.byte 0

SSTidalLowerDeck_EventScript_Phillip::
	trainerbattle_single TRAINER_PHILLIP, SSTidalLowerDeck_Text_PhillipIntro, SSTidalLowerDeck_Text_PhillipDefeat
	msgbox SSTidalLowerDeck_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_EventScript_Leonard::
	trainerbattle_single TRAINER_LEONARD, SSTidalLowerDeck_Text_LeonardIntro, SSTidalLowerDeck_Text_LeonardDefeat
	msgbox SSTidalLowerDeck_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalLowerDeck_Text_PhillipIntro:
	.string "¡Aaargh! ¡Estoy harto y molido de\n"
	.string "limpiar este sitio tan enorme!\p"
	.string "¡Vamos a combatir un momento!$"

SSTidalLowerDeck_Text_PhillipDefeat:
	.string "¡Hermanito, he perdido!$"

SSTidalLowerDeck_Text_PhillipPostBattle:
	.string "¡Somos los HERMANOS LIMPIEZA!\p"
	.string "¡El mayor echa el detergente y el\n"
	.string "pequeño friega!$"

SSTidalLowerDeck_Text_LeonardIntro:
	.string "Esto es el fondo del casco del barco.\n"
	.string "Hay sitio de sobra.\l"
	.string "Servirá para un combate Pokémon.$"

SSTidalLowerDeck_Text_LeonardDefeat:
	.string "¡Hermanote, he perdido!$"

SSTidalLowerDeck_Text_LeonardPostBattle:
	.string "¡Somos los HERMANOS LIMPIEZA!\p"
	.string "¡El mayor echa el detergente y el\n"
	.string "pequeño friega!$"

