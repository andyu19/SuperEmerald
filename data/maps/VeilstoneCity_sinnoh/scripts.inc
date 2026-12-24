VeilstoneCity_sinnoh_MapScripts::
	.byte 0

VeilstoneCity_EventScript_PtNpc1::
	msgbox VeilstoneCity_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc1::
	.string "Sí, el Equipo Galaxia esconde un montón\n"
	.string "de cosas buenas en su almacén.\p"
	.string "¡Dicen que hasta tienen una\n"
	.string "Máquina Oculta!$"

VeilstoneCity_EventScript_PtNpc2::
	msgbox VeilstoneCity_Text_PtNpc2, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc2::
	.string "¡El Casino es peligroso!\p"
	.string "¿Que por qué? ¡Es tan divertido que\n"
	.string "pierdo la noción del tiempo!$"

VeilstoneCity_EventScript_PtNpc3::
	msgbox VeilstoneCity_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc3::
	.string "Conseguí una MT como premio en\n"
	.string "el Casino.\p"
	.string "¡La usé con mi Pokémon enseguida!$"

VeilstoneCity_EventScript_PtNpc4::
	msgbox VeilstoneCity_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc4::
	.string "Vine a esta ciudad solo para comprar\n"
	.string "en el Centro Comercial.\p"
	.string "Pero con tantas paredes de roca,\n"
	.string "este sitio resulta un poco frío.$"

VeilstoneCity_EventScript_PtNpc5::
	msgbox VeilstoneCity_Text_PtNpc5, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc5::
	.string "Me he comprado una sombrilla.\p"
	.string "No quiero que se moje, así que veo\n"
	.string "el tiempo en la tele.$"

VeilstoneCity_EventScript_PtNpc6::
	msgbox VeilstoneCity_Text_PtNpc6, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc6::
	.string "Brega es la Líder de Rocavelo.\n"
	.string "Y luego está Mananti, en Pradera…\p"
	.string "Son demasiado duros para mí.\n"
	.string "Ni me acerco a su nivel.$"

VeilstoneCity_EventScript_PtNpc7::
	msgbox VeilstoneCity_Text_PtNpc7, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc7::
	.string "¿Sabes dónde se puede encontrar\n"
	.string "un Monedero?\p"
	.string "Me dijeron que hay un payaso que\n"
	.string "los regala, pero…$"

VeilstoneCity_EventScript_PtNpc8::
	msgbox VeilstoneCity_Text_PtNpc8, MSGBOX_NPC
	end

VeilstoneCity_Text_PtNpc8::
	.string "Un hombre me habló en otro idioma.\n"
	.string "¡Me sorprendió mucho!\p"
	.string "Creo que me preguntaba si me gustaban\n"
	.string "los Pokémon o algo así.$"

VeilstoneCity_EventScript_PtNpc9::
	lock
	faceplayer
	msgbox VeilstoneCity_Text_PtNpc9, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, VeilstoneCity_EventScript_PtNpc9_No
	msgbox VeilstoneCity_Text_PtNpc9_Yes, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc9_Yes::
	.string "Moi aussi! C’est génial!$"

VeilstoneCity_EventScript_PtNpc9_No::
	msgbox VeilstoneCity_Text_PtNpc9_No, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc9_No::
	.string "J’ai du mal à te croire… Il n’y a qu’à\n"
	.string "vous regarder!$"

VeilstoneCity_Text_PtNpc9::
	.string "Salut, l’ami! Tu aimes les Pokémon?$"

VeilstoneCity_EventScript_PtNpc10::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_VEILSTONE_CITY_TM63, VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable
	msgbox VeilstoneCity_Text_PtNpc10_0, MSGBOX_DEFAULT
	giveitem ITEM_TM63, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_VEILSTONE_CITY_TM63
	goto VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable

VeilstoneCity_EventScript_PtNpc10_EmbargoMakesItemsUnusable::
	msgbox VeilstoneCity_Text_PtNpc10_1, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_Text_PtNpc10_1::
	.string "Si alguien usa EMBARGO con tu Pokémon,\n"
	.string "no podrás\p"
	.string "usar objetos con él.\p"
	.string "En fin, disfruta de Rocavelo,\n"
	.string "la ciudad de… bueno, de la roca.$"

VeilstoneCity_Text_PtNpc10_0::
	.string "Rocavelo es la ciudad de la roca.\n"
	.string "¡Hasta tenemos meteoritos!\p"
	.string "Esto no tiene nada que ver,\n"
	.string "¡pero toma esta Máquina Técnica!$"

VeilstoneCity_EventScript_PtSign1::
	msgbox VeilstoneCity_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign1::
	.string "Ciudad Rocavelo Tallada en la roca$"

VeilstoneCity_EventScript_PtSign2::
	msgbox VeilstoneCity_Text_PtSign2, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign2::
	.string "Almacén Galaxia ¡PROHIBIDO EL PASO!$"

VeilstoneCity_EventScript_PtSign3::
	msgbox VeilstoneCity_Text_PtSign3, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign3::
	.string "Edificio Galaxia de Rocavelo ¡Soñamos\n"
	.string "con el universo!$"

VeilstoneCity_EventScript_PtSign4::
	msgbox VeilstoneCity_Text_PtSign4, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign4::
	.string "Centro Comercial de Rocavelo\n"
	.string "¡Una tienda llena de sueños!$"

VeilstoneCity_EventScript_PtSign5::
	msgbox VeilstoneCity_Text_PtSign5, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign5::
	.string "GIMNASIO POKéMON de Ciudad Rocavelo\n"
	.string "LÍDER: Brega ¡La genio descalza\l"
	.string "de la lucha!$"

VeilstoneCity_EventScript_PtSign6::
	msgbox VeilstoneCity_Text_PtSign6, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign6::
	.string "Casino de Rocavelo ¡A por una\n"
	.string "explosión de suerte!$"

VeilstoneCity_EventScript_PtSign7::
	msgbox VeilstoneCity_Text_PtSign7, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign7::
	.string "Canje de premios ¡Fichas por\n"
	.string "premios!$"

VeilstoneCity_EventScript_PtSign8::
	msgbox VeilstoneCity_Text_PtSign8, MSGBOX_SIGN
	end

VeilstoneCity_Text_PtSign8::
	.string "¡Visita el hermoso Lago Valor!\n"
	.string "¡Junto a la Rt. 214!$"
