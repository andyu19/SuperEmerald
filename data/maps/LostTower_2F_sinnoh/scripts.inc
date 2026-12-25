LostTower_2F_sinnoh_MapScripts::
	.byte 0


LostTower_2F_EventScript_Oliver::
	trainerbattle_single TRAINER_TIMOTHY_1_SINNOH, LostTower_2F_Text_OliverIntro, LostTower_2F_Text_OliverDefeat
	msgbox LostTower_2F_Text_OliverPost, MSGBOX_AUTOCLOSE
	end

LostTower_2F_Text_OliverPost::
	.string "Tuve que venir a la Torre Perdida\n"
	.string "por una apuesta…\p"
	.string "Prometí que subiría hasta lo más alto…$"

LostTower_2F_Text_OliverDefeat::
	.string "Eh… Tú no eres un fantasma…$"

LostTower_2F_Text_OliverIntro::
	.string "¡Uaah! ¡Un fantasma! ¡Fuera! ¡Ay!\n"
	.string "¡Ayúdame, equipo!$"
