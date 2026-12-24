Route225_Access_sinnoh_MapScripts::
	.byte 0


Route225_Access_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox Route225_Access_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

Route225_Access_Text_PtNpc1_0::
	.string "Al norte está el Área Supervivencia y,\n"
	.string "después, el Monte Riguroso.\p"
	.string "Pero ese camino es demasiado\n"
	.string "duro para mí.$"

Route225_Access_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route225_Access_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

Route225_Access_Text_PtNpc2_0::
	.string "¿Llevas suficientes Poké Balls?\p"
	.string "En la hierba alta de más allá hay\n"
	.string "Pokémon interesantes.\p"
	.string "¡Pokémon que no verás en ningún\n"
	.string "otro lugar de Sinnoh!$"
