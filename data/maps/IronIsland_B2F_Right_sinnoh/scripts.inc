IronIsland_B2F_Right_sinnoh_MapScripts::
	.byte 0


IronIsland_B2F_Right_EventScript_Noel::
	trainerbattle_single TRAINER_LOLA_3_SINNOH, IronIsland_B2F_Right_Text_NoelIntro, IronIsland_B2F_Right_Text_NoelDefeat
	msgbox IronIsland_B2F_Right_Text_NoelPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Right_Text_NoelPost::
	.string "Trabajé aquí hace mucho,\n"
	.string "antes de que cerrara.\p"
	.string "También trabajé en la forja que hay\n"
	.string "cerca de Pueblo Aromaflor.\p"
	.string "¡Se diría que el hierro me atrae\n"
	.string "como un imán!$"

IronIsland_B2F_Right_Text_NoelDefeat::
	.string "El héroe obrero te dice adiós…$"

IronIsland_B2F_Right_Text_NoelIntro::
	.string "¡El héroe obrero te dice hola!$"

IronIsland_B2F_Right_EventScript_Braden::
	trainerbattle_single TRAINER_LOLA_4_SINNOH, IronIsland_B2F_Right_Text_BradenIntro, IronIsland_B2F_Right_Text_BradenDefeat
	msgbox IronIsland_B2F_Right_Text_BradenPost, MSGBOX_AUTOCLOSE
	end

IronIsland_B2F_Right_Text_BradenPost::
	.string "Reviso los ascensores a menudo.\n"
	.string "¡Puedes fiarte de ellos!$"

IronIsland_B2F_Right_Text_BradenDefeat::
	.string "¡Todo en orden! ¡Parece seguro!\n"
	.string "¡Ni un problema a la vista!$"

IronIsland_B2F_Right_Text_BradenIntro::
	.string "¡Mientras compruebo que los ascensores\n"
	.string "son seguros, me concentraré en\l"
	.string "luchar contigo!$"
