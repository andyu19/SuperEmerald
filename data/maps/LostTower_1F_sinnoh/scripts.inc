LostTower_1F_sinnoh_MapScripts::
	.byte 0


LostTower_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox LostTower_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

LostTower_1F_Text_PtNpc1_0::
	.string "Aquí descansan los espíritus.\n"
	.string "Por favor, guarda silencio y respeto.$"

LostTower_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox LostTower_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

LostTower_1F_Text_PtNpc2_0::
	.string "Esta es la Torre Perdida.\p"
	.string "Hay una niebla constante,\n"
	.string "más espesa cuanto más subes.\p"
	.string "Si no puedes usar el movimiento oculto\n"
	.string "DESPEJAR ni tienes nada que hacer aquí,\p"
	.string "no hace falta que subas.$"

@ Super Emerald: these stairs are plain cave floor in the Sinnoh tileset, so their warps never
@ fired (the upper floors could not be reached by them). A trigger on the stairs warps instead.
LostTower_1F_EventScript_SEStairs3::
	warp MAP_LOST_TOWER_2F_SINNOH, 4
	waitstate
	end
