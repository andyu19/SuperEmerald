CinnabarIsland_PokemonLab_ResearchRoom_Frlg_MapScripts::
	.byte 0

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_MetronomeTutor::
	goto EventScript_MetronomeTutor
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Scientist::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons, MSGBOX_NPC
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_Computer::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_EventScript_AmberPipe::
	msgbox CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe, MSGBOX_SIGN
	end

CinnabarIsland_PokemonLab_ResearchRoom_Text_EeveeCanEvolveIntroThreeMons::
	.string "Eevee puede evolucionar a\n"
	.string "muchos Pokémon distintos.\l"
	.string "¡Cada vez encontramos más!$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_LegendaryBirdEmail::
	.string "Hay un mensaje de correo.\p"
	.string "… … …\p"
	.string "Hay tres POKéMON ave legendarios.\p"
	.string "Son Articuno, Zapdos y Moltres.\p"
	.string "Se desconoce su paradero.\p"
	.string "Vamos a explorar la caverna cercana\n"
	.string "a Celeste.\p"
	.string "De: EQUIPO DE INVESTIGACIÓN POKéMON…$"

CinnabarIsland_PokemonLab_ResearchRoom_Text_AnAmberPipe::
	.string "¡Una pipa de ámbar!$"

