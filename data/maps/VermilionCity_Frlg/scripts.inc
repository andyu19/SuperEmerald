VermilionCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
	.byte 0

VermilionCity_OnFrame::
	map_script_2 VAR_SE_KANTO_ARRIVAL, 1, SE_EventScript_VermilionOakArrivalCheck @ Super Emerald
	.2byte 0

VermilionCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
	call_if_eq VAR_SE_KANTO_ARRIVAL, 3, SE_EventScript_VermilionShowOak @ Super Emerald
	end

VermilionCity_EventScript_HideOaksAide::
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	return

VermilionCity_EventScript_Woman::
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end

VermilionCity_EventScript_OldMan1::
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear, MSGBOX_NPC
	end

@ Super Emerald: the SEAGALLOP sailor runs every trip from VERMILION: the S.S. AQUA to SLATEPORT,
@ OLIVINE and CANALAVE (data/scripts/se_ships.inc) and the SEAGALLOP to the SEVII ISLANDS (with the
@ RAINBOW PASS from BILL). NAVEL ROCK and BIRTH ISLAND are only reached from LILYCOVE.
VermilionCity_EventScript_FerrySailor::
	lock
	faceplayer
VermilionCity_EventScript_FerryGreet::
	checkitem ITEM_RAINBOW_PASS
	call_if_eq VAR_RESULT, FALSE, VermilionCity_EventScript_FerryNoPassHint
VermilionCity_EventScript_FerryMenu::
	setvar VAR_0x8008, 3
	call SE_EventScript_ShipChooseDest
	goto_if_eq VAR_RESULT, 5, VermilionCity_EventScript_FerrySevii
	call SE_EventScript_ShipCheckCancel
	goto_if_eq VAR_RESULT, TRUE, EventScript_CancelSail
	goto SE_EventScript_ShipSailorGo
	end

VermilionCity_EventScript_FerryNoPassHint::
	msgbox VermilionCity_Text_NeedRainbowPass
	return

@ The SEVII ISLANDS pages; EXIT or B on them goes back to the port menu
VermilionCity_EventScript_FerrySevii::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	message VermilionCity_Text_WhichIsland
	waitmessage
VermilionCity_EventScript_FerrySeviiPage1::
	setvar VAR_0x8005, 0
	special DrawSeagallopDestinationMenu
	waitstate
	specialvar VAR_0x8006, GetSelectedSeagallopDestination
	switch VAR_0x8006
	case SEAGALLOP_ONE_ISLAND,     EventScript_SailToOneIsland
	case SEAGALLOP_TWO_ISLAND,     EventScript_SailToTwoIsland
	case SEAGALLOP_THREE_ISLAND,   EventScript_SailToThreeIsland
	case SEAGALLOP_FOUR_ISLAND,    EventScript_SailToFourIsland
	case SEAGALLOP_MORE,           VermilionCity_EventScript_FerrySeviiPage2
	goto VermilionCity_EventScript_FerryMenu
	end

VermilionCity_EventScript_FerrySeviiPage2::
	setvar VAR_0x8005, 1
	special DrawSeagallopDestinationMenu
	waitstate
	specialvar VAR_0x8006, GetSelectedSeagallopDestination
	switch VAR_0x8006
	case SEAGALLOP_FOUR_ISLAND,  EventScript_SailToFourIsland
	case SEAGALLOP_FIVE_ISLAND,  EventScript_SailToFiveIsland
	case SEAGALLOP_SIX_ISLAND,   EventScript_SailToSixIsland
	case SEAGALLOP_SEVEN_ISLAND, EventScript_SailToSevenIsland
	case SEAGALLOP_MORE,         VermilionCity_EventScript_FerrySeviiPage1
	goto VermilionCity_EventScript_FerryMenu
	end

VermilionCity_Text_WhichIsland:
	.string "¿Qué isla quieres visitar?$"

@ Unreachable
Vermilion_EventScript_Unused::
	release
	end

VermilionCity_EventScript_CheckTicketLeft::
	lockall
	goto VermilionCity_EventScript_CheckTicket
	end

VermilionCity_EventScript_CheckTicketRight::
	lockall
	goto VermilionCity_EventScript_CheckTicket
	end

VermilionCity_EventScript_ExitedTicketCheck::
	lockall
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
	releaseall
	end

VermilionCity_EventScript_CheckTicket::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_VERMILION_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto VermilionCity_EventScript_FerryGreet
	end

VermilionCity_Text_NeedRainbowPass:
	.string "Los ferris Surcamar salen de aquí\n"
	.string "hacia las Islas Sete.\p"
	.string "Para embarcar necesitas\n"
	.string "un IRIS-TICKET.\l"
	.string "Los tiene Bill, en el Cabo Celeste.$"

VermilionCity_EventScript_Sailor::
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
	end

VermilionCity_EventScript_OaksAide::
	lock
	faceplayer
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
	release
	end

VermilionCity_EventScript_OldMan2::
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
	end

VermilionCity_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox VermilionCity_Text_Machop
	waitmoncry
	msgbox VermilionCity_Text_MachopStompingLandFlat
	release
	end

VermilionCity_EventScript_CitySign::
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
	end

VermilionCity_EventScript_SnorlaxNotice::
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
	end

VermilionCity_EventScript_PokemonFanClubSign::
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

VermilionCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_LTSURGE, 0
	msgbox VermilionCity_Text_GymSign
	releaseall
	end

VermilionCity_EventScript_HarborSign::
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
	end

VermilionCity_Text_GrimerMultipliesInSludge::
	.string "Aquí tenemos cuidado con la\n"
	.string "contaminación.\p"
	.string "Hemos oído que los Grimer se multiplican\n"
	.string "en el lodo tóxico.$"

VermilionCity_Text_SSAnneHasDepartedForYear::
	.string "El S.S. Anne ya ha zarpado.\p"
	.string "Solo viene a Carmín una vez al año,\n"
	.string "más o menos.$"

VermilionCity_Text_BuildingOnThisLand::
	.string "Estoy construyendo un edificio en\n"
	.string "este terreno. Es todo mío.\p"
	.string "Mi Pokémon está aplanando el suelo\n"
	.string "para los cimientos.$"

VermilionCity_Text_Machop::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guoh! ¡Gogogoh!$"

VermilionCity_Text_MachopStompingLandFlat::
	.string "Un Machop aplana el terreno a\n"
	.string "pisotones.$"

VermilionCity_Text_SSAnneVisitsOnceAYear::
	.string "El S.S. Anne es un famoso crucero\n"
	.string "de lujo.\p"
	.string "Visita Carmín una vez al año.$"

VermilionCity_Text_CitySign::
	.string "Ciudad Carmín El puerto de las\n"
	.string "puestas de sol exquisitas$"

VermilionCity_Text_SnorlaxBlockingRoute12::
	.string "¡AVISO!\p"
	.string "A veces hay POKéMON dormidos que\n"
	.string "cortan los caminos cerca de Carmín.\p"
	.string "Si la Ruta 12 está bloqueada,\n"
	.string "vaya a Lavanda por el Túnel Roca.\p"
	.string "POLICÍA de Carmín$"

VermilionCity_Text_PokemonFanClubSign::
	.string "Club de Fans de Pokémon ¡Todos los fans\n"
	.string "de los POKéMON son bienvenidos!$"

VermilionCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Carmín\n"
	.string "Líder: Tte. Surge\l"
	.string "¡El Rayo Americano!$"

VermilionCity_Text_VermilionHarbor::
	.string "Puerto de Carmín$"

VermilionCity_Text_BoardSeagallopTriPass::
	.string "Ah, tienes un TRI-TICKET.\p"
	.string "¿Quieres subir a un ferry Surcamar?$"

VermilionCity_Text_Seagallop7Departing::
	.string "Vale, todo en orden.\p"
	.string "El Surcamar RÁPIDO 7 zarpará de\n"
	.string "inmediato.$"

VermilionCity_Text_BoardSeagallopRainbowPass::
	.string "Ah, tienes un IRIS-TICKET.\p"
	.string "¿Quieres subir a un ferry Surcamar?$"

VermilionCity_Text_OhMysticTicketTakeYouToNavelRock::
	.string "¡Oh! ¡Un MISTI-TICKET! Qué raro es.\p"
	.string "Te llevaremos encantados a Roca\n"
	.string "Ombligo cuando quieras.$"

VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland::
	.string "¡Oh! ¡Un ORI-TICKET! Qué raro es.\p"
	.string "Te llevaremos encantados a Isla\n"
	.string "Origen cuando quieras.$"

VermilionCity_Text_BoardSeagallopFerry::
	.string "¿Quieres subir a un ferry Surcamar?$"

VermilionCity_Text_Seagallop10Departing::
	.string "Vale, todo en orden para que subas\n"
	.string "a un ferry especial.\p"
	.string "El Surcamar RÁPIDO 10 zarpará de\n"
	.string "inmediato.$"

VermilionCity_Text_Seagallop12Departing::
	.string "Vale, todo en orden para que subas\n"
	.string "a un ferry especial.\p"
	.string "El Surcamar RÁPIDO 12 zarpará de\n"
	.string "inmediato.$"

VermilionCity_Text_Route2AideHasPackageForYou::
	.string "¡Oh, hola, {PLAYER}! ¿Qué tal?\p"
	.string "Soy yo, uno de los AYUDANTES del Prof.\n"
	.string "Oak.\p"
	.string "¿Has visto al otro AYUDANTE?\p"
	.string "Tenía un paquete del Prof.\n"
	.string "Oak para ti, {PLAYER}.\p"
	.string "Dijo que te buscaría por la Ruta 2,\n"
	.string "{PLAYER}.\p"
	.string "Si pasas por allí, búscalo, por favor.$"

