MysteryGiftScript_MysticTicket::
	setvaddress MysteryGiftScript_MysticTicket
	lock
	faceplayer
	vgoto_if_set FLAG_RECEIVED_MYSTIC_TICKET, MysticTicket_Obtained
	vgoto_if_set FLAG_SE_CAUGHT_LUNALA, MysticTicket_Obtained
	vgoto_if_set FLAG_SE_CAUGHT_SOLGALEO, MysticTicket_Obtained
	checkitem ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, TRUE, MysticTicket_Obtained
	vmessage sText_MysticTicketForYou
	waitmessage
	waitbuttonpress
	checkitemspace ITEM_MYSTIC_TICKET
	vgoto_if_eq VAR_RESULT, FALSE, MysticTicket_NoBagSpace
	giveitem ITEM_MYSTIC_TICKET
	setflag FLAG_ENABLE_SHIP_NAVEL_ROCK
	setflag FLAG_RECEIVED_MYSTIC_TICKET
	vmessage sText_MysticTicketUseAtPort
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_NoBagSpace:
	vmessage sText_MysticTicketBagFull
	waitmessage
	waitbuttonpress
	release
	end

MysticTicket_Obtained:
	vmessage sText_MysticTicketThankYou
	waitmessage
	waitbuttonpress
	release
	end

sText_MysticTicketForYou:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.\p"
	.string "Tú debes de ser {PLAYER}.\n"
	.string "Aquí hay un ticket para ti.$"

sText_MysticTicketUseAtPort:
	.string "Parece que se usa en el puerto de\n"
	.string "Ciudad Calagua.\p"
	.string "¿Por qué no lo pruebas y ves de\n"
	.string "qué se trata?$"

sText_MysticTicketThankYou:
	.string "Gracias por usar el sistema REGALO\n"
	.string "MISTERIOSO.$"

sText_MysticTicketBagFull:
	.string "Oh, lo siento, {PLAYER}. El bolsillo OBJ.\n"
	.string "CLAVE de tu MOCHILA está lleno.\p"
	.string "Guarda algo en el PC y vuelve a por esto.$"
