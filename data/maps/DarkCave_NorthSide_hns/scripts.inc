DarkCave_NorthSide_hns_MapScripts::
	.byte 0


DarkCave2_EventScript_Item_BlackFlute::
	finditem ITEM_BLACK_FLUTE
	end

DarkCave2_EventScript_Item_StarPiece::
	finditem ITEM_STAR_PIECE
	end

DarkCave2_EventScript_BlackGlasses::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BLACK_GLASSES, DarkCave2_EventScript_BlackGlassesGot
	msgbox DarkCave2_Text_Nerd, MSGBOX_DEFAULT
	giveitem ITEM_BLACK_GLASSES
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_BLACK_GLASSES
	closemessage
	release
	end

DarkCave2_Text_Nerd::
    .string "¡Ay! ¡Qué susto me has dado!\p"
    .string "Llevaba puestas las GAFAS DE SOL\n"
    .string "y no te había visto.\p"
    .string "¿Que qué hago aquí?\p"
    .string "Eh, no es asunto tuyo.\p"
    .string "Te doy unas GAFAS DE SOL y tú olvidas\n"
    .string "que me has visto, ¿vale?$"

DarkCave2_EventScript_BlackGlassesGot::
	msgbox DarkCave2_Text_Nerd2, MSGBOX_DEFAULT
	closemessage
	release
	end

DarkCave2_Text_Nerd2::
    .string "Las GAFAS DE SOL potencian los\n"
    .string "movimientos de tipo SINIESTRO.$"
