MahoganyTown_Shop_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, MahoganyTown_Shop_OnLoad
	.byte 0

@ Super Emerald: the hideout stairs behind the boxes (Heart & Soul draws them after the raid).
@ They open when the OFFICER sends the player here (ROCKET quest stage 4) and stay open.
MahoganyTown_Shop_OnLoad::
	goto_if_ge VAR_SE_ROCKET_QUEST, 4, MahoganyTown_Shop_EventScript_SetStairs
	end

MahoganyTown_Shop_EventScript_SetStairs::
	setmetatile 8, 4, 0x28D, FALSE
	end


MahoganyTown_Shop_Text_Granny::
	.string "Lo siento, cielo.\n"
	.string "La tienda está cerrada por ahora.\p"
	.string "Antes rondaba por la trastienda gente\n"
	.string "extraña. Me daba escalofríos.$"

SE_J_MahoganyTown_Shop_hns_MahoganyTown_Shop_EventScript_Granny::
	msgbox MahoganyTown_Shop_Text_Granny, MSGBOX_NPC
	end
