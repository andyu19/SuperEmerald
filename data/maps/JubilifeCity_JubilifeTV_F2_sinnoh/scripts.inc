JubilifeCity_JubilifeTV_F2_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F2_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc1::
	.string "¡La la la! ¡Estoy ensayando para mi\n"
	.string "gran actuación de hoy!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc2::
	.string "La sala del fondo es nuestro\n"
	.string "probador de ensueño.\p"
	.string "Pero está cerrada por reformas.\n"
	.string "¡Qué lástima de ensueño!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc3::
	.string "No sé qué hacer.\p"
	.string "¿Qué Accesorios me irán bien hoy\n"
	.string "con el vestido?$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc4::
	.string "¡Qué buen aspecto!\p"
	.string "¡Espero que te animes a coleccionar\n"
	.string "Accesorios para tus Pokémon!$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc5::
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc5, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc5::
	.string "¡Oh, tus Pokémon son tan encantadores!\n"
	.string "¡Qué delicia!\p"
	.string "Me encantaría vestirlos en mi tocador\n"
	.string "y hacerles una foto…\p"
	.string "Pero, ay, ¡está en reformas!\n"
	.string "Qué pena, ¿no crees?$"

JubilifeCity_JubilifeTV_F2_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F2_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F2_Text_PtNpc6_0::
	.string "Ahí ponen las fotos de la gente con la\n"
	.string "que has mezclao récords, ¿verdad?\p"
	.string "¡A ver si reúnes buenas fotos de\n"
	.string "Pokémon arreglaos!$"
