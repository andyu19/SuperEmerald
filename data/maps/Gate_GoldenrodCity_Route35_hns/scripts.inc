Gate_GoldenrodCity_Route35_hns_MapScripts::
	.byte 0


Route35GoldenrodGate_Text_RandyAskFavor::
	.string "Mi amigo de la Ruta 31 y yo nos\n"
	.string "mandábamos CARTAS por Pokémon.\p"
	.string "Ahora nos llamamos por el POKéGEAR.\n"
	.string "Cómo cambian los tiempos, ¿eh?$"

SE_J_Gate_GoldenrodCity_Route35_hns_Gate_GoldenrodCity_Route35_EventScript_Randy::
	msgbox Route35GoldenrodGate_Text_RandyAskFavor, MSGBOX_NPC
	end

Gate_GoldenrodCity_Route35_EventScript_Lady::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_SUDOWOODO, Gate_GoldenrodCity_Route35_EventScript_Lady2
	msgbox Route35GoldenrodGate_Text_PokefanF_TreeBlocking, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_PokefanF_TreeBlocking::
	.string "Un árbol extraño corta el camino.\p"
	.string "Si le hablas, se retuerce.\p"
	.string "Dicen que se volvió loco cuando alguien\n"
	.string "lo regó con una REGADERA SQUIRTLE.$"

Gate_GoldenrodCity_Route35_EventScript_Lady2::
	msgbox Route35GoldenrodGate_Text_PokefanF_Lullaby, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_PokefanF_Lullaby::
	.string "Me gusta la nana Pokémon que ponen\n"
	.string "en la radio.$"

Gate_GoldenrodCity_Route35_EventScript_Fisher::
	lock
	faceplayer
	msgbox Route35GoldenrodGate_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

Route35GoldenrodGate_Text_Fisher::
	.string "¿Cuántas especies de Pokémon\n"
	.string "habrá en el mundo?\p"
	.string "Hace tres años, el Prof.\n"
	.string "Oak dijo que había 150.\p"
	.string "¡Pero ahora dicen que hay más de mil!$"
