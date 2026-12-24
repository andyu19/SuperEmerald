SinnohVictoryRoad_2F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_2F_EventScript_Omar::
	trainerbattle_single TRAINER_JESSICA_5_SINNOH, SinnohVictoryRoad_2F_Text_OmarIntro, SinnohVictoryRoad_2F_Text_OmarDefeat
	msgbox SinnohVictoryRoad_2F_Text_OmarPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_OmarPost::
	.string "Algún día la gente cambiará de acera\n"
	.string "cuando me vea venir.\p"
	.string "Es una meta en la que estoy trabajando.$"

SinnohVictoryRoad_2F_Text_OmarDefeat::
	.string "Tienes tanta fuerza como parece.$"

SinnohVictoryRoad_2F_Text_OmarIntro::
	.string "Tú… ¡Con solo mirarte sé que vas\n"
	.string "en serio!$"

SinnohVictoryRoad_2F_EventScript_Sydney::
	trainerbattle_single TRAINER_WINSTON_1_SINNOH, SinnohVictoryRoad_2F_Text_SydneyIntro, SinnohVictoryRoad_2F_Text_SydneyDefeat
	msgbox SinnohVictoryRoad_2F_Text_SydneyPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_SydneyPost::
	.string "No parece que nadie pueda ni intentar\n"
	.string "plantarte cara.\p"
	.string "El Alto Mando debería rendirse sin más.$"

SinnohVictoryRoad_2F_Text_SydneyDefeat::
	.string "Tras este combate, debes de tener más\n"
	.string "fuerza que nadie en el mundo.$"

SinnohVictoryRoad_2F_Text_SydneyIntro::
	.string "¡Luchar contigo me servirá para ver\n"
	.string "si puedo vencer al\p"
	.string "Alto Mando de la Liga Pokémon!$"

SinnohVictoryRoad_2F_EventScript_Clayton::
	trainerbattle_single TRAINER_WINSTON_2_SINNOH, SinnohVictoryRoad_2F_Text_ClaytonIntro, SinnohVictoryRoad_2F_Text_ClaytonDefeat
	msgbox SinnohVictoryRoad_2F_Text_ClaytonPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_ClaytonPost::
	.string "Más que cruzar la Calle Victoria,\n"
	.string "lo que me divierte es poner a prueba\p"
	.string "a jóvenes como tú.$"

SinnohVictoryRoad_2F_Text_ClaytonDefeat::
	.string "¡Brillante!$"

SinnohVictoryRoad_2F_Text_ClaytonIntro::
	.string "¡Déjame ver lo bien que luchan\n"
	.string "tus Pokémon!$"

SinnohVictoryRoad_2F_EventScript_AlKay::
	trainerbattle_double TRAINER_WINSTON_3_SINNOH, SinnohVictoryRoad_2F_Text_AlKayIntro, SinnohVictoryRoad_2F_Text_AlKayDefeat, SinnohVictoryRoad_2F_Text_AlKayNotEnough
	msgbox SinnohVictoryRoad_2F_Text_AlKayPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_2F_Text_AlKayPost::
	.string "Ha sido un buen combate.$"

SinnohVictoryRoad_2F_Text_AlKayNotEnough::
	.string "¡Necesitas dos Pokémon para luchar\n"
	.string "con nosotros!$"

SinnohVictoryRoad_2F_Text_AlKayDefeat::
	.string "¡He perdido!$"

SinnohVictoryRoad_2F_Text_AlKayIntro::
	.string "¡Luchemos!$"
