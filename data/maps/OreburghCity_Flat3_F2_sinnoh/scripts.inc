OreburghCity_Flat3_F2_sinnoh_MapScripts::
	.byte 0


OreburghCity_Flat3_F2_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OREBURGHCITY_FLAT3_F2_GREAT_BALL, OreburghCity_Flat3_F2_EventScript_PtNpc1_Received
	msgbox OreburghCity_Flat3_F2_Text_PtNpc1, MSGBOX_DEFAULT
	giveitem ITEM_GREAT_BALL, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_OREBURGHCITY_FLAT3_F2_GREAT_BALL
	msgbox OreburghCity_Flat3_F2_Text_PtNpc1_After, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat3_F2_Text_PtNpc1_After::
	.string "¿Sabes que los Pokémon están dentro\n"
	.string "de sus Poké Balls?\p"
	.string "Intento pensar cuáles serían las\n"
	.string "mejores para ellos.$"

OreburghCity_Flat3_F2_Text_PtNpc1::
	.string "Vaya… ¡A tu Pokémon le brillan los ojos!\p"
	.string "¡Verlo me hace feliz!\n"
	.string "¡Toma, quiero que tengas esto!$"

OreburghCity_Flat3_F2_EventScript_PtNpc1_Received::
	msgbox OreburghCity_Flat3_F2_Text_PtNpc1_Received, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat3_F2_Text_PtNpc1_Received::
	.string "¿Sabes que los Pokémon están dentro\n"
	.string "de sus Poké Balls?\p"
	.string "Intento pensar cuáles serían las\n"
	.string "mejores para ellos.$"

OreburghCity_Flat3_F2_EventScript_PtNpc2::
	msgbox OreburghCity_Flat3_F2_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Flat3_F2_Text_PtNpc2::
	.string "En la Mina Pirita se trabaja con\n"
	.string "muchísimo cuidado.\p"
	.string "Evitamos dañar el hábitat natural\n"
	.string "de los Pokémon.$"

OreburghCity_Flat3_F2_EventScript_PtNpc3::
	msgbox OreburghCity_Flat3_F2_Text_PtNpc3, MSGBOX_NPC
	end

OreburghCity_Flat3_F2_Text_PtNpc3::
	.string "Estudio fósiles. ¡Algunos pueden\n"
	.string "volver a la vida como Pokémon!$"
