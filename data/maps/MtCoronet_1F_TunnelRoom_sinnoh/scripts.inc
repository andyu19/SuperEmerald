MtCoronet_1F_TunnelRoom_sinnoh_MapScripts::
	.byte 0


MtCoronet_1F_TunnelRoom_EventScript_Grunt::
	trainerbattle_single TRAINER_BROOKE_3_SINNOH, MtCoronet_1F_TunnelRoom_Text_GruntIntro, MtCoronet_1F_TunnelRoom_Text_GruntDefeat
	msgbox MtCoronet_1F_TunnelRoom_Text_GruntPost, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_GruntPost::
	.string "El Monte Corona…\p"
	.string "Solo soy un soldado, ¡pero hasta yo\n"
	.string "noto que tiene una energía rara!$"

MtCoronet_1F_TunnelRoom_Text_GruntDefeat::
	.string "¿¡De dónde sacas ese poder!?$"

MtCoronet_1F_TunnelRoom_Text_GruntIntro::
	.string "¿Alguien que entrena, aquí abajo?\n"
	.string "Vale, veamos esa fuerza.$"

MtCoronet_1F_TunnelRoom_EventScript_Grunt2::
	trainerbattle_single TRAINER_BROOKE_4_SINNOH, MtCoronet_1F_TunnelRoom_Text_Grunt2Intro, MtCoronet_1F_TunnelRoom_Text_Grunt2Defeat
	msgbox MtCoronet_1F_TunnelRoom_Text_Grunt2Post, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_Grunt2Post::
	.string "¡Cuanto más cerca de la cima,\n"
	.string "más cerca del espacio!\p"
	.string "Todavía subo aquí a pensar en lo que\n"
	.string "dejó el Equipo Galaxia.$"

MtCoronet_1F_TunnelRoom_Text_Grunt2Defeat::
	.string "Me has dado la vuelta a la tortilla…\n"
	.string "Eso son interferencias…$"

MtCoronet_1F_TunnelRoom_Text_Grunt2Intro::
	.string "¡El Equipo Galaxia estará acabado,\n"
	.string "pero yo aún puedo luchar!$"

MtCoronet_1F_TunnelRoom_EventScript_Grunt3::
	trainerbattle_single TRAINER_BROOKE_5_SINNOH, MtCoronet_1F_TunnelRoom_Text_Grunt3Intro, MtCoronet_1F_TunnelRoom_Text_Grunt3Defeat
	msgbox MtCoronet_1F_TunnelRoom_Text_Grunt3Post, MSGBOX_AUTOCLOSE
	end

MtCoronet_1F_TunnelRoom_Text_Grunt3Post::
	.string "La alegría de unos es la pena de otros…\p"
	.string "¿Todos felices y riendo? ¡Qué ridiculez!\p"
	.string "¡Solo debería reír el Equipo Galaxia!$"

MtCoronet_1F_TunnelRoom_Text_Grunt3Defeat::
	.string "¿Ves? A mí también me has roto\n"
	.string "el corazón…$"

MtCoronet_1F_TunnelRoom_Text_Grunt3Intro::
	.string "Oye, ¿te das cuenta de que tus éxitos\n"
	.string "rompen corazones?\p"
	.string "Algunos aún no hemos pasado página\n"
	.string "desde que cayó el Equipo Galaxia.$"

MtCoronet_1F_TunnelRoom_EventScript_PtNpc1::
	msgbox MtCoronet_1F_TunnelRoom_Text_PtNpc1, MSGBOX_NPC
	end

MtCoronet_1F_TunnelRoom_Text_PtNpc1::
	.string "Yo llevaba el uniforme del Equipo\n"
	.string "Galaxia.\p"
	.string "Ahora vengo a caminar.\n"
	.string "Conocía estos túneles mejor que los\l"
	.string "planes de nuestro jefe.\p"
	.string "Algunos aún entrenan aquí.\n"
	.string "A mí solo me gusta el silencio.$"
