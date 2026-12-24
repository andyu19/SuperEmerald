Route205_North_sinnoh_MapScripts::
	.byte 0


Route205_North_EventScript_Andrew::
	trainerbattle_single TRAINER_JULIE_SINNOH, Route205_North_Text_AndrewIntro, Route205_North_Text_AndrewDefeat
	msgbox Route205_North_Text_AndrewPost, MSGBOX_AUTOCLOSE
	end

Route205_North_Text_AndrewPost::
	.string "¡!\p"
	.string "Cuando salga eso, tira de la caña.\n"
	.string "Así se pesca.$"

Route205_North_Text_AndrewDefeat::
	.string "Bueno, esto no me ha servido de nada…$"

Route205_North_Text_AndrewIntro::
	.string "No pica nada… Me vendría bien un\n"
	.string "descanso, supongo.$"

Route205_North_EventScript_Joseph::
	trainerbattle_single TRAINER_PATRICIA_SINNOH, Route205_North_Text_JosephIntro, Route205_North_Text_JosephDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route205_North_EventScript_Joseph_Rematch
	msgbox Route205_North_Text_JosephPost, MSGBOX_AUTOCLOSE
	end

Route205_North_Text_JosephPost::
	.string "¿Tienes una caña?\n"
	.string "¡A pescar algo grande!$"

Route205_North_EventScript_Joseph_Rematch::
	trainerbattle_rematch TRAINER_PATRICIA_SINNOH, Route205_North_Text_JosephIntro, Route205_North_Text_JosephDefeat
	msgbox Route205_North_Text_JosephPost, MSGBOX_AUTOCLOSE
	end

Route205_North_Text_JosephDefeat::
	.string "Se me ha escapado una gran victoria…$"

Route205_North_Text_JosephIntro::
	.string "¡Vaya, vaya!\n"
	.string "¡He pescado a alguien con garra!$"

Route205_North_EventScript_Zachary::
	trainerbattle_single TRAINER_SAMUEL_SINNOH, Route205_North_Text_ZacharyIntro, Route205_North_Text_ZacharyDefeat
	msgbox Route205_North_Text_ZacharyPost, MSGBOX_AUTOCLOSE
	end

Route205_North_Text_ZacharyPost::
	.string "¡Se me han enredado hasta los pies!\n"
	.string "¡Ay! ¡Ay!$"

Route205_North_Text_ZacharyDefeat::
	.string "He perdido y boqueo como un\n"
	.string "Magikarp…$"

Route205_North_Text_ZacharyIntro::
	.string "¡He pescado unos Pokémon muy duros!\n"
	.string "¡Luchemos!$"

Route205_North_EventScript_PtNpc1::
	msgbox Route205_North_Text_PtNpc1, MSGBOX_NPC
	end

Route205_North_Text_PtNpc1::
	.string "Sentarse a pescar tranquilamente…\n"
	.string "Es una afición de adultos.$"

Route205_North_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 2
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route205_North_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route205_North_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route205_North_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 2
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route205_North_EventScript_SNHoneyTree_End::
	release
	end

Route205_North_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route205_North_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route205_North_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 2
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route205_North_EventScript_SNHoneyTree_End

Route205_North_EventScript_Sign3::
	msgbox Route205_North_Text_Sign3, MSGBOX_SIGN
	end

Route205_North_Text_Sign3::
	.string "Ruta 205\p"
	.string "Bosque Vetusto / Ciudad Vetusta$"

Route205_North_EventScript_Sign2::
	msgbox Route205_North_Text_Sign2, MSGBOX_SIGN
	end

Route205_North_Text_Sign2::
	.string "Ruta 205$"

Route205_North_EventScript_Sign1::
	msgbox Route205_North_Text_Sign1, MSGBOX_SIGN
	end

Route205_North_Text_Sign1::
	.string "Ruta 205\p"
	.string "Bosque Vetusto / Ciudad Vetusta$"
