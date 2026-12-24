Route32_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route32_PokemonCenter_hns_OnTransition
	.byte 0

Route32_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_ROUTE_32_HNS
	end


Route32_PokemonCenter_EventScript_FishingGuru::
	lock
	faceplayer
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru3
	msgbox Route32_Pokecenter_Text_FishingGuruQuestion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_PokemonCenter_EventScript_FishingGuru2
	msgbox Route32_Pokecenter_Text_FishingGuruNo, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_FishingGuruNo::
	.string "Oh. Qué lástima…$"

Route32_PokemonCenter_EventScript_FishingGuru2::
	msgbox Route32_Pokecenter_Text_FishingGuruYes, MSGBOX_DEFAULT
	giveitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route32_Pokecenter_Text_FishingGuruGiveRod, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_FishingGuruGiveRod::
	.string "¡Pescar es genial!\p"
	.string "Donde haya agua, sea el mar o un arroyo,\n"
	.string "prueba tu Caña.$"

Route32_Pokecenter_Text_FishingGuruYes::
	.string "Je, me alegra oírlo.\p"
	.string "¡Ya te has unido a los pescadores!$"

Route32_Pokecenter_Text_FishingGuruQuestion::
	.string "Este es un sitio estupendo para pescar.\p"
	.string "¿Has visto a la gente pescando? ¿Y tú?\p"
	.string "¿Quieres una de mis CAÑAS?$"

Route32_PokemonCenter_EventScript_FishingGuru3::
	msgbox Route32_Pokecenter_Text_FishingGuruAfter, MSGBOX_DEFAULT
	release
	end

Route32_Pokecenter_Text_FishingGuruAfter::
	.string "¡Eh! ¿Qué tal pican?$"

Route32_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox Route32_Pokecenter_Text_CooltrainerF, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Pokecenter_Text_CooltrainerF::
	.string "¿Qué objeto le doy a mi Pokémon?\p"
	.string "Quizá uno que aumente el ATAQUE…$"
