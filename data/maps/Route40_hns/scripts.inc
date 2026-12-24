Route40_hns_MapScripts::
	.byte 0


Route40_EventScript_Elaine::
	trainerbattle_single TRAINER_ELAINE_HNS, Route40_Text_SwimmerfElaineSeen, Route40_Text_SwimmerfElaineBeaten
	msgbox Route40_Text_SwimmerfElaineAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfElaineAfter::
	.string "Diría que nado mejor que tú. ¡Sí!$"

Route40_Text_SwimmerfElaineBeaten::
	.string "¡Esa la he perdido!$"

Route40_Text_SwimmerfElaineSeen::
	.string "¿Vas a Orquídea?\p"
	.string "¿Qué tal antes un combate rápido?$"

Route40_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route40_Text_StandingYoungster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_StandingYoungster::
	.string "¡Este acceso lleva al Torneo\n"
	.string "Mundial Pokémon!\p"
	.string "¡Me gusta ver luchar allí a\n"
	.string "Entrenadores de todo el mundo!$"

Route40_EventScript_Woman1::
	lock
	faceplayer
	msgbox Route40_Text_Lass1, MSGBOX_DEFAULT
	closemessage
	release
	end

Route40_Text_Lass1::
	.string "Aunque desde aquí no se ve,\n"
	.string "Orquídea está al otro lado del mar.$"

Route40_EventScript_Simon::
	trainerbattle_single TRAINER_SIMON_HNS, Route40_Text_SwimmermSimonSeen, Route40_Text_SwimmermSimonBeaten
	msgbox Route40_Text_SwimmermSimonAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermSimonAfter::
	.string "Ciudad Orquídea está bastante\n"
	.string "lejos de aquí.$"

Route40_Text_SwimmermSimonBeaten::
	.string "¡Vale! ¡Basta! ¡Me rindo!$"

Route40_Text_SwimmermSimonSeen::
	.string "Hay que calentar antes de entrar\n"
	.string "en el agua.\p"
	.string "Eso es lo básico.$"

Route40_EventScript_Paula::
	trainerbattle_single TRAINER_PAULA_HNS, Route40_Text_SwimmerfPaulaSeen, Route40_Text_SwimmerfPaulaBeaten
	msgbox Route40_Text_SwimmerfPaulaAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmerfPaulaAfter::
	.string "Floto así y las olas me llevan.$"

Route40_Text_SwimmerfPaulaBeaten::
	.string "¡Uuuh, me estoy mareando!$"

Route40_Text_SwimmerfPaulaSeen::
	.string "Nada de flotadores.\p"
	.string "¡Yo me agarro a un Pokémon\n"
	.string "marino!$"

Route40_EventScript_Randall::
	trainerbattle_single TRAINER_RANDALL_HNS, Route40_Text_SwimmermRandallSeen, Route40_Text_SwimmermRandallBeaten
	msgbox Route40_Text_SwimmermRandallAfter, MSGBOX_AUTOCLOSE
	end

Route40_Text_SwimmermRandallAfter::
	.string "Nadar ejercita todo el cuerpo.\n"
	.string "Es muy sano.$"

Route40_Text_SwimmermRandallBeaten::
	.string "Oh, oh. He perdido…$"

Route40_Text_SwimmermRandallSeen::
	.string "¡Eh, tienes juventud y buena forma!\p"
	.string "¡No vayas a lomos de tu Pokémon!\n"
	.string "¡Nada!$"

Route40_Text_Monica::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Monica:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Encantada. Soy Monica,\n"
	.string "de la FAMILIA DE LOS DÍAS de la semana.\p"
	.string "El lunes es mi día favorito. Me gusta\n"
	.string "empezar la semana aquí, junto al mar.$"

SE_J_Route40_hns_Rotue40_EventScript_Monica::
	msgbox Route40_Text_Monica, MSGBOX_NPC
	end
