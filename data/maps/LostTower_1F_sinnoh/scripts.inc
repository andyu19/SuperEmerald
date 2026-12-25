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
	.string "Puedes subir por las escaleras\n"
	.string "hasta lo más alto.\p"
	.string "Mira por dónde pisas. Algunos agujeros\n"
	.string "del suelo llevan a las salas de abajo.$"
