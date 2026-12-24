EcruteakCity_hns_MapScripts::
	.byte 0

EcruteakCity_EventScript_Lass::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass1::
	.string "Voy a ensayar al TEATRO DE DANZA.\n"
	.string "¿Me acompañas?$"

EcruteakCity_EventScript_SageRight::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps2::
	.string "¿Has visto bailar a las Chicas Kimono?\p"
	.string "Fíjate en sus pies cuando la música va\n"
	.string "más lenta. ¡Las cinco giran a la vez!$"

EcruteakCity_EventScript_Gramps::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps1, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps1::
	.string "En Iris había dos torres:\n"
	.string "una al este y otra al oeste.$"

EcruteakCity_EventScript_SageTower::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Gramps3, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Gramps3::
	.string "En un pasado lejano…\p"
	.string "esta torre ardió en un incendio.\n"
	.string "Tres Pokémon sin nombre murieron en él.\p"
	.string "Un Pokémon de los colores del arcoíris\n"
	.string "bajó del cielo y los resucitó…\p"
	.string "Es una leyenda que se transmiten los\n"
	.string "Líderes del Gimnasio de Iris.\p"
	.string "¿Yo?\p"
	.string "Yo entrenaba Pokémon hace mucho,\n"
	.string "mucho tiempo. ¡Jo, jo, jo!$"

EcruteakCity_EventScrip_Man::
	lock
	faceplayer
	goto_if_set FLAG_AMPHAROS_HEALED, EcruteakCity_EventScrip_Man2
	msgbox EcruteakCity_Text_Fisher, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Fisher::
	.string "He oído un rumor sobre el FARO de Olivo.\p"
	.string "El Pokémon que da la luz se puso\n"
	.string "enfermo. Parece que están en apuros.$"

EcruteakCity_EventScrip_Man2::
	msgbox EcruteakCity_Text_Fisher_JasmineReturned, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Fisher_JasmineReturned::
	.string "El Pokémon del Faro de Olivo se\n"
	.string "ha curado.\p"
	.string "Los barcos ya pueden salir de\n"
	.string "noche sin peligro.$"

EcruteakCity_EventScript_Girl::
	lock
	faceplayer
	goto_if_set FLAG_SE_BEASTS_RELEASED, EcruteakCity_EventScript_Girl2
	msgbox EcruteakCity_Text_Lass2, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass2::
	.string "La torre que había aquí…\p"
	.string "Mi abuela me contó que antes era\n"
	.string "mucho más alta.\p"
	.string "Dicen que ahora hay fantasmas.$"

EcruteakCity_EventScript_Girl2::
	msgbox EcruteakCity_Text_Lass2_ReleasedBeasts, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Lass2_ReleasedBeasts::
	.string "Tres Pokémon grandes salieron\n"
	.string "corriendo cada uno por un lado.\l"
	.string "¿Qué eran?$"

EcruteakCity_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

EcruteakCity_EventScript_Vulpix::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_VULPIX, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Vulpix, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Text_Vulpix::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Vulpix:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Vullll Pix!$"

EcruteakCity_EventScript_Eevee::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_EEVEE, CRY_MODE_NORMAL
	msgbox EcruteakCity_Text_Eevee, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EcruteakCity_Text_Eevee::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Eevee:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Viii!$"

EcruteakCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox EcruteakCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Text_Youngster::
	.string "Mi abuelo vio un Gyarados rojo en el\n"
	.string "Lago de la Furia. ¡Quién lo viera!$"

EcruteakCity_EventScript_GymSign::
	lock
	msgbox EcruteakCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

EcruteakCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Iris Líder:\n"
	.string "Morti\p"
	.string "El místico vidente del futuro$"

EcruteakCity_EventScript_TheaterSign::
	lock
	msgbox EcruteakCity_Text_DanceTheaterSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_DanceTheaterSign::
	.string "TEATRO DE DANZA de Iris$"

EcruteakCity_EventScript_OfficeSign::
	lock
	msgbox EcruteakCity_Text_OfficeSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_OfficeSign::
	.string "Puesto de control de la Torre Hojalata\p"
	.string "Prohibido el paso a quien no sea digno.$"

EcruteakCity_EventScript_BurnedSign::
	lock
	msgbox EcruteakCity_Text_BurnedTowerSign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_BurnedTowerSign::
	.string "Torre Quemada\p"
	.string "La destruyó un misterioso incendio.\p"
	.string "No se acerquen, es peligrosa.$"

EcruteakCity_EventScript_CitySign::
	lock
	msgbox EcruteakCity_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end	

EcruteakCity_Text_Sign::
	.string "Ciudad Iris\n"
	.string "Una ciudad histórica\p"
	.string "Donde el pasado se une al PRESENTE$"
