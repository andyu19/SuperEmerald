PetalburgCity_WallysHouse_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, PetalburgCity_WallysHouse_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, PetalburgCity_WallysHouse_OnWarp
	.byte 0

PetalburgCity_WallysHouse_OnWarp:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther
	.2byte 0

PetalburgCity_WallysHouse_EventScript_PlayerWallysDadFaceEachOther::
	turnobject LOCALID_PLAYER, DIR_EAST
	turnobject LOCALID_WALLYS_HOUSE_WALLYS_DAD, DIR_WEST
	end

PetalburgCity_WallysHouse_OnFrame:
	map_script_2 VAR_PETALBURG_CITY_STATE, 4, PetalburgCity_WallysHouse_EventScript_GiveHMSurf
	.2byte 0

PetalburgCity_WallysHouse_EventScript_GiveHMSurf::
	lockall
	msgbox PetalburgCity_WallysHouse_Text_PleaseExcuseUs, MSGBOX_DEFAULT
	setvar VAR_PETALBURG_CITY_STATE, 5
	goto PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf

PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf::
	giveitem ITEM_HM_SURF
	goto_if_eq VAR_RESULT, FALSE, PetalburgCity_WallysHouse_EventScript_SurfBagFull
	setflag FLAG_RECEIVED_HM_SURF
	msgbox PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces, MSGBOX_DEFAULT
	releaseall
	end

PetalburgCity_WallysHouse_EventScript_SurfBagFull::
	call Common_EventScript_BagIsFull
	msgbox PetalburgCity_WallysHouse_Text_SurfTryAgain, MSGBOX_DEFAULT
	releaseall
	end

PetalburgCity_WallysHouse_Text_SurfTryAgain:
	.string "Vuelve cuando tengas sitio.\n"
	.string "Te guardaré Surf.$"

PetalburgCity_WallysHouse_EventScript_WallysDad::
	lock
	faceplayer
	goto_if_ge VAR_PETALBURG_CITY_STATE, 5, PetalburgCity_WallysHouse_EventScript_DadCheckSurf
	goto PetalburgCity_WallysHouse_EventScript_DadStory

PetalburgCity_WallysHouse_EventScript_DadCheckSurf::
	checkitem ITEM_HM_SURF
	goto_if_eq VAR_RESULT, FALSE, PetalburgCity_WallysHouse_EventScript_TryGiveHMSurf

PetalburgCity_WallysHouse_EventScript_DadStory::
	goto_if_ge VAR_SE_WALLY_QUEST, 3, PetalburgCity_WallysHouse_EventScript_DadWallyHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, PetalburgCity_WallysHouse_EventScript_DadWallyAbroad
	goto_if_set FLAG_DEFEATED_WALLY_VICTORY_ROAD, PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf
	goto_if_set FLAG_THANKED_FOR_PLAYING_WITH_WALLY, PetalburgCity_WallysHouse_EventScript_PlayedWithWally
	msgbox PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally, MSGBOX_DEFAULT
	setflag FLAG_THANKED_FOR_PLAYING_WITH_WALLY
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceievedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DefeatedWallyInVictoryRoad::
	msgbox PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_PlayedWithWally::
	msgbox PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_WallysMom::
	lock
	faceplayer
	goto_if_ge VAR_SE_WALLY_QUEST, 3, PetalburgCity_WallysHouse_EventScript_MomWallyHome
	goto_if_ge VAR_SE_WALLY_QUEST, 1, PetalburgCity_WallysHouse_EventScript_MomWallyAbroad
	goto_if_set FLAG_RECEIVED_HM_SURF, PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf
	msgbox PetalburgCity_WallysHouse_Text_WallyWasReallyHappy, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_ReceivedHMSurf::
	msgbox PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_ThanksForPlayingWithWally:
	.string "Tú eres… Ah, debes de ser {PLAYER}{KUN},\n"
	.string "¿verdad?\p"
	.string "Gracias por jugar con Blasco hace\n"
	.string "un rato.\p"
	.string "Ha tenido una salud frágil desde\n"
	.string "que era un bebé.\p"
	.string "Lo hemos mandado una temporada con\n"
	.string "mis parientes de Pueblo Verdegal.\p"
	.string "Allí el aire es mucho más limpio\n"
	.string "que aquí.\p"
	.string "¿Cómo dices? ¿Dónde está Blasco?\n"
	.string "Ya se ha marchado, nuestro Blasco.\p"
	.string "¿Por dónde andará ahora?$"

PetalburgCity_WallysHouse_Text_WonderHowWallyIsDoing:
	.string "¿Cómo le irá a nuestro Blasco?$"

PetalburgCity_WallysHouse_Text_PleaseExcuseUs:
	.string "¡{PLAYER}{KUN}! Perdona que te hayamos\n"
	.string "hecho venir así.\p"
	.string "Pero nuestro Blasco se ha puesto\n"
	.string "muy sano desde que se fue a Pueblo\l"
	.string "Verdegal.\p"
	.string "¡Y todo te lo debemos a ti!\p"
	.string "Cuando Blasco se marchó, le ayudaste\n"
	.string "a atrapar un Pokémon, ¿verdad?\p"
	.string "Creo que eso le hizo muy feliz.\p"
	.string "Y no solo a él. A mí, su padre,\n"
	.string "también me hizo feliz.\p"
	.string "Feliz de que tenga a alguien tan\n"
	.string "especial como tú a su lado.\p"
	.string "No es ningún soborno ni nada parecido,\n"
	.string "pero me gustaría mucho que te\l"
	.string "quedaras con esto.$"

PetalburgCity_WallysHouse_Text_SurfGoAllSortsOfPlaces:
	.string "Si tu Pokémon sabe SURF, podrás ir\n"
	.string "a todo tipo de lugares.$"

PetalburgCity_WallysHouse_Text_WallyIsComingHomeSoon:
	.string "Blasco volverá pronto a casa.\n"
	.string "Tengo muchas ganas.$"

PetalburgCity_WallysHouse_Text_YouMetWallyInEverGrandeCity:
	.string "¿Oh? ¿Que has visto a Blasco en\n"
	.string "Ciudad Colosalia?\p"
	.string "Ay, {PLAYER}{KUN}, no digas tonterías.\p"
	.string "Puede que esté más sano, pero no puede\n"
	.string "ir a un sitio tan lejano él solo.$"

PetalburgCity_WallysHouse_Text_WallyWasReallyHappy:
	.string "Blasco estaba feliz cuando nos contó\n"
	.string "que había atrapado un Pokémon.\p"
	.string "Hacía años que no lo veía sonreír así.$"

PetalburgCity_WallysHouse_Text_WallyLeftWithoutTelling:
	.string "Quiero que guardes esto en secreto y\n"
	.string "no se lo cuentes a mi marido…\p"
	.string "Nuestro Blasco se ha ido de Pueblo\n"
	.string "Verdegal sin decírselo a nadie.\p"
	.string "Blasco es frágil, pero tiene una\n"
	.string "voluntad sorprendentemente fuerte.\p"
	.string "¡Seguro que algún día volverá\n"
	.string "sano y salvo!$"

@ Super Emerald: WALLY's journey through JOHTO, KANTO and SINNOH (VAR_SE_WALLY_QUEST)
PetalburgCity_WallysHouse_EventScript_DadWallyAbroad::
	msgbox PetalburgCity_WallysHouse_Text_DadWallyAbroad, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_DadWallyHome::
	msgbox PetalburgCity_WallysHouse_Text_DadWallyHome, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_MomWallyAbroad::
	msgbox PetalburgCity_WallysHouse_Text_MomWallyAbroad, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_EventScript_MomWallyHome::
	msgbox PetalburgCity_WallysHouse_Text_MomWallyHome, MSGBOX_DEFAULT
	release
	end

PetalburgCity_WallysHouse_Text_DadWallyAbroad:
	.string "Ha llegado una carta de Blasco.\n"
	.string "¡Está viajando por otra región!\p"
	.string "Dije que no podría ir lejos él solo…\n"
	.string "Me equivoqué, ¿verdad?\p"
	.string "Escribió que tú también andas por ahí.\n"
	.string "Eso me tranquiliza.$"

PetalburgCity_WallysHouse_Text_DadWallyHome:
	.string "Blasco ha vuelto a Verdegal después\n"
	.string "de su largo viaje.\p"
	.string "Vino a vernos y se le veía muy fuerte.\n"
	.string "Gracias, {PLAYER}{KUN}.$"

PetalburgCity_WallysHouse_Text_MomWallyAbroad:
	.string "Las cartas de Blasco llegan desde muy\n"
	.string "lejos, de lugares que nunca he visto.\p"
	.string "Las leo todas dos veces.$"

PetalburgCity_WallysHouse_Text_MomWallyHome:
	.string "¡Blasco ha vuelto a casa! Nos contó\n"
	.string "todos tus combates en Sinnoh.\p"
	.string "Este chico ha crecido muchísimo.$"
