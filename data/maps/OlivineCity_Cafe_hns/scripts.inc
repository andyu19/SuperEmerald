OlivineCity_Cafe_hns_MapScripts::
	.byte 0

OlivineCity_EventScript_Cook::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeFishingGuru, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeFishingGuru::
	.string "¡En el menú del Café Olivo solo hay\n"
	.string "platos contundentes para marineros\l"
	.string "fornidos como yo!$"

OlivineCity_Text_CafeSailorStrength::
	.string "¿Hay una roca en medio del camino?\p"
	.string "Un Pokémon con FUERZA puede empujarla.$"

SE_J_OlivineCity_Cafe_hns_OlivineCity_EventScript_SailorA::
	msgbox OlivineCity_Text_CafeSailorStrength, MSGBOX_NPC
	end

OlivineCity_EventScript_SailorB::
	lock
	faceplayer
	msgbox OlivineCity_Text_CafeSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_CafeSailor::
	.string "Siempre que llego a la ciudad me\n"
	.string "paso por el CAFÉ Olivo.\p"
	.string "Todo lo del menú me da fuerzas.\n"
	.string "¡No puedo parar de comer!$"
