Route116_TunnelersRestHouse_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route116_TunnelersRestHouse_OnTransition
	.byte 0

Route116_TunnelersRestHouse_OnTransition:
	setflag FLAG_LANDMARK_TUNNELERS_REST_HOUSE
	end

Route116_TunnelersRestHouse_EventScript_Tunneler1::
	msgbox Route116_TunnelersRestHouse_Text_WeHadToStopBoring, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler2::
	msgbox Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf, MSGBOX_NPC
	end

Route116_TunnelersRestHouse_EventScript_Tunneler3::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, Route116_TunnelersRestHouse_EventScript_TunnelOpened
	msgbox Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_EventScript_TunnelOpened::
	msgbox Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough, MSGBOX_DEFAULT
	release
	end

Route116_TunnelersRestHouse_Text_WeHadToStopBoring:
	.string "Ese Túnel Fervergal…\p"
	.string "Al principio teníamos un equipo enorme\n"
	.string "perforando la roca con la maquinaria\l"
	.string "más moderna. Pero tuvimos que parar.\p"
	.string "Resulta que íbamos a perjudicar a los\n"
	.string "Pokémon salvajes de la zona.\p"
	.string "Así que no tenemos nada que hacer\n"
	.string "más que holgazanear aquí.$"

Route116_TunnelersRestHouse_Text_ManDiggingHisWayToVerdanturf:
	.string "Hay un hombre que está cavando él\n"
	.string "solo hacia Verdegal. Está desesperado\l"
	.string "por llegar al otro lado.\p"
	.string "Dice que si cava poco a poco y sin\n"
	.string "máquinas, no molestará a los Pokémon\l"
	.string "ni dañará la naturaleza.\p"
	.string "¿Habrá conseguido ya atravesarlo?$"

Route116_TunnelersRestHouse_Text_GetToVerdanturfWithoutTunnel:
	.string "Para llegar a Verdegal sin usar este\n"
	.string "TÚNEL, tendrías que cruzar el mar\l"
	.string "hasta Azuliza, navegar hasta Portual\l"
	.string "y luego pasar por Malvalona.$"

Route116_TunnelersRestHouse_Text_TunnelHasGoneThrough:
	.string "¿Te has enterado?\n"
	.string "¡Ya está terminado el TÚNEL a Verdegal!\p"
	.string "A veces, si lo deseas con muchas ganas,\n"
	.string "los sueños se cumplen.$"

