ResortArea_sinnoh_MapScripts::
	.byte 0

ResortArea_EventScript_PtNpc2::
	msgbox ResortArea_Text_PtNpc2, MSGBOX_NPC
	end

ResortArea_Text_PtNpc2::
	.string "Nada es demasiado\n"
	.string "bueno para mis Pokémon.\l"
	.string "No hay montaña demasiado alta.\p"
	.string "Así lo veo yo.$"

ResortArea_EventScript_PtNpc3::
	msgbox ResortArea_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_Text_PtNpc3::
	.string "¿Sabes que en el SUBSUELO se\n"
	.string "desentierran cosas geniales?\p"
	.string "Dicen que ahora salen cosas nuevas\n"
	.string "y distintas.$"

ResortArea_EventScript_PtNpc4::
	msgbox ResortArea_Text_PtNpc4, MSGBOX_NPC
	end

ResortArea_Text_PtNpc4::
	.string "Nadie me cree, pero algo acecha en\n"
	.string "el Área de Ocio.\p"
	.string "¡Es el amo oculto de la zona!\n"
	.string "¡Tienes que creerme!\p"
	.string "Si me crees, saca tu Supercaña y\n"
	.string "ponte a pescar.\p"
	.string "¡Quién sabe, quizá pesques a ese\n"
	.string "amo alucinante!$"

ResortArea_EventScript_SNVillaOwner::
	lockall
	applymovement LOCALID_SN_VILLA_OWNER, Common_Movement_FacePlayer
	waitmovement 0
	msgbox ResortArea_Text_SNVilla1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ResortArea_EventScript_SNVillaOwner_Yes
	msgbox ResortArea_Text_SNVillaNo, MSGBOX_DEFAULT
	releaseall
	end

ResortArea_Text_SNVillaNo::
	.string "¿Qué, todavía te parezco sospechoso?\n"
	.string "No te culpo, la verdad.\p"
	.string "Que te ofrezcan una Villa gratis…\n"
	.string "Es para desconfiar, lo admito.$"

ResortArea_EventScript_SNVillaOwner_Yes::
	msgbox ResortArea_Text_SNVilla2, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_OWN_VILLA
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SN_VILLA_OWNER
	setflag FLAG_SN_HIDE_VILLA_OWNER
	fadescreen FADE_FROM_BLACK
	releaseall
	end

ResortArea_Text_SNVilla2::
	.string "Uf, me quitas un peso de encima.\p"
	.string "El dueño original era de Hoenn, ¿sabes?\p"
	.string "Reunió todas las piedras raras de\n"
	.string "Sinnoh y volvió a su casa.\p"
	.string "Y a mí me endosó este sitio como\n"
	.string "si fuera un regalo.\p"
	.string "Nunca se sabe qué se les ocurrirá\n"
	.string "a los ricos.\p"
	.string "En fin, gracias por ayudarme.\n"
	.string "Ven conmigo, ¿quieres?\p"
	.string "No está nada mal, reconócelo.\n"
	.string "Entra a echar un vistazo.$"

ResortArea_Text_SNVilla1::
	.string "¡Chis, eh, tú, que vas de viaje!\n"
	.string "¡Quiero que te quedes con esta Villa!\p"
	.string "¡Oh, espera, no, no!\n"
	.string "¡No es lo que piensas!\p"
	.string "No es ningún timo.\n"
	.string "¡De hecho, me harías un favor!\p"
	.string "Verás, me dieron esta Villa.\n"
	.string "Pero, la verdad, yo tampoco la necesito.\p"
	.string "Así que no digas nada.\n"
	.string "¡Asiente y es tuya!$"

ResortArea_EventScript_SNPtACETRAINERF::
	msgbox ResortArea_EventScript_SNPtACETRAINERF_Text, MSGBOX_NPC
	end

ResortArea_EventScript_SNPtACETRAINERF_Text::
	.string "¡Oh, cómo ansío ser socia del Club\n"
	.string "de la Cinta!\p"
	.string "¡Mis queridísimos Pokémon vivirán\n"
	.string "experiencias de ensueño!$"
