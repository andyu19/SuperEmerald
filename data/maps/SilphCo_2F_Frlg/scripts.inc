SilphCo_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_2F_OnLoad
	.byte 0

SilphCo_2F_OnLoad::
	call_if_unset FLAG_SILPH_2F_DOOR_1, EventScript_Close2FDoor1
	call_if_unset FLAG_SILPH_2F_DOOR_2, EventScript_Close2FDoor2
	end

SilphCo_2F_EventScript_ThunderWaveTutor::
	goto EventScript_ThunderWaveTutor
	end

SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

Text_ThunderWaveTeach::
	.string "¡Te doy la bienvenida a Silph!\p"
	.string "Aquí trabajamos con\n"
	.string "todo tipo de Pokémon.\l"
	.string "En mis ratos libres enseño movimientos.\p"
	.string "¿Quieres que le enseñe ONDA TRUENO\n"
	.string "a uno de los tuyos?$"

Text_ThunderWaveDeclined::
	.string "Oh…\n"
	.string "Pero ONDA TRUENO es muy útil…$"

Text_ThunderWaveWhichMon::
	.string "¿A qué Pokémon le enseño\n"
	.string "ONDA TRUENO?$"

Text_ThunderWaveTaught::
	.string "ONDA TRUENO paraliza al objetivo.\p"
	.string "Un Pokémon paralizado a veces no\n"
	.string "puede moverse en combate.\p"
	.string "Es un movimiento de tipo ELÉCTRICO, así\n"
	.string "que con algunos Pokémon no funciona.$"

SilphCo_2F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "2P$"

