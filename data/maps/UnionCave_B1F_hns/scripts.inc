UnionCave_B1F_hns_MapScripts::
	.byte 0


UnionCave_B1F_EventScript_HikerPhillip::
	trainerbattle_single TRAINER_PHILLIP_HNS, UnionCave_B1F_Text_HikerPhillipSeen, UnionCave_B1F_Text_HikerPhillipBeaten
	msgbox UnionCave_B1F_Text_HikerPhillipAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_HikerPhillipAfter::
	.string "Llevo perdido mucho tiempo…\p"
	.string "Aquí se está bien, ¡pero tengo\n"
	.string "muchísima hambre!$"

UnionCave_B1F_Text_HikerPhillipBeaten::
	.string "Uurggh…$"

UnionCave_B1F_Text_HikerPhillipSeen::
	.string "Hacía tiempo que no veía a otra\n"
	.string "persona.\p"
	.string "Sin vergüenza. ¡Luchemos!$"

UnionCave_B1F_EventScript_HikerLeonard::
	trainerbattle_single TRAINER_LEONARD_HNS, UnionCave_B1F_Text_HikerLeonardSeen, UnionCave_B1F_Text_HikerLeonardBeaten
	msgbox UnionCave_B1F_Text_HikerLeonardAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_HikerLeonardAfter::
	.string "Vivo aquí abajo.\p"
	.string "Tú también puedes, si quieres.\p"
	.string "Hay sitio de sobra, ya ves.$"

UnionCave_B1F_Text_HikerLeonardBeaten::
	.string "¡Juajajá! ¡Qué garra tienes!$"

UnionCave_B1F_Text_HikerLeonardSeen::
	.string "¡Vaya, vaya! ¡Una visita!$"

SE_J_UnionCave_B1F_hns_UnionCave_B1F_EventScript_Item_RockTomb::
	finditem ITEM_TM_ROCK_TOMB
	end

UnionCave_B1F_EventScript_Item_Xdefend::
	finditem ITEM_X_DEFEND
	end

UnionCave_B1F_EventScript_PokemaniacCalvin::
	trainerbattle_single TRAINER_CALVIN_HNS, UnionCave_B1F_Text_PokemaniacCalvinSeen, UnionCave_B1F_Text_PokemaniacCalvinBeaten
	msgbox UnionCave_B1F_Text_PokemaniacCalvinAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_PokemaniacCalvinAfter::
	.string "Debería recopilar y anunciar mis\n"
	.string "descubrimientos.\p"
	.string "Quizá me haga famoso como el Prof. Elm.$"

UnionCave_B1F_Text_PokemaniacCalvinBeaten::
	.string "¡La demostración me la has hecho tú!$"

UnionCave_B1F_Text_PokemaniacCalvinSeen::
	.string "He venido hasta aquí para investigar\n"
	.string "a los Pokémon.\p"
	.string "¡Te demostraré mis descubrimientos\n"
	.string "en un combate real!$"

UnionCave_B1F_EventScript_PokemaniacAndrew::
	trainerbattle_single TRAINER_ANDREW_HNS, UnionCave_B1F_Text_PokemaniacAndrewSeen, UnionCave_B1F_Text_PokemaniacAndrewBeaten
	msgbox UnionCave_B1F_Text_PokemaniacAndrewAfter, MSGBOX_AUTOCLOSE
	end

UnionCave_B1F_Text_PokemaniacAndrewAfter::
	.string "Solo mis Pokémon y yo. Deliro\n"
	.string "de alegría.$"

UnionCave_B1F_Text_PokemaniacAndrewBeaten::
	.string "¡Ve… vete!$"

UnionCave_B1F_Text_PokemaniacAndrewSeen::
	.string "¿Quién anda ahí?\p"
	.string "¡Déjanos en paz a mis Pokémon y a mí!$"
