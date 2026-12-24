Route39_hns_MapScripts::
	.byte 0

Route39_EventScript_Norman::
	trainerbattle_single TRAINER_NORMAN_HNS, Route39_Text_PsychicNormanSeen, Route39_Text_PsychicNormanBeaten
	msgbox Route39_Text_PsychicNormanAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PsychicNormanAfter::
	.string "¿Sabes que cada Pokémon tiene\n"
	.string "habilidades distintas?\p"
	.string "Con la gente pasa igual.\n"
	.string "Cada cual tiene su potencial.$"

Route39_Text_PsychicNormanBeaten::
	.string "Oh, tus Pokémon tienen potencial.$"

Route39_Text_PsychicNormanSeen::
	.string "Enséñame de qué son capaces\n"
	.string "tus Pokémon.$"

Route39_EventScript_Ruth::
	trainerbattle_single TRAINER_RUTH_HNS, Route39_Text_PokefanFRuthSeen, Route39_Text_PokefanFRuthBeaten
	msgbox Route39_Text_PokefanFRuthAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFRuthAfter::
	.string "¿Sabes algo de los\n"
	.string "Pokémon bebé?\p"
	.string "¡Seguro que son adorables!$"

Route39_Text_PokefanFRuthBeaten::
	.string "No me importa perder.$"

Route39_Text_PokefanFRuthSeen::
	.string "Qué Pokémon tan lindos.\p"
	.string "Enseñemos nuestros Pokémon a la vez.$"

Route39_Text_PokefanMDerekSeen::
	.string "¡Buen momento para presumir de\n"
	.string "mi Pikachu!$"

Route39_Text_PokefanMDerekBeaten::
	.string "No me ha dado tiempo a lucir\n"
	.string "a Pikachu…$"

Route39_Text_PokefanMDerekAfter::
	.string "¡No escucho a los presumidos!\p"
	.string "¡Los POKéFANS tenemos por norma no\n"
	.string "escuchar a quien presume!$"

SE_J_Route39_hns_Route39_EventScript_Derek::
	trainerbattle_single TRAINER_DEREK_HNS, Route39_Text_PokefanMDerekSeen, Route39_Text_PokefanMDerekBeaten
	msgbox Route39_Text_PokefanMDerekAfter, MSGBOX_AUTOCLOSE
	end

Route39_EventScript_Eugene::
	trainerbattle_single TRAINER_EUGENE_HNS, Route39_Text_SailorEugeneSeen, Route39_Text_SailorEugeneBeaten
	msgbox Route39_Text_SailorEugeneAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_SailorEugeneAfter::
	.string "A mis Pokémon los atrapé y crié en\n"
	.string "el extranjero.\p"
	.string "Me acompañan en esas largas travesías.$"

Route39_Text_SailorEugeneBeaten::
	.string "¡Uaaaargh!$"

Route39_Text_SailorEugeneSeen::
	.string "Acabo de volver a Olivo.\p"
	.string "¿Qué tal un combate Pokémon?$"

Route39_EventScript_Miltank::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MILTANK, CRY_MODE_NORMAL
	msgbox Route39_Text_Miltank, MSGBOX_DEFAULT
	waitmoncry
	release
	end

Route39_Text_Miltank::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Miltank:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Muuu!$"

SE_J_Route39_hns_Route39_EventScript_Item_TM::
	finditem ITEM_TM60
	end

Route39_EventScript_Jamie::
	trainerbattle_single TRAINER_JAMIE_HNS, Route39_Text_PokefanFJaimeSeen, Route39_Text_PokefanFJaimeBeaten
	msgbox Route39_Text_PokefanFJaimeAfter, MSGBOX_AUTOCLOSE
	end

Route39_Text_PokefanFJaimeAfter::
	.string "Encontré a Umbreon de noche aquí\n"
	.string "mismo, en la Ruta 39.\p"
	.string "No sé por qué, pero parece que le\n"
	.string "gusta que entrene aquí.\p"
	.string "Se encariña más conmigo que si\n"
	.string "entreno en otro sitio.$"

Route39_Text_PokefanFJaimeBeaten::
	.string "Oh, qué decepción…$"

Route39_Text_PokefanFJaimeSeen::
	.string "Llegas justo a tiempo.\p"
	.string "Luchemos.$"

Route39_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route39_EventScript_Woman::
	lock
	faceplayer
	msgbox Route39_Text_Woman, MSGBOX_DEFAULT
	closemessage
	release
	end

Route39_Text_Woman::
	.string "Esa sombra… ¿Sería un Pidgey\n"
	.string "gigante?$"

Route39_EventScript_Sign3::
	lock
	msgbox Route39_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_TrainerTips::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Usa GOLPE CABEZA en los árboles para\n"
	.string "que caigan POKéMON.\p"
	.string "De los árboles caen distintos POKéMON.\p"
	.string "¡Solo algunos árboles se mueven\n"
	.string "al golpearlos!$"

Route39_EventScript_Sign1::
	lock
	msgbox Route39_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_Sign::
	.string "Ruta 39\p"
	.string "Ciudad Olivo - Ciudad Iris$"

Route39_EventScript_Sign2::
	lock
	msgbox Route39_Text_MoomooFarmSign, MSGBOX_SIGN
	closemessage
	release
	end

Route39_Text_MoomooFarmSign::
	.string "GRANJA Mu-mu\p"
	.string "Disfruta de nuestra leche fresca\n"
	.string "y sabrosa$"

Route39_EventScript_Baoba::
	msgbox Route39_Text_Baoba, MSGBOX_NPC
	end

Route39_Text_Baoba::
	.string "¡Hola! Soy Baoba.\n"
	.string "Dirijo la Zona Safari de Johto.\p"
	.string "Si quieres visitarla, sigue el camino al\n"
	.string "oeste desde Ciudad Orquídea.$"
