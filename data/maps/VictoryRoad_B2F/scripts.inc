VictoryRoad_B2F_MapScripts::
	.byte 0

VictoryRoad_B2F_EventScript_Vito::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, VictoryRoad_B2F_Text_VitoDefeat
	msgbox VictoryRoad_B2F_Text_VitoPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Owen::
	trainerbattle_single TRAINER_OWEN, VictoryRoad_B2F_Text_OwenIntro, VictoryRoad_B2F_Text_OwenDefeat
	msgbox VictoryRoad_B2F_Text_OwenPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Caroline::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_B2F_Text_CarolineIntro, VictoryRoad_B2F_Text_CarolineDefeat
	msgbox VictoryRoad_B2F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Julie::
	trainerbattle_single TRAINER_JULIE, VictoryRoad_B2F_Text_JulieIntro, VictoryRoad_B2F_Text_JulieDefeat
	msgbox VictoryRoad_B2F_Text_JuliePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Felix::
	trainerbattle_single TRAINER_FELIX, VictoryRoad_B2F_Text_FelixIntro, VictoryRoad_B2F_Text_FelixDefeat
	msgbox VictoryRoad_B2F_Text_FelixPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_EventScript_Dianne::
	trainerbattle_single TRAINER_DIANNE, VictoryRoad_B2F_Text_DianneIntro, VictoryRoad_B2F_Text_DianneDefeat
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_B2F_Text_VitoIntro:
	.string "¡He entrenado con toda mi\n"
	.string "familia, todos y cada uno!\l"
	.string "¡No pienso perder contra nadie!$"

VictoryRoad_B2F_Text_VitoDefeat:
	.string "¡¿Mejor que mi familia?! ¡¿Es posible?!$"

VictoryRoad_B2F_Text_VitoPostBattle:
	.string "Era mejor que todos en mi familia.\n"
	.string "Nunca había perdido…\p"
	.string "He perdido la confianza…\n"
	.string "Quizá me vaya a casa…$"

VictoryRoad_B2F_Text_OwenIntro:
	.string "Había oído que por aquí había\n"
	.string "una criatura con mucha fuerza.\l"
	.string "¿Hablaban de ti?$"

VictoryRoad_B2F_Text_OwenDefeat:
	.string "¡Esta criaturita tiene fuerza!$"

VictoryRoad_B2F_Text_OwenPostBattle:
	.string "Según los rumores que oí, esa criatura\n"
	.string "tan fuerte es de Ciudad Petalia.$"

VictoryRoad_B2F_Text_CarolineIntro:
	.string "Debes de tener un poco de cansancio.$"

VictoryRoad_B2F_Text_CarolineDefeat:
	.string "¡Ni rastro de cansancio!$"

VictoryRoad_B2F_Text_CarolinePostBattle:
	.string "La Calle Victoria y la Liga Pokémon\n"
	.string "son desafíos largos y agotadores.\l"
	.string "¡Cuidado con la fatiga!$"

VictoryRoad_B2F_Text_JulieIntro:
	.string "No deberías confiarte solo porque\n"
	.string "tengas muchas medallas.\p"
	.string "¡Siempre habrá alguien mejor que tú!$"

VictoryRoad_B2F_Text_JulieDefeat:
	.string "¡Lo haces mejor que yo!$"

VictoryRoad_B2F_Text_JuliePostBattle:
	.string "Contempla las medallas que has reunido\n"
	.string "y recuerda a quienes te has enfrentado.$"

VictoryRoad_B2F_Text_FelixIntro:
	.string "He llegado hasta aquí, pero la\n"
	.string "tensión me está dando un dolor de\l"
	.string "estómago horrible…$"

VictoryRoad_B2F_Text_FelixDefeat:
	.string "Uuuh… Duele…$"

VictoryRoad_B2F_Text_FelixPostBattle:
	.string "No puedo evitar ponerme tenso sabiendo\n"
	.string "que me acerco a la Liga Pokémon.\p"
	.string "Bastante hago con fingir calma.$"

VictoryRoad_B2F_Text_DianneIntro:
	.string "La élite de la élite se reúne en\n"
	.string "esta cueva.\p"
	.string "¿Qué te parece?$"

VictoryRoad_B2F_Text_DianneDefeat:
	.string "¡Ni un poquito de nervios!$"

VictoryRoad_B2F_Text_DiannePostBattle:
	.string "¡Tienes agallas! ¡Eso me gusta!\n"
	.string "¡Sigue así!$"

