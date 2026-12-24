FallarborTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FallarborTown_OnTransition
	.byte 0

FallarborTown_OnTransition:
	setflag FLAG_VISITED_FALLARBOR_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	clearflag FLAG_CONTEST_SKETCH_CREATED
	end

FallarborTown_EventScript_ExpertM::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_EVIL_TEAM_MT_CHIMNEY, FallarborTown_EventScript_ExpertMNormal
	msgbox FallarborTown_Text_ShadyCharactersCozmosHome, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_ExpertMNormal::
	msgbox FallarborTown_Text_RegionKnownForMeteors, MSGBOX_DEFAULT
	release
	end

FallarborTown_EventScript_Girl::
	msgbox FallarborTown_Text_MyPreciousAzurill, MSGBOX_NPC
	end

FallarborTown_EventScript_Gentleman::
	msgbox FallarborTown_Text_HaveYouChallengedFlannery, MSGBOX_NPC
	end

FallarborTown_EventScript_Azurill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZURILL, CRY_MODE_NORMAL
	msgbox FallarborTown_Text_Azurill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

FallarborTown_EventScript_BattleTentSign::
	msgbox FallarborTown_Text_BattleTentSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_TownSign::
	msgbox FallarborTown_Text_TownSign, MSGBOX_SIGN
	end

FallarborTown_EventScript_MoveTutorSign::
	msgbox FallarborTown_Text_MoveTutorSign, MSGBOX_SIGN
	end

FallarborTown_Text_ShadyCharactersCozmosHome:
	.string "¡Aquí pasa algo raro y no me gusta nada!\p"
	.string "He visto a gente sospechosa entrando\n"
	.string "y saliendo de casa del Prof. Cosmo…$"

FallarborTown_Text_RegionKnownForMeteors:
	.string "Esta región es famosa por los\n"
	.string "meteoritos desde hace muchísimo\l"
	.string "tiempo.\p"
	.string "Dicen que la Cascada Meteoro la excavó\n"
	.string "un meteorito que cayó hace mucho.$"

FallarborTown_Text_MyPreciousAzurill:
	.string "¡Mira! ¡Fíjate!\n"
	.string "¡Este es mi querido Azurill!\p"
	.string "¡Es suave, liso y blandito!$"

FallarborTown_Text_Azurill:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azurill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ruriluuu.$"

FallarborTown_Text_HaveYouChallengedFlannery:
	.string "¿Ya has desafiado a Candela,\n"
	.string "la Líder del Gimnasio de Lavacalda?\p"
	.string "El abuelo de la chica era famoso.\n"
	.string "En su día fue uno de los miembros del\l"
	.string "Alto Mando de la Liga Pokémon.\p"
	.string "No me sorprendería que Candela\n"
	.string "llegara a ser una gran Entrenadora\l"
	.string "por méritos propios.$"

FallarborTown_Text_BattleTentSign:
	.string "Tienda Batalla de Pardal\n"
	.string "“¡Que se reúnan los mejores equipos!”$"

FallarborTown_Text_TownSign:
	.string "Pueblo Pardal\n"
	.string "“Granjas con pequeños jardines.”$"

FallarborTown_Text_MoveTutorSign:
	.string "CASA DEL TUTOR DE MOVIMIENTOS\n"
	.string "“Enseñamos movimientos a los POKéMON.”$"

