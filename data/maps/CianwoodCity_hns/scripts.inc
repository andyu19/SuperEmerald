CianwoodCity_hns_MapScripts::
	.byte 0

CianwoodCity_EventScript_PokefanM::
	lock
	faceplayer
	msgbox CianwoodCity_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_PokefanM::
	.string "Las rocas del norte del pueblo se\n"
	.string "pueden romper.\p"
	.string "Quizá escondan algo.\p"
	.string "Tus Pokémon podrían romperlas\n"
	.string "con GOLPE ROCA.$"

CianwoodCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox CianwoodCity_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_Youngster::
	.string "Con VUELO puedes volver a Olivo\n"
	.string "en un instante.$"

CianwoodCity_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodCity_Text_Lass::
	.string "Aníbal, el Líder del Gimnasio, entrena\n"
	.string "con sus propios Pokémon de lucha.$"

CianwoodCity_Text_ChucksWifeEasierToFly::
	.string "¿Has cruzado el mar para llegar aquí?\p"
	.string "Habrá sido duro.\p"
	.string "Sería mucho más fácil si tus Pokémon\n"
	.string "supieran usar VUELO…$"

SE_J_CianwoodCity_hns_CianwoodCity_EventScript_ChucksWife::
	msgbox CianwoodCity_Text_ChucksWifeEasierToFly, MSGBOX_NPC
	end

CianwoodCity_EventScript_CitySign::
	lock
	msgbox CianwoodCity_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

CianwoodCity_Text_Sign::
	.string "Ciudad Orquídea\p"
	.string "Un puerto rodeado de mares bravos$"

CianwoodCity_EventScript_Pharmacy::
	lock
	msgbox CianwoodCity_Text_PharmacySign, MSGBOX_SIGN
	closemessage
	release
	end

CianwoodCity_Text_PharmacySign::
	.string "500 años de tradición\p"
	.string "FARMACIA de Ciudad Orquídea\p"
	.string "Resolvemos sus dudas sobre medicinas$"

CianwoodCity_EventScript_GymSign::
	lock
	msgbox CianwoodCity_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

CianwoodCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Orquídea\p"
	.string "Líder: Aníbal\p"
	.string "Sus rugientes puños hablan por él$"

CianwoodCity_EventScript_CaveSign::
	lock
	msgbox CianwoodCity_Text_Safari, MSGBOX_SIGN
	closemessage
	release
	end

CianwoodCity_Text_Safari::
	.string "CUEVA ACANTILADO\n"
	.string "Camino a la Zona Safari$"
