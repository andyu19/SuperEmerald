LilycoveCity_CoveLilyMotel_2F_MapScripts::
	.byte 0

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Soy el DISEÑADOR DEL JUEGO.\p"
	.string "Oh, ¿en serio?\n"
	.string "¿Estás completando una Pokédex?\p"
	.string "Es difícil completarla,\n"
	.string "pero no te rindas.\p"
	.string "Si la completas, ven a enseñármela,\n"
	.string "por favor.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "¡Uau! ¡Es increíble!\n"
	.string "¡Sí, totalmente increíble!\p"
	.string "¡Esta Pokédex está completa!\n"
	.string "¡Te deben de encantar los Pokémon!\p"
	.string "¡Estoy impresionado!\p"
	.string "¡Deja que te dé algo como\n"
	.string "reconocimiento por tu hazaña!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "¿Yo? ¿Me hablas a mí?\n"
	.string "Soy el PROGRAMADOR.\p"
	.string "Me pregunto cómo serán las\n"
	.string "TRAGAPERRAS de aquí.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "¡Soy el ARTISTA GRÁFICO! ¿Verdad que\n"
	.string "los Pokémon de Hoenn son interesantes?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "Las chicas del flotador son monas, ¿eh?\n"
	.string "Combatir contra una chica del\l"
	.string "flotador tan mona…\p"
	.string "¡Uau, es una pasada!\p"
	.string "¡Y las GEMELAS! ¿A que son monas?\n"
	.string "Un combate doble contra GEMELAS…\p"
	.string "¡Uau, es divertidísimo!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "La brisa del mar me hace cosquillas en el\n"
	.string "corazón. ¡Aquí se está de maravilla!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "Nunca se sabe cuándo ni dónde te\n"
	.string "van a desafiar.\p"
	.string "Por eso nunca salgo de casa sin mi\n"
	.string "GAME BOY ADVANCE.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … ¡¿Eh?!\n"
	.string "¡Oh, perdón, perdón! ¡Me había dormido!\p"
	.string "Vine a ver esto de los concursos\n"
	.string "Pokémon.\p"
	.string "Reconozco que parece bastante\n"
	.string "entretenido, pero…\p"
	.string "Soy purista: prefiero los combates y\n"
	.string "a quienes entrenan duro.\p"
	.string "Pero eso es cosa mía.\p"
	.string "{PLAYER}, espero que lo disfrutes todo:\n"
	.string "los Gimnasios, los concursos,\l"
	.string "la Tienda Batalla, ¡todo!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Scott:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Creo que hace falta estrategia\n"
	.string "para ganar un concurso.\p"
	.string "Idear estrategias para concursos es\n"
	.string "una forma de mejorar como entrenador,\l"
	.string "diría yo.$"

