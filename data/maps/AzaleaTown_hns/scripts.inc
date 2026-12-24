AzaleaTown_hns_MapScripts::
	.byte 0

AzaleaTown_EventScript_Gramps::
	lock
	faceplayer
	goto_if_set FLAG_HIDE_AZALEA_TOWN_ROCKETS, AzaleaTown_EventScript_Gramps2
	msgbox AzaleaTown_Text_GrampsBefore, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_GrampsBefore::
	.string "Los Slowpoke han desaparecido\n"
	.string "del pueblo…\p"
	.string "Dicen que están vendiendo sus COLAS\n"
	.string "en alguna parte.$"

AzaleaTown_EventScript_Gramps2::
	msgbox AzaleaTown_Text_GrampsAfter, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_GrampsAfter::
	.string "Los Slowpoke han vuelto.\p"
	.string "Conociéndolos, estarían haciendo\n"
	.string "el vago por ahí.$"

AzaleaTown_EventScript_Youngster::
	lock
	faceplayer
	msgbox AzaleaTown_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_Youngster::
	.string "Cruzando Azalea llegarás al Encinar.\p"
	.string "Pero esos arbolitos no dejan pasar.\p"
	.string "El Pokémon del CARBONERO sabe\n"
	.string "usar CORTE.$"

AzaleaTown_EventScript_Lass::
	lock
	faceplayer
	msgbox AzaleaTown_Text_Teacher, MSGBOX_DEFAULT
	closemessage
	release
	end

AzaleaTown_Text_Teacher::
	.string "¿Has venido a que César te haga\n"
	.string "unas BALLS?\p"
	.string "Mucha gente viene a eso.$"

AzaleaTown_EventScript_Slowpoke::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SLOWPOKE, CRY_MODE_NORMAL
	msgbox AzaleaTown_Text_Slowpoke1, MSGBOX_DEFAULT
	waitmoncry
	release
	end

AzaleaTown_Text_Slowpoke1::
	.string "Slowpoke:……….\p"
	.string "……………¿UAAAH?$"

AzaleaTown_EventScript_GymSign::
	lock
	msgbox AzaleaTown_Text_GymSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_GymSign::
	.string "GIMNASIO POKéMON de Pueblo Azalea\p"
	.string "Líder: Antón\p"
	.string "La enciclopedia andante de los\n"
	.string "POKéMON bicho$"

AzaleaTown_EventScript_KurtSign::
	lock
	msgbox AzaleaTown_Text_KurtsHouseSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_KurtsHouseSign::
	.string "CASA de César$"

AzaleaTown_EventScript_IlexSign::
	lock
	msgbox AzaleaTown_Text_IlexForestSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_IlexForestSign::
	.string "Encinar\p"
	.string "Se entra por el acceso.$"

AzaleaTown_EventScript_KilnSign::
	lock
	msgbox AzaleaTown_Text_CharcoalKilnSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_CharcoalKilnSign::
	.string "HORNO DE CARBÓN$"

AzaleaTown_EventScript_WellSign::
	lock
	msgbox AzaleaTown_Text_SlowpokeWellSign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_SlowpokeWellSign::
	.string "Pozo Slowpoke\p"
	.string "También llamado POZO TRAELLUVIA.\p"
	.string "Según la gente del pueblo, el bostezo\n"
	.string "de un Slowpoke llama a la lluvia.\p"
	.string "Hay constancia de que el bostezo de\n"
	.string "un Slowpoke acabó con una sequía\l"
	.string "hace 400 años.$"

AzaleaTown_EventScript_AzaleaSign::
	lock
	msgbox AzaleaTown_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

AzaleaTown_Text_Sign::
	.string "Pueblo Azalea\n"
	.string "Donde la gente y los POKéMON\l"
	.string "viven en feliz armonía$"
