GoldenrodCity_House1_hns_MapScripts::
	.byte 0


GoldenrodCity_NameRatersHouse_Text_PleasedToRateMonNickname::
	.string "¡Hola, hola! ¡Soy el CALIFICADOR DE\n"
	.string "MOTES! ¡El adivino de los nombres!\p"
	.string "Tendré el placer de calificar el\n"
	.string "mote de tu Pokémon.$"

SE_J_GoldenrodCity_House1_hns_GoldenrodCity_NameRatersHouse_EventScript_NameRater::
	goto SlateportCity_NameRatersHouse_EventScript_NameRater
	end

GoldenrodCity_NameRatersHouse_Text_RenameRival::
	.string "Son las noticias…\p"
	.string "¡Alguien venido de Hoenn está dando\n"
	.string "que hablar en todo Johto!$"

SE_J_GoldenrodCity_House1_hns_GoldenrodCity_NameRatersHouse_EventScript_RenameRival::
	msgbox GoldenrodCity_NameRatersHouse_Text_RenameRival, MSGBOX_SIGN
	end
