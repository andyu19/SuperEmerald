EcruteakCity_House2_hns_MapScripts::
	.byte 0


EcruteakCity_House2_EventScript_ItemFinderMan::
	lock
	faceplayer
	checkitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_AlreadyGotItemfinder
	msgbox Ecruteak_Text_ItemfinderAdventure, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_GiveItemFinder
	msgbox Ecruteak_Text_ItemfinderToEachHisOwn, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemfinderToEachHisOwn::
	.string "Oh… Hay gustos para todo, supongo…$"

EcruteakCity_House2_EventScript_GiveItemFinder::
	msgbox Ecruteak_Text_ItemfinderTrueSpirit, MSGBOX_DEFAULT
	giveitem ITEM_DOWSING_MACHINE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto EcruteakCity_House2_EventScript_AlreadyGotItemfinder

Ecruteak_Text_ItemfinderTrueSpirit::
	.string "¡Bien! Entiendes el verdadero\n"
	.string "espíritu de la aventura.\p"
	.string "¡Eso me gusta! Llévate esto.$"

Ecruteak_Text_ItemfinderAdventure::
	.string "Ah. ¿Estás de aventuras con tus\n"
	.string "Pokémon?\p"
	.string "¿Y qué es una aventura sin buscar\n"
	.string "tesoros?\p"
	.string "¿Tengo razón o tengo razón?$"

EcruteakCity_House2_EventScript_AlreadyGotItemfinder::
	msgbox Ecruteak_Text_ItemfinderExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ItemfinderExplanation::
	.string "Hay muchos objetos tirados que no\n"
	.string "se ven a simple vista.\p"
	.string "Usa el ZAHORÍ para saber si hay\n"
	.string "alguno cerca.\p"
	.string "No indica el lugar exacto, así que\n"
	.string "tendrás que buscarlo tú.\p"
	.string "Ah, sí: dicen que hay objetos en la\n"
	.string "Torre Quemada de Iris.$"

EcruteakCity_House2_EventScript_Book::
	lock
	msgbox Ecruteak_Text_HistoryBook, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book2
	closemessage
	release
	end

EcruteakCity_House2_EventScript_Book2::
	msgbox Ecruteak_Text_TwoTowers, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, EcruteakCity_House2_EventScript_Book3
	release
	end

EcruteakCity_House2_EventScript_Book3::
	msgbox Ecruteak_Text_ThreeMon, MSGBOX_DEFAULT
	closemessage
	release
	end

Ecruteak_Text_ThreeMon::
	.string "Iris también fue el hogar de tres\n"
	.string "Pokémon que corrían por la ciudad.\p"
	.string "Se decía que habían nacido del agua,\n"
	.string "del rayo y del fuego.\p"
	.string "Pero no podían contener su\n"
	.string "enorme poder.\p"
	.string "Así que, según cuentan,\n"
	.string "los tres huyeron como el viento\l"
	.string "hacia las praderas.$"

Ecruteak_Text_TwoTowers::
	.string "En Iris había dos torres.\p"
	.string "En cada una se posaba un poderoso\n"
	.string "Pokémon volador.\p"
	.string "Pero una de las torres ardió hasta\n"
	.string "los cimientos.\p"
	.string "Desde entonces no se ha visto a\n"
	.string "los dos Pokémon…\p"
	.string "¿Sigues leyendo?$"

Ecruteak_Text_HistoryBook::
	.string "HISTORIA DE Ciudad Iris\p"
	.string "¿Quieres leerla?$"
