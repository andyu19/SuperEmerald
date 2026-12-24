SafariZoneGate_hns_MapScripts::
	.byte 0


SafariZoneGate_EventScript_Silent::
	lock
	faceplayer
	msgbox SafariZone_Text_SilentNPC, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_SilentNPC::
	.string "………………\p"
	.string "(No soy de muchas palabras).$"

SE_J_SafariZoneGate_hns_SafariZoneGate_EventScript_IncenseClerk::
	msgbox gText_HowMayIServeYou, MSGBOX_NPC
	end

SafariZoneGate_EventScript_VitaminGuru::
	lock
	faceplayer
	message SafariZoneGate_Text_VitaminGuruSellWhatYouNeed
	waitmessage
	pokemart SafariZoneGate_Pokemart_VitaminGuru
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

SafariZoneGate_Pokemart_VitaminGuru::
	.2byte ITEM_PROTEIN
	.2byte ITEM_IRON
	.2byte ITEM_CARBOS
	.2byte ITEM_ZINC
	.2byte ITEM_CALCIUM
	.2byte ITEM_HP_UP
	.2byte ITEM_NONE
	release
	end

SafariZoneGate_Text_VitaminGuruSellWhatYouNeed::
	.string "¡Soy el GURÚ DE LA ENERGÍA!\n"
	.string "¡Me esforzaré para venderte lo\l"
	.string "que necesitas!$"

SafariZoneGate_EventScript_SlowpokeLady::
	lock
	faceplayer
	msgbox SafariZone_Text_SlowpokeFan, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_SlowpokeFan::
	.string "Hay muchos Pokémon para elegir, pero\n"
	.string "nada supera lo mono que es Slowpoke.\p"
	.string "¡La gente suele decir que me\n"
	.string "parezco a uno!$"

SafariZoneGate_EventScript_WorkerM::
	lock
	faceplayer
	msgbox SafariZone_Text_ForeignFeeling, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_ForeignFeeling::
	.string "La Zona Safari… Me hace sentir como\n"
	.string "si estuviera en otro país.\p"
	.string "Me da una sensación extraña.$"

SafariZoneGate_EventScript_Girl::
	lock
	faceplayer
	msgbox SafariZone_Text_FirstCatch, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_FirstCatch::
	.string "Siempre he querido atrapar mi primer\n"
	.string "Pokémon en la Zona Safari.$"

SafariZoneGate_EventScript_Kangaskhan::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_KANGASKHAN, CRY_MODE_NORMAL
	msgbox SafariZone_Text_Kangaskhan, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SafariZone_Text_Kangaskhan::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Kangaskhan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ………………$"

SafariZoneGate_EventScript_Engineer::
	lock
	faceplayer
	msgbox SafariZone_Text_JigglypuffTrainer, MSGBOX_DEFAULT
	closemessage
	release
	end

SafariZone_Text_JigglypuffTrainer::
	.string "¡Esta Zona Safari es genial!\n"
	.string "¡No paraba de perseguir Pokémon!\p"
	.string "Aunque eso hizo enfadar a mi\n"
	.string "Jigglypuff.$"
