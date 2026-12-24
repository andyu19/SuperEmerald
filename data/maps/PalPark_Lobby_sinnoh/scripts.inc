PalPark_Lobby_sinnoh_MapScripts::
	.byte 0

@ Super Emerald: the PAL PARK opens after the Sinnoh League. Its four areas hold the
@ regional forms (Hisui, Galar and Paldea) that live nowhere else in the game.

PalPark_Lobby_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PalPark_Lobby_EventScript_ReceptionistClosed
	msgbox PalPark_Lobby_Text_Welcome, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_ReceptionistClosed::
	msgbox PalPark_Lobby_Text_Closed, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_Guard::
	msgbox PalPark_Lobby_Text_Guard, MSGBOX_NPC
	end

PalPark_Lobby_EventScript_HisuiResearcher::
	lock
	faceplayer
	goto_if_set FLAG_SE_GIFT_STARTERS_HISUI, PalPark_Lobby_EventScript_HisuiAfter
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PalPark_Lobby_EventScript_HisuiBefore
	specialvar VAR_RESULT, ScriptHasRoomForThreeMons
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_StarterNoRoom
	msgbox PalPark_Lobby_Text_HisuiGift, MSGBOX_DEFAULT
	givemon SPECIES_DECIDUEYE_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_DECIDUEYE_HISUI
	call SE_EventScript_StarterReceived
	givemon SPECIES_TYPHLOSION_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_TYPHLOSION_HISUI
	call SE_EventScript_StarterReceived
	givemon SPECIES_SAMUROTT_HISUI, 40
	bufferspeciesname STR_VAR_1, SPECIES_SAMUROTT_HISUI
	call SE_EventScript_StarterReceived
	setflag FLAG_SE_GIFT_STARTERS_HISUI
	msgbox PalPark_Lobby_Text_HisuiGiven, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_HisuiBefore::
	msgbox PalPark_Lobby_Text_HisuiBefore, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_HisuiAfter::
	msgbox PalPark_Lobby_Text_HisuiAfter, MSGBOX_DEFAULT
	release
	end

PalPark_Lobby_EventScript_GalarTourist::
	msgbox PalPark_Lobby_Text_GalarTourist, MSGBOX_NPC
	end

PalPark_Lobby_EventScript_PaldeaFan::
	msgbox PalPark_Lobby_Text_PaldeaFan, MSGBOX_NPC
	end

PalPark_Lobby_Text_Welcome:
	.string "¡Este es el Parque Compi!\p"
	.string "En él viven Pokémon de tierras lejanas\n"
	.string "y tiempos remotos.\p"
	.string "Los encontrarás en la PRADERA, en el\n"
	.string "BOSQUE, en las ALTURAS y en el LAGO.\p"
	.string "Atrápalos con tus propias BALLS.\n"
	.string "¡Disfruta de la visita!$"

PalPark_Lobby_Text_Closed:
	.string "¡Este es el Parque Compi!\p"
	.string "Lo siento, el parque se prepara para\n"
	.string "sus nuevos habitantes.\p"
	.string "Lo abriremos para quien gane la\n"
	.string "Liga de Sinnoh.$"

PalPark_Lobby_Text_Guard:
	.string "El Parque Compi todavía no está\n"
	.string "abierto.\p"
	.string "Nuestros nuevos Pokémon\n"
	.string "aún se están adaptando.\l"
	.string "Antes de la apertura solo puede pasar\l"
	.string "quien haya ganado la Liga de Sinnoh.$"

PalPark_Lobby_Text_HisuiBefore:
	.string "Estudio los Pokémon de Hisui, la tierra\n"
	.string "que Sinnoh fue hace muchísimo tiempo.\p"
	.string "Las formas de aquella época viven ahora\n"
	.string "en el parque. ¿A que es maravilloso?$"

PalPark_Lobby_Text_HisuiGift:
	.string "Ganaste la Liga, ¿verdad? Yo estudio\n"
	.string "los Pokémon del antiguo Hisui.\p"
	.string "Estos tres crecieron al estilo de HISUI,\n"
	.string "pero anhelan ver el mundo.\p"
	.string "Decidueye, Typhlosion y Samurott…\n"
	.string "¡Por favor, llévate a los tres!$"

PalPark_Lobby_Text_HisuiGiven:
	.string "En Hisui, los Pokémon y las personas\n"
	.string "aprendieron a convivir, paso a paso.\p"
	.string "¡Seguro que aprenderán mucho\n"
	.string "viajando contigo!$"

PalPark_Lobby_Text_HisuiAfter:
	.string "En el parque verás Growlithe,\n"
	.string "Zorua y Sneasel de HISUI…\p"
	.string "¡Algunos solo evolucionan como antaño,\n"
	.string "con el objeto adecuado!$"

PalPark_Lobby_Text_GalarTourist:
	.string "¡He venido desde Galar!\p"
	.string "Nuestros Slowpoke son especiales.\n"
	.string "Dale a uno un BRAZAL GALANUEZ o una\l"
	.string "CORONA GALANUEZ y evolucionará.\p"
	.string "Se me cayeron los dos en el parque…\n"
	.string "¡Espero que alguien los encuentre!$"

PalPark_Lobby_Text_PaldeaFan:
	.string "¡Por la PRADERA corren tres clases\n"
	.string "de Tauros de Paldea!\p"
	.string "Y en el LAGO nadan Wooper de PALDEA.\n"
	.string "¡Los quiero todos!$"
