SnowpointCity_Mart_sinnoh_MapScripts::
	.byte 0


SnowpointCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SnowpointCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Mart_Text_PtNpc1_0::
	.string "Uso Máquinas Técnicas para enseñar\n"
	.string "movimientos a mis Pokémon.\p"
	.string "Intento combinar movimientos de\n"
	.string "distintos tipos.\p"
	.string "Es para cuando me enfrente al Alto\n"
	.string "Mando de la Liga Pokémon.\p"
	.string "Dicen que son mucho más duros que\n"
	.string "cualquier Líder de Gimnasio.$"

SnowpointCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SnowpointCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SnowpointCity_Mart_Text_PtNpc2_0::
	.string "Si tu Pokémon se congela,\n"
	.string "se descongelará al cabo de un rato.\p"
	.string "Pero yo que tú llevaría algún Antihielo.$"
