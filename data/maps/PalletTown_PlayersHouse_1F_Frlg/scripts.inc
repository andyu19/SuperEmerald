PalletTown_PlayersHouse_1F_Frlg_MapScripts::
	.byte 0

@ Super Emerald: this is RED's house; his mother treats the player as a visiting TRAINER
PalletTown_PlayersHouse_1F_EventScript_Mom::
	lock
	faceplayer
	msgbox PalletTown_PlayersHouse_1F_Text_YouShouldTakeQuickRest
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox PalletTown_PlayersHouse_1F_Text_LookingGreatTakeCare
	release
	end

@ Displays special text if interacted with from side or back (which are normally inaccessible)
PalletTown_PlayersHouse_1F_EventScript_TV::
	lockall
	goto_if_eq VAR_FACING, DIR_NORTH, PalletTown_PlayersHouse_1F_EventScript_TVScreen
	msgbox PalletTown_PlayersHouse_1F_Text_OopsWrongSide
	releaseall
	end

PalletTown_PlayersHouse_1F_EventScript_TVScreen::
	checkplayergender
	call_if_eq VAR_RESULT, MALE, PalletTown_PlayersHouse_1F_EventScript_TVScreenMale
	call_if_eq VAR_RESULT, FEMALE, PalletTown_PlayersHouse_1F_EventScript_TVScreenFemale
	releaseall
	end

PalletTown_PlayersHouse_1F_EventScript_TVScreenMale::
	msgbox PalletTown_PlayersHouse_1F_Text_MovieOnTVFourBoysOnRailroad
	return

PalletTown_PlayersHouse_1F_EventScript_TVScreenFemale::
	msgbox PalletTown_PlayersHouse_1F_Text_MovieOnTVGirlOnBrickRoad
	return

PalletTown_PlayersHouse_1F_Text_YouShouldTakeQuickRest::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, una visita!\n"
	.string "Tú eres de Hoenn, ¿verdad?\p"
	.string "Mi hijo Rojo se fue de viaje hace años…\n"
	.string "Casi nunca viene a verme.\p"
	.string "Pareces necesitar un descanso.\n"
	.string "¿Por qué no se quedan un rato tú\l"
	.string "y tus Pokémon?$"

PalletTown_PlayersHouse_1F_Text_LookingGreatTakeCare::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mujer:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Listo! Tú y tus Pokémon tienen\n"
	.string "un aspecto estupendo.\p"
	.string "¡Si alguna vez ves a Rojo,\n"
	.string "dile que llame a su madre!$"

PalletTown_PlayersHouse_1F_Text_MovieOnTVFourBoysOnRailroad::
	.string "Dan una película en la tele. Cuatro\n"
	.string "chicos caminan por la vía del tren.\p"
	.string "…Yo también debería irme.$"

PalletTown_PlayersHouse_1F_Text_MovieOnTVGirlOnBrickRoad::
	.string "Dan una película en la tele.\n"
	.string "Una niña con coletas camina por un\l"
	.string "camino de baldosas.\p"
	.string "…Yo también debería irme.$"

PalletTown_PlayersHouse_1F_Text_OopsWrongSide::
	.string "Vaya, es por el otro lado…$"
