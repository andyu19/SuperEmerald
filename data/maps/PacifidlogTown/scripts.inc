PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end

PacifidlogTown_Text_FastRunningCurrent:
	.string "El mar entre Pacífico y Portual tiene\n"
	.string "una corriente muy rápida.\p"
	.string "Si decides hacer SURF, la corriente\n"
	.string "podría arrastrarte a otro sitio.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "Mira, ¿a que mola?\n"
	.string "¡Estas casas están sobre el agua!\p"
	.string "¡Yo nací aquí!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "¿El Pilar Celeste?\p"
	.string "…Ah, te refieres a esa torre tan alta\n"
	.string "que hay un poco más lejos.\p"
	.string "Si me lo preguntas, yo no subiría.\n"
	.string "Da demasiado miedo subir tan alto.\p"
	.string "La vida a nivel del mar en Pacífico\n"
	.string "es lo mío.$"

PacifidlogTown_Text_TownSign:
	.string "Pueblo Pacífico\p"
	.string "“Donde el sol de la mañana sonríe\n"
	.string "sobre las aguas.”$"

