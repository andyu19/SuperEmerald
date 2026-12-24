GreatMarsh_sinnoh_MapScripts::
	.byte 0


GreatMarsh_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc1_0::
	.string "Sube al Mirador antes de empezar\n"
	.string "el Safari.\p"
	.string "Mira el pantano con los prismáticos\n"
	.string "para ver dónde están los Pokémon que\p"
	.string "quieres. ¡Así se triunfa!$"

GreatMarsh_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc2_0::
	.string "Los Pokémon que se ven aquí cambian\n"
	.string "de un día para otro. ¿No crees?$"

GreatMarsh_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc3_0::
	.string "Si lanzas comida a los Pokémon,\n"
	.string "es más fácil que huyan.\p"
	.string "Pero mientras comen cuesta menos\n"
	.string "atraparlos.\p"
	.string "Si les lanzas barro, cuesta más\n"
	.string "atraparlos…\p"
	.string "Pero, del enfado, también es menos\n"
	.string "probable que huyan.\p"
	.string "Uf, ¿qué hago…?$"

GreatMarsh_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc4_0::
	.string "Al andar por el lodo, a veces te hundes.\p"
	.string "Y mientras intentas salir pueden\n"
	.string "aparecer Pokémon.$"

GreatMarsh_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox GreatMarsh_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

GreatMarsh_Text_PtNpc5_0::
	.string "Venga, venga, por el barro.\n"
	.string "De aquí para allá, ¡qué rápido va~!\p"
	.string "Si piensas ir al fondo del pantano,\n"
	.string "te recomiendo el\p"
	.string "Tranvía del Gran Pantano.$"

GreatMarsh_EventScript_PtNpc6::
	msgbox GreatMarsh_Text_PtNpc6, MSGBOX_NPC
	end

GreatMarsh_Text_PtNpc6::
	.string "¿Esas Partes se convierten en algo\n"
	.string "bueno si las reúnes?\p"
	.string "Mañana intentaré encontrar más.$"
