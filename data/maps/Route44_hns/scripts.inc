Route44_hns_MapScripts::
	.byte 0


Route44_EventScript_Phil::
	trainerbattle_single TRAINER_PHIL_HNS, Route44_Text_PsychicPhilSeen, Route44_Text_PsychicPhilBeaten
	msgbox Route44_Text_PsychicPhilAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_PsychicPhilAfter::
    .string "Es importante luchar con convicción.$"

Route44_Text_PsychicPhilBeaten::
    .string "Arrgh… Qué derrota tan tremenda…$"

Route44_Text_PsychicPhilSeen::
    .string "¡Voy a ganar, seguro!$"

Route44_EventScript_Edgar::
	trainerbattle_single TRAINER_EDGAR_HNS, Route44_Text_FisherEdgarSeen, Route44_Text_FisherEdgarBeaten
	msgbox Route44_Text_FisherEdgarAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_FisherEdgarAfter::
    .string "Van 100 victorias y 101 derrotas.\p"
    .string "No volveré a luchar en un tiempo.$"

Route44_Text_FisherEdgarBeaten::
    .string "Mmmm… Esto no va bien.$"

Route44_Text_FisherEdgarSeen::
    .string "Pesco hasta que no puedo más.\p"
    .string "Y lucho hasta caer rendido.\p"
    .string "Así es la relación con mis Pokémon.$"

Route44_Text_FisherWilton1Seen::
    .string "¡Aaah!\p"
    .string "¡Se me ha escapado un Poliwag por tu\n"
    .string "culpa! ¿Qué piensas hacer?$"

Route44_Text_FisherWilton1Beaten::
    .string "Olvídalo, anda.$"

Route44_Text_FisherWiltonHugePoliwag::
    .string "Ese Poliwag que se escapó… era enorme.\p"
    .string "¡Juro que medía cinco metros!$"

SE_J_Route44_hns_Route44_EventScript_Wilton::
	trainerbattle_single TRAINER_WILTON_HNS, Route44_Text_FisherWilton1Seen, Route44_Text_FisherWilton1Beaten
	msgbox Route44_Text_FisherWiltonHugePoliwag, MSGBOX_AUTOCLOSE
	end

Route44_EventScript_Zach::
	trainerbattle_single TRAINER_ZACH_HNS, Route44_Text_PokemaniacZachSeen, Route44_Text_PokemaniacZachBeaten
	msgbox Route44_Text_PokemaniacZachAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_PokemaniacZachAfter::
    .string "Si un Pokémon tiene colores distintos\n"
    .string "de los normales, vale más.\p"
    .string "¿Cómo? ¿Que no es verdad?$"

Route44_Text_PokemaniacZachBeaten::
    .string "Oooh, qué atractivos son tus Pokémon.$"

Route44_Text_PokemaniacZachSeen::
    .string "¡Haré lo que sea por conseguir\n"
    .string "Pokémon raros!$"

Route44_EventScript_Allen::
	trainerbattle_single TRAINER_ALLEN_HNS, Route44_Text_CooltrainermAllenSeen, Route44_Text_CooltrainermAllenBeaten
	msgbox Route44_Text_CooltrainermAllenAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_CooltrainermAllenAfter::
    .string "Vaya. Tienes muchas Medallas.\p"
    .string "Con razón tienes esa fuerza.\p"
    .string "¿Seguirá entrenando Morti,\n"
    .string "el del GIMNASIO de Iris?\p"
    .string "Me dio una buena paliza.$"

Route44_Text_CooltrainermAllenBeaten::
    .string "¡Bah! He perdido en toda regla.$"

Route44_Text_CooltrainermAllenSeen::
    .string "Con solo mirarte sé que entrenas bien.\p"
    .string "Se me dan bien los Pokémon y veo\n"
    .string "que a ti también.$"

Route44_EventScript_Cybil::
	trainerbattle_single TRAINER_CYBIL_HNS, Route44_Text_CooltrainerfCybilSeen, Route44_Text_CooltrainerfCybilBeaten
	msgbox Route44_Text_CooltrainerfCybilAfter, MSGBOX_AUTOCLOSE
	end

Route44_Text_CooltrainerfCybilAfter::
    .string "Todos mejoramos con la experiencia\n"
    .string "de muchos combates.\p"
    .string "Yo he luchado mucho para ser lo que\n"
    .string "soy ahora: élite.$"

Route44_Text_CooltrainerfCybilBeaten::
    .string "¡No! Así no vamos a ninguna parte.$"

Route44_Text_CooltrainerfCybilSeen::
    .string "Pareces fuerte.\p"
    .string "Los buenos Entrenadores buscan por\n"
    .string "instinto rivales duros.$"

Route44_EventScript_Item_Elixir::
	finditem ITEM_ELIXIR
	end

Route44_EventScript_Item_MaxRepel::
	finditem ITEM_MAX_REPEL
	end

Route44_EventScript_Item_UltraBall::
	finditem ITEM_ULTRA_BALL
	end

Route44_EventScript_Vance::
	trainerbattle_single TRAINER_VANCE_HNS, Route44_Text_BirdKeeperVance1Seen, Route44_Text_BirdKeeperVance1Beaten, Route44_EventScript_RegisterVance
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route44_EventScript_RematchVance
	msgbox Route44_Text_BirdKeeperVanceBirds, MSGBOX_AUTOCLOSE
	end

Route44_Text_BirdKeeperVanceBirds::
    .string "Articuno, Zapdos y Moltres son las\n"
    .string "tres aves legendarias.\p"
    .string "Aunque dicen que hay otras.$"

Route44_EventScript_RematchVance::
	trainerbattle_rematch TRAINER_VANCE_HNS, Route44_Text_VanceRematchIntro, Route44_Text_VanceRematchDefeat
	msgbox Route44_Text_VancePostRematch, MSGBOX_AUTOCLOSE
	end

Route44_Text_VancePostRematch::
    .string "Articuno, Zapdos y Moltres son las\n"
    .string "tres aves legendarias.\p"
    .string "Aunque dicen que hay otras.$"

Route44_Text_VanceRematchDefeat::
    .string "¡Uf! Eres una pasada.$"

Route44_Text_VanceRematchIntro::
    .string "¿Conoces a los Pokémon ave\n"
    .string "legendarios?$"

Route44_EventScript_RegisterVance::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route44_Text_VanceRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_VANCE_HNS
	release
	end

Route44_Text_VanceRegister::
    .string "Articuno, Zapdos y Moltres son las\n"
    .string "tres aves legendarias.\p"
    .string "Aunque dicen que hay otras.$"

Route44_Text_BirdKeeperVance1Beaten::
    .string "¡Uf! Eres una pasada.$"

Route44_Text_BirdKeeperVance1Seen::
    .string "¿Conoces a los Pokémon ave\n"
    .string "legendarios?$"

Route44_EventScript_Sign1::
	msgbox Route44_Text_Sign1, MSGBOX_SIGN
	end

Route44_Text_Sign1::
    .string "Ruta 44\n"
    .string "Ruta Helada MÁS ADELANTE$"

Route44_EventScript_Sign2::
	msgbox Route44_Text_Sign2, MSGBOX_SIGN
	end

Route44_Text_Sign2::
    .string "Ruta 44\p"
    .string "Pueblo Caoba - Ciudad Endrino$"
