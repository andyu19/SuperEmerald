IronIsland_B2F_Left_sinnoh_MapScripts::
	.byte 0

IronIsland_B2F_Left_EventScript_Damon::
	trainerbattle_single TRAINER_ROSE_5_SINNOH, IronIsland_B2F_Left_Text_DamonIntro, IronIsland_B2F_Left_Text_DamonDefeat
	msgbox IronIsland_B2F_Left_Text_DamonPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_DamonPost::
	.string "Si lo llaman montaña, ten por seguro\n"
	.string "que la subiré.\p"
	.string "¡Aunque sea una montaña de comida,\n"
	.string "plantaré mi bandera en la cima!$"

IronIsland_B2F_Left_Text_DamonDefeat::
	.string "Uf… ¡Qué azúcar tan delicioso!\n"
	.string "Creo que ya me he calmado…$"

IronIsland_B2F_Left_Text_DamonIntro::
	.string "¡A todo buen Montañero le da energía\n"
	.string "estar rodeado de rocas!\p"
	.string "¡Gruaaaar! ¡Allá voy!\n"
	.string "¡Deja que me desahogue!$"

IronIsland_B2F_Left_EventScript_Maurice::
	trainerbattle_single TRAINER_DUSTY_1_SINNOH, IronIsland_B2F_Left_Text_MauriceIntro, IronIsland_B2F_Left_Text_MauriceDefeat
	msgbox IronIsland_B2F_Left_Text_MauricePost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_MauricePost::
	.string "La verdad es que en la montaña basta\n"
	.string "con un simple hola\p"
	.string "si te cruzas con alguien.\p"
	.string "Ah, y esto no es la montaña.$"

IronIsland_B2F_Left_Text_MauriceDefeat::
	.string "¡Yujuuu!$"

IronIsland_B2F_Left_Text_MauriceIntro::
	.string "¡En la montaña, la forma correcta de\n"
	.string "saludar es un combate!$"

IronIsland_B2F_Left_EventScript_Kendal::
	trainerbattle_single TRAINER_DUSTY_2_SINNOH, IronIsland_B2F_Left_Text_KendalIntro, IronIsland_B2F_Left_Text_KendalDefeat
	msgbox IronIsland_B2F_Left_Text_KendalPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_KendalPost::
	.string "¡Así que voy a intentar romper el acero!\p"
	.string "¿Cuántos años más tardaré en lograrlo?$"

IronIsland_B2F_Left_Text_KendalDefeat::
	.string "Lo siento mucho…\n"
	.string "Me he pasado de bocazas, ¿verdad?$"

IronIsland_B2F_Left_Text_KendalIntro::
	.string "¡Te haré temer mis puños al estilo\n"
	.string "kárate!$"

IronIsland_B2F_Left_EventScript_Tyler::
	trainerbattle_single TRAINER_DUSTY_3_SINNOH, IronIsland_B2F_Left_Text_TylerIntro, IronIsland_B2F_Left_Text_TylerDefeat
	msgbox IronIsland_B2F_Left_Text_TylerPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_TylerPost::
	.string "Ojalá algún día pueda vencer a\n"
	.string "Brega en Ciudad Rocavelo…$"

IronIsland_B2F_Left_Text_TylerDefeat::
	.string "¿¡Cómo he podido perder ahora!?\n"
	.string "¡Qué rabia!$"

IronIsland_B2F_Left_Text_TylerIntro::
	.string "¡Si te gano, serán 100 victorias\n"
	.string "seguidas! ¡A disfrutar del combate!$"

IronIsland_B2F_Left_EventScript_Brendon::
	trainerbattle_single TRAINER_DUSTY_4_SINNOH, IronIsland_B2F_Left_Text_BrendonIntro, IronIsland_B2F_Left_Text_BrendonDefeat
	msgbox IronIsland_B2F_Left_Text_BrendonPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_BrendonPost::
	.string "Iban a cerrar este sitio para que\n"
	.string "nadie entrara.\p"
	.string "Pero lo dejaron abierto para que la\n"
	.string "gente y los Pokémon se reúnan aquí.$"

IronIsland_B2F_Left_Text_BrendonDefeat::
	.string "¡Me has tratado como a un principiante!$"

IronIsland_B2F_Left_Text_BrendonIntro::
	.string "¡Eh! ¡Esto no es un parque!\n"
	.string "Si quieres jugar, ¡lucha conmigo!$"

IronIsland_B2F_Left_EventScript_Quentin::
	trainerbattle_single TRAINER_DUSTY_5_SINNOH, IronIsland_B2F_Left_Text_QuentinIntro, IronIsland_B2F_Left_Text_QuentinDefeat
	msgbox IronIsland_B2F_Left_Text_QuentinPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_QuentinPost::
	.string "Creo que Roco pasó la infancia\n"
	.string "jugando aquí…$"

IronIsland_B2F_Left_Text_QuentinDefeat::
	.string "Quizá debería ir al Gimnasio a\n"
	.string "hacer ejercicio…$"

IronIsland_B2F_Left_Text_QuentinIntro::
	.string "La gente del Gimnasio de Canal usa\n"
	.string "este lugar para entrenar.$"

IronIsland_B2F_Left_EventScript_Jonah::
	trainerbattle_single TRAINER_LOLA_1_SINNOH, IronIsland_B2F_Left_Text_JonahIntro, IronIsland_B2F_Left_Text_JonahDefeat
	msgbox IronIsland_B2F_Left_Text_JonahPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_JonahPost::
	.string "Esta mina está abandonada, pero ahora\n"
	.string "es el hogar de muchos Pokémon.\p"
	.string "Supongo que todo acaba encontrando\n"
	.string "un hogar…$"

IronIsland_B2F_Left_Text_JonahDefeat::
	.string "¿Sabes? Me habría gustado mucho ganar.\n"
	.string "Habría estado muy bien.$"

IronIsland_B2F_Left_Text_JonahIntro::
	.string "Si luchamos, tus Pokémon se harán\n"
	.string "más fuertes.\p"
	.string "Y los míos también.\p"
	.string "Todo son ventajas.\n"
	.string "¡Esto pide un combate!$"

IronIsland_B2F_Left_EventScript_Brenda::
	trainerbattle_single TRAINER_LOLA_2_SINNOH, IronIsland_B2F_Left_Text_BrendaIntro, IronIsland_B2F_Left_Text_BrendaDefeat
	msgbox IronIsland_B2F_Left_Text_BrendaPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Left_Text_BrendaPost::
	.string "Pokémon fuertes…\n"
	.string "Entrenadores fuertes…\p"
	.string "Su fuerza viene de su vínculo.\n"
	.string "Y eso se puede\p"
	.string "reforzar en cualquier parte.$"

IronIsland_B2F_Left_Text_BrendaDefeat::
	.string "Muy bien. Tienes un buen vínculo\n"
	.string "con tus Pokémon.$"

IronIsland_B2F_Left_Text_BrendaIntro::
	.string "Pokémon fuertes…\n"
	.string "Entrenadores fuertes…\p"
	.string "Dime, ¿dónde voy a encontrar un sitio\n"
	.string "tan bueno como este para entrenar?$"

