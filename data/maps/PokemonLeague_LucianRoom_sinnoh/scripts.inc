PokemonLeague_LucianRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohLucianRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_LucianRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_LucianRoom_EventScript_Defeated
	end

PokemonLeague_LucianRoom_EventScript_Drake::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_DRAKE, PokemonLeague_LucianRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_LucianRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_LucianRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_LUCIAN, PokemonLeague_LucianRoom_Text_Defeat
	goto PokemonLeague_LucianRoom_EventScript_SNAfterBattle

PokemonLeague_LucianRoom_Text_Defeat::
	.string "Enhorabuena. Has vencido al Alto Mando.\p"
	.string "Sin embargo, eso no significa que hayas\n"
	.string "acabado con la Liga Pokémon.\p"
	.string "Queda la Campeona.\p"
	.string "Te lo advierto: es mucho más fuerte\n"
	.string "que el Alto Mando.\p"
	.string "Ahora, ve. Cruza la puerta hacia tu\n"
	.string "último combate.$"

PokemonLeague_LucianRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_LUCIAN_REMATCH, PokemonLeague_LucianRoom_Text_Defeat
	goto PokemonLeague_LucianRoom_EventScript_SNAfterBattle

PokemonLeague_LucianRoom_EventScript_Defeated::
	setvar VAR_0x8004, FANCOUNTER_DEFEATED_DRAKE
	special Script_TryGainNewFanFromCounter
	setflag FLAG_SN_DEFEATED_ELITE_4_DRAKE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_LucianRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_LucianRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Leeré libros hasta el próximo\n"
	.string "desafío.\p"
	.string "Eso me calmará los nervios y podré\n"
	.string "afrontar cualquier situación sin\p"
	.string "perder la calma.$"

PokemonLeague_LucianRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, llegas en buen momento.\p"
	.string "Acabo de terminar un libro, ¿sabes?\p"
	.string "Permite que me presente.\p"
	.string "Soy Delos. Uso el tipo PSÍQUICO.\p"
	.string "Debo decir que llegar hasta aquí ya\n"
	.string "demuestra que eres\p"
	.string "excepcional.\p"
	.string "Dicen que soy el más duro del\n"
	.string "Alto Mando.\p"
	.string "Me temo que tendré que ir con todo\n"
	.string "para estar a la altura de esa\p"
	.string "reputación.$"

PokemonLeague_LucianRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_LucianRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_LucianRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_LucianRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_LucianRoom_EventScript_SNRematchBattle

PokemonLeague_LucianRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Delos:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ah, has regresado.\p"
	.string "He leído muchísimos libros desde\n"
	.string "nuestro último combate.\p"
	.string "Veamos si tanto estudio ha bastado.$"
