DragonsDen_Shrine_hns_MapScripts::
	.byte 0


DragonsDen_Shrine_Text_ComeAgain::
    .string "Vuelve cuando lo desees.$"

SE_J_DragonsDen_Shrine_hns_DragonsDen_Shrine_EventScript_Elder::
	msgbox DragonsDen_Shrine_Text_ComeAgain, MSGBOX_NPC
	end

DragonsDen_Shrine_EventScript_Elder2::
	msgbox DragonsDen_Shrine_Text_Elder2, MSGBOX_NPC
	end

DragonsDen_Shrine_Text_Elder2::
    .string "Hacía mucho que nadie lograba la\n"
    .string "aprobación de nuestro MAESTRO.\p"
    .string "De hecho, desde el joven Lance.$"

DragonsDen_Shrine_EventScript_Elder3::
	msgbox DragonsDen_Shrine_Text_Elder3, MSGBOX_NPC
	end

DragonsDen_Shrine_Text_Elder3::
    .string "¿Conoces al joven Lance?\p"
    .string "Se parece muchísimo a nuestro\n"
    .string "MAESTRO de joven.\p"
    .string "Lo llevan en la sangre.$"
