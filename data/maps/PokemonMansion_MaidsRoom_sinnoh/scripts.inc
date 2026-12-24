PokemonMansion_MaidsRoom_sinnoh_MapScripts::
	.byte 0


PokemonMansion_MaidsRoom_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_POKEMON_MANSION_MAIDS_ROOM_SOOTHE_BELL, PokemonMansion_MaidsRoom_EventScript_PtNpc1_TrainerThatPokemonLove
	msgbox PokemonMansion_MaidsRoom_Text_PtNpc1_0, MSGBOX_DEFAULT
	giveitem ITEM_SOOTHE_BELL, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_POKEMON_MANSION_MAIDS_ROOM_SOOTHE_BELL
	release
	end

PokemonMansion_MaidsRoom_Text_PtNpc1_0::
	.string "¿Sabes que puedes atrapar Pokémon\n"
	.string "en el jardín de los trofeos?\p"
	.string "Si le pones esto a uno que hayas\n"
	.string "atrapado, te tomará cariño más rápido.\p"
	.string "Te doy uno para que lo pruebes.$"

PokemonMansion_MaidsRoom_EventScript_PtNpc1_TrainerThatPokemonLove::
	msgbox PokemonMansion_MaidsRoom_Text_PtNpc1_1, MSGBOX_DEFAULT
	release
	end

PokemonMansion_MaidsRoom_Text_PtNpc1_1::
	.string "Ojalá los Pokémon te quieran\n"
	.string "y confíen en ti.$"

PokemonMansion_MaidsRoom_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox PokemonMansion_MaidsRoom_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

PokemonMansion_MaidsRoom_Text_PtNpc2_0::
	.string "No estoy holgazaneando.\n"
	.string "Solo me tomo un descanso personal.\p"
	.string "Mi norma oficial es dormir en una cama\n"
	.string "cuando holgazaneo oficialmente.$"

PokemonMansion_MaidsRoom_EventScript_PtSign1::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign1, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign1::
	.string "Es una cama… ¿Quieres descansar?$"

PokemonMansion_MaidsRoom_EventScript_PtSign2::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign2, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign2::
	.string "Es una cama… ¿Quieres descansar?$"

PokemonMansion_MaidsRoom_EventScript_PtSign3::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign3, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign3::
	.string "Es una cama… ¿Quieres descansar?$"

PokemonMansion_MaidsRoom_EventScript_PtSign4::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign4, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign4::
	.string "Es una cama… ¿Quieres descansar?$"

PokemonMansion_MaidsRoom_EventScript_PtSign5::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign5, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign5::
	.string "Es una cama… ¿Quieres descansar?$"

PokemonMansion_MaidsRoom_EventScript_PtSign6::
	msgbox PokemonMansion_MaidsRoom_Text_PtSign6, MSGBOX_SIGN
	end

PokemonMansion_MaidsRoom_Text_PtSign6::
	.string "Es una cama… ¿Quieres descansar?$"
