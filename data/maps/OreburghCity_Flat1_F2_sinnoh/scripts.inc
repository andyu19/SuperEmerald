OreburghCity_Flat1_F2_sinnoh_MapScripts::
	.byte 0


OreburghCity_Flat1_F2_EventScript_PtNpc1::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc1, MSGBOX_NPC
	end

OreburghCity_Flat1_F2_Text_PtNpc1::
	.string "Lo mejor es ponerles motes a los\n"
	.string "Pokémon.\p"
	.string "Así sientes que son tuyos de verdad.$"

OreburghCity_Flat1_F2_EventScript_PtNpc2::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc2, MSGBOX_NPC
	end

OreburghCity_Flat1_F2_Text_PtNpc2::
	.string "Pero a nuestro Psyduck lo llamó\n"
	.string "“Amarillo” solo por su color…\p"
	.string "No le veo la lógica por ninguna parte.$"

OreburghCity_Flat1_F2_EventScript_PtNpc3::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_OREBURGHCITY_FLAT1_F2_DUSK_BALL, OreburghCity_Flat1_F2_EventScript_PtNpc3_Received
	msgbox OreburghCity_Flat1_F2_Text_PtNpc3, MSGBOX_DEFAULT
	giveitem ITEM_DUSK_BALL, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_OREBURGHCITY_FLAT1_F2_DUSK_BALL
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc3::
	.string "¿Estás atrapando Pokémon?\n"
	.string "Toma esto, si quieres.$"

OreburghCity_Flat1_F2_EventScript_PtNpc3_Received::
	msgbox OreburghCity_Flat1_F2_Text_PtNpc3_Received, MSGBOX_DEFAULT
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc3_Received::
	.string "La OCASO BALL es una Poké Ball\n"
	.string "pensada para la oscuridad.\p"
	.string "Funciona mejor de noche o en una cueva.$"

OreburghCity_Flat1_F2_EventScript_PtNpc4::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox OreburghCity_Flat1_F2_Text_PtNpc4, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghCity_Flat1_F2_Text_PtNpc4::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Amarillo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Duuuck?$"
