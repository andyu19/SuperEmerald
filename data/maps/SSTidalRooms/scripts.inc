SSTidalRooms_MapScripts::
	.byte 0

SSTidalRooms_EventScript_SnatchGiver::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_TM_SNATCH, SSTidalRooms_EventScript_ExplainSnatch
	msgbox SSTidalRooms_Text_NotSuspiciousTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_TM_SNATCH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_TM_SNATCH
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_ExplainSnatch::
	msgbox SSTidalRooms_Text_ExplainSnatch, MSGBOX_DEFAULT
	release
	end

SSTidalRooms_EventScript_Bed::
	lockall
	msgbox SSTidalRooms_Text_TakeRestOnBed, MSGBOX_DEFAULT
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	call SSTidalRooms_EventScript_ProgessCruiseAfterBed
	releaseall
	end

SSTidalRooms_EventScript_Colton::
	trainerbattle_single TRAINER_COLTON, SSTidalRooms_Text_ColtonIntro, SSTidalRooms_Text_ColtonDefeat
	msgbox SSTidalRooms_Text_ColtonPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Micah::
	trainerbattle_single TRAINER_MICAH, SSTidalRooms_Text_MicahIntro, SSTidalRooms_Text_MicahDefeat
	msgbox SSTidalRooms_Text_MicahPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Thomas::
	trainerbattle_single TRAINER_THOMAS, SSTidalRooms_Text_ThomasIntro, SSTidalRooms_Text_ThomasDefeat
	msgbox SSTidalRooms_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Jed::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_JedIntro, SSTidalRooms_Text_JedDefeat, SSTidalRooms_Text_JedNotEnoughMons
	msgbox SSTidalRooms_Text_JedPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Lea::
	trainerbattle_double TRAINER_LEA_AND_JED, SSTidalRooms_Text_LeaIntro, SSTidalRooms_Text_LeaDefeat, SSTidalRooms_Text_LeaNotEnoughMons
	msgbox SSTidalRooms_Text_LeaPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Garret::
	trainerbattle_single TRAINER_GARRET, SSTidalRooms_Text_GarretIntro, SSTidalRooms_Text_GarretDefeat
	msgbox SSTidalRooms_Text_GarretPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_EventScript_Naomi::
	trainerbattle_single TRAINER_NAOMI, SSTidalRooms_Text_NaomiIntro, SSTidalRooms_Text_NaomiDefeat
	msgbox SSTidalRooms_Text_NaomiPostBattle, MSGBOX_AUTOCLOSE
	end

SSTidalRooms_Text_TakeRestOnBed:
	.string "Hay una cama… Vamos a descansar.$"

SSTidalRooms_Text_ColtonIntro:
	.string "Suelo navegar hasta Ciudad Calagua.\p"
	.string "Es que me encanta ir a los concursos.$"

SSTidalRooms_Text_ColtonDefeat:
	.string "¡Ha sido un combate muy agradable!$"

SSTidalRooms_Text_ColtonPostBattle:
	.string "Me emociono imaginando qué Pokémon\n"
	.string "veré en el próximo concurso.\l"
	.string "¡La expectación me encanta!$"

SSTidalRooms_Text_MicahIntro:
	.string "¿Tus amigos son fuertes?$"

SSTidalRooms_Text_MicahDefeat:
	.string "Tus amigos son, sin duda, fuertes.$"

SSTidalRooms_Text_MicahPostBattle:
	.string "Los amigos no tienen por qué ser\n"
	.string "humanos. ¡Para mí, los Pokémon son\l"
	.string "amigos muy queridos!$"

SSTidalRooms_Text_ThomasIntro:
	.string "Criatura… ¿Has llamado a la puerta?$"

SSTidalRooms_Text_ThomasDefeat:
	.string "Una derrota se acepta sin prisa\n"
	.string "ni pánico.$"

SSTidalRooms_Text_ThomasPostBattle:
	.string "No perder nunca la compostura es el\n"
	.string "código de conducta del CABALLERO.$"

SSTidalRooms_Text_JedIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me da un poco de vergüenza, pero…\n"
	.string "¡Te enseñaremos el poder de\l"
	.string "nuestro amor!$"

SSTidalRooms_Text_JedDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aaah…$"

SSTidalRooms_Text_JedPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Es la primera vez que el\n"
	.string "poder de nuestro amor no gana!\l"
	.string "¡Tienes un talento increíble!$"

SSTidalRooms_Text_JedNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jed:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo tienes un Pokémon?\n"
	.string "¿No es demasiado solitario?$"

SSTidalRooms_Text_LeaIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Me siento un poco tonta, pero… ¡Te\n"
	.string "enseñaremos el poder de nuestro amor!$"

SSTidalRooms_Text_LeaDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Oh, jo!$"

SSTidalRooms_Text_LeaPostBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No me lo creo!\n"
	.string "El poder de nuestro amor ha fallado…\l"
	.string "¡Tienes un talento increíble!$"

SSTidalRooms_Text_LeaNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Lea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Quería combatir…\n"
	.string "Pero ni siquiera tienes dos Pokémon…$"

SSTidalRooms_Text_GarretIntro:
	.string "Ah, llegas justo a tiempo.\p"
	.string "Es que me aburro. Puedes entretenerme.$"

SSTidalRooms_Text_GarretDefeat:
	.string "…Con eso bastará.$"

SSTidalRooms_Text_GarretPostBattle:
	.string "Quizá le pida a Padre que me compre un\n"
	.string "yate. ¡Un yate para mí y mis Pokémon!$"

SSTidalRooms_Text_NaomiIntro:
	.string "Oh, qué adorable eres. ¿Te apetece un\n"
	.string "té? ¿O prefieres combatir?$"

SSTidalRooms_Text_NaomiDefeat:
	.string "Ya veo. Eres de las personas activas.$"

SSTidalRooms_Text_NaomiPostBattle:
	.string "Debo decir que un crucero por el\n"
	.string "mundo en un transatlántico de lujo\l"
	.string "tiene su encanto…\p"
	.string "Pero reconozco que recorrer Hoenn en\n"
	.string "ferri también tiene su atractivo.$"

SSTidalRooms_Text_NotSuspiciousTakeThis:
	.string "Eh… ¡Hola! Y-yo…\n"
	.string "¡No estoy haciendo nada sospechoso!\l"
	.string "Eh… ¡Toma esto! ¡Gratis!\p"
	.string "De… De verdad, ¡no se lo he ROBADO\n"
	.string "a nadie! ¡Yo nunca haría algo así!\l"
	.string "¡Está limpio! ¡Puedes usarlo!$"

SSTidalRooms_Text_ExplainSnatch:
	.string "ROBO se apropia de los efectos\n"
	.string "beneficiosos de ciertos movimientos\l"
	.string "antes de que los use un rival o\l"
	.string "un aliado.$"

