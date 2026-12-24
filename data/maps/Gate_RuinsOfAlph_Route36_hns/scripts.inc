Gate_RuinsOfAlph_Route36_hns_MapScripts::
	.byte 0


Gate_RuinsOfAlph_Route36_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Officer::
	.string "Ruinas Alfa\p"
	.string "Un lugar turístico para ver y tocar\p"
	.string "¡Pruebe los paneles deslizantes\n"
	.string "de piedra!$"

Gate_RuinsOfAlph_Route36_EventScript_PokefanM::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_PokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_PokefanM::
	.string "¿Estudias las RUINAS?\p"
	.string "Veo que tienes madera de científico.$"

Gate_RuinsOfAlph_Route36_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_RuinsOfAlph_Route36_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_RuinsOfAlph_Route36_Text_Youngster::
	.string "Hay dibujos en unos paneles de piedra.\p"
	.string "He intentado moverlos. ¿Qué serán?$"
