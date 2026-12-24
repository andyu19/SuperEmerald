HearthomeCity_sinnoh_MapScripts::
	.byte 0

HearthomeCity_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HearthomeCity_EventScript_PtNpc1_No
	msgbox HearthomeCity_Text_PtNpc1_Yes, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_HEARTHOME_FISHERMAN, 30, 13, SN_SPEED_NORMAL, DIR_WEST, 0, 0
	sn_walkto OBJ_EVENT_ID_PLAYER, 29, 13, SN_SPEED_NORMAL, DIR_NORTH, 0, 1
	waitmovement LOCALID_HEARTHOME_FISHERMAN
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox HearthomeCity_Text_SNContestHall, MSGBOX_DEFAULT
	msgbox HearthomeCity_Text_SNHappy, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_HEARTHOME_FISHERMAN, 37, 34, SN_SPEED_NORMAL, DIR_SOUTH, 0, 0
	waitmovement LOCALID_HEARTHOME_FISHERMAN
	release
	end

HearthomeCity_Text_SNHappy::
	.string "Me hace feliz saber que he ayudado\n"
	.string "a otra persona.$"

HearthomeCity_Text_SNContestHall::
	.string "Esta es la Sala de Concursos.\n"
	.string "Por favor, pasa.$"

HearthomeCity_Text_PtNpc1_Yes::
	.string "Ah. Sígueme, por favor.$"

HearthomeCity_EventScript_PtNpc1_No::
	msgbox HearthomeCity_Text_PtNpc1_No, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc1_No::
	.string "Oh, te pido disculpas.\n"
	.string "No debería meterme donde no me llaman.$"

HearthomeCity_Text_PtNpc1::
	.string "He venido de visita desde la región\n"
	.string "de Hoenn.\p"
	.string "Buscaba la Sala de Concursos, pero,\n"
	.string "como no conocía la ciudad, me perdí.\p"
	.string "Por suerte, la gente de aquí me llevó\n"
	.string "hasta mi destino con mucha amabilidad.\p"
	.string "Me impresionó tanta bondad y\n"
	.string "generosidad con alguien a quien\l"
	.string "no conocían.\p"
	.string "Y ahora, ¿me permites que te acompañe\n"
	.string "yo a la Sala de Concursos?$"

HearthomeCity_EventScript_PtNpc2::
	msgbox HearthomeCity_Text_PtNpc2, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc2::
	.string "Entrenas Pokémon, ¿verdad?\p"
	.string "Tienes dos desafíos para elegir:\n"
	.string "el Gimnasio o un concurso.$"

HearthomeCity_EventScript_PtNpc3::
	msgbox HearthomeCity_Text_PtNpc3, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc3::
	.string "Cuando saco a mi bebé en el cochecito,\n"
	.string "veo la ciudad de otra manera.\p"
	.string "Me fijo en cosas como las escaleras\n"
	.string "y los baches de la acera.$"

HearthomeCity_EventScript_PtNpc4::
	msgbox HearthomeCity_Text_PtNpc4, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc4::
	.string "En la Torre Perdida, la gente se libera\n"
	.string "de un dolor insoportable…\p"
	.string "Lo entenderás si visitas la Torre\n"
	.string "Perdida, en la Ruta 209.$"

HearthomeCity_EventScript_PtNpc5::
	msgbox HearthomeCity_Text_PtNpc5, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc5::
	.string "Veo Pokémon todo el día, pero es que\n"
	.string "hay muchísimas especies.\p"
	.string "¿Cuántas hay ya?$"

HearthomeCity_EventScript_SNMrGoods::
	lock
	faceplayer
	goto_if_set FLAG_SN_MRGOODS_GIFT, HearthomeCity_EventScript_SNMrGoods_Done
	msgbox HearthomeCity_EventScript_SNMrGoods_Hello, MSGBOX_DEFAULT
	goto_if_unset FLAG_SINNOH_BADGE5_GET, HearthomeCity_EventScript_SNMrGoods_Later
	givedecoration DECOR_PIKACHU_DOLL
	goto_if_eq VAR_RESULT, FALSE, HearthomeCity_EventScript_SNMrGoods_Full
	setflag FLAG_SN_MRGOODS_GIFT
	msgbox HearthomeCity_EventScript_SNMrGoods_Sent, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_Sent::
	.string "¡Entrenas tan bien que te mereces\n"
	.string "un buen adorno! ¡DECORA con él tu\l"
	.string "BASE SECRETA de Hoenn!$"

HearthomeCity_EventScript_SNMrGoods_Full::
	msgbox HearthomeCity_EventScript_SNMrGoods_FullT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_FullT::
	.string "¡No te caben más adornos!\n"
	.string "Haz sitio y vuelve.$"

HearthomeCity_EventScript_SNMrGoods_Later::
	msgbox HearthomeCity_EventScript_SNMrGoods_LaterT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_LaterT::
	.string "Enséñame la Medalla del Gimnasio de\n"
	.string "Corazón y quizá tenga algo raro para ti.$"

HearthomeCity_EventScript_SNMrGoods_Hello::
	.string "Me llaman Sr. Bártulos. Nadie sabe mi\n"
	.string "verdadero nombre. No, ni siquiera yo…\p"
	.string "Me dedico a buscar rarezas.$"

HearthomeCity_EventScript_SNMrGoods_Done::
	msgbox HearthomeCity_EventScript_SNMrGoods_DoneT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_EventScript_SNMrGoods_DoneT::
	.string "Sigo buscando rarezas.\n"
	.string "Algún día encontraré algo aún mejor.$"

HearthomeCity_EventScript_PtNpc7::
	msgbox HearthomeCity_Text_PtNpc7, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc7::
	.string "No sé qué Accesorios ponerles a\n"
	.string "mis Pokémon.\p"
	.string "Hay tantísimos…$"

HearthomeCity_EventScript_PtNpc8::
	msgbox HearthomeCity_Text_PtNpc8, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc8::
	.string "¡Usé una PIEDRA FUEGO con mi Pokémon\n"
	.string "y evolucionó!$"

HearthomeCity_EventScript_PtNpc9::
	msgbox HearthomeCity_Text_PtNpc9, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc9::
	.string "Hoy he paseado con mi Pachirisu por\n"
	.string "la Plaza Amistad.\p"
	.string "Por el camino encontramos una\n"
	.string "pluma de Pokémon.\p"
	.string "¿Crees que mi Pachirisu estaría aún\n"
	.string "más lindo con ella?$"

HearthomeCity_EventScript_PtNpc10::
	msgbox HearthomeCity_Text_PtNpc10, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc10::
	.string "Me gustaría vivir en Corazón\n"
	.string "cuando me case.\p"
	.string "Pero mi novio quiere vivir en Rocavelo\n"
	.string "por el Casino…$"

HearthomeCity_EventScript_PtNpc11::
	msgbox HearthomeCity_Text_PtNpc11, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc11::
	.string "¡He vivido treinta años aislado del\n"
	.string "todo en las montañas!\p"
	.string "¡Voy a arrasar en los concursos con un\n"
	.string "paso de baile que me he inventado!$"

HearthomeCity_EventScript_PtNpc12::
	msgbox HearthomeCity_Text_PtNpc12, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc12::
	.string "Noto que el cochecito pesa más\n"
	.string "cada día.\p"
	.string "¿De qué Pokémon se hará amigo\n"
	.string "primero mi bebé?$"

HearthomeCity_EventScript_PtNpc13::
	msgbox HearthomeCity_Text_PtNpc13, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc13::
	.string "Este lugar es hermoso. Quizá demasiado.\p"
	.string "Aquí los Pokémon, la gente y la\n"
	.string "naturaleza están en perfecta armonía.$"

HearthomeCity_EventScript_PtNpc14::
	msgbox HearthomeCity_Text_PtNpc14, MSGBOX_NPC
	end

HearthomeCity_Text_PtNpc14::
	.string "Le he sacado mucho partido a mi\n"
	.string "BUSCAPELEA.\p"
	.string "Con él luché una y otra vez contra una\n"
	.string "Entrenadora muy intrigante.\p"
	.string "Me preguntó: “¿Es que te gusto?”.\n"
	.string "¡Uy! ¡Ja, ja, ja, ja!$"

HearthomeCity_EventScript_PtNpc15::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc15_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc15_0::
	.string "¡Apapapu!$"

HearthomeCity_EventScript_PtNpc16::
	lock
	faceplayer
	playmoncry SPECIES_PACHIRISU, CRY_MODE_NORMAL
	msgbox HearthomeCity_Text_PtNpc16_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc16_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pachirisu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kiukiuuh!$"

HearthomeCity_EventScript_PtNpc17::
	lock
	faceplayer
	msgbox HearthomeCity_Text_PtNpc17_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Text_PtNpc17_0::
	.string "¡Papá! ¡Mamá!$"

HearthomeCity_EventScript_PtSign1::
	msgbox HearthomeCity_Text_PtSign1, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign1::
	.string "Rt. 208 Rt. 212$"

HearthomeCity_EventScript_PtSign2::
	msgbox HearthomeCity_Text_PtSign2, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign2::
	.string "Rt. 209 Pueblo Sosiego$"

HearthomeCity_EventScript_PtSign3::
	msgbox HearthomeCity_Text_PtSign3, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign3::
	.string "Acceso oeste de la Plaza Amistad\n"
	.string "¡Pasea con tus POKéMON!$"

HearthomeCity_EventScript_PtSign4::
	msgbox HearthomeCity_Text_PtSign4, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign4::
	.string "SALA DE CONCURSOS POKéMON\n"
	.string "¡Se buscan entusiastas!$"

HearthomeCity_EventScript_PtSign5::
	msgbox HearthomeCity_Text_PtSign5, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign5::
	.string "Acceso este de la Plaza Amistad\n"
	.string "¡Pasea con tus POKéMON!$"

HearthomeCity_EventScript_PtSign6::
	msgbox HearthomeCity_Text_PtSign6, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign6::
	.string "Club de Fans de POKéMON\n"
	.string "Abierto a todos los ENTRENADORES$"

HearthomeCity_EventScript_PtSign7::
	msgbox HearthomeCity_Text_PtSign7, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign7::
	.string "GIMNASIO POKéMON de Ciudad Corazón\n"
	.string "LÍDER: Fantina ¡La bailarina seductora\l"
	.string "y llena de alma!$"

HearthomeCity_EventScript_PtSign8::
	msgbox HearthomeCity_Text_PtSign8, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign8::
	.string "Ciudad Corazón Cálida y amable$"

HearthomeCity_EventScript_PtSign9::
	msgbox HearthomeCity_Text_PtSign9, MSGBOX_SIGN
	end

HearthomeCity_Text_PtSign9::
	.string "CASA de los POKéCUBOS Deliciosos\n"
	.string "POKéCUBOS, sonrisas para todos$"
