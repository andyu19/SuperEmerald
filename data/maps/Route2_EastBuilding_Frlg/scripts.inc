.equ REQUIRED_CAUGHT_MONS, 10

Route2_EastBuilding_Frlg_MapScripts::
	.byte 0

Route2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_HM05, Route2_EastBuilding_EventScript_AlreadyGotHM05
	msgbox Route2_EastBuilding_Text_GiveHM05IfSeen10Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route2_EastBuilding_Text_GreatHereYouGo
	@ Super Emerald: HMs are only found in Hoenn; the aide gives an Everstone instead of HM05
	checkitemspace ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Route2_EastBuilding_EventScript_AideEnd
	setflag FLAG_GOT_HM05
	msgbox Route2_EastBuilding_Text_ExplainHM05
Route2_EastBuilding_EventScript_AideEnd::
	release
	end

Route2_EastBuilding_EventScript_AlreadyGotHM05::
	msgbox Route2_EastBuilding_Text_ExplainHM05
	release
	end

Route2_EastBuilding_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_EVERSTONE
	return

Route2_EastBuilding_EventScript_Rocker::
	msgbox Route2_EastBuilding_Text_CanGetThroughRockTunnel, MSGBOX_NPC
	end

Route2_EastBuilding_Text_GiveHM05IfSeen10Mons::
	.string "¡Hola! Ayudo al Prof.\n"
	.string "Oak a estudiar los Pokémon de Kanto.\p"
	.string "Si has atrapado o tenido diez Pokémon\n"
	.string "de Kanto, debo darte un premio.\p"
	.string "El Prof. Oak me confió una Piedra\n"
	.string "Eterna para ti.\p"
	.string "Así que dime, {PLAYER}.\p"
	.string "¿Has atrapado o tenido al menos diez\n"
	.string "especies de Pokémon de Kanto?$"

Route2_EastBuilding_Text_GreatHereYouGo::
	.string "¡Genial! ¡Has atrapado o tenido\n"
	.string "{STR_VAR_3} especies de Pokémon!\p"
	.string "¡Enhorabuena! ¡Aquí tienes!$"

Route2_EastBuilding_Text_ExplainHM05::
	.string "Un Pokémon que lleva una Piedra\n"
	.string "Eterna no evoluciona.$"

Route2_EastBuilding_Text_CanGetThroughRockTunnel::
	.string "Cuando un Pokémon aprende DESTELLO,\n"
	.string "se puede cruzar el Túnel Roca.$"

