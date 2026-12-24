SaffronCity_CopycatsHouse_2F_Frlg_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doduo
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Doll::
	lock
	msgbox SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Copycat::
	se_tutor_met 15 @ SE_TUTOR_* id: the summary screen can use this tutor now
	lock
	faceplayer
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, EventScript_MimicTutor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale
	call_if_eq VAR_RESULT, FEMALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale
	return

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale
	return

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MySecrets, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¿Te gustan los Pokémon?\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eh, no, te lo pregunto a ti.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Eh? ¡Qué rara eres!\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Copiona:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm? ¿Que deje de imitarte?\n"
	.string "¡Pero si es mi afición favorita!$"

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hola.\n"
	.string "Seguro que te gustan los Pokémon.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No, a mí no. Te lo pregunto a ti.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Perdona? ¡Qué rara eres!\n"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Copiona:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Mmm? ¿Que deje de imitarte?\l"
	.string "¡Pero si es mi afición favorita!$"

Text_MimicTeach::
	.string "¡Oh, vaya! ¡Un POKé MUÑECO!\p"
	.string "¿Para mí? ¡Gracias!\p"
	.string "¿Sabes qué? Puedo enseñar el\n"
	.string "movimiento MIMÉTICO.$"

Text_MimicDeclined::
	.string "¿No te gusta MIMÉTICO?$"

Text_MimicWhichMon::
	.string "¡Me encanta MIMÉTICO!\n"
	.string "¿Quién lo va a aprender?$"

Text_MimicTaughtMale::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "¡Gracias por lo de antes!\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Perdona?\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Tan divertido es imitar\n"
	.string "todo lo que hago?\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Copiona:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya lo creo! ¡Es para partirse!$"

Text_MimicTaughtFemale::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "Gracias por lo que hiciste.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Perdona?\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}{PLAYER}:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿De verdad es tan divertido\n"
	.string "copiar lo que digo y hago?\p"
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Copiona:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ya lo creo! ¡Es para partirse!$"

SaffronCity_CopycatsHouse_2F_Text_Doduo::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Doduo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Guiiih!\p"
	.string "ESPEJITO, ESPEJITO, ¿NO SOY YO\n"
	.string "EL MÁS BONITO?$"

SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll::
	.string "¡Es un Pokémon raro!\n"
	.string "¿Eh? ¡Si es un muñeco!$"

SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket::
	.string "¡Un juego en el que Mario lleva un\n"
	.string "cubo en la cabeza!$"

SaffronCity_CopycatsHouse_2F_Text_MySecrets::
	.string "…\p"
	.string "¡Mis secretos!\p"
	.string "¡Talento: imitar! ¡Afición: coleccionar\n"
	.string "muñecos! ¡POKéMON favorito: Clefairy!$"

