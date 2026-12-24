SevenIsland_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SevenIsland_OnTransition
	.byte 0

SevenIsland_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SEVEN_ISLAND
	end

SevenIsland_EventScript_IslandSign::
	msgbox SevenIsland_Text_IslandSign, MSGBOX_SIGN
	end

SevenIsland_EventScript_OldWoman::
	msgbox SevenIsland_Text_IslandsMadeInSevenDays, MSGBOX_NPC
	end

SevenIsland_EventScript_Scientist::
	msgbox SevenIsland_Text_IslandVirtuallyUntouched, MSGBOX_NPC
	end

Text_SwordsDanceTeach::
	.string "Aquí no viene mucha gente.\p"
	.string "Estoy convencido de que, si entreno\n"
	.string "aquí, seré cada vez más fuerte.\p"
	.string "Sí, más y más fuerte…\p"
	.string "¿Quieres aprender un movimiento así?\n"
	.string "Se llama DANZA ESPADA.$"

Text_SwordsDanceDeclined::
	.string "Bueno, tampoco pasa nada.$"

Text_SwordsDanceWhichMon::
	.string "Muy bien, elige a qué Pokémon\n"
	.string "se lo enseño.$"

Text_SwordsDanceTaught::
	.string "Ojalá pudiéramos ser cada vez más\n"
	.string "y más fuertes, ¿eh?$"

SevenIsland_Text_IslandSign::
	.string "Isla Sétima\n"
	.string "Isla Infinita, isla de la búsqueda$"

SevenIsland_Text_IslandsMadeInSevenDays::
	.string "Estas islas se llaman Islas Sete\n"
	.string "porque son siete.\p"
	.string "…O eso creen los jóvenes.\p"
	.string "En realidad se llaman así porque se dice\n"
	.string "que se crearon en siete días.$"

SevenIsland_Text_IslandVirtuallyUntouched::
	.string "Esta isla se conserva casi en\n"
	.string "estado natural.\p"
	.string "Por eso puede ser un poco difícil\n"
	.string "recorrerla.$"

