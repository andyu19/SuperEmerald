Route226_sinnoh_MapScripts::
	.byte 0


Route226_EventScript_Lydia::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_TREECKO_SINNOH, Route226_Text_LydiaIntro, Route226_Text_LydiaDefeat
	msgbox Route226_Text_LydiaPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_LydiaPost::
	.string "Creía que aquí todos se dedicarían\n"
	.string "a entrenar en cuerpo y alma.\p"
	.string "Pero casi todos se lo toman con mucha\n"
	.string "calma. No es como lo imaginaba.\p"
	.string "Supongo que estar con Pokémon\n"
	.string "relaja a la gente.$"

Route226_Text_LydiaDefeat::
	.string "Glu, glu… Me hundo…$"

Route226_Text_LydiaIntro::
	.string "¡Quiero estar con mis Pokémon de agua!\n"
	.string "¡Por eso nado!$"

Route226_EventScript_Graham::
	trainerbattle_single TRAINER_ROBIN_SINNOH, Route226_Text_GrahamIntro, Route226_Text_GrahamDefeat
	msgbox Route226_Text_GrahamPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_GrahamPost::
	.string "Mis Pokémon…\p"
	.string "Son los primeros amigos que atrapé.\n"
	.string "¡Lo son todo para mí!$"

Route226_Text_GrahamDefeat::
	.string "¿¡Le faltan más niveles!?$"

Route226_Text_GrahamIntro::
	.string "Me costó mucho criar a mis compañeros.\n"
	.string "¡Te mostraré lo fuertes que son!$"

Route226_EventScript_Geneva::
	trainerbattle_single TRAINER_RICK_SINNOH, Route226_Text_GenevaIntro, Route226_Text_GenevaDefeat
	msgbox Route226_Text_GenevaPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_GenevaPost::
	.string "Casi siempre, mis Pokémon vuelven\n"
	.string "enseguida a sus Poké Balls.\p"
	.string "Pero a veces se me duermen encima\n"
	.string "de la cabeza. Y es un lío.$"

Route226_Text_GenevaDefeat::
	.string "¿Cómo puedes tener más fuerza que la\n"
	.string "Madre Naturaleza?$"

Route226_Text_GenevaIntro::
	.string "Mis Pokémon crecieron en brazos de la\n"
	.string "Madre Naturaleza. ¡Son fuertes!$"

Route226_EventScript_Stanley::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_TORCHIC_SINNOH, Route226_Text_StanleyIntro, Route226_Text_StanleyDefeat
	msgbox Route226_Text_StanleyPost, MSGBOX_AUTOCLOSE
	end

Route226_Text_StanleyPost::
	.string "Parece que todo el mundo tiene una\n"
	.string "imagen de cómo es un Domadragón.\p"
	.string "Pero yo prefiero ir con calma,\n"
	.string "despacio y a mi manera.\p"
	.string "Creo que tengo cosas que mejorar\n"
	.string "antes que mi estilo.$"

Route226_Text_StanleyDefeat::
	.string "¡Victoria! O sea, la tuya…$"

Route226_Text_StanleyIntro::
	.string "¿Qué tal? Soy Stanley y soy Domadragón.\p"
	.string "¿Qué te parece si hacemos luchar a\n"
	.string "nuestros Pokémon? ¿Te animas?$"

Route226_EventScript_Wade::
	trainerbattle_single TRAINER_MAY_ROUTE_103_MUDKIP_SINNOH, Route226_Text_WadeIntro, Route226_Text_WadeDefeat
	msgbox Route226_Text_WadePost, MSGBOX_AUTOCLOSE
	end

Route226_Text_WadePost::
	.string "¡Arrollar con nuestros físicos\n"
	.string "deslumbrantes! Ese era el plan…$"

Route226_Text_WadeDefeat::
	.string "Se nos desinflan los músculos…$"

Route226_Text_WadeIntro::
	.string "¡Mis Pokémon y yo estamos a tope y\n"
	.string "listos para darlo todo!$"

Route226_EventScript_PtSign1::
	msgbox Route226_Text_PtSign1, MSGBOX_SIGN
	end

Route226_Text_PtSign1::
	.string "Rt. 226 Área Supervivencia$"

Route226_EventScript_PtSign2::
	msgbox Route226_Text_PtSign2, MSGBOX_SIGN
	end

Route226_Text_PtSign2::
	.string "Rt. 227 Rt. 228$"
