EternaCity_House1_sinnoh_MapScripts::
	.byte 0


EternaCity_House1_EventScript_PtNpc1::
	msgbox EternaCity_House1_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_House1_Text_PtNpc1::
	.string "Vetusta se fundó hace mucho en honor\n"
	.string "a unos Pokémon antiguos.\p"
	.string "Muchas cosas han cambiado,\n"
	.string "pero lo importante no.\p"
	.string "Ojalá siga así para siempre…$"

EternaCity_House1_EventScript_PtNpc2::
	msgbox EternaCity_House1_Text_PtNpc2, MSGBOX_NPC
	end

EternaCity_House1_Text_PtNpc2::
	.string "¿Has visto la estatua del Pokémon?\p"
	.string "En mi infancia era el centro de\n"
	.string "muchas fiestas…$"

EternaCity_House1_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox EternaCity_House1_Text_PtNpc3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EternaCity_House1_EventScript_PtNpc3_No
	msgbox EternaCity_House1_Text_PtNpc3_Yes, MSGBOX_DEFAULT
	release
	end

EternaCity_House1_Text_PtNpc3_Yes::
	.string "La primera inscripción decía algo así.\p"
	.string "“…creación de DIA… …dador del tiempo…\p"
	.string "“En la risa hay lágrimas…\n"
	.string "Y, del mismo modo…\p"
	.string "“Fluye el mismo tiempo…\n"
	.string "…la bendición de DIA…” Ay…\l"
	.string "Se me han olvidado trozos enteros.\p"
	.string "Había una segunda inscripción\n"
	.string "sobre PAL… y también el espacio.\l"
	.string "¡Pero de esa no recuerdo ni una palabra!$"

EternaCity_House1_EventScript_PtNpc3_No::
	msgbox EternaCity_House1_Text_PtNpc3_No, MSGBOX_DEFAULT
	release
	end

EternaCity_House1_Text_PtNpc3_No::
	.string "Bueno, si no te interesa,\n"
	.string "no te sientas en la obligación.$"

EternaCity_House1_Text_PtNpc3::
	.string "¡Bah! ¿¡Adónde va a parar el mundo!?\p"
	.string "¡Alguien ha arrancado la placa de la\n"
	.string "estatua del Pokémon!\p"
	.string "¡Ahora nadie puede leer la inscripción!\n"
	.string "¿Por qué haría alguien eso?\p"
	.string "Por cierto, ¿quieres saber qué decía?$"
