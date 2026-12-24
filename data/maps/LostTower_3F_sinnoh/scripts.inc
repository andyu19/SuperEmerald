LostTower_3F_sinnoh_MapScripts::
	.byte 0


LostTower_3F_EventScript_Leonard::
	trainerbattle_single TRAINER_TIMOTHY_2_SINNOH, LostTower_3F_Text_LeonardIntro, LostTower_3F_Text_LeonardDefeat
	msgbox LostTower_3F_Text_LeonardPost, MSGBOX_AUTOCLOSE
	end

LostTower_3F_Text_LeonardPost::
	.string "El deseo de luchar persiste…\p"
	.string "¿Aún vagan entre estos muros los\n"
	.string "espíritus de esos Pokémon?$"

LostTower_3F_Text_LeonardDefeat::
	.string "¿¡Eh!? ¿¡Qué estaba haciendo!?$"

LostTower_3F_Text_LeonardIntro::
	.string "No sé explicarlo…\n"
	.string "¡Este sitio me empuja a luchar!$"

LostTower_3F_EventScript_Kirby::
	trainerbattle_single TRAINER_TIMOTHY_3_SINNOH, LostTower_3F_Text_KirbyIntro, LostTower_3F_Text_KirbyDefeat
	msgbox LostTower_3F_Text_KirbyPost, MSGBOX_AUTOCLOSE
	end

LostTower_3F_Text_KirbyPost::
	.string "No le hago ningún favor a mi Pokémon\n"
	.string "empañando así su recuerdo…\p"
	.string "No puedo hundirme para siempre.\n"
	.string "Tengo que pasar página.$"

LostTower_3F_Text_KirbyDefeat::
	.string "¡Buaaaaaah!$"

LostTower_3F_Text_KirbyIntro::
	.string "Se llevaron a mis Pokémon…\n"
	.string "Fue el Equipo Galaxia…\p"
	.string "Desde entonces no he perdonado\n"
	.string "a esa gente…$"

@ Super Emerald: these stairs are plain cave floor in the Sinnoh tileset, so their warps never
@ fired (the upper floors could not be reached by them). A trigger on the stairs warps instead.
LostTower_3F_EventScript_SEStairs2::
	warp MAP_LOST_TOWER_4F_SINNOH, 2
	waitstate
	end

LostTower_3F_EventScript_SEStairs3::
	warp MAP_LOST_TOWER_4F_SINNOH, 3
	waitstate
	end
