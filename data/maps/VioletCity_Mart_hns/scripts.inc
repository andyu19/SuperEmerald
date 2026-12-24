VioletCity_Mart_hns_MapScripts::
	.byte 0


VioletCity_Mart_EventScript_Granny::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_Granny, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_Text_Granny::
	.string "Un Pokémon recién atrapado puede\n"
	.string "ser débil.\p"
	.string "Pero con el tiempo se hará fuerte.\p"
	.string "Es importante tratar a los Pokémon\n"
	.string "con cariño.$"

VioletCity_Mart_EventScript_Rocker::
	lock
	faceplayer
	msgbox VioletCity_Mart_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_Mart_Text_CooltrainerM::
	.string "Los Pokémon pueden llevar objetos\n"
	.string "como la POCIÓN o el ANTÍDOTO.\p"
	.string "Pero no parecen saber usar los objetos\n"
	.string "hechos por el hombre.$"

VioletCity_Mart_EventScript_Clerk::
	goto SE_EventScript_JohtoMartClerk
