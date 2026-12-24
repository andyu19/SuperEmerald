PacifidlogTown_House1_MapScripts::
	.byte 0

PacifidlogTown_House1_EventScript_Man::
	msgbox PacifidlogTown_House1_Text_RegiStory, MSGBOX_NPC
	end

PacifidlogTown_House1_EventScript_Woman::
	msgbox PacifidlogTown_House1_Text_SixDotsOpenThreeDoors, MSGBOX_NPC
	end

PacifidlogTown_House1_Text_RegiStory:
	.string "En la región de Hoenn hay tres Pokémon\n"
	.string "que representan el poder de la roca,\l"
	.string "el hielo y el acero.\p"
	.string "Se dice que cada uno se esconde en\n"
	.string "lo más hondo de una cueva.\p"
	.string "Esa es la historia que me contaron\n"
	.string "cuando era pequeño.$"

PacifidlogTown_House1_Text_SixDotsOpenThreeDoors:
	.string "“Seis puntos abren tres puertas.”\p"
	.string "El abuelo siempre lo decía,\n"
	.string "pero no sé qué quería decir.$"

