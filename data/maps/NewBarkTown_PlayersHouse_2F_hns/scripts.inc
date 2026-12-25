NewBarkTown_PlayersHouse_2F_hns_MapScripts::
	.byte 0


NewBarkTown_PlayersHouse_2F_EventScript_PC::
	msgbox NewBarkTown_PlayersHouse_2F_Text_PrivatePC, MSGBOX_SIGN
	end

NewBarkTown_PlayersHouse_2F_Text_PrivatePC:
	.string "Es el ordenador personal de Eco.$"

NewBarkTown_PlayersHouse_2F_EventScript_NES::
	msgbox NewBarkTown_PlayersHouse_2F_Text_NES, MSGBOX_SIGN
	end

NewBarkTown_PlayersHouse_2F_Text_NES::
    .string "{PLAYER} jugó con la NES.\p"
    .string "…¡Vale!\n"
    .string "¡Es hora de irse!$"
