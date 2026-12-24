SinnohVictoryRoad_B1F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_B1F_EventScript_JoPat::
	trainerbattle_double TRAINER_WINSTON_4_SINNOH, SinnohVictoryRoad_B1F_Text_JoPatIntro, SinnohVictoryRoad_B1F_Text_JoPatDefeat, SinnohVictoryRoad_B1F_Text_JoPatNotEnough
	msgbox SinnohVictoryRoad_B1F_Text_JoPatPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_JoPatPost::
	.string "Ha sido un buen combate.$"

SinnohVictoryRoad_B1F_Text_JoPatNotEnough::
	.string "¡Necesitas dos Pokémon para luchar\n"
	.string "con nosotros!$"

SinnohVictoryRoad_B1F_Text_JoPatDefeat::
	.string "¡He perdido!$"

SinnohVictoryRoad_B1F_Text_JoPatIntro::
	.string "¡Luchemos!$"

SinnohVictoryRoad_B1F_EventScript_Ondrej::
	trainerbattle_single TRAINER_WINSTON_5_SINNOH, SinnohVictoryRoad_B1F_Text_OndrejIntro, SinnohVictoryRoad_B1F_Text_OndrejDefeat
	msgbox SinnohVictoryRoad_B1F_Text_OndrejPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_OndrejPost::
	.string "¿Cómo debería enseñar el más poderoso\n"
	.string "de los movimientos de tipo Dragón…?$"

SinnohVictoryRoad_B1F_Text_OndrejDefeat::
	.string "¡Era imposible que ganara!$"

SinnohVictoryRoad_B1F_Text_OndrejIntro::
	.string "Tomo Pokémon que ya son fuertes y\n"
	.string "los fortalezco aún más.\p"
	.string "¡Tú puedes ayudarme!$"

SinnohVictoryRoad_B1F_EventScript_Valencia::
	trainerbattle_single TRAINER_STEVE_1_SINNOH, SinnohVictoryRoad_B1F_Text_ValenciaIntro, SinnohVictoryRoad_B1F_Text_ValenciaDefeat
	msgbox SinnohVictoryRoad_B1F_Text_ValenciaPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_ValenciaPost::
	.string "Déjame adivinar.\n"
	.string "¿Has visto algún Pokémon legendario?$"

SinnohVictoryRoad_B1F_Text_ValenciaDefeat::
	.string "Tu pasado… Has vivido muchas cosas…$"

SinnohVictoryRoad_B1F_Text_ValenciaIntro::
	.string "¡Soy MÉDIUM! ¡Veo tu pasado!$"

SinnohVictoryRoad_B1F_EventScript_Henry::
	trainerbattle_single TRAINER_THALIA_1_SINNOH, SinnohVictoryRoad_B1F_Text_HenryIntro, SinnohVictoryRoad_B1F_Text_HenryDefeat
	msgbox SinnohVictoryRoad_B1F_Text_HenryPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_B1F_Text_HenryPost::
	.string "Si no te rindes, puedes alcanzar\n"
	.string "tu meta.\p"
	.string "La perseverancia es lo importante al\n"
	.string "entrenar. También lo pone en mi libro.$"

SinnohVictoryRoad_B1F_Text_HenryDefeat::
	.string "No era así como planeé el capítulo\n"
	.string "final en mi clase de escritura…$"

SinnohVictoryRoad_B1F_Text_HenryIntro::
	.string "La Calle Victoria…\n"
	.string "Siento como si mi viaje llegara a su fin.\p"
	.string "¡Pero, antes de escribir el capítulo\n"
	.string "final, debo narrar tu derrota!$"
