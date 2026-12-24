CianwoodHouse1_hns_MapScripts::
	.byte 0


CianwoodCity_Text_OldManIntro::
	.string "No recuerdo la última vez que alguien\n"
	.string "vino a verme.\p"
	.string "De joven yo también fui Entrenador\n"
	.string "Pokémon. Intenté llegar a la torre y\l"
	.string "sumergirme en el océano.\p"
	.string "Me esforcé en muchas cosas.\p"
	.string "Bueno, ahora me lo tomo con calma,\n"
	.string "escuchando las olas y el viento\l"
	.string "de esta playa.$"

SE_J_CianwoodHouse1_hns_CianwoodHouse1_EventScript_Hermit::
	msgbox CianwoodCity_Text_OldManIntro, MSGBOX_NPC
	end
