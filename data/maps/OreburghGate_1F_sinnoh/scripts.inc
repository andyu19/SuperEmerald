OreburghGate_1F_sinnoh_MapScripts::
	.byte 0


OreburghGate_1F_EventScript_Diana::
	trainerbattle_single TRAINER_AUTUMN_SINNOH, OreburghGate_1F_Text_DianaIntro, OreburghGate_1F_Text_DianaDefeat
	msgbox OreburghGate_1F_Text_DianaPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_1F_Text_DianaPost::
	.string "Cruzar esa cueva parece toda una\n"
	.string "aventura.$"

OreburghGate_1F_Text_DianaDefeat::
	.string "Bueno, supongo que perder también\n"
	.string "merece un recuerdo…$"

OreburghGate_1F_Text_DianaIntro::
	.string "¡Para celebrar que he cruzado esta\n"
	.string "cueva, lucharé contigo!$"

OreburghGate_1F_EventScript_Curtis::
	trainerbattle_single TRAINER_TED_SINNOH, OreburghGate_1F_Text_CurtisIntro, OreburghGate_1F_Text_CurtisDefeat
	msgbox OreburghGate_1F_Text_CurtisPost, MSGBOX_AUTOCLOSE
	end

OreburghGate_1F_Text_CurtisPost::
	.string "En las cuevas salen Pokémon por todas\n"
	.string "partes. No es como en la hierba alta.$"

OreburghGate_1F_Text_CurtisDefeat::
	.string "Mmm… ¿Me falta entrenamiento?$"

OreburghGate_1F_Text_CurtisIntro::
	.string "¡Los Entrenadores aceptamos desafíos\n"
	.string "en cualquier parte! Es lo nuestro.$"

@ Super Emerald: the two hikers had the same job (ROCK SMASH and the COAL BADGE). This one now
@ points to the basement; the other one keeps the HM gift.
OreburghGate_1F_EventScript_PtNpc1::
	msgbox OreburghGate_1F_Text_PtNpc1, MSGBOX_NPC
	end

OreburghGate_1F_Text_PtNpc1::
	.string "Esas escaleras del norte bajan\n"
	.string "al sótano.\p"
	.string "¡Ahí abajo hay tesoros,\n"
	.string "pero necesitarás GOLPE ROCA y FUERZA\l"
	.string "para llegar a todos!$"

OreburghGate_1F_EventScript_HikerHM::
	@ Super Emerald: HMs are only found in Hoenn, so the hiker no longer gives ROCK SMASH
	msgbox OreburghGate_1F_Text_Hiker, MSGBOX_NPC
	end

OreburghGate_1F_Text_Hiker::
	.string "¡Ese PokéNav! ¡Esa cara!\n"
	.string "No eres de por aquí, ¿verdad?\p"
	.string "¡Pero qué bien!\n"
	.string "¡Otra alma amiga de los Pokémon!\p"
	.string "Si tus Pokémon saben GOLPE ROCA,\n"
	.string "las rocas de aquí no serán un problema.\p"
	.string "¡Con tus Medallas de Hoenn ya pueden\n"
	.string "usarlo fuera de combate!$"

