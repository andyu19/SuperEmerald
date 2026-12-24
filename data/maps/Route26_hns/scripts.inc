Route26_hns_MapScripts::
	.byte 0


Route26_EventScript_Richard::
	trainerbattle_single TRAINER_RICHARD_HNS, Route26_Text_PsychicRichardSeen, Route26_Text_PsychicRichardBeaten
	msgbox Route26_Text_PsychicRichardAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_PsychicRichardAfter::
    .string "La gente y los Pokémon crecen con\n"
    .string "sus experiencias.\p"
    .string "No caigas en la pereza ni te confíes.$"

Route26_Text_PsychicRichardBeaten::
    .string "¡Buen combate!$"

Route26_Text_PsychicRichardSeen::
    .string "¡Vaya, cuántas Medallas!\n"
    .string "Me impresionas.\p"
    .string "Pero no te conformas con\n"
    .string "coleccionarlas, ¿verdad?$"

Route26_EventScript_Jake::
	trainerbattle_single TRAINER_JAKE_HNS, Route26_Text_CooltrainermJakeSeen, Route26_Text_CooltrainermJakeBeaten
	msgbox Route26_Text_CooltrainermJakeAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermJakeAfter::
    .string "Va a ser duro ganar en la LIGA.\p"
    .string "Tengo que entrenar un poco más.\p"
    .string "Dicen que el ALTO MANDO es más fuerte\n"
    .string "que los Líderes de Gimnasio.$"

Route26_Text_CooltrainermJakeBeaten::
    .string "¡La he fastidiado!$"

Route26_Text_CooltrainermJakeSeen::
    .string "Estoy con los últimos preparativos\n"
    .string "para la Liga Pokémon.$"

Route26_EventScript_Joyce::
	trainerbattle_single TRAINER_JOYCE_HNS, Route26_Text_CooltrainerfJoyceSeen, Route26_Text_CooltrainerfJoyceBeaten
	msgbox Route26_Text_CooltrainerfJoyceAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainerfJoyceAfter::
    .string "He vencido a ocho Líderes de Gimnasio,\n"
    .string "así que me sentía muy seguro.\p"
    .string "La próxima vez tendré que\n"
    .string "esforzarme más.$"

Route26_Text_CooltrainerfJoyceBeaten::
    .string "¡No! ¡No me lo creo!$"

Route26_Text_CooltrainerfJoyceSeen::
    .string "Si has llegado hasta aquí,\n"
    .string "algo bueno harás.\p"
    .string "¡Voy a darlo todo en este combate!$"

Route26_EventScript_Gaven::
	trainerbattle_single TRAINER_GAVEN_HNS, Route26_Text_CooltrainermGavenSeen, Route26_Text_CooltrainermGavenBeaten, Route26_EventScript_RegisterGaven
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchGaven
	msgbox Route26_Text_CooltrainermGavenAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainermGavenAfter::
    .string "Para llegar a la Liga Pokémon hay que\n"
    .string "cruzar la Calle Victoria.\p"
    .string "Pero la Calle Victoria es dura.\p"
    .string "¡Casi nadie va por allí!$"

Route26_EventScript_RematchGaven::
	trainerbattle_rematch TRAINER_GAVEN_HNS, Route26_Text_GavenRematchIntro, Route26_Text_GavenRematchDefeat
	msgbox Route26_Text_GavenPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_Text_GavenPostRematch::
    .string "Para llegar a la Liga Pokémon hay que\n"
    .string "cruzar la Calle Victoria.\p"
    .string "Pero la Calle Victoria es dura.\p"
    .string "¡Casi nadie va por allí!$"

Route26_Text_GavenRematchDefeat::
    .string "¡Gaah! ¡La vida es aún más dura!$"

Route26_Text_GavenRematchIntro::
    .string "Los combates duros dan poder.$"

Route26_EventScript_RegisterGaven::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_GavenRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GAVEN_HNS
	release
	end

Route26_Text_GavenRegister::
    .string "Para llegar a la Liga Pokémon hay que\n"
    .string "cruzar la Calle Victoria.\p"
    .string "Pero la Calle Victoria es dura.\p"
    .string "¡Casi nadie va por allí!$"

Route26_Text_CooltrainermGavenBeaten::
    .string "¡Gaah! ¡La vida es aún más dura!$"

Route26_Text_CooltrainermGavenSeen::
    .string "Los combates duros dan poder.$"

Route26_EventScript_Beth::
	trainerbattle_single TRAINER_BETH_HNS, Route26_Text_CooltrainerfBethSeen, Route26_Text_CooltrainerfBethBeaten, Route26_EventScript_RegisterBeth
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route26_EventScript_RematchBeth
	msgbox Route26_Text_CooltrainerfBethAfter, MSGBOX_AUTOCLOSE
	end

Route26_Text_CooltrainerfBethAfter::
    .string "Los Pokémon son compañeros\n"
    .string "valiosísimos para toda la vida.$"

Route26_EventScript_RematchBeth::
	trainerbattle_rematch TRAINER_BETH_HNS, Route26_Text_BethRematchIntro, Route26_Text_BethRematchDefeat
	msgbox Route26_Text_BethPostRematch, MSGBOX_AUTOCLOSE
	end

Route26_Text_BethPostRematch::
    .string "Los Pokémon son compañeros\n"
    .string "valiosísimos para toda la vida.$"

Route26_Text_BethRematchDefeat::
    .string "Los Pokémon no son armas de guerra.$"

Route26_Text_BethRematchIntro::
    .string "Perdí contra un Entrenador pelirrojo.\p"
    .string "¡Pero contra ti no perderé!$"

Route26_EventScript_RegisterBeth::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route26_Text_BethRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_BETH_HNS
	release
	end

Route26_Text_BethRegister::
    .string "Los Pokémon son compañeros\n"
    .string "valiosísimos para toda la vida.$"

Route26_Text_CooltrainerfBethBeaten::
    .string "Los Pokémon no son armas de guerra.$"

Route26_Text_CooltrainerfBethSeen::
    .string "Perdí contra un Entrenador pelirrojo.\p"
    .string "Era muy fuerte, pero…\p"
    .string "Parecía que tuviera que ganar a\n"
    .string "cualquier precio.\p"
    .string "Sus Pokémon me dieron lástima.$"
