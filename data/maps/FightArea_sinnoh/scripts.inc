FightArea_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_DMAX_EventScript_FightAreaOnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FightArea_OnFrame
	.byte 0

@ Super Emerald: Professor Magnolia meets the player after the Sinnoh League (Dynamax)
FightArea_OnFrame::
	map_script_2 VAR_TEMP_1, 1, SE_DMAX_EventScript_MagnoliaScene
	.2byte 0

FightArea_EventScript_PtNpc1::
	msgbox FightArea_Text_PtNpc1, MSGBOX_NPC
	end

FightArea_Text_PtNpc1::
	.string "Siempre que voy a un sitio nuevo, me\n"
	.string "emociona pensar en lo que descubriré.\p"
	.string "Pero los sitios que ya conozco…\p"
	.string "¡Hasta esos me emocionan con nuevos\n"
	.string "descubrimientos!$"

FightArea_EventScript_PtNpc2::
	msgbox FightArea_Text_PtNpc2, MSGBOX_NPC
	end

FightArea_Text_PtNpc2::
	.string "Por culpa del volcán, este terreno\n"
	.string "es escarpado.\p"
	.string "El suelo irregular y tantas subidas\n"
	.string "y bajadas cansan mucho.$"

FightArea_EventScript_PtNpc3::
	msgbox FightArea_Text_PtNpc3, MSGBOX_NPC
	end

FightArea_Text_PtNpc3::
	.string "La forma en que se alza la Torre\n"
	.string "Batalla…\p"
	.string "Es de verdad un muro ante cualquier\n"
	.string "Entrenador.$"

FightArea_EventScript_PtNpc4::
	msgbox FightArea_Text_PtNpc4, MSGBOX_NPC
	end

FightArea_Text_PtNpc4::
	.string "A lo largo de los años he luchado\n"
	.string "contra muchos Entrenadores.\p"
	.string "También he ganado confianza en\n"
	.string "mi habilidad.\p"
	.string "Pero el mundo es enorme.\n"
	.string "¡En la vida no es fácil ganar!$"

FightArea_EventScript_PtNpc5::
	msgbox FightArea_Text_PtNpc5, MSGBOX_NPC
	end

FightArea_Text_PtNpc5::
	.string "¡El Alto Mando de la Liga Pokémon\n"
	.string "viene a veces por aquí!$"

FightArea_EventScript_PtNpc6::
	msgbox FightArea_Text_PtNpc6, MSGBOX_NPC
	end

FightArea_Text_PtNpc6::
	.string "Me gusta ver a los Entrenadores bajar\n"
	.string "del ferry con sus Pokémon.\p"
	.string "¡Ayer vi una especie que solo\n"
	.string "conocía de un libro!$"

FightArea_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox FightArea_Text_PtNpc7, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FightArea_EventScript_PtNpc7_No
	msgbox FightArea_Text_PtNpc7_Yes, MSGBOX_DEFAULT
	closemessage
	warp MAP_SNOWPOINT_CITY_SINNOH, 5, 57
	waitstate
	release
	end

FightArea_Text_PtNpc7_Yes::
	.string "¡Muy bien! ¡Pues levamos anclas!$"

FightArea_EventScript_PtNpc7_No::
	msgbox FightArea_Text_PtNpc7_No, MSGBOX_DEFAULT
	release
	end

FightArea_Text_PtNpc7_No::
	.string "Oh, claro. Prefieres ir volando a todas\n"
	.string "partes, con tanta prisa.$"

FightArea_Text_PtNpc7::
	.string "¿Qué hay? ¿Quieres navegar hasta\n"
	.string "Ciudad Puntaneva?$"

FightArea_EventScript_PtNpc8::
	msgbox FightArea_Text_PtNpc8, MSGBOX_NPC
	end

FightArea_Text_PtNpc8::
	.string "¡Hacerse fuerte no tiene fin!\p"
	.string "Me lo acabo de inventar,\n"
	.string "pero suena bien, ¿eh?$"

FightArea_EventScript_SNFisher_Done::
	msgbox FightArea_EventScript_SNFisher_After, MSGBOX_DEFAULT
	release
	end

FightArea_EventScript_SNFisher::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_SUPER_ROD, FightArea_EventScript_SNFisher_Done
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, FightArea_EventScript_SNFisher_Done
	msgbox FightArea_EventScript_SNFisher_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FightArea_EventScript_SNFisher_Done
	giveitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SN_RECEIVED_SUPER_ROD
	goto FightArea_EventScript_SNFisher_Done

FightArea_EventScript_SNFisher_Ask::
	.string "¡Mmm! ¡Una SUPERCAÑA es de lo mejor!\p"
	.string "¿No te parece?$"

FightArea_EventScript_SNFisher_After::
	.string "¿Cómo? ¿Algún consejo para pescar?\p"
	.string "Pues te lo diré.\n"
	.string "¡Todo está en la caña y en la técnica!$"

