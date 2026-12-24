SinnohVictoryRoad_1F_sinnoh_MapScripts::
	.byte 0


SinnohVictoryRoad_1F_EventScript_Bryce::
	trainerbattle_single TRAINER_CINDY_5_SINNOH, SinnohVictoryRoad_1F_Text_BryceIntro, SinnohVictoryRoad_1F_Text_BryceDefeat
	msgbox SinnohVictoryRoad_1F_Text_BrycePost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_BrycePost::
	.string "¡Ahora lo veo!\p"
	.string "¡Lucharás contra el Alto Mando de la\n"
	.string "Liga Pokémon!$"

SinnohVictoryRoad_1F_Text_BryceDefeat::
	.string "¡Que así sea! Ahora revelaré lo que\n"
	.string "sé de tu futuro… ¡Mmm!$"

SinnohVictoryRoad_1F_Text_BryceIntro::
	.string "¡Soy MÉDIUM! ¡Veo tu futuro!$"

SinnohVictoryRoad_1F_EventScript_Miles::
	trainerbattle_single TRAINER_CINDY_6_SINNOH, SinnohVictoryRoad_1F_Text_MilesIntro, SinnohVictoryRoad_1F_Text_MilesDefeat
	msgbox SinnohVictoryRoad_1F_Text_MilesPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_MilesPost::
	.string "¡He llegado hasta aquí con el kárate\n"
	.string "que aprendí por internet!$"

SinnohVictoryRoad_1F_Text_MilesDefeat::
	.string "¡He encontrado a alguien tan\n"
	.string "fuerte como yo!$"

SinnohVictoryRoad_1F_Text_MilesIntro::
	.string "¡Mi Pokémon sabe kárate!\n"
	.string "¡Te aviso, es de los duros!$"

SinnohVictoryRoad_1F_EventScript_Hana::
	trainerbattle_single TRAINER_JESSICA_1_SINNOH, SinnohVictoryRoad_1F_Text_HanaIntro, SinnohVictoryRoad_1F_Text_HanaDefeat
	msgbox SinnohVictoryRoad_1F_Text_HanaPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_HanaPost::
	.string "Las alas de la libertad…\p"
	.string "Sé que las encontraré si logro ganar\n"
	.string "en la Liga Pokémon…$"

SinnohVictoryRoad_1F_Text_HanaDefeat::
	.string "Parece que me he quedado en tierra…$"

SinnohVictoryRoad_1F_Text_HanaIntro::
	.string "¡Sigo luchando para volar cada vez\n"
	.string "más alto en el cielo!$"

SinnohVictoryRoad_1F_EventScript_Mariah::
	trainerbattle_single TRAINER_JESSICA_2_SINNOH, SinnohVictoryRoad_1F_Text_MariahIntro, SinnohVictoryRoad_1F_Text_MariahDefeat
	msgbox SinnohVictoryRoad_1F_Text_MariahPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_MariahPost::
	.string "Al salir de la Calle Victoria,\n"
	.string "la Liga Pokémon está justo\p"
	.string "delante…\p"
	.string "Pero muchos Entrenadores nunca\n"
	.string "encuentran el camino…$"

SinnohVictoryRoad_1F_Text_MariahDefeat::
	.string "¿Así es como luchaste…?$"

SinnohVictoryRoad_1F_Text_MariahIntro::
	.string "¡Enséñame cómo has luchado para\n"
	.string "llegar aquí! ¡Vamos!$"

SinnohVictoryRoad_1F_EventScript_Edgar::
	trainerbattle_single TRAINER_JESSICA_3_SINNOH, SinnohVictoryRoad_1F_Text_EdgarIntro, SinnohVictoryRoad_1F_Text_EdgarDefeat
	msgbox SinnohVictoryRoad_1F_Text_EdgarPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_EdgarPost::
	.string "Ni los Pokémon ni las personas\n"
	.string "viven para siempre.\p"
	.string "¡Pero es la fragilidad de la vida lo\n"
	.string "que nos permite brillar!$"

SinnohVictoryRoad_1F_Text_EdgarDefeat::
	.string "¡Ah, ahora lo entiendo!$"

SinnohVictoryRoad_1F_Text_EdgarIntro::
	.string "Noto que tus Pokémon confían\n"
	.string "mucho en ti.\p"
	.string "Tú y tus Pokémon…\n"
	.string "Parece que resplandecen.$"

SinnohVictoryRoad_1F_EventScript_Clinton::
	trainerbattle_single TRAINER_JESSICA_4_SINNOH, SinnohVictoryRoad_1F_Text_ClintonIntro, SinnohVictoryRoad_1F_Text_ClintonDefeat
	msgbox SinnohVictoryRoad_1F_Text_ClintonPost, MSGBOX_AUTOCLOSE
	end

SinnohVictoryRoad_1F_Text_ClintonPost::
	.string "Cuando el camino se bifurca,\n"
	.string "hay que elegir el menos transitado…$"

SinnohVictoryRoad_1F_Text_ClintonDefeat::
	.string "Por eso me gusta esto: puedo luchar\n"
	.string "con gente tan dura como tú.$"

SinnohVictoryRoad_1F_Text_ClintonIntro::
	.string "Los Entrenadores fuertes se reúnen\n"
	.string "aquí de forma natural.\p"
	.string "¡Es ideal para entrenar!$"

SinnohVictoryRoad_1F_EventScript_PtNpc1::
	msgbox SinnohVictoryRoad_1F_Text_PtNpc1, MSGBOX_NPC
	end

SinnohVictoryRoad_1F_Text_PtNpc1::
	.string "A ver cómo eres…\p"
	.string "Conocerás a muchos, muchísimos\n"
	.string "Pokémon. En eso deberías pensar.\p"
	.string "¡Algún día el mundo te parecerá\n"
	.string "más grande!$"
