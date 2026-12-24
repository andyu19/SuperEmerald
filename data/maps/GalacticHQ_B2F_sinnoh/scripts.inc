GalacticHQ_B2F_sinnoh_MapScripts::
	.byte 0

GalacticHQ_B2F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox GalacticHQ_B2F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_B2F_Text_PtNpc1_0::
	.string "El discurso del maestro Helio…\n"
	.string "Parece que fue hace siglos.\p"
	.string "Ahora aquí no queda nadie que\n"
	.string "nos dé órdenes.$"

GalacticHQ_B2F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox GalacticHQ_B2F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

GalacticHQ_B2F_Text_PtNpc2_0::
	.string "¡El Equipo Galaxia iba a liberar\n"
	.string "a todos los Pokémon y luego a\l"
	.string "quedarse con todo!\p"
	.string "Y míranos ahora.\n"
	.string "Solo limpiamos los laboratorios.$"

@ Super Emerald: these stairs are plain floor tiles in the Sinnoh tilesets, so their warps never
@ fired (the upper floors could not be reached or left by them). A trigger on the stairs warps instead.
GalacticHQ_B2F_EventScript_SEStairs2::
	warp MAP_VEILSTONE_CITY_GALACTIC_WAREHOUSE_SINNOH, 1
	waitstate
	end
