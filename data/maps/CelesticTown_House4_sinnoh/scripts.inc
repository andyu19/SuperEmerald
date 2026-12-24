CelesticTown_House4_sinnoh_MapScripts::
	.byte 0


CelesticTown_House4_EventScript_PtNpc1::
	lock
	faceplayer
	playmoncry SPECIES_HAPPINY, CRY_MODE_NORMAL
	msgbox CelesticTown_House4_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CelesticTown_House4_Text_PtNpc1_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Happiny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pini jaaa!$"

CelesticTown_House4_EventScript_PtNpc2::
	msgbox CelesticTown_House4_Text_PtNpc2, MSGBOX_NPC
	end

CelesticTown_House4_Text_PtNpc2::
	.string "Analógico o digital: ¿qué clase de\n"
	.string "reloj prefieres?\p"
	.string "A mí, personalmente, me gusta el\n"
	.string "reloj de arena.$"
