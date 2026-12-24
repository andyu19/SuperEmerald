Route212_Access_sinnoh_MapScripts::
	.byte 0


Route212_Access_EventScript_PtNpc1::
	msgbox Route212_Access_Text_PtNpc1, MSGBOX_NPC
	end

Route212_Access_Text_PtNpc1::
	.string "He viajado desde muy lejos para\n"
	.string "participar en estos concursos.$"

Route212_Access_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox Route212_Access_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

Route212_Access_Text_PtNpc2_0::
	.string "Les he dado muchos POKéCUBOS a\n"
	.string "mis Pokémon.\p"
	.string "Confío en que ganaremos unos\n"
	.string "cuantos concursos.$"
