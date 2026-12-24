MossdeepCity_StevensHouse_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MossdeepCity_StevensHouse_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, MossdeepCity_StevensHouse_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, MossdeepCity_StevensHouse_OnFrame
	.byte 0

MossdeepCity_StevensHouse_OnLoad:
	call_if_unset FLAG_SYS_GAME_CLEAR, MossdeepCity_StevensHouse_EventScript_HideStevensNote
	call_if_ge VAR_SE_STEVEN_QUEST, 3, MossdeepCity_StevensHouse_EventScript_HideStevensNote @ Super Emerald: STEVEN is home
	end

MossdeepCity_StevensHouse_EventScript_HideStevensNote::
	setmetatile 6, 4, METATILE_GenericBuilding_TableEdge, TRUE
	return

MossdeepCity_StevensHouse_OnTransition:
	call_if_eq VAR_STEVENS_HOUSE_STATE, 2, MossdeepCity_StevensHouse_EventScript_SetStevenPos
	call_if_ge VAR_SE_STEVEN_QUEST, 3, MossdeepCity_StevensHouse_EventScript_StevenIsHome
	end

@ Super Emerald: after his journey through JOHTO, KANTO and SINNOH, STEVEN keeps his promise
@ and goes back home; his old letter is gone from the table.
MossdeepCity_StevensHouse_EventScript_StevenIsHome::
	clearflag FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_STEVEN
	setflag FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_INVISIBLE_NINJA_BOY
	return

MossdeepCity_StevensHouse_EventScript_SetStevenPos::
	setobjectxyperm LOCALID_STEVENS_HOUSE_STEVEN, 6, 5
	setobjectmovementtype LOCALID_STEVENS_HOUSE_STEVEN, MOVEMENT_TYPE_FACE_UP
	return

MossdeepCity_StevensHouse_OnFrame:
	map_script_2 VAR_STEVENS_HOUSE_STATE, 1, MossdeepCity_StevensHouse_EventScript_StevenGivesDive
	.2byte 0

MossdeepCity_StevensHouse_EventScript_StevenGivesDive::
	lockall
	applymovement LOCALID_STEVENS_HOUSE_STEVEN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	playse SE_PIN
	applymovement LOCALID_STEVENS_HOUSE_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_STEVENS_HOUSE_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_STEVENS_HOUSE_STEVEN, MossdeepCity_StevensHouse_Movement_StevenApproachPlayer
	waitmovement 0
	msgbox MossdeepCity_StevensHouse_Text_YouveEarnedHMDive, MSGBOX_DEFAULT
	call MossdeepCity_StevensHouse_EventScript_TryGiveDive
	closemessage
	delay 20
	applymovement LOCALID_STEVENS_HOUSE_STEVEN, MossdeepCity_StevensHouse_Movement_StevenReturn
	waitmovement 0
	setflag FLAG_HIDE_MOSSDEEP_CITY_SCOTT
	setflag FLAG_HIDE_SEAFLOOR_CAVERN_ENTRANCE_AQUA_GRUNT
	setvar VAR_STEVENS_HOUSE_STATE, 2
	releaseall
	end

MossdeepCity_StevensHouse_Movement_StevenApproachPlayer:
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_left
	walk_in_place_faster_down
	step_end

MossdeepCity_StevensHouse_Movement_StevenReturn:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_in_place_faster_up
	step_end

MossdeepCity_StevensHouse_EventScript_BeldumPokeball::
	lockall
	msgbox MossdeepCity_StevensHouse_Text_TakeBallContainingBeldum, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_StevensHouse_EventScript_LeaveBeldum
	goto MossdeepCity_StevensHouse_EventScript_GiveBeldum
	end

MossdeepCity_StevensHouse_EventScript_LeaveBeldum::
	msgbox MossdeepCity_StevensHouse_Text_LeftPokeBallWhereItWas, MSGBOX_DEFAULT
	releaseall
	end

MossdeepCity_StevensHouse_EventScript_GiveBeldum::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BELDUM
	givemon SPECIES_BELDUM, 5
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, MossdeepCity_StevensHouse_EventScript_SendBeldumParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, MossdeepCity_StevensHouse_EventScript_SendBeldumPC
	goto Common_EventScript_NoMoreRoomForPokemon
	end

MossdeepCity_StevensHouse_EventScript_SendBeldumParty::
	call MossdeepCity_StevensHouse_EventScript_ReceivedBeldumFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_StevensHouse_EventScript_ReceivedBeldum
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto MossdeepCity_StevensHouse_EventScript_ReceivedBeldum
	end

MossdeepCity_StevensHouse_EventScript_SendBeldumPC::
	call MossdeepCity_StevensHouse_EventScript_ReceivedBeldumFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_StevensHouse_EventScript_BeldumTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto MossdeepCity_StevensHouse_EventScript_BeldumTransferredToPC
	end

MossdeepCity_StevensHouse_EventScript_BeldumTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto MossdeepCity_StevensHouse_EventScript_ReceivedBeldum
	end

MossdeepCity_StevensHouse_EventScript_ReceivedBeldumFanfare::
	bufferspeciesname STR_VAR_2, SPECIES_BELDUM
	removeobject LOCALID_STEVENS_HOUSE_BALL
	playfanfare MUS_OBTAIN_ITEM
	message MossdeepCity_StevensHouse_Text_ObtainedBeldum
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_BELDUM
	return

MossdeepCity_StevensHouse_EventScript_ReceivedBeldum::
	setflag FLAG_HIDE_MOSSDEEP_CITY_STEVENS_HOUSE_BELDUM_POKEBALL
	setflag FLAG_RECEIVED_BELDUM
	releaseall
	end

MossdeepCity_StevensHouse_EventScript_RockDisplay::
	msgbox MossdeepCity_StevensHouse_Text_CollectionOfRareRocks, MSGBOX_SIGN
	end

MossdeepCity_StevensHouse_EventScript_Steven::
	goto_if_ge VAR_STEVENS_HOUSE_STATE, 2, MossdeepCity_StevensHouse_EventScript_CheckDive
	goto MossdeepCity_StevensHouse_EventScript_StevenStory

MossdeepCity_StevensHouse_EventScript_CheckDive::
	checkitem ITEM_HM_DIVE
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_StevensHouse_EventScript_StevenStory
	lock
	faceplayer
	call MossdeepCity_StevensHouse_EventScript_TryGiveDive
	release
	end

MossdeepCity_StevensHouse_EventScript_TryGiveDive::
	giveitem ITEM_HM_DIVE
	goto_if_eq VAR_RESULT, FALSE, MossdeepCity_StevensHouse_EventScript_DiveBagFull
	setflag FLAG_RECEIVED_HM_DIVE
	setflag FLAG_OMIT_DIVE_FROM_STEVEN_LETTER
	msgbox MossdeepCity_StevensHouse_Text_ExplainDive, MSGBOX_DEFAULT
	return

MossdeepCity_StevensHouse_EventScript_DiveBagFull::
	call Common_EventScript_BagIsFull
	msgbox MossdeepCity_StevensHouse_Text_DiveTryAgain, MSGBOX_DEFAULT
	return

MossdeepCity_StevensHouse_Text_DiveTryAgain:
	.string "Te guardaré Buceo aquí. Háblame cuando\n"
	.string "tengas sitio en la Mochila.$"

MossdeepCity_StevensHouse_EventScript_StevenStory::
	goto_if_ge VAR_SE_STEVEN_QUEST, 3, MossdeepCity_StevensHouse_EventScript_StevenBackHome
	msgbox MossdeepCity_StevensHouse_Text_UnderwateCavernBetweenMossdeepSootopolis, MSGBOX_NPC
	end

MossdeepCity_StevensHouse_EventScript_StevenBackHome::
	msgbox MossdeepCity_StevensHouse_Text_StevenBackHome, MSGBOX_NPC
	end

MossdeepCity_StevensHouse_Text_StevenBackHome:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Te doy la bienvenida, {PLAYER}.\n"
	.string "Te dije que volvería a Algaria.\p"
	.string "Las piedras que encontré en Johto,\n"
	.string "Kanto y Sinnoh ya están todas aquí.\p"
	.string "Cada una me recuerda a un combate\n"
	.string "contigo. Ven cuando quieras.$"

MossdeepCity_StevensHouse_EventScript_Letter::
	lockall
	msgbox MossdeepCity_StevensHouse_Text_LetterFromSteven, MSGBOX_DEFAULT
	releaseall
	end

@ Unused, leftover from RS
MossdeepCity_StevensHouse_EventScript_DiveItemBall::
	finditem ITEM_HM_DIVE
	setflag FLAG_RECEIVED_HM_DIVE
	end

MossdeepCity_StevensHouse_Text_YouveEarnedHMDive:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\p"
	.string "Como ves, aquí no hay gran cosa,\n"
	.string "pero esta es mi casa.\p"
	.string "Gracias por todo lo que has hecho.\p"
	.string "Esto es una muestra\n"
	.string "de mi agradecimiento.\l"
	.string "Es la MÁQUINA OCULTA BUCEO.\p"
	.string "No te cortes: te has ganado esta MO.$"

MossdeepCity_StevensHouse_Text_ExplainDive:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mientras usas SURF,\n"
	.string "verás zonas de agua más oscura.\p"
	.string "Si llegas a aguas profundas como esas,\n"
	.string "usa BUCEO. Bajarás al fondo del mar.\p"
	.string "Cuando quieras volver a subir,\n"
	.string "usa BUCEO otra vez.\p"
	.string "Aunque en algunos lugares no podrás\n"
	.string "salir a la superficie.$"

MossdeepCity_StevensHouse_Text_UnderwateCavernBetweenMossdeepSootopolis:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Máximo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Al parecer, hay una caverna\n"
	.string "submarina entre Algaria y Arrecípolis.\p"
	.string "Ya sabes, la que encontró el Capitán\n"
	.string "Stern con su submarino.$"

MossdeepCity_StevensHouse_Text_TakeBallContainingBeldum:
	.string "{PLAYER} ha mirado la Poké Ball.\p"
	.string "Contenía al Pokémon Beldum.\p"
	.string "¿Coger la Poké Ball?$"

MossdeepCity_StevensHouse_Text_ObtainedBeldum:
	.string "¡{PLAYER} ha conseguido un Beldum!$"

@ Unused
MossdeepCity_StevensHouse_Text_NoSpaceForAnotherMon:
	.string "No hay sitio para otro Pokémon.$"

MossdeepCity_StevensHouse_Text_LeftPokeBallWhereItWas:
	.string "{PLAYER} ha dejado la Poké Ball\n"
	.string "donde estaba.$"

MossdeepCity_StevensHouse_Text_LetterFromSteven:
	.string "Es una carta.\p"
	.string "… … … … … …\p"
	.string "Para {PLAYER}…\p"
	.string "He decidido emprender un viaje para\n"
	.string "reflexionar y entrenar.\p"
	.string "No pienso volver a casa en un tiempo.\p"
	.string "Tengo que pedirte un favor.\p"
	.string "Quiero que te quedes la Poké Ball\n"
	.string "que hay en la mesa.\p"
	.string "Dentro está Beldum, mi Pokémon\n"
	.string "favorito.\p"
	.string "Cuento contigo.\p"
	.string "Ojalá nuestros caminos vuelvan\n"
	.string "a cruzarse.\p"
	.string "Máximo PEÑAS$"

MossdeepCity_StevensHouse_Text_CollectionOfRareRocks:
	.string "Es una colección de rocas y piedras\n"
	.string "raras que ha reunido Máximo.$"

