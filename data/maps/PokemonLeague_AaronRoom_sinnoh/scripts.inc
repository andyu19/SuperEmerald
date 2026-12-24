PokemonLeague_AaronRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohAaronRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_AaronRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_AaronRoom_EventScript_Defeated
	end

PokemonLeague_AaronRoom_EventScript_Sidney::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_SIDNEY, PokemonLeague_AaronRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_AaronRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_AaronRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_AARON, PokemonLeague_AaronRoom_Text_Defeat
	goto PokemonLeague_AaronRoom_EventScript_SNAfterBattle

PokemonLeague_AaronRoom_Text_Defeat::
	.string "He perdido con los Pokémon bicho\n"
	.string "más hermosos y duros…\p"
	.string "Perdimos porque yo no estuve a\n"
	.string "la altura…\p"
	.string "¡Ya está! ¡Vuelvo a entrenar!\n"
	.string "¡Un aplauso para mí!\p"
	.string "No… Eso ha sobrado… En fin…\n"
	.string "¡Pasa a la siguiente sala!\p"
	.string "Te esperan tres Entrenadores.\n"
	.string "Todos son más duros que yo.$"

PokemonLeague_AaronRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_AARON_REMATCH, PokemonLeague_AaronRoom_Text_Defeat
	goto PokemonLeague_AaronRoom_EventScript_SNAfterBattle

PokemonLeague_AaronRoom_EventScript_Defeated::
	setflag FLAG_SN_DEFEATED_ELITE_4_SIDNEY
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_AaronRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_AaronRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Venga, pasa a la siguiente sala.\p"
	.string "¡Llegaré a ser un Entrenador de primera\n"
	.string "al que nadie supere, con\p"
	.string "mis hermosos y duros Pokémon bicho!$"

PokemonLeague_AaronRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "¡Has llegado a la Liga Pokémon!\p"
	.string "Soy Alecrán, del Alto Mando.\n"
	.string "Encantado de conocerte.\p"
	.string "Ah, debo aclararlo: soy un gran fan\n"
	.string "de los Pokémon bicho.\p"
	.string "Son tremendos y, a la vez,\n"
	.string "son hermosos…\p"
	.string "¿Quieres saber por qué acepto\n"
	.string "desafíos aquí?\p"
	.string "¡Porque quiero ser perfecto,\n"
	.string "igual que mis Pokémon bicho!\p"
	.string "¡Bien! ¡Vamos a luchar!$"

PokemonLeague_AaronRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_AaronRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_AaronRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_AaronRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_AaronRoom_EventScript_SNRematchBattle

PokemonLeague_AaronRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Alecrán:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Has vuelto! ¡Qué bien verte\n"
	.string "otra vez en la LIGA POKéMON!\p"
	.string "Mis Pokémon bicho y yo hemos entrenado\n"
	.string "duro desde nuestro último combate.\p"
	.string "¡Esta vez seremos perfectos! ¡Vamos!$"
