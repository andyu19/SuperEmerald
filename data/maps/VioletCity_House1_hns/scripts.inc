VioletCity_House1_hns_MapScripts::
	.byte 0


VioletCity_House1_EventScript_Kyle::
	lock
	faceplayer
	msgbox VioletCity_House1_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

VioletCity_House1_Text_PokefanM::
	.string "Un Pokémon recibido en un intercambio\n"
	.string "crece deprisa.\p"
	.string "Pero, sin la Medalla adecuada,\n"
	.string "quizá no te obedezca.$"

VioletCity_House1_Text_ThisIsntAMon::
	.string "Eh, no, creo que no.\n"
	.string "Eso no es un\l"
	.string "{STR_VAR_1}.$"

SE_J_VioletCity_House1_hns_VioletCity_House1_EventScript_Rudy::
	msgbox VioletCity_House1_Text_ThisIsntAMon, MSGBOX_NPC
	end
