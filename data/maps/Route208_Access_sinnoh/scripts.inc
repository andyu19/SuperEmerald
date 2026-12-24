Route208_Access_sinnoh_MapScripts::
	.byte 0


Route208_Access_EventScript_PtNpc1::
	msgbox Route208_Access_Text_PtNpc1, MSGBOX_NPC
	end

Route208_Access_Text_PtNpc1::
	.string "Ciudad Corazón es un sitio estupendo.\p"
	.string "Todos los años la votan como el mejor\n"
	.string "lugar para vivir de Sinnoh.$"

Route208_Access_EventScript_PtNpc2::
	msgbox Route208_Access_Text_PtNpc2, MSGBOX_NPC
	end

Route208_Access_Text_PtNpc2::
	.string "Si dices Ciudad Corazón, yo digo:\n"
	.string "¡concursos Pokémon!\p"
	.string "¡Voy a presentar a mi querido Pokémon!$"

Route208_Access_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox Route208_Access_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

Route208_Access_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Pippii!?$"
