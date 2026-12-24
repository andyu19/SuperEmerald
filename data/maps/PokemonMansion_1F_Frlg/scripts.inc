@ Super Emerald: the Pokémon Mansion is now the Pokémon Mansion Hotel, run by Agatha.
@ Ground floor: lobby, halls and the great dining room full of guests from all over the world.
PokemonMansion_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonMansion_1F_OnTransition
	.byte 0

PokemonMansion_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_POKEMON_MANSION_1F
	end

PokemonMansion_1F_EventScript_Statue::
	msgbox PokemonMansion_1F_Text_Plaque, MSGBOX_SIGN
	end

PokemonMansion_1F_EventScript_Bellhop::
	msgbox PokemonMansion_1F_Text_Bellhop, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestKalos::
	msgbox PokemonMansion_1F_Text_GuestKalos, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestHistory::
	msgbox PokemonMansion_1F_Text_GuestHistory, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestFood::
	msgbox PokemonMansion_1F_Text_GuestFood, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestAlola::
	msgbox PokemonMansion_1F_Text_GuestAlola, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestGirl::
	msgbox PokemonMansion_1F_Text_GuestGirl, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestMom::
	msgbox PokemonMansion_1F_Text_GuestMom, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestGalar::
	msgbox PokemonMansion_1F_Text_GuestGalar, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestVolcano::
	msgbox PokemonMansion_1F_Text_GuestVolcano, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Waitress::
	msgbox PokemonMansion_1F_Text_Waitress, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Waiter::
	msgbox PokemonMansion_1F_Text_Waiter, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestJohto::
	msgbox PokemonMansion_1F_Text_GuestJohto, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestSinnoh::
	msgbox PokemonMansion_1F_Text_GuestSinnoh, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestPaldea::
	msgbox PokemonMansion_1F_Text_GuestPaldea, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_GuestUnova::
	msgbox PokemonMansion_1F_Text_GuestUnova, MSGBOX_NPC
	end

PokemonMansion_1F_EventScript_Maid::
	msgbox PokemonMansion_1F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_1F_Text_Plaque::
	.string "Hotel Mansión Pokémon\p"
	.string "“Reconstruido de las cenizas, piedra a\n"
	.string "piedra, por las gentes de Canela.”$"

PokemonMansion_1F_Text_Bellhop::
	.string "¡Te damos la bienvenida al Hotel\n"
	.string "Mansión Pokémon!\p"
	.string "El comedor está a la izquierda.\n"
	.string "Las habitaciones, arriba.\p"
	.string "La directora, la señora Agatha,\n"
	.string "vive en el último piso.$"

PokemonMansion_1F_Text_GuestKalos::
	.string "He venido desde Kalos.\p"
	.string "Una mansión convertida en hotel en una\n"
	.string "isla volcánica… ¡Magnifique!$"

PokemonMansion_1F_Text_GuestHistory::
	.string "Antes de la erupción, esto era una ruina\n"
	.string "llena de historias de miedo.\p"
	.string "¡Y mírala ahora!\n"
	.string "Flores frescas y sopa caliente.$"

PokemonMansion_1F_Text_GuestFood::
	.string "El chef hace Galletas Lava con sal\n"
	.string "volcánica de verdad.\p"
	.string "Me he comido seis.\n"
	.string "No me arrepiento de nada.$"

PokemonMansion_1F_Text_GuestAlola::
	.string "He volado desde Alola por las aguas\n"
	.string "termales de Canela.\p"
	.string "Es como estar en casa, pero con más\n"
	.string "Pokémon de fuego.$"

PokemonMansion_1F_Text_GuestGirl::
	.string "¡Mamá dice que en el hotel hay un\n"
	.string "fantasma!\p"
	.string "Pero es la señora tan amable de arriba.\n"
	.string "Tiene un montón de Gengar.$"

PokemonMansion_1F_Text_GuestMom::
	.string "La directora estuvo en el Alto Mando.\p"
	.string "Mi hija cree que es un fantasma.\n"
	.string "Espero que no la oiga…$"

PokemonMansion_1F_Text_GuestGalar::
	.string "Soy de Galar.\n"
	.string "He venido por el té de la tarde.\p"
	.string "Es casi tan bueno como el de casa. Casi.$"

PokemonMansion_1F_Text_GuestVolcano::
	.string "Yo vivía en Canela cuando el volcán\n"
	.string "entró en erupción.\p"
	.string "Cuando Agatha compró la vieja ruina,\n"
	.string "toda la isla vino a ayudar.\p"
	.string "Ahora vienen turistas de todo el mundo.\n"
	.string "Estamos muy orgullosos.$"

PokemonMansion_1F_Text_Waitress::
	.string "¡El plato del día es curri Magby!\n"
	.string "Tranquilidad, no lleva Magby.$"

PokemonMansion_1F_Text_Waiter::
	.string "¡Perdón, que paso!\p"
	.string "El comedor está lleno todos los días\n"
	.string "desde la reapertura.$"

PokemonMansion_1F_Text_GuestJohto::
	.string "Soy de Ciudad Trigal.\p"
	.string "¡Mis amigos dicen que las habitaciones\n"
	.string "de arriba tienen vistas al volcán!$"

PokemonMansion_1F_Text_GuestSinnoh::
	.string "Vine de Sinnoh en barco.\p"
	.string "A los huéspedes de las terrazas les\n"
	.string "encanta combatir. ¡Cuidado ahí arriba!$"

PokemonMansion_1F_Text_GuestPaldea::
	.string "Es mi tercer viaje desde Paldea.\p"
	.string "Cada vez que vuelvo, la isla parece\n"
	.string "un poco más viva.$"

PokemonMansion_1F_Text_GuestUnova::
	.string "En Teselia hay edificios altos,\n"
	.string "pero ninguno con tanta historia.$"

PokemonMansion_1F_Text_Maid::
	.string "La señora Agatha quiere que brille cada\n"
	.string "rincón. ¡Ni una mota de ceniza!$"
