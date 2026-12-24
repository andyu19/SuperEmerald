Route201_sinnoh_MapScripts::
	.byte 0

Route201_EventScript_PtNpc1::
	msgbox Route201_Text_PtNpc1, MSGBOX_NPC
	end

Route201_Text_PtNpc1::
	.string "En la hierba alta acechan\n"
	.string "Pokémon salvajes.\l"
	.string "Pueden salir en cualquier momento.\p"
	.string "Si quieres luchar contra ellos, solo\n"
	.string "tienes que andar por la hierba alta.\p"
	.string "Si quieres evitarlos, no la pises.$"

Route201_EventScript_PtNpc2::
	msgbox Route201_Text_PtNpc2, MSGBOX_NPC
	end

Route201_Text_PtNpc2::
	.string "Ese desnivel es de un solo sentido.\n"
	.string "¡Salta por él para atajar hasta\l"
	.string "Pueblo Hojaverde!$"

Route201_EventScript_PtNpc3::
	msgbox Route201_Text_PtNpc3, MSGBOX_NPC
	end

Route201_Text_PtNpc3::
	.string "Si tu Pokémon anda mal de salud, o sea,\n"
	.string "de PS, deberías ir a casa a descansar.$"

Route201_EventScript_Clerk::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_ROUTE201_POTION, Route201_EventScript_ClerkAfter
	msgbox Route201_Text_PtPotion, MSGBOX_DEFAULT
	giveitem ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_ROUTE201_POTION
	release
	end

Route201_Text_PtPotion::
	.string "¡Hola! Trabajo en una Tienda Pokémon.\p"
	.string "¿Sabes que la salud de un Pokémon se\n"
	.string "mide en Puntos de Salud (PS)?\p"
	.string "Si se queda sin PS, se debilita y no\n"
	.string "puede seguir luchando.\p"
	.string "Si le quedan pocos, cúralo con\n"
	.string "una POCIÓN.\p"
	.string "Toma, te doy una POCIÓN de muestra.\n"
	.string "¡La primera es gratis!\p"
	.string "Irá directa al Bolsillo de Medicinas\n"
	.string "de tu Mochila.$"

Route201_EventScript_ClerkAfter::
	msgbox Route201_Text_PtFindMarts, MSGBOX_DEFAULT
	release
	end

Route201_Text_PtFindMarts::
	.string "Hay Tiendas Pokémon en las ciudades y\n"
	.string "en casi todos los pueblos grandes.$"

Route201_EventScript_Sign1::
	msgbox Route201_Text_Sign1, MSGBOX_SIGN
	end

Route201_Text_Sign1::
	.string "Ruta 201\p"
	.string "Oeste: Lago Veraz Sur: PUEBLO\n"
	.string "Hojaverde Este: Pueblo Arena$"

Route201_EventScript_Sign2::
	msgbox Route201_Text_Sign2, MSGBOX_SIGN
	end

Route201_Text_Sign2::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Pulsa START para abrir el menú. Ahí\n"
	.string "puedes ver tus POKéMON y tu MOCHILA.$"

Route201_EventScript_Sign3::
	msgbox Route201_Text_Sign3, MSGBOX_SIGN
	end

Route201_Text_Sign3::
	.string "¡Cuidado con la hierba alta! Pueden\n"
	.string "salir POKéMON salvajes.$"
