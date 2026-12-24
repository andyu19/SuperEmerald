Route31_hns_MapScripts::
	.byte 0


Route31_Text_BugCatcherWade1_Seen::
	.string "He atrapado un montón de Pokémon.\n"
	.string "¡Luchemos!$"

Route31_Text_BugCatcherWade1_Beaten::
	.string "Jooooo…$"

Route31_Text_BugCatcherWade1_After::
	.string "Puedes atrapar Pokémon aunque\n"
	.string "lleves seis.\p"
	.string "Si atrapas otro, irá directo a tu CAJA.$"

SE_J_Route31_hns_Route31_EventScript_Bugcatcher_Wade::
	trainerbattle_single TRAINER_WADE_HNS, Route31_Text_BugCatcherWade1_Seen, Route31_Text_BugCatcherWade1_Beaten
	msgbox Route31_Text_BugCatcherWade1_After, MSGBOX_AUTOCLOSE
	end

Route31_EventScript_Youngster::
	lock
	faceplayer
	msgbox Route31_Text_CooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_Text_CooltrainerM::
	.string "Cueva Oscura…\p"
	.string "Si un Pokémon la iluminara,\n"
	.string "la exploraría.$"

Route31_Text_SleepyMan::
	.string "… Ñeurg… ¿Eh?\p"
	.string "Hoy he andado demasiado buscando\n"
	.string "Pokémon.\p"
	.string "Me duelen los pies y tengo sueño…\p"
	.string "Si fuera un Pokémon salvaje,\n"
	.string "sería fácil atraparme…\p"
	.string "…Zzzz…$"

SE_J_Route31_hns_Route31_EventScript_SleepyMan::
	msgbox Route31_Text_SleepyMan, MSGBOX_NPC
	end

Route31_EventScript_Boy::
	lock
	faceplayer
	msgbox Route31_Text_Youngster, MSGBOX_DEFAULT
	closemessage
	release
	end

Route31_Text_Youngster::
	.string "He encontrado un buen Pokémon en\n"
	.string "la CUEVA OSCURA.\p"
	.string "Voy a criarlo para enfrentarme\n"
	.string "a Pegaso.\p"
	.string "Es el Líder del Gimnasio de CIUDAD\n"
	.string "Malva.$"

Route31_EventScript_ItemPokeBall::
	finditem ITEM_POKE_BALL
	end

Route31_EventScript_ItemAntidote::
	finditem ITEM_ANTIDOTE
	end

Route31_EventScript_Sign::
	lock
	msgbox Route31_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_Text_Sign::
	.string "Ruta 31\p"
	.string "Ciudad Malva - Ciudad Cerezo$"

Route31_EventScript_DarkCaveSign::
	lock
	msgbox Route31_Text_DarkCaveSign, MSGBOX_SIGN
	closemessage
	release
	end

Route31_Text_DarkCaveSign::
	.string "Cueva Oscura$"
