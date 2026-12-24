Route43_hns_MapScripts::
	.byte 0


Route43_EventScript_Spencer::
	trainerbattle_single TRAINER_SPENCER_HNS, Route43_Text_CamperSpencerSeen, Route43_Text_CamperSpencerBeaten
	msgbox Route43_Text_CamperSpencerAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_CamperSpencerAfter::
	.string "El Lago de la Furia vuelve a estar en\n"
	.string "calma. ¡Esta noche acamparemos allí!$"

Route43_Text_CamperSpencerBeaten::
    .string "Perder no es nada divertido…$"

Route43_Text_CamperSpencerSeen::
    .string "Puedo hacer tantas cosas con mis\n"
    .string "Pokémon… ¡Es superdivertido!$"

Route43_EventScript_Tiffany::
	trainerbattle_single TRAINER_TIFFANY_HNS, Route43_Text_PicnickerTiffanySeen, Route43_Text_PicnickerTiffanyBeaten, Route43_EventScript_RegisterTiffany
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchTiffany
	msgbox Route43_Text_PicnickerTiffanyWantsPicnic, MSGBOX_AUTOCLOSE
	end

Route43_Text_PicnickerTiffanyWantsPicnic::
    .string "Estoy de pícnic con mis Pokémon.\p"
    .string "¿Te apuntas?$"

Route43_EventScript_RematchTiffany::
	trainerbattle_rematch TRAINER_TIFFANY_HNS, Route43_Text_TiffanyRematchIntro, Route43_Text_TiffanyRematchDefeat
	msgbox Route43_Text_TiffanyPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_Text_TiffanyPostRematch::
    .string "Estoy de pícnic con mis Pokémon.\p"
    .string "¿Te apuntas?$"

Route43_Text_TiffanyRematchDefeat::
    .string "¡He jugado demasiado!$"

Route43_Text_TiffanyRematchIntro::
    .string "¿Tú también vas al Lago de la Furia?\p"
    .string "¡Juguemos un ratito!$"

Route43_EventScript_RegisterTiffany::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_TiffanyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TIFFANY_HNS
	release
	end

Route43_Text_TiffanyRegister::
    .string "Estoy de pícnic con mis Pokémon.\p"
    .string "¿Te apuntas?$"

Route43_Text_PicnickerTiffanyBeaten::
    .string "¡He jugado demasiado!$"

Route43_Text_PicnickerTiffanySeen::
    .string "¿Tú también vas al Lago de la Furia?\p"
    .string "¡Juguemos un ratito!$"

Route43_EventScript_Ben::
	trainerbattle_single TRAINER_BEN_HNS, Route43_Text_PokemaniacBenSeen, Route43_Text_PokemaniacBenBeaten
	msgbox Route43_Text_PokemaniacBenAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacBenAfter::
    .string "¿Qué más me gusta aparte de los\n"
    .string "Pokémon?\p"
    .string "Mary, la de la radio.\n"
    .string "¡Seguro que es guapa!$"

Route43_Text_PokemaniacBenBeaten::
    .string "¿Cómo has podido hacerme esto?$"

Route43_Text_PokemaniacBenSeen::
    .string "¡Adoro a los Pokémon!\p"
    .string "¡Por eso empecé a coleccionarlos\n"
    .string "y por eso seguiré!$"

Route43_EventScript_Marvin::
	trainerbattle_single TRAINER_MARVIN_HNS, Route43_Text_FisherMarvinSeen, Route43_Text_FisherMarvinBeaten
	msgbox Route43_Text_FisherMarvinAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_FisherMarvinAfter::
    .string "La CEBO BALL de César es la mejor para\n"
    .string "los Pokémon que pescas.\p"
    .string "Es mucho más eficaz que una Ultra Ball.$"

Route43_Text_FisherMarvinBeaten::
    .string "He perdido, pero aun así me siento\n"
    .string "mejor.$"

Route43_Text_FisherMarvinSeen::
    .string "Estoy en una mala racha.\p"
    .string "Quizá sea por mi equipo de pesca.\p"
    .string "¡Luchemos para cambiar de aires!$"

Route43_EventScript_Item_Max_Ether::
	finditem ITEM_MAX_ETHER
	end

Route43_EventScript_Ron::
	trainerbattle_single TRAINER_RON_HNS, Route43_Text_PokemaniacRonSeen, Route43_Text_PokemaniacRonBeaten
	msgbox Route43_Text_PokemaniacRonAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacRonAfter::
    .string "Está bien que a cada cual le gusten\n"
    .string "Pokémon distintos.\p"
    .string "No se trata solo de tener el más\n"
    .string "poderoso.$"

Route43_Text_PokemaniacRonBeaten::
    .string "¡Mi Nidoking lo ha hecho de lujo!$"

Route43_Text_PokemaniacRonSeen::
	.string "¿Te lo puedes creer?\p"
	.string "¡Un Entrenador maleducado se burló\n"
	.string "de mi Pokémon!\p"
	.string "¡Porras! ¡Mi Pokémon es genial!$"

Route43_EventScript_Brent::
	trainerbattle_single TRAINER_BRENT_HNS, Route43_Text_PokemaniacBrentSeen, Route43_Text_PokemaniacBrentBeaten, Route43_EventScript_RegisterBrent
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route43_EventScript_RematchBrent
	msgbox Route43_Text_PokemaniacBrentAfter, MSGBOX_AUTOCLOSE
	end

Route43_Text_PokemaniacBrentAfter::
    .string "Sería feliz con tener un solo\n"
    .string "Pokémon raro.$"

Route43_EventScript_RematchBrent::
	trainerbattle_rematch TRAINER_BRENT_HNS, Route43_Text_BrentRematchIntro, Route43_Text_BrentRematchDefeat
	msgbox Route43_Text_BrentPostRematch, MSGBOX_AUTOCLOSE
	end

Route43_Text_BrentPostRematch::
    .string "Sería feliz con tener un solo\n"
    .string "Pokémon raro.$"

Route43_Text_BrentRematchDefeat::
    .string "¡Oh, mis pobres Pokémon! ¡Tesoros!$"

Route43_Text_BrentRematchIntro::
    .string "¡Eh! ¿Tienes algún Pokémon\n"
    .string "raro?$"

Route43_EventScript_RegisterBrent::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route43_Text_BrentRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BRENT_HNS
	release
	end

Route43_Text_BrentRegister::
    .string "Sería feliz con tener un solo\n"
    .string "Pokémon raro.$"

Route43_Text_PokemaniacBrentBeaten::
    .string "¡Oh, mis pobres Pokémon! ¡Tesoros!$"

Route43_Text_PokemaniacBrentSeen::
    .string "¡Eh! ¿Tienes algún Pokémon\n"
    .string "raro?$"

Route43_EventScript_Sign1::
	msgbox Route43_Sign2, MSGBOX_SIGN
	end

Route43_Sign2::
    .string "Ruta 43\p"
    .string "Lago de la Furia - Pueblo Caoba$"

Route43_EventScript_Sign2::
	msgbox Route43_TrainerTips, MSGBOX_SIGN
	end

Route43_TrainerTips::
    .string "PISTAS PARA ENTRENADORES\p"
    .string "Todos los POKéMON tienen ventajas y\n"
    .string "desventajas según su tipo.\p"
    .string "Por eso, un POKéMON de más nivel\n"
    .string "puede perder un combate.\p"
    .string "Aprende contra qué tipos es fuerte\n"
    .string "o débil el tuyo.$"
