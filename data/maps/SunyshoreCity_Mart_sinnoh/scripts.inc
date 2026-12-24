SunyshoreCity_Mart_sinnoh_MapScripts::
	.byte 0


SunyshoreCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox SunyshoreCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Mart_Text_PtNpc1_0::
	.string "Me han hablado de la Calle Victoria,\n"
	.string "que lleva a la Liga Pokémon.\p"
	.string "Dicen que el camino es duro y\n"
	.string "angustioso.\p"
	.string "Más vale que lleve todos los objetos\n"
	.string "y medicinas que pueda…$"

SunyshoreCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox SunyshoreCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

SunyshoreCity_Mart_Text_PtNpc2_0::
	.string "Compraré Sellos en el Mercado Marina\n"
	.string "para decorar mis Poké Balls.\p"
	.string "¡Si los uso con estilo, seguro que\n"
	.string "impresiono a mis Pokémon!$"
