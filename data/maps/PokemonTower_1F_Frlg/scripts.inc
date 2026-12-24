PokemonTower_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PokemonTower_1F_OnTransition
	.byte 0

PokemonTower_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_POKEMON_TOWER_1F
	end

PokemonTower_1F_EventScript_Channeler::
	goto_if_ge VAR_SE_SPIRIT_QUEST, 4, PokemonTower_1F_EventScript_ChannelerCalm
	msgbox PokemonTower_1F_Text_SenseSpiritsUpToMischief, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_ChannelerCalm::
	msgbox PokemonTower_1F_Text_SpiritsAtPeace, MSGBOX_NPC
	end

PokemonTower_1F_Text_SpiritsAtPeace::
	.string "Soy MÉDIUM.\p"
	.string "Los espíritus de lo alto de la TORRE\n"
	.string "ya descansan en paz. Lo noto.$"

PokemonTower_1F_EventScript_Woman1::
	msgbox PokemonTower_1F_Text_GrowlitheWhyDidYouDie, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_BaldingMan::
	msgbox PokemonTower_1F_Text_CameToPrayForDepartedClefairy, MSGBOX_NPC
	end

PokemonTower_1F_EventScript_Woman2::
	lock
	faceplayer
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, PokemonTower_1F_EventScript_Woman2MalePlayer
	msgbox PokemonTower_1F_Text_ComeToPayRespectsGirl
	release
	end

PokemonTower_1F_EventScript_Woman2MalePlayer::
	msgbox PokemonTower_1F_Text_ComeToPayRespectsSon
	release
	end

PokemonTower_1F_EventScript_WorkerF::
	msgbox PokemonTower_1F_Text_ErectedInMemoryOfDeadMons, MSGBOX_NPC
	end

PokemonTower_1F_Text_ErectedInMemoryOfDeadMons::
	.string "La Torre Pokémon se levantó en memoria\n"
	.string "de los Pokémon fallecidos.$"

PokemonTower_1F_Text_ComeToPayRespectsSon::
	.string "¿Has venido a presentar tus respetos?\p"
	.string "Bendito sea tu amor por los Pokémon,\n"
	.string "hijo.$"

PokemonTower_1F_Text_ComeToPayRespectsGirl::
	.string "¿Has venido a presentar tus respetos?\p"
	.string "Bendito sea tu amor por los Pokémon,\n"
	.string "hija.$"

PokemonTower_1F_Text_CameToPrayForDepartedClefairy::
	.string "He venido a rezar por mi querida\n"
	.string "Clefairy, que ya no está.\p"
	.string "¡Snif! Estoy hecha un mar de lágrimas…$"

PokemonTower_1F_Text_GrowlitheWhyDidYouDie::
	.string "Mi Growlithe…\n"
	.string "¿Por qué te fuiste?$"

PokemonTower_1F_Text_SenseSpiritsUpToMischief::
	.string "Soy MÉDIUM.\p"
	.string "Hay espíritus haciendo de las suyas.\n"
	.string "Los siento en lo alto de la TORRE.$"

