OreburghMine_B2F_sinnoh_MapScripts::
	.byte 0

OreburghMine_B2F_EventScript_Mason::
	trainerbattle_single TRAINER_MARY_SINNOH, OreburghMine_B2F_Text_MasonIntro, OreburghMine_B2F_Text_MasonDefeat
	msgbox OreburghMine_B2F_Text_MasonPost, MSGBOX_AUTOCLOSE
	end

OreburghMine_B2F_Text_MasonPost::
	.string "¡Venga, venga, a trabajar!\n"
	.string "¡Haré que me entre sed con mis Pokémon!$"

OreburghMine_B2F_Text_MasonDefeat::
	.string "¡Vaya, menuda fuerza!$"

OreburghMine_B2F_Text_MasonIntro::
	.string "Te contaré un secreto… ¡Me he traído\n"
	.string "mis Pokémon al trabajo!$"

OreburghMine_B2F_EventScript_Colin::
	trainerbattle_single TRAINER_ALIX_SINNOH, OreburghMine_B2F_Text_ColinIntro, OreburghMine_B2F_Text_ColinDefeat
	msgbox OreburghMine_B2F_Text_ColinPost, MSGBOX_AUTOCLOSE
	end

OreburghMine_B2F_Text_ColinPost::
	.string "Será mejor que vuelva al trabajo…\p"
	.string "¿Sabes? Preferiría viajar con Pokémon,\n"
	.string "como tú.$"

OreburghMine_B2F_Text_ColinDefeat::
	.string "¡Juajajá! ¡Piedad, pido piedad!$"

OreburghMine_B2F_Text_ColinIntro::
	.string "Bueno, vale. ¡Un combate rápido\n"
	.string "en mi descanso!$"

OreburghMine_B2F_EventScript_Worker::
	msgbox OreburghMine_B2F_Text_Worker, MSGBOX_NPC
	end

OreburghMine_B2F_Text_Worker::
	.string "Roco siempre es el primero en cavar y\n"
	.string "el último en irse. ¡Es un gran jefe!$"

OreburghMine_B2F_EventScript_Machop1::
	msgbox OreburghMine_B2F_Text_Machop1, MSGBOX_NPC
	end

OreburghMine_B2F_Text_Machop1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Machop! ¡Machoo!$"

OreburghMine_B2F_EventScript_Machop2::
	msgbox OreburghMine_B2F_Text_Machop2, MSGBOX_NPC
	end

OreburghMine_B2F_Text_Machop2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Maaachop!$"

OreburghMine_B2F_EventScript_Machop3::
	msgbox OreburghMine_B2F_Text_Machop3, MSGBOX_NPC
	end

OreburghMine_B2F_Text_Machop3::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Mach! ¡Machop!$"

OreburghMine_B2F_EventScript_PtNpc1::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox OreburghMine_B2F_Text_PtNpc1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

OreburghMine_B2F_Text_PtNpc1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Machop:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Maaacho!$"
