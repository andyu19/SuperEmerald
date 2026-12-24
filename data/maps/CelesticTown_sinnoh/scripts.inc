CelesticTown_sinnoh_MapScripts::
	.byte 0

CelesticTown_EventScript_PtNpc1::
	msgbox CelesticTown_Text_PtNpc1, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc1::
	.string "¡Muy buenas!\n"
	.string "¿Estudiando la historia local?$"

CelesticTown_EventScript_PtNpc2::
	msgbox CelesticTown_Text_PtNpc2, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc2::
	.string "Eh, ¿sabes lo que dicen?\p"
	.string "Que un Pokémon creó la región de Sinnoh.$"

CelesticTown_EventScript_PtNpc3::
	msgbox CelesticTown_Text_PtNpc3, MSGBOX_NPC
	end

CelesticTown_Text_PtNpc3::
	.string "En este pueblo no hay Tienda Pokémon…\p"
	.string "Pero en esta casa puedes comprar\n"
	.string "y vender objetos.$"

CelesticTown_EventScript_SNCEL_GRUNT::
	lock
	faceplayer
	msgbox CelesticTown_Text_SNWillYouMess, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CelesticTown_EventScript_SNCEL_GRUNT_No
	msgbox CelesticTown_EventScript_SNCEL_GRUNT_Intro, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ELLIOT_1_SINNOH, CelesticTown_EventScript_SNCEL_GRUNT_Defeat
	msgbox CelesticTown_EventScript_SNCEL_GRUNT_Post, MSGBOX_DEFAULT
	closemessage
	sn_walkto VAR_LAST_TALKED, 30, 27, SN_SPEED_FAST, 0, 0, 0
	waitmovement 0
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_CEL_GRUNT
	sn_walkto LOCALID_SN_CEL_ELDER_OUT, 18, 13, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement LOCALID_SN_CEL_ELDER_OUT
	playse SE_EXIT
	removeobject LOCALID_SN_CEL_ELDER_OUT
	setflag FLAG_SN_HIDE_CEL_ELDER_OUT
	release
	end

CelesticTown_EventScript_SNCEL_GRUNT_Post::
	.string "Es demasiado…\n"
	.string "Aquí no puedo hacer nada…\p"
	.string "¡Este lugar no es nada!\n"
	.string "¡Qué alegría perderlo de vista!$"

CelesticTown_EventScript_SNCEL_GRUNT_Defeat::
	.string "Es demasiado…$"

CelesticTown_EventScript_SNCEL_GRUNT_Intro::
	.string "¿Osas oponerte al Equipo Galaxia?\p"
	.string "¡Eso es enfrentarte al mundo…\n"
	.string "no, al universo entero!$"

CelesticTown_EventScript_SNCEL_GRUNT_No::
	msgbox CelesticTown_Text_SNVerySmart, MSGBOX_DEFAULT
	release
	end

CelesticTown_Text_SNVerySmart::
	.string "¡Eso es! ¡Muy bien!\n"
	.string "¡Sabes lo que te conviene!\p"
	.string "El Equipo Galaxia ha venido a este\n"
	.string "rincón perdido por el bien de todos.\p"
	.string "Se agradece la cooperación.\n"
	.string "A ver, ¿dónde está mi compañero…?$"

CelesticTown_Text_SNWillYouMess::
	.string "¡Este pueblo es insignificante!\n"
	.string "Aquí no hay nada de valor.\p"
	.string "No hace falta que exista, ¡así que lo\n"
	.string "volaré con una Bomba Galaxia!\p"
	.string "Si intentas estorbarme, te pararé los\n"
	.string "pies con un combate Pokémon.\p"
	.string "Así que ¿qué va a ser?\n"
	.string "¿Vas a estorbarme?$"

CelesticTown_EventScript_SNElderOut::
	msgbox CelesticTown_Text_SNOddSpaceman, MSGBOX_NPC
	end

CelesticTown_Text_SNOddSpaceman::
	.string "Hay un astronauta raro delante\n"
	.string "de las ruinas.\p"
	.string "Ahí no hay nada, pero eso solo\n"
	.string "pareció enfadarlo más.\p"
	.string "Dice que va a volar el pueblo con\n"
	.string "una bomba…\p"
	.string "Qué descaro…\p"
	.string "Si tuviera menos años, castigaría a\n"
	.string "ese astronauta con mis Pokémon…$"

CelesticTown_EventScript_PtSign1::
	msgbox CelesticTown_Text_PtSign1, MSGBOX_SIGN
	end

CelesticTown_Text_PtSign1::
	.string "Pueblo Caelestis El pasado vive$"
