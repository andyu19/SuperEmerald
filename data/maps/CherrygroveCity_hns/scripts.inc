CherrygroveCity_hns_MapScripts::
	.byte 0

CherryGroveCity_EventScript_Fisherman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MYSTICWATER, CherryGroveCity_EventScript_Fisherman2
	msgbox CherrygroveCity_Text_MysticWaterGuyBefore, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CherryGroveCity_EventScript_Fisherman2
	giveitem ITEM_MYSTIC_WATER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull 
	closemessage
	setflag FLAG_GOT_MYSTICWATER
	release
	end

CherryGroveCity_EventScript_Fisherman2::
	msgbox CherrygroveCity_Text_MysticWaterGuyAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_Text_MysticWaterGuyAfter::
	.string "Pues vuelvo a la pesca.$"

CherrygroveCity_Text_MysticWaterGuyBefore::
	.string "Un Pokémon que atrapé llevaba\n"
	.string "un objeto.\p"
	.string "Creo que es AGUA MÍSTICA.\p"
	.string "A mí no me hace falta, ¿lo quieres?$"

CherryGroveCity_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_SYS_POKEDEX_GET, CherryGroveCity_EventScript_Boy2
	msgbox CherrygroveCity_Text_YoungsterNoPokedex, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_Text_YoungsterNoPokedex::
	.string "La casa del Sr.\n"
	.string "Pokémon está más adelante.$"

CherryGroveCity_EventScript_Boy2::
	msgbox CherrygroveCity_Text_YoungsterHavePokedex, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_Text_YoungsterHavePokedex::
	.string "He luchado contra los Entrenadores\n"
	.string "del camino.\p"
	.string "¡Mis Pokémon han perdido y están\n"
	.string "hechos polvo! Tengo que llevarlos\l"
	.string "a un CENTRO Pokémon.$"

CherryGroveCity_EventScript_Lass::
	lock
	faceplayer
	msgbox CherrygroveCity_Text_TeacherHaveMapCard, MSGBOX_DEFAULT
	closemessage
	release
	end

CherrygroveCity_Text_TeacherHaveMapCard::
	.string "Con los Pokémon, cualquier viaje\n"
	.string "es divertido.$"

CherryGroveCity_EventScript_Corsola::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CORSOLA, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Corsola, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_Text_Corsola::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Corsola:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Corsola! ¡La!$"

CherryGroveCity_EventScript_Staryu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_STARYU, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Staryu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_Text_Staryu::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Staryu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Yuuuuuuuu.$"

CherryGroveCity_EventScript_Krabby::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KRABBY, CRY_MODE_NORMAL
	msgbox CherryGroveCity_Text_Krabby, MSGBOX_DEFAULT
	waitmoncry
	release
	end

CherryGroveCity_Text_Krabby::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Krabby:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡COOOOQUIII!$"

CherryGroveCity_EventScript_Sign::
	lock
	msgbox CherrygroveCity_Text_CitySign, MSGBOX_SIGN
	closemessage
	release
	end	

CherrygroveCity_Text_CitySign::
	.string "Ciudad Cerezo\p"
	.string "La ciudad de las flores lindas\n"
	.string "y fragantes$"
