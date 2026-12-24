RuinsOfAlph_Outside_hns_MapScripts::
	.byte 0


RuinsOfAlph_Outside_EventScript_Nathan::
	trainerbattle_single TRAINER_NATHAN_HNS, RuinsOfAlph_Outside_Text_PsychicNathan_Seen, RuinsOfAlph_Outside_Text_PsychicNathan_Beaten
	msgbox RuinsOfAlph_Outside_Text_PsychicNathan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_Text_PsychicNathan_After::
	.string "Me gusta venir aquí a pensar.$"

RuinsOfAlph_Outside_Text_PsychicNathan_Beaten::
	.string "…$"

RuinsOfAlph_Outside_Text_PsychicNathan_Seen::
	.string "Mmm… Qué lugar tan extraño.$"

RuinsOfAlph_Outside_EventScript_Stan::
	trainerbattle_single TRAINER_STAN_HNS, RuinsOfAlph_Outside_Text_SuperNerdStan_Seen, RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten
	msgbox RuinsOfAlph_Outside_Text_SuperNerdStan_After, MSGBOX_AUTOCLOSE
	end

RuinsOfAlph_Outside_Text_SuperNerdStan_After::
	.string "Las RUINAS son de hace unos 1500 años.\p"
	.string "Nadie sabe quién las construyó.\p"
	.string "Tampoco se sabe si las estatuas de\n"
	.string "Pokémon significan algo.\p"
	.string "Todo es un gran misterio…$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Beaten::
	.string "Perdona…\n"
	.string "Me frustra lo poco que\p"
	.string "entendemos en realidad…$"

RuinsOfAlph_Outside_Text_SuperNerdStan_Seen::
	.string "¿Qué quieres? Estoy estudiando.\n"
	.string "¡No me molestes!$"

RuinsOfAlph_Outside_EventScript_Quagsire::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_QUAGSIRE, CRY_MODE_NORMAL
	msgbox RuinsOfAlph_Outside_Text_Quagsire, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RuinsOfAlph_Outside_Text_Quagsire::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Quagsire:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuag, cuag.$"

RuinsOfAlph_Outside_EventScript_Youngster1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Youngster1::
	.string "Hay muchos tipos de Unown, así que los\n"
	.string "usamos para nuestros códigos secretos.$"

RuinsOfAlph_Outside_EventScript_Fisher1::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher1, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Fisher1::
	.string "Mientras explorábamos las RUINAS,\n"
	.string "notamos de pronto una extraña\l"
	.string "presencia.\p"
	.string "Nos asustamos y salimos corriendo.\n"
	.string "Ten cuidado tú también.$"

RuinsOfAlph_Outside_EventScript_Fisher2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Fisher2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Fisher2::
	.string "¡Las RUINAS esconden un gran secreto!\p"
	.string "…Creo…$"

RuinsOfAlph_Outside_EventScript_Youngster2::
	lock
	faceplayer
	msgbox RuinsOfAlph_Outside_Text_Youngster2, MSGBOX_DEFAULT
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_Youngster2::
	.string "S… I… G… U… E… Mmm…\p"
	.string "¿Qué?\p"
	.string "¡Estoy descifrando este mensaje!$"

RuinsOfAlph_Outside_EventScript_Sign1::
	lock
	msgbox RuinsOfAlph_Outside_Text_MainSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_MainSign::
	.string "Ruinas Alfa\n"
	.string "ABIERTAS A LAS VISITAS$"

RuinsOfAlph_Outside_EventScript_Sign2::
	lock
	msgbox RuinsOfAlph_Outside_Text_ResearchSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_ResearchSign::
	.string "CENTRO DE INVESTIGACIÓN de las\n"
	.string "Ruinas Alfa\p"
	.string "LA MÁXIMA AUTORIDAD EN\n"
	.string "las Ruinas Alfa$"

RuinsOfAlph_Outside_EventScript_Sign3::
	lock
	msgbox RuinsOfAlph_Outside_Text_MysteryChamberSign, MSGBOX_SIGN
	closemessage
	release
	end

RuinsOfAlph_Outside_Text_MysteryChamberSign::
	.string "CÁMARA DEL MISTERIOSO PANEL DE PIEDRA$"
