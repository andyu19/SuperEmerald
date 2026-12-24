JubilifeCity_sinnoh_MapScripts::
	.byte 0

JubilifeCity_EventScript_PtNpc1::
	msgbox JubilifeCity_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc1::
	.string "Al caminar con tus Pokémon,\n"
	.string "se vuelven cada vez más amistosos.$"

JubilifeCity_EventScript_PtNpc2::
	msgbox JubilifeCity_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc2::
	.string "Hola, ¿de dónde vienes?\p"
	.string "…\p"
	.string "Hoenn, ¿eh…? ¡Eso está lejísimos!\n"
	.string "¿Has venido en barco?\p"
	.string "Ciudad Jubileo es muy grande,\n"
	.string "así que quizá te impresione un poco.$"

JubilifeCity_EventScript_PtNpc3::
	msgbox JubilifeCity_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc3::
	.string "¡Todo lo que sé lo aprendí en la\n"
	.string "ESCUELA de Entrenadores!$"

JubilifeCity_EventScript_PtNpc4::
	msgbox JubilifeCity_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc4::
	.string "¿Me has visto en la tele?\n"
	.string "¡Me hicieron una entrevista!$"

JubilifeCity_EventScript_PtNpc5::
	lock
	faceplayer
	msgbox JubilifeCity_Text_PtNpc5, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_PtNpc5_No
	msgbox JubilifeCity_Text_PtNpc5_Yes, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc5_Yes::
	.string "¡Ah, ya veo! ¡Sabes mucho!\p"
	.string "Supongo que entonces no necesitas\n"
	.string "visitar la Escuela de Entrenadores.\p"
	.string "Pero pásate si tienes tiempo.\n"
	.string "¡Quizá descubras algo nuevo!$"

JubilifeCity_EventScript_PtNpc5_No::
	msgbox JubilifeCity_Text_PtNpc5_No, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc5_No::
	.string "Oh, no sabes mucho… ¡Pero tranquilidad!\p"
	.string "Para eso está la Escuela de\n"
	.string "Entrenadores.\p"
	.string "Allí te enseñarán lo básico sobre\n"
	.string "los Pokémon.$"

JubilifeCity_Text_PtNpc5::
	.string "¡Muy buenas! ¿Sabes mucho de\n"
	.string "Pokémon?$"

JubilifeCity_EventScript_PtNpc6::
	msgbox JubilifeCity_Text_PtNpc6, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc6::
	.string "Bien, seis Poké Balls en el cinturón…\p"
	.string "Sí, así está bien.\n"
	.string "Como mucho puedes llevar seis Pokémon.$"

JubilifeCity_EventScript_PtNpc7::
	lock
	faceplayer
	specialvar VAR_RESULT, GetSinnohBadgeCount
	goto_if_ge VAR_RESULT, 1, JubilifeCity_EventScript_PtNpc7_SNVar0
	msgbox JubilifeCity_Text_PtNpc7, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc7::
	.string "Ciudad Jubileo se construyó en un\n"
	.string "terreno excavado en la montaña.\p"
	.string "La gente y los Pokémon de CIUDAD\n"
	.string "Pirita ayudaron en la obra.$"

JubilifeCity_EventScript_PtNpc7_SNVar0::
	msgbox JubilifeCity_Text_PtNpc7_SNVar0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PtNpc7_SNVar0::
	.string "¡Hola! Oye, ¿has visitado ya la\n"
	.string "cadena de televisión?\p"
	.string "Si nunca has ido, no puedes perdértela.\p"
	.string "Y, si ya has estado, volver nunca\n"
	.string "viene mal.\p"
	.string "¡Al fin y al cabo, puedes ser una\n"
	.string "estrella! ¡O al menos soñar con ello!$"

JubilifeCity_EventScript_PtNpc8::
	msgbox JubilifeCity_Text_PtNpc8, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc8::
	.string "¿Quieres luchar? ¡Es broma!\n"
	.string "Estoy esperando a un amigo.$"

JubilifeCity_EventScript_PtNpc9::
	msgbox JubilifeCity_Text_PtNpc9, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc9::
	.string "Intercambiar Pokémon es conectar con\n"
	.string "tus amigos, viejos y nuevos.\p"
	.string "¡Es genial!$"

JubilifeCity_EventScript_PtNpc10::
	msgbox JubilifeCity_Text_PtNpc10, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc10::
	.string "¡Estoy intercambiando Pokémon\n"
	.string "con mi colega!$"

JubilifeCity_EventScript_PtNpc11::
	msgbox JubilifeCity_Text_PtNpc11, MSGBOX_NPC
	end

JubilifeCity_Text_PtNpc11::
	.string "Le he dado un objeto a mi Pokémon\n"
	.string "antes de intercambiarlo.\p"
	.string "¡Así la otra persona se alegrará\n"
	.string "el doble!$"

JubilifeCity_EventScript_Clown1::
	lock
	faceplayer
	checkitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_EventScript_ClownRight::
	msgbox JubilifeCity_Text_ClownRight2, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownRight2::
	.string "¡Reúne los tres CUPONES y llévaselos\n"
	.string "al presidente de la sucursal de la\l"
	.string "COMPAÑÍA PokéNav en Sinnoh!$"

JubilifeCity_Text_ClownRight::
	.string "¡Correcto! ¡Aquí tienes tu CUPÓN!$"

JubilifeCity_EventScript_ClownWrong::
	msgbox JubilifeCity_Text_ClownWrong, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownWrong::
	.string "¡Uy, casi! ¡Piénsalo bien y vuelve\n"
	.string "a intentarlo!$"

JubilifeCity_Text_ClownQuiz1::
	.string "¡Concurso de la campaña PokéNav!\n"
	.string "¡Acierta y gana un CUPÓN!\p"
	.string "¿Un Pokémon crece al vencer a otros\n"
	.string "y ganar Puntos de EXP.?$"

JubilifeCity_EventScript_ClownDone::
	msgbox JubilifeCity_Text_ClownDone, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_ClownDone::
	.string "¡Ya tienes mi CUPÓN!\n"
	.string "¡Ve a buscar los demás!$"

JubilifeCity_EventScript_Clown2::
	lock
	faceplayer
	checkitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_Text_ClownQuiz2::
	.string "¡Es la hora del concurso de la\n"
	.string "campaña PokéNav!\p"
	.string "Igual que los Pokémon tienen tipos,\n"
	.string "¿los movimientos también?$"

JubilifeCity_EventScript_Clown3::
	lock
	faceplayer
	checkitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, TRUE, JubilifeCity_EventScript_ClownDone
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_CampaignComplete
	msgbox JubilifeCity_Text_ClownQuiz3, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_EventScript_ClownWrong
	msgbox JubilifeCity_Text_ClownRight, MSGBOX_DEFAULT
	giveitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	goto JubilifeCity_EventScript_ClownRight

JubilifeCity_Text_ClownQuiz3::
	.string "¡La última pregunta de la campaña\n"
	.string "PokéNav! ¿Vamos?\p"
	.string "¿Un Pokémon puede llevar un objeto?$"

JubilifeCity_EventScript_CampaignComplete::
	msgbox JubilifeCity_Text_CampaignComplete, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_CampaignComplete::
	.string "¡Quien ganó nuestro concurso!\n"
	.string "¿Qué tal el AMULETO CAPTURA?$"

JubilifeCity_EventScript_President::
	lock
	faceplayer
	goto_if_set FLAG_SN_RECEIVED_POKENAV, JubilifeCity_EventScript_PresidentAfter
	checkitem ITEM_COUPON_1
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	checkitem ITEM_COUPON_2
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	checkitem ITEM_COUPON_3
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_EventScript_PresidentNoCoupons
	msgbox JubilifeCity_Text_PresidentCoupons, MSGBOX_DEFAULT
	giveitem ITEM_CATCHING_CHARM
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	removeitem ITEM_COUPON_1
	removeitem ITEM_COUPON_2
	removeitem ITEM_COUPON_3
	setflag FLAG_SN_RECEIVED_POKENAV
	call_if_eq VAR_SN_SINNOH_STORY, 15, JubilifeCity_EventScript_SetStory16
	msgbox JubilifeCity_Text_PresidentPokenav, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentPokenav::
	.string "Es un AMULETO CAPTURA, hecho por\n"
	.string "nuestra sucursal de Sinnoh.\p"
	.string "Llévalo en la Mochila y tendrás\n"
	.string "más capturas críticas.\l"
	.string "¡Perfecto para completar la Pokédex!$"

JubilifeCity_EventScript_SetStory16::
	setvar VAR_SN_SINNOH_STORY, 16
	return

JubilifeCity_Text_PresidentCoupons::
	.string "¡Maravilloso!\n"
	.string "¡Has encontrado los tres CUPONES!\p"
	.string "¿Oh, ya llevas un PokéNav de Hoenn?\n"
	.string "¡Entonces este premio es para ti!$"

JubilifeCity_EventScript_PresidentNoCoupons::
	msgbox JubilifeCity_Text_PresidentNoCoupons, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentNoCoupons::
	.string "Encuentra a los tres payasos\n"
	.string "y tráeme sus CUPONES.\l"
	.string "¡Están en algún lugar de Jubileo!$"

JubilifeCity_EventScript_PresidentAfter::
	msgbox JubilifeCity_Text_PresidentAfter, MSGBOX_DEFAULT
	release
	end

JubilifeCity_Text_PresidentAfter::
	.string "¿Te gusta el AMULETO CAPTURA?\n"
	.string "¡Nuestra sucursal de Sinnoh está\l"
	.string "muy orgullosa de él!$"

JubilifeCity_EventScript_Sign10::
	msgbox JubilifeCity_Text_Sign10, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign10::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign8::
	msgbox JubilifeCity_Text_Sign8, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign8::
	.string "ESCUELA DE ENTRENADORES\p"
	.string "¡Aprende lo básico de los\n"
	.string "combates POKéMON!$"

JubilifeCity_EventScript_Sign2::
	msgbox JubilifeCity_Text_Sign2, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign2::
	.string "COMPAÑÍA POKéNAV\p"
	.string "Facilitamos la vida a los\n"
	.string "ENTRENADORES de todo el mundo.$"

JubilifeCity_EventScript_Sign3::
	msgbox JubilifeCity_Text_Sign3, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign3::
	.string "Jubileo TV\p"
	.string "Emitimos para todo Sinnoh.$"

JubilifeCity_EventScript_Sign1::
	msgbox JubilifeCity_Text_Sign1, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign1::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign5::
	msgbox JubilifeCity_Text_Sign5, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign5::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign6::
	msgbox JubilifeCity_Text_Sign6, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign6::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign7::
	msgbox JubilifeCity_Text_Sign7, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign7::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"

JubilifeCity_EventScript_Sign4::
	msgbox JubilifeCity_Text_Sign4, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign4::
	.string "APARTAMENTOS$"

JubilifeCity_EventScript_Sign9::
	msgbox JubilifeCity_Text_Sign9, MSGBOX_SIGN
	end

JubilifeCity_Text_Sign9::
	.string "Ciudad Jubileo\p"
	.string "La ciudad más moderna de Sinnoh.$"
