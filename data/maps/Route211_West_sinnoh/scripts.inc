Route211_West_sinnoh_MapScripts::
	.byte 0


Route211_West_EventScript_Alexandra::
	trainerbattle_single TRAINER_KOICHI_SINNOH, Route211_West_Text_AlexandraIntro, Route211_West_Text_AlexandraDefeat
	msgbox Route211_West_Text_AlexandraPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_AlexandraPost::
	.string "¡Hay un Pokémon ave que aprende a\n"
	.string "hablar como nosotros! ¿Lo sabías?$"

Route211_West_Text_AlexandraDefeat::
	.string "¡Serás…! ¡Te daré un picotazo por eso!$"

Route211_West_Text_AlexandraIntro::
	.string "¡Mira qué alas tan hermosas!$"

Route211_West_EventScript_Louis::
	trainerbattle_single TRAINER_YUJI_SINNOH, Route211_West_Text_LouisIntro, Route211_West_Text_LouisDefeat
	msgbox Route211_West_Text_LouisPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_LouisPost::
	.string "El Monte Corona es conocido desde\n"
	.string "siempre como una montaña antigua\l"
	.string "y misteriosa.$"

Route211_West_Text_LouisDefeat::
	.string "¡Te alzas ante mí como una presencia\n"
	.string "gigantesca!$"

Route211_West_Text_LouisIntro::
	.string "Mira cómo se alza el Monte Corona.\n"
	.string "¡Algún día quiero ser así de grande!$"

Route211_West_EventScript_Zach::
	trainerbattle_single TRAINER_DAISUKE_SINNOH, Route211_West_Text_ZachIntro, Route211_West_Text_ZachDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route211_West_EventScript_Zach_Rematch
	msgbox Route211_West_Text_ZachPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_ZachPost::
	.string "Sembrar la confusión en el rival es una\n"
	.string "de las tácticas de un ninja.\p"
	.string "La confusión se va al cambiar de\n"
	.string "Pokémon.$"

Route211_West_EventScript_Zach_Rematch::
	trainerbattle_rematch TRAINER_DAISUKE_SINNOH, Route211_West_Text_ZachIntro, Route211_West_Text_ZachDefeat
	msgbox Route211_West_Text_ZachPost, MSGBOX_AUTOCLOSE
	end

Route211_West_Text_ZachDefeat::
	.string "¡Oh! Mis Zubat triestrella…$"

Route211_West_Text_ZachIntro::
	.string "¡Zubat! ¿A que suena como un ninja\n"
	.string "que sale de su escondite?$"

Route211_West_EventScript_PtSign1::
	msgbox Route211_West_Text_PtSign1, MSGBOX_SIGN
	end

Route211_West_Text_PtSign1::
	.string "Rt. 211 Monte Corona$"

Route211_West_EventScript_PtSign2::
	msgbox Route211_West_Text_PtSign2, MSGBOX_SIGN
	end

Route211_West_Text_PtSign2::
	.string "Rt. 211 Ciudad Vetusta$"
