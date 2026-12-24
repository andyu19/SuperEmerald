NewBarkTown_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_EventScript_OroNewBarkOnTransition
	.byte 0

NewBarkTown_Text_FatManState3::
	.string "¡Eh! ¡Esto es Pueblo Primavera!\p"
	.string "Dicen que el Prof.\n"
	.string "Elm ha descubierto nuevos Pokémon.$"

SE_J_NewBarkTown_hns_NewBarkTown_EventScript_FatMan::
	msgbox NewBarkTown_Text_FatManState3, MSGBOX_NPC
	end

NewBarkTown_Text_LassState5::
	.string "¿Has venido desde Hoenn?\n"
	.string "¡Tu familia te echará de menos!$"

SE_J_NewBarkTown_hns_NewBarkTown_EventScript_Lass::
	msgbox NewBarkTown_Text_LassState5, MSGBOX_NPC
	end

NewBarkTown_EventScript_Wooper::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_WOOPER, CRY_MODE_NORMAL
	msgbox NewBarkTown_Text_Wooper, MSGBOX_DEFAULT
	waitmoncry
	release
	end

NewBarkTown_Text_Wooper::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Wooper:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Wuuuuuup.$"

NewBarkTown_EventScript_TownSign::
	msgbox NewBarkTown_Text_Sign, MSGBOX_SIGN
	closemessage
	end

NewBarkTown_Text_Sign::
	.string "Pueblo Primavera\p"
	.string "El pueblo donde soplan los vientos\n"
	.string "de un nuevo comienzo$"

NewBarkTown_EventScript_Door::
	msgbox NewBarkTown_Text_Door, MSGBOX_SIGN
	end

NewBarkTown_Text_Door::
	.string "La puerta está cerrada con llave.$"

NewBarkTown_EventScript_PlayersHouseMailbox::
	msgbox NewBarkTown_Text_PlayersHouse, MSGBOX_SIGN
	end

NewBarkTown_Text_PlayersHouse::
	.string "CASA de Oro$"

NewBarkTown_EventScript_ElmsHouseMailbox::
	msgbox NewBarkTown_Text_ElmsHouse, MSGBOX_SIGN
	end

NewBarkTown_Text_ElmsHouse::
	.string "CASA del Prof. Elm$"

NewBarkTown_EventScript_LabSign::
	msgbox NewBarkTown_Text_LabSign, MSGBOX_SIGN
	end

NewBarkTown_Text_LabSign::
	.string "LABORATORIO del Prof. Elm$"
