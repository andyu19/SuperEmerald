Gate_Route29_Route46_hns_MapScripts::
	.byte 0


Gate_Route29_Route46_EventScript_Officer::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Officer, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Officer::
	.string "Los desniveles no se pueden subir.\p"
	.string "Pero puedes saltar por ellos para\n"
	.string "atajar.$"

Gate_Route29_Route46_EventScript_Youngster::
	lock
	faceplayer
	msgbox Gate_Route29_Route46_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Gate_Route29_Route46_Text_Youngster::
	.string "Más allá aparecen Pokémon distintos.\p"
	.string "Si quieres atraparlos todos,\n"
	.string "tienes que buscar en todas partes.$"
