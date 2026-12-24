SolaceonRuins_Room3_sinnoh_MapScripts::
	.byte 0


SolaceonRuins_Room3_EventScript_Karl::
	trainerbattle_single TRAINER_GRUNT_SEAFLOOR_CAVERN_2_SINNOH, SolaceonRuins_Room3_Text_KarlIntro, SolaceonRuins_Room3_Text_KarlDefeat
	msgbox SolaceonRuins_Room3_Text_KarlPost, MSGBOX_AUTOCLOSE
	end

SolaceonRuins_Room3_Text_KarlPost::
	.string "El significado de las antiguas ruinas…\p"
	.string "Solo hay Pokémon que parecen letras\n"
	.string "de una lengua extraña…\p"
	.string "¿Será que intentan transmitirnos\n"
	.string "un mensaje?$"

SolaceonRuins_Room3_Text_KarlDefeat::
	.string "¡La búsqueda debe continuar!$"

SolaceonRuins_Room3_Text_KarlIntro::
	.string "Unas ruinas antiguas plagadas de\n"
	.string "Unown… ¡Tiene que significar algo!\p"
	.string "Pero se me escapa, ¡y eso me pone\n"
	.string "de mal humor!$"
