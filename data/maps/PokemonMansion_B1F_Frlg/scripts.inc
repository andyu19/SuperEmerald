@ Super Emerald: Pokémon Mansion Hotel, basement. Kitchens, storerooms and staff room.
@ Victini (static, se_dexfill.inc) lives in the back storeroom; the staff talk about it.
PokemonMansion_B1F_Frlg_MapScripts::
	.byte 0

PokemonMansion_B1F_EventScript_Statue::
	msgbox PokemonMansion_B1F_Text_Crates, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_DiarySep1st::
	msgbox PokemonMansion_B1F_Text_Roster, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_Cook::
	msgbox PokemonMansion_B1F_Text_Cook, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Chef::
	msgbox PokemonMansion_B1F_Text_Chef, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Cook2::
	msgbox PokemonMansion_B1F_Text_Cook2, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Porter::
	msgbox PokemonMansion_B1F_Text_Porter, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_Maid::
	msgbox PokemonMansion_B1F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_WaitressBreak::
	msgbox PokemonMansion_B1F_Text_WaitressBreak, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_WaiterBreak::
	msgbox PokemonMansion_B1F_Text_WaiterBreak, MSGBOX_NPC
	end

PokemonMansion_B1F_EventScript_CookVictini::
	lock
	faceplayer
	goto_if_set FLAG_SE_LEG_VICTINI, PokemonMansion_B1F_EventScript_CookVictiniGone
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonMansion_B1F_EventScript_CookBeforeVictini
	msgbox PokemonMansion_B1F_Text_CookVictini, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_EventScript_CookBeforeVictini::
	msgbox PokemonMansion_B1F_Text_CookBeforeVictini, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_EventScript_CookVictiniGone::
	msgbox PokemonMansion_B1F_Text_CookVictiniGone, MSGBOX_DEFAULT
	release
	end

PokemonMansion_B1F_Text_Crates::
	.string "Cajas de fruta, harina y botellas\n"
	.string "de Leche Mu-mu.$"

PokemonMansion_B1F_Text_Roster::
	.string "Es el turno del personal.\p"
	.string "“Cocina: 5:00. Comedor: 7:00.\n"
	.string "NO dejar dulces en el almacén.”$"

PokemonMansion_B1F_Text_Cook::
	.string "Desayuno para ochenta huéspedes…\n"
	.string "¡Necesito más sartenes del tamaño\l"
	.string "de un Tauros!$"

PokemonMansion_B1F_Text_Chef::
	.string "Soy la jefa de cocina.\n"
	.string "Nuestras Galletas Lava son famosas\l"
	.string "en todo Kanto.\p"
	.string "¿El secreto? Una pizca de sal del\n"
	.string "volcán. ¡No se lo digas a nadie!$"

PokemonMansion_B1F_Text_Cook2::
	.string "¡El guiso está listo! ¡Paso, paso!$"

PokemonMansion_B1F_Text_Porter::
	.string "En este almacén hay de todo para el\n"
	.string "hotel, desde sábanas hasta jabón.$"

PokemonMansion_B1F_Text_Maid::
	.string "Aquí lavamos las sábanas\n"
	.string "de los huéspedes.\l"
	.string "¡La colada no se acaba nunca!$"

PokemonMansion_B1F_Text_WaitressBreak::
	.string "Cinco minutos de descanso…\n"
	.string "Hoy el comedor de arriba está a rebosar.$"

PokemonMansion_B1F_Text_WaiterBreak::
	.string "La señora Agatha paga bien\n"
	.string "y nos da de comer aún mejor.\l"
	.string "¡El mejor trabajo de la isla!$"

PokemonMansion_B1F_Text_CookVictini::
	.string "Desaparecen macarons del almacén\n"
	.string "de atrás.\p"
	.string "Solo encontramos miguitas y una\n"
	.string "sensación cálida, como tras una\l"
	.string "victoria.\p"
	.string "La señora Agatha dice que\n"
	.string "es un huésped que da suerte.\l"
	.string "Ve a verlo, si quieres.$"

PokemonMansion_B1F_Text_CookBeforeVictini::
	.string "Hago macarons para los huéspedes.\n"
	.string "¡Arriba vuelan enseguida!$"

PokemonMansion_B1F_Text_CookVictiniGone::
	.string "Desde que conociste a nuestro pequeño\n"
	.string "huésped ya no faltan macarons.\p"
	.string "Lo echo un poco de menos, la verdad.$"
