AbandonedShip_Rooms2_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms2_1F_EventScript_Dan::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanIntro, AbandonedShip_Rooms2_1F_Text_DanDefeat, AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterDan
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_DanRematch
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterDan::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT  @ Kira speaks for both when registering KiraAndDan
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_DanRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_DanRematchIntro, AbandonedShip_Rooms2_1F_Text_DanRematchDefeat, AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_DanPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Kira::
	trainerbattle_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraIntro, AbandonedShip_Rooms2_1F_Text_KiraDefeat, AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons, AbandonedShip_Rooms2_1F_EventScript_RegisterKira
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms2_1F_EventScript_KiraRematch
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms2_1F_EventScript_RegisterKira::
	msgbox AbandonedShip_Rooms2_1F_Text_KiraRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_KIRA_AND_DAN_1
	release
	end

AbandonedShip_Rooms2_1F_EventScript_KiraRematch::
	trainerbattle_rematch_double TRAINER_KIRA_AND_DAN_1, AbandonedShip_Rooms2_1F_Text_KiraRematchIntro, AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat, AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons
	msgbox AbandonedShip_Rooms2_1F_Text_KiraPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Jani::
	trainerbattle_single TRAINER_JANI, AbandonedShip_Rooms2_1F_Text_JaniIntro, AbandonedShip_Rooms2_1F_Text_JaniDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_JaniPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_EventScript_Garrison::
	trainerbattle_single TRAINER_GARRISON, AbandonedShip_Rooms2_1F_Text_GarrisonIntro, AbandonedShip_Rooms2_1F_Text_GarrisonDefeat
	msgbox AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms2_1F_Text_DanIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Buscando tesoros,\n"
	.string "hemos encontrado a alguien con\l"
	.string "quien combatir!$"

AbandonedShip_Rooms2_1F_Text_DanDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No hemos podido ganar ni\n"
	.string "trabajando en equipo…$"

AbandonedShip_Rooms2_1F_Text_DanPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No encontramos ningún tesoro…\n"
	.string "¿Se los habrá llevado alguien ya?$"

AbandonedShip_Rooms2_1F_Text_DanNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ni siquiera tienes dos Pokémon.\n"
	.string "Así no puedes esperar ganarnos.$"

AbandonedShip_Rooms2_1F_Text_KiraIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? Estábamos buscando tesoros.\n"
	.string "¡Pero en vez de eso hemos encontrado\l"
	.string "a alguien con quien combatir!$"

AbandonedShip_Rooms2_1F_Text_KiraDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uh, qué fuerza!$"

AbandonedShip_Rooms2_1F_Text_KiraPostBattle:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Dónde estarán los tesoros?\p"
	.string "¡Ya he decidido lo que me voy a comprar\n"
	.string "cuando los encontremos!$"

AbandonedShip_Rooms2_1F_Text_KiraNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿no tienes dos Pokémon?\n"
	.string "¡Tendremos que combatir en otra\l"
	.string "ocasión!$"

AbandonedShip_Rooms2_1F_Text_KiraRegister:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ay, qué rabia me das!\n"
	.string "¡Por eso te voy a registrar!$"

AbandonedShip_Rooms2_1F_Text_DanRematchIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hemos estado buscando tesoros\n"
	.string "todo este tiempo.\p"
	.string "Nuestros Pokémon también\n"
	.string "se han hecho más fuertes.\l"
	.string "Deja que te lo enseñemos, ¿vale?$"

AbandonedShip_Rooms2_1F_Text_DanRematchDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tanta fuerza como siempre!$"

AbandonedShip_Rooms2_1F_Text_DanPostRematch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No encontramos tesoros,\n"
	.string "perdemos con los Pokémon…\p"
	.string "Quiero irme a casa…\n"
	.string "Pero, si lo digo, ella se enfada conmigo…$"

AbandonedShip_Rooms2_1F_Text_DanRematchNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Dan:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ni siquiera tienes dos Pokémon.\n"
	.string "Así no puedes esperar ganarnos.$"

AbandonedShip_Rooms2_1F_Text_KiraRematchIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Oh? ¡Nos volvemos a ver!\p"
	.string "Igual que nosotros, todavía no has\n"
	.string "dejado de buscar tesoros, ¿verdad?\p"
	.string "¿Hacemos que quien pierda tenga\n"
	.string "que dejar de buscar?$"

AbandonedShip_Rooms2_1F_Text_KiraRematchDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, hemos vuelto a perder…$"

AbandonedShip_Rooms2_1F_Text_KiraPostRematch:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No nos iremos hasta criar más\n"
	.string "a nuestros Pokémon y encontrar los\l"
	.string "tesoros de aquí!$"

AbandonedShip_Rooms2_1F_Text_KiraRematchNotEnoughMons:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Kira:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, ¿no tienes dos Pokémon?\n"
	.string "¡Tendremos que combatir en otra\l"
	.string "ocasión!$"

AbandonedShip_Rooms2_1F_Text_JaniIntro:
	.string "No se me da bien nadar, ¡pero los\n"
	.string "combates sí!$"

AbandonedShip_Rooms2_1F_Text_JaniDefeat:
	.string "Uy. No ha ido muy bien.$"

AbandonedShip_Rooms2_1F_Text_JaniPostBattle:
	.string "Andar descalza por este barco es\n"
	.string "un poco asqueroso.$"

AbandonedShip_Rooms2_1F_Text_GarrisonIntro:
	.string "Fuerza y compasión…\n"
	.string "¡Esos son los tesoros de quien entrena!$"

AbandonedShip_Rooms2_1F_Text_GarrisonDefeat:
	.string "Ah, hay algo en ti que brilla.$"

AbandonedShip_Rooms2_1F_Text_GarrisonPostBattle:
	.string "En algún camarote del barco vi\n"
	.string "brillar algo.$"
