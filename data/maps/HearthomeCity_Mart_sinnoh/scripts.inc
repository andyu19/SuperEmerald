HearthomeCity_Mart_sinnoh_MapScripts::
	.byte 0


HearthomeCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox HearthomeCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Mart_Text_PtNpc1_0::
	.string "Ahora me vendría bien un REVIVIR.\p"
	.string "Pero solo tengo dos Medallas,\n"
	.string "así que aún no puedo comprarlos…$"

HearthomeCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox HearthomeCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_Mart_Text_PtNpc2_0::
	.string "¿Conoces la Plaza Amistad?\n"
	.string "Es un sitio alegre y feliz.\p"
	.string "Allí hay Accesorios que no venden\n"
	.string "en las TIENDAS POKé.$"
