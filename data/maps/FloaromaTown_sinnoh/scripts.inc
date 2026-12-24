FloaromaTown_sinnoh_MapScripts::
	.byte 0

FloaromaTown_EventScript_PtNpc1::
	msgbox FloaromaTown_Text_PtNpc1, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc1::
	.string "¡Este es Aromaflor, el pueblo de las\n"
	.string "flores, las flores y más flores!\p"
	.string "Tú también deberías plantar flores.\n"
	.string "¡Vivan las flores!$"

FloaromaTown_EventScript_PtNpc2::
	msgbox FloaromaTown_Text_PtNpc2, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc2::
	.string "Me encanta este sitio…\n"
	.string "El ambiente anima muchísimo.\p"
	.string "Tú también has venido a sanar el\n"
	.string "corazón, ¿verdad?$"

FloaromaTown_EventScript_PtNpc3::
	msgbox FloaromaTown_Text_PtNpc3, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc3::
	.string "Unos tipos del Equipo Galaxia con\n"
	.string "trajes llamativos rondaban por el\l"
	.string "Prado Aromaflor…\p"
	.string "Ya se han ido, ¡así que puedo volver\n"
	.string "a recoger flores allí!$"

FloaromaTown_EventScript_SNGracideaDone::
	msgbox FloaromaTown_Text_SNGracideaLong, MSGBOX_DEFAULT
	release
	end

FloaromaTown_EventScript_PtNpc4::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_GRACIDEA, FloaromaTown_EventScript_SNGracideaDone
	setvar VAR_0x8004, SPECIES_SHAYMIN
	special SinnohPartyHasSpecies
	goto_if_eq VAR_RESULT, FALSE, FloaromaTown_EventScript_SNGracideaAsk
	msgbox FloaromaTown_Text_SNHaveGracidea, MSGBOX_DEFAULT
	giveitem ITEM_GRACIDEA
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_GRACIDEA
	goto FloaromaTown_EventScript_SNGracideaDone

FloaromaTown_Text_SNHaveGracidea::
	.string "¿Oh, un Shaymin?\p"
	.string "Si tienes ese Pokémon, también\n"
	.string "deberías tener flores GRACÍDEA.\p"
	.string "Tengo un montón, así que te doy\n"
	.string "unas cuantas.$"

FloaromaTown_EventScript_SNGracideaAsk::
	msgbox FloaromaTown_Text_SNGracideaAskT, MSGBOX_DEFAULT
	release
	end

FloaromaTown_Text_SNGracideaAskT::
	.string "¿Conoces las flores GRACÍDEA?\p"
	.string "Se regalan en ramos para dar las\n"
	.string "gracias.\p"
	.string "Es una tradición muy arraigada\n"
	.string "por aquí.$"

FloaromaTown_Text_SNGracideaLong::
	.string "Las gracídeas llevan mucho tiempo\n"
	.string "en esta región.\p"
	.string "Se regalan en ramos para dar las\n"
	.string "gracias.\p"
	.string "¿A que es precioso?\p"
	.string "Con estas flores GRACÍDEA no hace\n"
	.string "falta dar las gracias con palabras.\p"
	.string "Puedes mostrar tu gratitud con un ramo.\n"
	.string "¡Qué bonito!$"

FloaromaTown_EventScript_PtNpc5::
	msgbox FloaromaTown_Text_PtNpc5, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc5::
	.string "Las Bayas que recojas sirven de\n"
	.string "comida para los Pokémon.\p"
	.string "También puedes cambiarlas en la\n"
	.string "floristería.\p"
	.string "Te darán Accesorios para adornar\n"
	.string "a tus Pokémon.$"

FloaromaTown_EventScript_PtNpc6::
	msgbox FloaromaTown_Text_PtNpc6, MSGBOX_NPC
	end

FloaromaTown_Text_PtNpc6::
	.string "Me ha traído hasta aquí el dulce\n"
	.string "aroma de la MIEL…\p"
	.string "En serio, ¿qué me pasa?\n"
	.string "¿Me habré vuelto un Pokémon? Mmm… Miel.$"

FloaromaTown_EventScript_Sign1::
	msgbox FloaromaTown_Text_Sign1, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign1::
	.string "FLORISTERÍA MIL COLORES$"

FloaromaTown_EventScript_Sign2::
	msgbox FloaromaTown_Text_Sign2, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign2::
	.string "Pueblo Aromaflor\p"
	.string "El pueblo que huele a flores.$"

FloaromaTown_EventScript_Sign3::
	msgbox FloaromaTown_Text_Sign3, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign3::
	.string "Pueblo Aromaflor\p"
	.string "El pueblo que huele a flores.$"

FloaromaTown_EventScript_Sign4::
	msgbox FloaromaTown_Text_Sign4, MSGBOX_SIGN
	end

FloaromaTown_Text_Sign4::
	.string "CENTRO POKéMON\p"
	.string "¡Cura a tus POKéMON!$"
