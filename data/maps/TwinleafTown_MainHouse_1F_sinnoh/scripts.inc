TwinleafTown_MainHouse_1F_sinnoh_MapScripts::
	.byte 0

@ Super Emerald: the player is a TRAINER from HOENN, not this family's child
TwinleafTown_MainHouse_1F_EventScript_Mom::
	lock
	faceplayer
	msgbox TwinleafTown_MainHouse_1F_Text_SNMomRest, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox TwinleafTown_MainHouse_1F_Text_MomTalk, MSGBOX_DEFAULT
	release
	end

TwinleafTown_MainHouse_1F_Text_SNMomRest::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Señora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh! ¡Debes de ser la leyenda\n"
	.string "de Hoenn de la que todos hablan!\p"
	.string "Mi hijo está de viaje con su amigo\n"
	.string "Israel, así que la casa está muy\l"
	.string "tranquila…\p"
	.string "Descansa aquí un rato, por favor.$"

TwinleafTown_MainHouse_1F_Text_MomTalk::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Señora:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Trata siempre con cariño\n"
	.string "a tus Pokémon.\p"
	.string "¡No se esfuerzan por ellos, sino por ti!$"
