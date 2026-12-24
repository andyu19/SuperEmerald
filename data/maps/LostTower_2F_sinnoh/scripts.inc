LostTower_2F_sinnoh_MapScripts::
	.byte 0


LostTower_2F_EventScript_Oliver::
	trainerbattle_single TRAINER_TIMOTHY_1_SINNOH, LostTower_2F_Text_OliverIntro, LostTower_2F_Text_OliverDefeat
	msgbox LostTower_2F_Text_OliverPost, MSGBOX_AUTOCLOSE
	end

LostTower_2F_Text_OliverPost::
	.string "Tuve que venir a la Torre Perdida\n"
	.string "por una apuesta…\p"
	.string "Tengo que subir hasta arriba y\n"
	.string "usar DESPEJAR…$"

LostTower_2F_Text_OliverDefeat::
	.string "Eh… Tú no eres un fantasma…$"

LostTower_2F_Text_OliverIntro::
	.string "¡Uaah! ¡Un fantasma! ¡Fuera! ¡Ay!\n"
	.string "¡Ayúdame, equipo!$"

@ Super Emerald: these stairs are plain cave floor in the Sinnoh tileset, so their warps never
@ fired (the upper floors could not be reached by them). A trigger on the stairs warps instead.
LostTower_2F_EventScript_SEStairs2::
	warp MAP_LOST_TOWER_3F_SINNOH, 4
	waitstate
	end

LostTower_2F_EventScript_SEStairs3::
	warp MAP_LOST_TOWER_3F_SINNOH, 5
	waitstate
	end
