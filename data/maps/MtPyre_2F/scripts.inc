MtPyre_2F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, CaveHole_CheckFallDownHole
	map_script MAP_SCRIPT_ON_TRANSITION, CaveHole_FixCrackedGround
	map_script MAP_SCRIPT_ON_RESUME, MtPyre_2F_SetHoleWarp
	.byte 0

MtPyre_2F_SetHoleWarp:
	setstepcallback STEP_CB_CRACKED_FLOOR
	setholewarp MAP_MT_PYRE_1F
	end

MtPyre_2F_EventScript_Woman::
	msgbox MtPyre_2F_Text_MemoriesOfSkitty, MSGBOX_NPC
	end

MtPyre_2F_EventScript_PokefanM::
	msgbox MtPyre_2F_Text_TumbledFromFloorAbove, MSGBOX_NPC
	end

MtPyre_2F_EventScript_Mark::
	trainerbattle_single TRAINER_MARK, MtPyre_2F_Text_MarkIntro, MtPyre_2F_Text_MarkDefeat
	msgbox MtPyre_2F_Text_MarkPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Luke::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_LukeIntro, MtPyre_2F_Text_LukeDefeat, MtPyre_2F_Text_LukeNotEnoughMons
	msgbox MtPyre_2F_Text_LukePostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Dez::
	trainerbattle_double TRAINER_DEZ_AND_LUKE, MtPyre_2F_Text_DezIntro, MtPyre_2F_Text_DezDefeat, MtPyre_2F_Text_DezNotEnoughMons
	msgbox MtPyre_2F_Text_DezPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Leah::
	trainerbattle_single TRAINER_LEAH, MtPyre_2F_Text_LeahIntro, MtPyre_2F_Text_LeahDefeat
	msgbox MtPyre_2F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_EventScript_Zander::
	trainerbattle_single TRAINER_ZANDER, MtPyre_2F_Text_ZanderIntro, MtPyre_2F_Text_ZanderDefeat
	msgbox MtPyre_2F_Text_ZanderPostBattle, MSGBOX_AUTOCLOSE
	end

MtPyre_2F_Text_MemoriesOfSkitty:
	.string "Los recuerdos de mi querido Skitty…\n"
	.string "Se me llenan los ojos de lágrimas\l"
	.string "al pensarlo.$"

MtPyre_2F_Text_TumbledFromFloorAbove:
	.string "Ay, ay… Hay agujeros en el suelo\n"
	.string "aquí y allá.\p"
	.string "No me di cuenta y me caí desde el\n"
	.string "piso de arriba.$"

MtPyre_2F_Text_MarkIntro:
	.string "¡Eh! ¿Buscas Pokémon?\n"
	.string "¡Has venido detrás de mí! ¡Qué descaro!$"

MtPyre_2F_Text_MarkDefeat:
	.string "¡Aaaaah! ¡Lo siento, perdóname,\n"
	.string "por favor!$"

MtPyre_2F_Text_MarkPostBattle:
	.string "Aquí no viene mucha gente, así que\n"
	.string "pensé que habría Pokémon raros.$"

MtPyre_2F_Text_LukeIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lucas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Hemos venido por una apuesta.\p"
	.string "Jeje, si le demuestro lo genial que soy,\n"
	.string "se enamorará de mí. ¡Lo sé!\p"
	.string "¡Ya sé! ¡Te machacaré y le demostraré\n"
	.string "lo genial que soy!$"

MtPyre_2F_Text_LukeDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lucas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uy!$"

MtPyre_2F_Text_LukePostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lucas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Bueno, hemos perdido, ¡pero\n"
	.string "no pasa nada! Estoy aquí a tu lado.\l"
	.string "¡Superaremos esta apuesta!$"

MtPyre_2F_Text_LukeNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lucas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres enfrentarte a mí,\n"
	.string "trae más Pokémon.\p"
	.string "¡Si no, no podré presumir delante de\n"
	.string "mi chica de lo genial que soy!$"

MtPyre_2F_Text_DezIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Desi:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He venido aquí por una apuesta\n"
	.string "con mi novio.\p"
	.string "Da mucho miedo, pero estoy con mi novio.\n"
	.string "No pasa nada.\p"
	.string "¡Ya sé! ¡Haré que mi novio quede\n"
	.string "genial venciéndote!$"

MtPyre_2F_Text_DezDefeat:
	.string "Desi: ¡Buaaaah! ¡Tengo miedo!$"

MtPyre_2F_Text_DezPostBattle:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Desi:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Estamos muy enamorados,\n"
	.string "así que nos da igual perder!$"

MtPyre_2F_Text_DezNotEnoughMons:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Desi:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres desafiarnos,\n"
	.string "deberías traer al menos dos Pokémon.\p"
	.string "Mi novio es fuerte.\n"
	.string "Con un solo Pokémon no basta.$"

MtPyre_2F_Text_LeahIntro:
	.string "No te había visto nunca por aquí…\n"
	.string "¡Márchate antes de que te ocurra algo!$"

MtPyre_2F_Text_LeahDefeat:
	.string "Mmm… Tienes aguante.$"

MtPyre_2F_Text_LeahPostBattle:
	.string "Mi familia entrena Pokémon aquí desde\n"
	.string "los tiempos de mi bisabuela…\p"
	.string "Mi deber es proteger esta montaña…$"

MtPyre_2F_Text_ZanderIntro:
	.string "¡Kiyaaaaah! ¡Estoy aterrado!$"

MtPyre_2F_Text_ZanderDefeat:
	.string "¡Noooooo! ¡He perdido la cabeza!$"

MtPyre_2F_Text_ZanderPostBattle:
	.string "Me asusto cada vez que veo\n"
	.string "moverse algo…\p"
	.string "No debería haber venido aquí a\n"
	.string "entrenar…$"

