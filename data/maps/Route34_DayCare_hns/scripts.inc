Route34_DayCare_hns_MapScripts::
	.byte 0


Route34_Text_SeeWifeIfYoudLikeMeToRaiseMon::
	.string "Soy el SEÑOR DE LA GUARDERÍA.\p"
	.string "Ayudo a cuidar de los preciados\n"
	.string "Pokémon de los Entrenadores.\p"
	.string "Si quieres que criemos a tus Pokémon,\n"
	.string "habla con mi mujer.$"

Route34_DayCare_Text_WouldYouLikeUsToRaiseAMon::
	.string "Soy la SEÑORA DE LA GUARDERÍA.\p"
	.string "Podemos criar Pokémon por ti.\p"
	.string "¿Quieres que criemos alguno?$"

SE_J_Route34_DayCare_hns_Route34_DayCare_EventScript_DaycareWoman::
	msgbox Route34_DayCare_Text_WouldYouLikeUsToRaiseAMon, MSGBOX_NPC
	end

Route34_DayCare_EventScript_Ditto::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DITTO, CRY_MODE_NORMAL
	msgbox Route34_DayCare_Text_Ditto, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route34_DayCare_Text_Ditto::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Ditto:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tto!$"

Route34_DayCare_Text_ClerkBefore::
	.string "Soy el hijo de la pareja de la GUARDERÍA.\p"
	.string "Crecí viendo jugar a Ditto.\p"
	.string "¡Algunos días juraría que teníamos\n"
	.string "dos Eevee!$"

SE_J_Route34_DayCare_hns_Route34_DayCare_EventScript_Clerk::
	msgbox Route34_DayCare_Text_ClerkBefore, MSGBOX_NPC
	end

Route34_DayCare_Text_Bookshelf1::
	.string "¡Una enciclopedia de POKéMON BEBÉ!\p"
	.string "TOMO 1: TODO SOBRE LAS HABILIDADES$"

SE_J_Route34_DayCare_hns_Route34_DayCare_Bookshelf1::
	msgbox Route34_DayCare_Text_Bookshelf1, MSGBOX_SIGN
	end

Route34_DayCare_Text_Bookshelf2::
	.string "¡Una enciclopedia de POKéMON BEBÉ!\p"
	.string "TOMO 2: TIPOS TÍPICOS$"

SE_J_Route34_DayCare_hns_Route34_DayCare_Bookshelf2::
	msgbox Route34_DayCare_Text_Bookshelf2, MSGBOX_SIGN
	end

Route34_DayCare_Text_Bookshelf4::
	.string "¡Una enciclopedia de POKéMON BEBÉ!\p"
	.string "TOMO 4: GESTOS ADORABLES$"

SE_J_Route34_DayCare_hns_Route34_DayCare_Bookshelf4::
	msgbox Route34_DayCare_Text_Bookshelf4, MSGBOX_SIGN
	end

Route34_DayCare_Text_Bookshelf3::
	.string "¡Una enciclopedia de POKéMON BEBÉ!\p"
	.string "TOMO 3: LOS GRITOS DE LOS BEBÉS$"

SE_J_Route34_DayCare_hns_Route34_DayCare_Bookshelf3::
	msgbox Route34_DayCare_Text_Bookshelf3, MSGBOX_SIGN
	end
