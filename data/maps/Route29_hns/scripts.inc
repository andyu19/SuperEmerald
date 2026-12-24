Route29_hns_MapScripts::
	.byte 0


Route29_EventScript_OldMan::
	lock
	faceplayer
	goto_if_set FLAG_J_ADVENTURE_STARTED, Route29_EventScript_OldMan2
	msgbox Route29_Text_OldMan1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldMan1::
	.string "Los Pokémon se esconden en la hierba.\n"
	.string "Nunca se sabe cuándo saldrán…$"

Route29_EventScript_OldMan2::
	msgbox Route29_Text_OldMan2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route29_EventScript_OldMan_Tutorial
	waitmessage
	msgbox Route29_Text_OldManDeclined, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldManDeclined::
	.string "Oh. Bueno, vale.\p"
	.string "Mira en todas las rutas para encontrar\n"
	.string "distintos Pokémon.\p"
	.string "¡Tu Pokédex también te enseña\n"
	.string "dónde encontrarlos!\p"
	.string "Si quieres saber más, ¡ve a la ACADEMIA\n"
	.string "de Ciudad Malva!\p"
	.string "Sus estudiantes saben mucho de\n"
	.string "Pokémon.$"

Route29_EventScript_OldMan_Tutorial::
	msgbox Route29_Text_OldManExplanation, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_OldManExplanation::
	.string "Si antes los debilitas, los Pokémon\n"
	.string "son más fáciles de atrapar.\p"
	.string "¡Luego lánzales una Ball de tu Mochila!\n"
	.string "Sirve cualquiera.\p"
	.string "Si quieres saber más, ¡ve a la ACADEMIA\n"
	.string "de Ciudad Malva!\p"
	.string "Sus estudiantes saben mucho de\n"
	.string "Pokémon.$"

Route29_Text_OldMan2::
	.string "Te he visto un par de veces.\n"
	.string "¿Cuántos Pokémon has atrapado?\p"
	.string "¿Quieres que te explique cómo\n"
	.string "se atrapan?$"

Route29_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route29_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Youngster::
	.string "Eh. ¿Cómo están tus Pokémon?\p"
	.string "Si están débiles y no pueden luchar,\n"
	.string "no pises la hierba.$"

Route29_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_NIGHT_POKEMON, Route29_EventScript_Boy2
	msgbox Route29_Text_Boy_WaitingForDay, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Boy_WaitingForDay::
	.string "Espero a los Pokémon que solo\n"
	.string "salen más tarde.$"

Route29_EventScript_Boy2::
	msgbox Route29_Text_Boy_WaitingForNight, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Boy_WaitingForNight::
	.string "Espero a los Pokémon que solo\n"
	.string "salen de noche.$"

Route29_Text_MeetTuscany::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Tuscany:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El martes es mi día!\p"
    .string "En esta ruta conozco a los\n"
    .string "Entrenadores que acaban de salir\l"
    .string "de Pueblo Primavera.$"

SE_J_Route29_hns_Route29_EventScript_Tuscany::
	msgbox Route29_Text_MeetTuscany, MSGBOX_NPC
	end

Route29_EventScript_Girl::
	lock
	faceplayer
	msgbox Route29_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Girl::
	.string "Quería descansar un rato,\n"
	.string "así que he guardado mi avance.$"

Route29_EventScript_Lass::
	lock
	faceplayer
	msgbox Route29_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route29_Text_Lass::
	.string "¿Ves esos desniveles?\n"
	.string "Da miedo saltar por ellos.\p"
	.string "Pero así puedes ir a Primavera sin\n"
	.string "pisar la hierba.$"

Route29_EventScript_ItemPotion::
	finditem ITEM_POTION
	end

Route29_EventScript_Sign::
	lock
	msgbox Route29_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route29_Text_Sign1::
	.string "Ruta 29\p"
	.string "Ciudad Cerezo - Pueblo Primavera$"
