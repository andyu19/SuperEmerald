Route28_House_hns_MapScripts::
	.byte 0


Route28House_Text_Celebrity1::
	.string "Oh, vaya. Me has encontrado.\p"
	.string "Por favor, no le hables a nadie de mí.\p"
	.string "Aquí puedo abrir la ventana y oír\n"
	.string "aves en lugar de aplausos.$"

SE_J_Route28_House_hns_Route28House_EventScript_Celebrity::
	msgbox Route28House_Text_Celebrity1, MSGBOX_NPC
	end
