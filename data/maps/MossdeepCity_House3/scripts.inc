MossdeepCity_House3_MapScripts::
	.byte 0

MossdeepCity_House3_EventScript_SuperRodFisherman::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SUPER_ROD, MossdeepCity_House3_EventScript_ReceivedSuperRod
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, MossdeepCity_House3_EventScript_ReceivedSuperRod
	msgbox MossdeepCity_House3_Text_YouWantSuperRod, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MossdeepCity_House3_EventScript_DeclineSuperRod
	msgbox MossdeepCity_House3_Text_SuperRodIsSuper, MSGBOX_DEFAULT
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SUPER_ROD
	msgbox MossdeepCity_House3_Text_TryDroppingRodInWater, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_ReceivedSuperRod::
	msgbox MossdeepCity_House3_Text_GoAfterSeafloorPokemon, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_EventScript_DeclineSuperRod::
	msgbox MossdeepCity_House3_Text_DontYouLikeToFish, MSGBOX_DEFAULT
	release
	end

MossdeepCity_House3_Text_YouWantSuperRod:
	.string "¡Eh, hola! ¡La SUPERCAÑA es superbuena\n"
	.string "de verdad!\p"
	.string "Digan lo que digan, ¡esta preciosidad\n"
	.string "pesca Pokémon del fondo del mar!\p"
	.string "¿Qué te parece? La quieres, ¿verdad?$"

MossdeepCity_House3_Text_SuperRodIsSuper:
	.string "¡Ya lo creo, ya lo creo! ¡Al fin y al cabo,\n"
	.string "la SUPERCAÑA es superbuena!$"

MossdeepCity_House3_Text_TryDroppingRodInWater:
	.string "Si hay agua, ¡echa la caña y mira\n"
	.string "qué pica!$"

MossdeepCity_House3_Text_DontYouLikeToFish:
	.string "¿Eh? ¿No te gusta pescar?$"

MossdeepCity_House3_Text_GoAfterSeafloorPokemon:
	.string "Ve a por los Pokémon del fondo del\n"
	.string "mar con tu SUPERCAÑA.$"

