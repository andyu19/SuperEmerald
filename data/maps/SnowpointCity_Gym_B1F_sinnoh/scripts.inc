SnowpointCity_Gym_B1F_sinnoh_MapScripts::
	.byte 0


SnowpointCity_Gym_B1F_EventScript_Anton::
	trainerbattle_single TRAINER_ANNA_AND_MEG_1_SINNOH, SnowpointCity_Gym_B1F_Text_AntonIntro, SnowpointCity_Gym_B1F_Text_AntonDefeat
	msgbox SnowpointCity_Gym_B1F_Text_AntonPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_AntonPost::
	.string "¿Dices que has luchado en todas\n"
	.string "partes? Quizá eso te dé fuerza.$"

SnowpointCity_Gym_B1F_Text_AntonDefeat::
	.string "¿¡De dónde sacas tanta fuerza!?$"

SnowpointCity_Gym_B1F_Text_AntonIntro::
	.string "Nos pasamos la vida luchando entre las\n"
	.string "ventiscas de Ciudad Puntaneva.\p"
	.string "¡Verás lo fuertes que nos ha hecho!$"

SnowpointCity_Gym_B1F_EventScript_Savannah::
	trainerbattle_single TRAINER_ANNA_AND_MEG_2_SINNOH, SnowpointCity_Gym_B1F_Text_SavannahIntro, SnowpointCity_Gym_B1F_Text_SavannahDefeat
	msgbox SnowpointCity_Gym_B1F_Text_SavannahPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_SavannahPost::
	.string "Tus Pokémon están que arden en\n"
	.string "combate. ¡Tanto que hielan la sangre!\l"
	.string "¡Ja, ja!$"

SnowpointCity_Gym_B1F_Text_SavannahDefeat::
	.string "Has mantenido la cabeza muy fría…\n"
	.string "Menos mal que llevo botas calientes.$"

SnowpointCity_Gym_B1F_Text_SavannahIntro::
	.string "¿El suelo del GIMNASIO te está\n"
	.string "calentando la cabeza?\p"
	.string "Si no mantienes la calma en combate,\n"
	.string "te quedarás de hielo.$"

SnowpointCity_Gym_B1F_EventScript_Alicia::
	trainerbattle_single TRAINER_ANNA_AND_MEG_3_SINNOH, SnowpointCity_Gym_B1F_Text_AliciaIntro, SnowpointCity_Gym_B1F_Text_AliciaDefeat
	msgbox SnowpointCity_Gym_B1F_Text_AliciaPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_AliciaPost::
	.string "Lo que siente el ENTRENADOR…\n"
	.string "Lo que sienten los Pokémon…\p"
	.string "Si es una misma cosa, nunca perderás.$"

SnowpointCity_Gym_B1F_Text_AliciaDefeat::
	.string "Eso es. Un buen Entrenador gana en\n"
	.string "cualquier situación.$"

SnowpointCity_Gym_B1F_Text_AliciaIntro::
	.string "¿Te fallan las fuerzas?\p"
	.string "¡Pues un buen Entrenador gana en\n"
	.string "cualquier situación!$"

SnowpointCity_Gym_B1F_EventScript_Isaiah::
	trainerbattle_single TRAINER_ANNA_AND_MEG_4_SINNOH, SnowpointCity_Gym_B1F_Text_IsaiahIntro, SnowpointCity_Gym_B1F_Text_IsaiahDefeat
	msgbox SnowpointCity_Gym_B1F_Text_IsaiahPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_IsaiahPost::
	.string "He luchado contra incontables\n"
	.string "Entrenadores y aún más Pokémon.\p"
	.string "Tantos combates han endurecido\n"
	.string "mi espíritu.$"

SnowpointCity_Gym_B1F_Text_IsaiahDefeat::
	.string "Ni te has inmutado…$"

SnowpointCity_Gym_B1F_Text_IsaiahIntro::
	.string "Las ventiscas forjaron y templaron\n"
	.string "mi voluntad.\p"
	.string "¡La emplearé contra ti!$"

SnowpointCity_Gym_B1F_EventScript_Brenna::
	trainerbattle_single TRAINER_ANNA_AND_MEG_5_SINNOH, SnowpointCity_Gym_B1F_Text_BrennaIntro, SnowpointCity_Gym_B1F_Text_BrennaDefeat
	msgbox SnowpointCity_Gym_B1F_Text_BrennaPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_BrennaPost::
	.string "Con amigos maravillosos, no hay límite\n"
	.string "a lo lejos que puedes llegar.$"

SnowpointCity_Gym_B1F_Text_BrennaDefeat::
	.string "¡No me creo la fuerza que tienes!$"

SnowpointCity_Gym_B1F_Text_BrennaIntro::
	.string "Llevo poco tiempo con los Pokémon.\p"
	.string "¡He llegado hasta aquí porque mis\n"
	.string "amigos expertos me fortalecieron!$"

SnowpointCity_Gym_B1F_EventScript_Sergio::
	trainerbattle_single TRAINER_MIGUEL_1_SINNOH, SnowpointCity_Gym_B1F_Text_SergioIntro, SnowpointCity_Gym_B1F_Text_SergioDefeat
	msgbox SnowpointCity_Gym_B1F_Text_SergioPost, MSGBOX_AUTOCLOSE
	end

SnowpointCity_Gym_B1F_Text_SergioPost::
	.string "Ahí arriba el hielo resbala tanto\n"
	.string "que no paras hasta chocar con un\l"
	.string "montón de nieve.\p"
	.string "¡Elige dónde quieres parar antes\n"
	.string "de deslizarte!$"

SnowpointCity_Gym_B1F_Text_SergioDefeat::
	.string "Este resultado… …Es frío.\n"
	.string "Un frío que pela.$"

SnowpointCity_Gym_B1F_Text_SergioIntro::
	.string "…Hace d-demasiado frío.\n"
	.string "No me siento ni la l-lengua.$"
