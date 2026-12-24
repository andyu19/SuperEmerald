CelesticTown_House2_sinnoh_MapScripts::
	.byte 0


CelesticTown_House2_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CelesticTown_House2_Text_PtNpc1_0, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CelesticTown_House2_EventScript_PtNpc1_YouWouldnt
	msgbox CelesticTown_House2_Text_PtNpc1_1, MSGBOX_DEFAULT
	goto CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd
	release
	end

CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd::
	release
	end

CelesticTown_House2_Text_PtNpc1_1::
	.string "Mesprit es el Pokémon legendario que\n"
	.string "simboliza las emociones.\p"
	.string "Junto a él están Uxie, “El Ser de la\n"
	.string "Sabiduría”, y Azelf, “El Ser de\p"
	.string "la Voluntad”.\p"
	.string "Se dice que estos tres Pokémon tienen\n"
	.string "un espíritu fuerte y compasivo.\p"
	.string "El poder de sus espíritus mantiene el\n"
	.string "equilibrio natural de Sinnoh.$"

CelesticTown_House2_EventScript_PtNpc1_YouWouldnt::
	msgbox CelesticTown_House2_Text_PtNpc1_2, MSGBOX_DEFAULT
	goto CelesticTown_House2_EventScript_PtNpc1_ExpertMEnd
	release
	end

CelesticTown_House2_Text_PtNpc1_2::
	.string "¡Ja, ja, ja! Claro, es natural.\p"
	.string "Es una historia de hace tanto tiempo…\n"
	.string "No me extraña que no te interese.$"

CelesticTown_House2_Text_PtNpc1_0::
	.string "¿De dónde eres?\p"
	.string "…\p"
	.string "Mmm, de Hoenn, dices.\n"
	.string "¡Qué lejos has venido para ver Sinnoh!\p"
	.string "Cuentan que en el Lago Veraz, al sur,\n"
	.string "vive Mesprit, “El Ser de la Emoción”.\p"
	.string "Quizá ese Pokémon vele por quienes\n"
	.string "viajan como tú.\p"
	.string "¿Quieres saber más de Mesprit?$"

CelesticTown_House2_EventScript_PtNpc2::
	msgbox CelesticTown_House2_Text_PtNpc2, MSGBOX_NPC
	end

CelesticTown_House2_Text_PtNpc2::
	.string "¡Vaya, hola! ¿Estás de viaje?\p"
	.string "He investigado por mi cuenta el\n"
	.string "Monte Corona.\p"
	.string "Esto lo encontré en el santuario.\p"
	.string "Es un libro muy antiguo.\n"
	.string "Deja que te lea un poco.\p"
	.string "“Quien porte la brillante DIAMANSFERA\n"
	.string "invocará a Dialga en la COLUMNA LANZA.\p"
	.string "“El Pokémon guardián del tiempo\n"
	.string "responderá a la llamada.\p"
	.string "“Quien porte la brillante LUSTRESFERA\n"
	.string "invocará a Palkia en la COLUMNA LANZA.\p"
	.string "“El Pokémon que une las dimensiones del\n"
	.string "espacio responderá a la llamada”.\p"
	.string "Parece que los antiguos conocieron\n"
	.string "a Dialga y a Palkia, los Pokémon del\l"
	.string "tiempo y del espacio.$"

CelesticTown_House2_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox CelesticTown_House2_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_House2_Text_PtNpc3_0::
	.string "Mi hermana mayor estudia los mitos\n"
	.string "de Sinnoh.\p"
	.string "Quiere saber cómo se relacionaban las\n"
	.string "personas y los Pokémon en la época de\p"
	.string "los mitos.\p"
	.string "¿Eran distintas las cosas entonces?\n"
	.string "¿O eran como ahora?\p"
	.string "Dice que ese es el centro de su\n"
	.string "investigación.$"
