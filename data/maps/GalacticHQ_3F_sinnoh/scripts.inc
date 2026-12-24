GalacticHQ_3F_sinnoh_MapScripts::
	.byte 0

GalacticHQ_3F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox GalacticHQ_3F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_3F_Text_PtNpc1_0::
	.string "Las puertas cerradas solo se abren\n"
	.string "con una llave especial.\p"
	.string "…Aunque ya no queda nada detrás.$"

GalacticHQ_3F_EventScript_PtSign1::
	msgbox GalacticHQ_3F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_3F_Text_PtSign1::
	.string "¡El lema del Equipo Galaxia!\n"
	.string "¡Todo pertenece al Equipo Galaxia!\p"
	.string "¡Miremos más allá del mundo:\n"
	.string "el espacio será del Equipo Galaxia!$"

@ Super Emerald: these stairs are plain floor tiles in the Sinnoh tilesets, so their warps never
@ fired (the upper floors could not be reached or left by them). A trigger on the stairs warps instead.
GalacticHQ_3F_EventScript_SEStairs0::
	warp MAP_GALACTIC_HQ_2F_SINNOH, 3
	waitstate
	end

GalacticHQ_3F_EventScript_SEStairs1::
	warp MAP_GALACTIC_HQ_2F_SINNOH, 4
	waitstate
	end

GalacticHQ_3F_EventScript_SEStairs2::
	warp MAP_GALACTIC_HQ_4F_SINNOH, 0
	waitstate
	end
