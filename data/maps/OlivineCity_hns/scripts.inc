OlivineCity_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox OlivineCity_Text_YoungsterPokegear, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_YoungsterPokegear::
	.string "Eso que llevas…\n"
	.string "es un PokéNav, ¿no?\l"
	.string "Vaya, cómo mola.$"

OlivineCity_EventScript_Sailor2::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_Sailor2::
	.string "¡La Liga tiene a Yasmina como la\n"
	.string "sexta Líder más fuerte!\p"
	.string "¡Ja! Menuda tontería.\p"
	.string "¡Es imposible que Fredo dañe a los\n"
	.string "Pokémon de ACERO de Yasmina!\p"
	.string "Pura burocracia, si me preguntas.\p"
	.string "¡Es para temerla, eso seguro!$"

OlivineCity_EventScript_Sailor1::
	lock
	faceplayer
	msgbox OlivineCity_Text_Sailor1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_Sailor1::
	.string "Los caminos oscuros son peligrosos\n"
	.string "de noche.\p"
	.string "¡Pero en plena oscuridad el mar es\n"
	.string "todavía más traicionero!\p"
	.string "Sin la luz del FARO para guiarlo,\n"
	.string "ningún barco puede navegar.$"

OlivineCity_EventScript_Machoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOKE, CRY_MODE_NORMAL
	msgbox OlivineCity_Text_Machoke, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OlivineCity_Text_Machoke::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machoke:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡CHO!$"

SE_J_OlivineCity_hns_OlivineCity_EventScript_Item_ChargeBeam::
	finditem ITEM_TM_SHOCK_WAVE
	end

OlivineCity_EventScript_EonTicketWoman::
	lock
	faceplayer
	goto_if_set FLAG_SE_KANTO_CHAMPION, OlivineCity_EventScript_EonTicketWomanChamp
	msgbox OlivineCity_Text_EonTicketWoman1, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_EonTicketWoman1::
	.string "¡Me llamo Mary!\p"
	.string "Es broma, ¡pero me encanta el programa\n"
	.string "de radio de Mary!$"

OlivineCity_EventScript_EonTicketWomanChamp::
	msgbox OlivineCity_Text_EonTicketWoman2, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_EonTicketWoman2::
	.string "¡¡¡Tú debes de ser {PLAYER}!!!\p"
	.string "¡Madre mía! ¡Quien ganó la Liga!\p"
	.string "¡Me enteré de tu victoria en Kanto por\n"
	.string "el programa de radio de Mary!$"

OlivineCity_EventScript_GymSign::
	lock
	msgbox OlivineCity_Text_GymSign, MSGBOX_SIGN
	end

OlivineCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Olivo\n"
	.string "Líder: Yasmina\p"
	.string "La chica de la defensa de acero$"

OlivineCity_EventScript_LighthouseSign::
	lock
	msgbox OlivineCity_Text_LighthouseSign, MSGBOX_SIGN
	end

OlivineCity_Text_LighthouseSign::
	.string "Faro de Olivo\n"
	.string "También llamado FARO\l"
	.string "RESPLANDOR$"

OlivineCity_EventScript_PortSign::
	lock
	msgbox OlivineCity_Text_PortSign, MSGBOX_SIGN
	end

OlivineCity_Text_PortSign::
	.string "PUERTO de Olivo\n"
	.string "MUELLE DEL FERRY$"

OlivineCity_EventScript_Sign::
	lock
	msgbox OlivineCity_Text_Sign, MSGBOX_SIGN
	end

OlivineCity_Text_Sign::
	.string "Ciudad Olivo\p"
	.string "El puerto más cercano a tierras\n"
	.string "extranjeras$"

OlivineCity_EventScript_CafeSign::
	msgbox OlivineCity_Text_CafeSign, MSGBOX_SIGN
	end

OlivineCity_Text_CafeSign::
	.string "Café Olivo\n"
	.string "DONDE LOS MARINEROS FUERTES\l"
	.string "DISFRUTAN DE UNA BUENA COMIDA$"
