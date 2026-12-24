Route37_hns_MapScripts::
	.byte 0


Route37_EventScript_TwinAnn::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne1_Seen, Route37_Text_TwinsAnnAndAnne1_Beaten, SE_Text_NeedsTwoMons_Ann
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne1_After, MSGBOX_DEFAULT
	release
	end

Route37_Text_TwinsAnnAndAnne1_After::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Ann:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sé lo que piensan mi hermana\n"
	.string "y mis Pokémon.$"

Route37_Text_TwinsAnnAndAnne1_Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ann y Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nnn… Demasiada fuerza.$"

Route37_Text_TwinsAnnAndAnne1_Seen::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Ann:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Anne y yo estamos juntas en esto!$"

Route37_EventScript_TwinAnne::
	trainerbattle_double TRAINER_ANN_AND_ANNE_HNS, Route37_Text_TwinsAnnAndAnne2_Seen, Route37_Text_TwinsAnnAndAnne2_Beaten, SE_Text_NeedsTwoMons_Anne
	special GetPlayerBigGuyGirlString
	msgbox Route37_Text_TwinsAnnAndAnne2_After, MSGBOX_DEFAULT
	release
	end

Route37_Text_TwinsAnnAndAnne2_After::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sentimos lo mismo que nuestros\n"
	.string "Pokémon.$"

Route37_Text_TwinsAnnAndAnne2_Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Ann y Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Nnn… Demasiada fuerza.$"

Route37_Text_TwinsAnnAndAnne2_Seen::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Anne:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ann y yo estamos juntas en esto!$"

Route37_EventScript_Greg::
	trainerbattle_single TRAINER_GREG_HNS, Route37_Text_PsychicGreg_Seen, Route37_Text_PsychicGreg_Beaten
	msgbox Route37_Text_PsychicGreg_After, MSGBOX_AUTOCLOSE
	end

Route37_Text_PsychicGreg_After::
	.string "Dormir o paralizar a los Pokémon es\n"
	.string "una buena técnica de combate.$"

Route37_Text_PsychicGreg_Beaten::
	.string "He perdido. Qué pena…$"

Route37_Text_PsychicGreg_Seen::
	.string "Un Pokémon dormido no puede\n"
	.string "hacer nada.\p"
	.string "¡Te enseñaré el miedo que da eso!$"

Route37_Text_Sunny_Meet::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Sunny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El domingo es mi día favorito!\p"
    .string "Desde aquí, Ciudad Iris está a\n"
    .string "un paseíto.$"

SE_J_Route37_hns_Route37_EventScript_Sunny::
	msgbox Route37_Text_Sunny_Meet, MSGBOX_NPC
	end

Route37_EventScript_Sign::
	lock
	msgbox Route37_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route37_Text_Sign::
	.string "Ruta 37\n"
	.string "Ciudad Iris MÁS ADELANTE$"
