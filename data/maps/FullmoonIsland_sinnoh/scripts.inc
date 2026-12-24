FullmoonIsland_sinnoh_MapScripts::
	.byte 0


FullmoonIsland_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox FullmoonIsland_Text_SailBack, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, FullmoonIsland_EventScript_SailNo
	msgbox CanalaveCity_Text_SailorAllAboard, MSGBOX_DEFAULT
	closemessage
	warp MAP_CANALAVE_CITY_SINNOH, 14, 51
	waitstate
	release
	end

FullmoonIsland_EventScript_SailNo::
	msgbox FullmoonIsland_Text_AllRightThen, MSGBOX_DEFAULT
	release
	end

FullmoonIsland_Text_AllRightThen::
	.string "Muy bien. Avísame si quieres\n"
	.string "volver a Canal.$"

FullmoonIsland_Text_SailBack::
	.string "¿Volvemos navegando a Canal?$"
