GoldenrodCity_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_EventScript_OroGoldenrodOnTransition
	.byte 0

GoldenrodCity_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Lass::
	.string "El hombre de dentro valora los motes\n"
	.string "de tus Pokémon.\p"
	.string "Hasta puede cambiarlos.$"

GoldenrodCity_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_DAY_POKEMON, GoldenrodCity_EventScript_Hiker2
	msgbox GoldenrodCity_Text_HikerDay, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_HikerDay::
	.string "Cuando entré en el Casino era de noche…\n"
	.string "¿¡Cuánto tiempo he estado ahí!?$"

GoldenrodCity_EventScript_Hiker2::
	msgbox GoldenrodCity_Text_HikerNight, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_HikerNight::
	.string "Cuando entré en el Casino era de día…\n"
	.string "¿¡Cuánto tiempo he estado ahí!?$"

GoldenrodCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Gramps, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Gramps::
	.string "¡Uf! Esta ciudad es tan grande\n"
	.string "que no encuentro nada.$"

GoldenrodCity_EventScript_Youngster::
	msgbox GoldenrodCity_Text_Youngster1, MSGBOX_NPC
	end

GoldenrodCity_Text_Youngster1::
	.string "Sé que hay una TIENDA DE BICIS nueva,\n"
	.string "pero no la encuentro por ninguna parte.$"

GoldenrodCity_EventScript_Youngster2::
	msgbox GoldenrodCity_Text_Youngster2, MSGBOX_NPC
	end

GoldenrodCity_Text_Youngster2::
	.string "Ji, ji, ji, ji…\p"
	.string "Me han regañado por jugar en el sótano\n"
	.string "del CENTRO COMERCIAL.$"

GoldenrodCity_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_GOLDENROD_ROCKET_SCOUT, GoldenrodCity_EventScript_CooltrainerFCleared
	msgbox GoldenrodCity_Text_CooltrainerF1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_CooltrainerF1::
	.string "¿Ese hombre de negro va disfrazado\n"
	.string "del Team Rocket?\p"
	.string "¡Qué tontería!$"

GoldenrodCity_EventScript_CooltrainerFCleared::
	goto_if_eq VAR_SE_ROCKET_QUEST, 0, SE_GoldenrodCooltrainer_Rumor_Script
	msgbox GoldenrodCity_Text_CooltrainerF1_Cleared, MSGBOX_NPC
	end

GoldenrodCity_Text_CooltrainerF1_Cleared::
	.string "¿Ese hombre de negro era de verdad del\n"
	.string "Team Rocket? ¡No me lo puedo creer!$"

GoldenrodCity_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_PokefanM::
	.string "Construyeron la nueva Torre Radio para\n"
	.string "sustituir a la vieja, que crujía.$"

GoldenrodCity_EventScript_Snubbull::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SNUBBULL, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_Snubbull, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_Text_Snubbull::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Snubbull:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡SNUUUBUUUULL!$"

GoldenrodCity_EventScript_Mime::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MR_MIME, CRY_MODE_NORMAL
	msgbox GoldenrodCity_Text_MrMime, MSGBOX_DEFAULT
	waitmoncry
	release
	end

GoldenrodCity_Text_MrMime::
	.string "……………………….$"

GoldenrodCity_EventScript_Woman::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Woman::
	.string "Entrenaba en el Gimnasio de Blanca,\n"
	.string "pero tanto llanto me daba dolor\l"
	.string "de cabeza.$"

GoldenrodCity_EventScript_Beauty::
	lock
	faceplayer
	msgbox GoldenrodCity_Text_Beauty, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_Text_Beauty::
	.string "¡Este es el Gimnasio de Trigal!\p"
	.string "¡Nuestra Líder, Blanca, es la más\n"
	.string "linda de todo Johto!$"

GoldenrodCity_EventScript_SignRadio::
	lock
	msgbox GoldenrodCity_Text_RadioTowerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_RadioTowerSign::
	.string "Torre Radio de Ciudad Trigal$"

GoldenrodCity_EventScript_SignGameCorner::
	lock
	msgbox GoldenrodCity_Text_GameCornerSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_GameCornerSign::
	.string "¡Tu patio de recreo!\p"
	.string "Casino de Ciudad Trigal$"

GoldenrodCity_EventScript_SignTrain::
	lock
	msgbox GoldenrodCity_Text_StationSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_StationSign::
	.string "ESTACIÓN de Ciudad Trigal$"

GoldenrodCity_EventScript_SignUnderground::
	lock
	msgbox GoldenrodCity_Text_UndergroundSouthSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_UndergroundSouthSign::
	.string "ENTRADA AL SUBTERRÁNEO$"

GoldenrodCity_EventScript_SignBike::
	lock
	msgbox GoldenrodCity_Text_BikeShopSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_BikeShopSign::
	.string "¡El mundo es un carril bici!\n"
	.string "TIENDA DE BICIS$"

GoldenrodCity_EventScript_SignGym::
	lock
	msgbox GoldenrodCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Trigal\n"
	.string "Líder: Blanca\p"
	.string "¡La chica increíblemente guapa!$"

GoldenrodCity_EventScript_SignFlower::
	lock
	msgbox GoldenrodCity_Text_FlowerShopSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_FlowerShopSign::
	.string "Bellas y en flor FLORISTERÍA$"

GoldenrodCity_EventScript_SignDept::
	lock
	msgbox GoldenrodCity_Text_DeptStoreSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_Text_DeptStoreSign::
	.string "¡Artículos POKéMON de todo tipo!\p"
	.string "CENTRO COMERCIAL de Trigal$"

GoldenrodCity_EventScript_NameRaterSign::
	msgbox GoldenrodCity_Text_NameRaterSign, MSGBOX_SIGN
	end

GoldenrodCity_Text_NameRaterSign::
	.string "CALIFICADOR DE MOTES\p"
	.string "Valoramos los motes de tus POKéMON$"

SE_GoldenrodCooltrainer_Rumor_Script::
	msgbox SE_GoldenrodCooltrainer_Rumor_Text, MSGBOX_NPC
	end

SE_GoldenrodCooltrainer_Rumor_Text::
	.string "¿Te has enterado?\n"
	.string "¡Han vuelto a ver en Johto a antiguos\l"
	.string "jefes del Team Rocket!\p"
	.string "Ojalá solo sea un rumor…$"
