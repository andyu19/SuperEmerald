ResortArea_House_sinnoh_MapScripts::
	.byte 0


ResortArea_House_EventScript_PtNpc1::
	msgbox ResortArea_House_Text_PtNpc1, MSGBOX_NPC
	end

ResortArea_House_Text_PtNpc1::
	.string "Para ser feliz solo necesito mi tele.\n"
	.string "Nada más.\p"
	.string "Aprendo mucho aquí sentado.\n"
	.string "¡Absorbo conocimientos!\p"
	.string "He oído que algunos Pokémon nunca se\n"
	.string "quedan mucho en una misma ruta.\p"
	.string "Parece que cada uno los ve en un\n"
	.string "sitio distinto.\p"
	.string "Yo nunca he visto ninguno.\n"
	.string "¡Quizá algún día tenga suerte!$"

ResortArea_House_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_House_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_House_Text_PtNpc2_0::
	.string "Los mejores Entrenadores de todas\n"
	.string "partes se reúnen en el Frente Batalla.\p"
	.string "No solo los de Sinnoh, no.\p"
	.string "Tiene que ser una alegría ganar allí\n"
	.string "con tus Pokémon favoritos,\p"
	.string "atrapados por ti.$"

ResortArea_House_EventScript_PtNpc3::
	msgbox ResortArea_House_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_House_Text_PtNpc3::
	.string "¿Has visto todos los Pokémon de\n"
	.string "Sinnoh? ¡Qué pasada!\p"
	.string "¡Cuando crezca viajaré con Pokémon!$"
