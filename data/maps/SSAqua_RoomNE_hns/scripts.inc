SSAqua_RoomNE_hns_MapScripts::
	.byte 0


SSAqua_RoomNE_EventScript_Noland::
	trainerbattle_single TRAINER_NOLAND_HNS, SSAqua_RoomNE_Text_HikerNolandSeen, SSAqua_RoomNE_Text_HikerNolandBeaten
	msgbox SSAqua_RoomNE_Text_HikerNolandAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_HikerNolandAfterBattle::
    .string "¿Habrá en Kanto montañas que\n"
    .string "merezca la pena subir?$"

SSAqua_RoomNE_Text_HikerNolandBeaten::
    .string "¡Eso es demasiado para mí!$"

SSAqua_RoomNE_Text_HikerNolandSeen::
    .string "¿No te acompaña nadie?\n"
    .string "¡Pues luchemos!$"

SSAqua_RoomNE_EventScript_Ethan::
	trainerbattle_single TRAINER_ETHAN_HNS, SSAqua_RoomNE_Text_PokemaniacEthanSeen, SSAqua_RoomNE_Text_PokemaniacEthanBeaten
	msgbox SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle, MSGBOX_AUTOCLOSE
	end

SSAqua_RoomNE_Text_PokemaniacEthanAfterBattle::
    .string "LILY está bien, ¡pero Mary es la mejor!\n"
    .string "¡Quiero oír los programas de radio\l"
    .string "de Johto!$"

SSAqua_RoomNE_Text_PokemaniacEthanBeaten::
    .string "¡Yaaaaah!$"

SSAqua_RoomNE_Text_PokemaniacEthanSeen::
    .string "¿Conoces a LILY?\n"
    .string "Es una DJ de moda en Kanto.$"
