AquaHideout_1F_MapScripts::
	.byte 0

@ The below two entrance guards give hints about what to do to progress the story
AquaHideout_1F_EventScript_HideoutEntranceGrunt1::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint1
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint1
	msgbox AquaHideout_1F_Text_OurBossIsSnatchingSomething, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint1::
	msgbox AquaHideout_1F_Text_WhereMightMagmaHideoutBe, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint1::
	msgbox AquaHideout_1F_Text_BossWentToJackASubmarine, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_HideoutEntranceGrunt2::
	lock
	faceplayer
	goto_if_set FLAG_GROUDON_AWAKENED_MAGMA_HIDEOUT, AquaHideout_1F_EventScript_SlateportHint2
	goto_if_set FLAG_RECEIVED_RED_OR_BLUE_ORB, AquaHideout_1F_EventScript_MagmaHideoutHint2
	msgbox AquaHideout_1F_Text_BossIsOnRoute122, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_MagmaHideoutHint2::
	msgbox AquaHideout_1F_Text_TeamMagmaAtMtChimney, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_SlateportHint2::
	msgbox AquaHideout_1F_Text_BossIsInSlateportCity, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_EventScript_Grunt1::
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_1, AquaHideout_1F_Text_Grunt1Intro, AquaHideout_1F_Text_Grunt1Defeat, AquaHideout_1F_EventScript_Grunt1Defeated
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

AquaHideout_1F_EventScript_Grunt1Defeated::
	msgbox AquaHideout_1F_Text_Grunt1PostBattle, MSGBOX_DEFAULT
	release
	end

AquaHideout_1F_Text_OurBossIsSnatchingSomething:
	.string "¿Qué? ¿Qué?\n"
	.string "¿Qué quieres del Equipo Aqua?\p"
	.string "¡Nuestro JEFE no está!\n"
	.string "¡Se ha ido a llevarse algo importante!\p"
	.string "… … ¿Adónde ha ido?\p"
	.string "¡Juajuajua! ¿De verdad crees que te\n"
	.string "contaría algo tan importante?$"

AquaHideout_1F_Text_WhereMightMagmaHideoutBe:
	.string "¿Qué? ¿Qué? ¿Eres del Equipo Magma?\p"
	.string "He oído que el Equipo Magma intenta\n"
	.string "despertar a un Pokémon impresionante\l"
	.string "en su GUARIDA.\p"
	.string "¿Pero dónde estará su GUARIDA?$"

AquaHideout_1F_Text_BossWentToJackASubmarine:
	.string "¿Qué? ¿Qué?\n"
	.string "¿Qué quieres del Equipo Aqua?\p"
	.string "¡Nuestro JEFE no está!\n"
	.string "¡Se ha ido a robar un submarino!\p"
	.string "… … ¿Adónde ha ido?\p"
	.string "¡Juajuajua! ¿De verdad crees que te\n"
	.string "contaría algo tan importante?$"

AquaHideout_1F_Text_BossIsOnRoute122:
	.string "¿Qué? ¿Qué?\n"
	.string "¿Qué quieres del Equipo Aqua?\p"
	.string "¡Nuestro JEFE no está! ¡Va de camino\n"
	.string "al Monte Pírico, en la Ruta 122!\p"
	.string "… … ¿Para qué ha ido?\p"
	.string "¡Juajuajua! ¿De verdad crees que te\n"
	.string "contaría algo tan importante?$"

AquaHideout_1F_Text_TeamMagmaAtMtChimney:
	.string "¿Qué? ¿Qué? ¿Eres del Equipo Magma?\p"
	.string "He oído que el Equipo Magma va\n"
	.string "detrás de un Pokémon impresionante\l"
	.string "en el Monte Cenizo.\p"
	.string "¿Pero cómo será ese Pokémon?$"

AquaHideout_1F_Text_BossIsInSlateportCity:
	.string "¿Qué? ¿Qué?\n"
	.string "¿Qué quieres del Equipo Aqua?\p"
	.string "¡Nuestro JEFE no está!\n"
	.string "¡Va de camino a Ciudad Portual!\p"
	.string "… … ¿Para qué ha ido?\p"
	.string "¡Juajuajua! ¿De verdad crees que te\n"
	.string "contaría algo tan importante?$"

AquaHideout_1F_Text_Grunt1Intro:
	.string "¡Ayayay! ¡Individuo sospechoso\n"
	.string "a la vista!$"

AquaHideout_1F_Text_Grunt1Defeat:
	.string "Grrrrr… ¡He perdido!$"

AquaHideout_1F_Text_Grunt1PostBattle:
	.string "He perdido por el EQUIPO, pero he\n"
	.string "cumplido con mi trabajo…$"

