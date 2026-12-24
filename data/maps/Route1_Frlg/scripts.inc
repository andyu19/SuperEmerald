Route1_Frlg_MapScripts::
	.byte 0

Route1_EventScript_MartClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POTION_ON_ROUTE_1, Route1_EventScript_AlreadyGotPotion
	msgbox Route1_Text_WorkAtPokeMartTakeSample
	textcolor NPC_TEXT_COLOR_NEUTRAL
	checkitemspace ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	bufferitemname STR_VAR_2, ITEM_POTION
	playfanfare MUS_LEVEL_UP
	message gText_ObtainedTheItem
	waitmessage
	waitfanfare
	additem ITEM_POTION
	msgbox Route1_Text_PutPotionAway
	call EventScript_RestorePrevTextColor
	setflag FLAG_GOT_POTION_ON_ROUTE_1
	release
	end

Route1_EventScript_AlreadyGotPotion::
	msgbox Route1_Text_ComeSeeUsIfYouNeedPokeBalls
	release
	end

Route1_EventScript_Boy::
	msgbox Route1_Text_CanJumpFromLedges, MSGBOX_NPC
	end

Route1_EventScript_RouteSign::
	msgbox Route1_Text_RouteSign, MSGBOX_SIGN
	end

Route1_Text_WorkAtPokeMartTakeSample::
	.string "¡Hola! Trabajo en una TIENDA Pokémon.\p"
	.string "Es una cadena muy práctica que vende\n"
	.string "todo tipo de objetos.\p"
	.string "Visítanos en Ciudad Verde.\p"
	.string "Ya sé, te daré una muestra. ¡Toma!$"

Route1_Text_ComeSeeUsIfYouNeedPokeBalls::
	.string "Ven a vernos si necesitas\n"
	.string "Poké Balls para atrapar Pokémon.$"

Route1_Text_PutPotionAway::
	.string "{PLAYER} guardó la POCIÓN en el\n"
	.string "BOLSILLO de objetos de la Mochila.$"

Route1_Text_CanJumpFromLedges::
	.string "¿Ves esos desniveles del camino?\p"
	.string "Da un poco de miedo, pero se puede\n"
	.string "saltar por ellos.\p"
	.string "Así se vuelve antes a Pueblo Paleta.$"

Route1_Text_RouteSign::
	.string "Ruta 1\n"
	.string "Pueblo Paleta - Ciudad Verde$"

