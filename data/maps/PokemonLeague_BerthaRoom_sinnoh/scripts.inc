PokemonLeague_BerthaRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SE_SinnohBerthaRoom_OnLoad
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	.byte 0


PokemonLeague_BerthaRoom_EventScript_SNAfterBattle::
	goto PokemonLeague_BerthaRoom_EventScript_Defeated
	end

PokemonLeague_BerthaRoom_EventScript_Phoebe::
	lock
	faceplayer
	goto_if_set FLAG_SN_DEFEATED_ELITE_4_PHOEBE, PokemonLeague_BerthaRoom_EventScript_PostBattleSpeech
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, PokemonLeague_BerthaRoom_EventScript_SERematchIntro
	msgbox PokemonLeague_BerthaRoom_Text_IntroSpeech, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_BERTHA, PokemonLeague_BerthaRoom_Text_Defeat
	goto PokemonLeague_BerthaRoom_EventScript_SNAfterBattle

PokemonLeague_BerthaRoom_Text_Defeat::
	.string "Tienes mucho mérito, criatura.\p"
	.string "Me gusta que tú y tus Pokémon hayan\n"
	.string "ganado trabajando como uno solo.\p"
	.string "Eso es lo que te da tanta fuerza.\p"
	.string "¡Ja, ja, ja! Creo que puedes llegar\n"
	.string "tan lejos como quieras.$"

PokemonLeague_BerthaRoom_EventScript_SNRematchBattle::
	trainerbattle_no_intro TRAINER_SE_ELITE_FOUR_BERTHA_REMATCH, PokemonLeague_BerthaRoom_Text_Defeat
	goto PokemonLeague_BerthaRoom_EventScript_SNAfterBattle

PokemonLeague_BerthaRoom_EventScript_Defeated::
	setflag FLAG_SN_DEFEATED_ELITE_4_PHOEBE
	call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
	msgbox PokemonLeague_BerthaRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_BerthaRoom_Text_PostBattleSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El rival de la siguiente sala\n"
	.string "es mucho más temible.\p"
	.string "Tendrás que estar muy alerta.\p"
	.string "Pero creo que puedes llegar tan lejos\n"
	.string "como desees. ¡Ja, ja, ja!$"

PokemonLeague_BerthaRoom_Text_IntroSpeech::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya.\p"
	.string "Eres una ricura, pero también\n"
	.string "tienes carácter.\p"
	.string "¡Ja, ja! Soy Gaia.\p"
	.string "Tengo debilidad por los Pokémon\n"
	.string "de tipo Tierra.\p"
	.string "Bueno, ¿le enseñas a esta anciana\n"
	.string "cuánto has aprendido?$"

PokemonLeague_BerthaRoom_EventScript_PostBattleSpeech::
	msgbox PokemonLeague_BerthaRoom_Text_PostBattleSpeech, MSGBOX_DEFAULT
	release
	end

PokemonLeague_BerthaRoom_EventScript_SERematchIntro:: @ Super Emerald: the rematch has its own greeting
	msgbox PokemonLeague_BerthaRoom_Text_SERematchIntro, MSGBOX_DEFAULT
	goto PokemonLeague_BerthaRoom_EventScript_SNRematchBattle

PokemonLeague_BerthaRoom_Text_SERematchIntro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gaia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vaya, vaya.\n"
	.string "¿Otra vez por aquí, criatura?\p"
	.string "¡Ja, ja! Esta anciana lo estaba\n"
	.string "deseando.\p"
	.string "¡Enséñame cuánto has mejorado!$"
