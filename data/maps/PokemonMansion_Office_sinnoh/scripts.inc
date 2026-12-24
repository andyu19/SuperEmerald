PokemonMansion_Office_sinnoh_MapScripts::
	.byte 0


PokemonMansion_Office_EventScript_SNBCute::
	special SinnohTrophyGardenPick
	msgbox PokemonMansion_Office_Text_SNThereAreCute, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_EventScript_SNBacklot::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_TROPHY, PokemonMansion_Office_EventScript_SNBCute
	special IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, FALSE, PokemonMansion_Office_EventScript_SNBWelcome
	msgbox PokemonMansion_Office_Text_SNEnvious, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_Office_EventScript_SNBIKnow
	msgbox PokemonMansion_Office_Text_SNEnvious2, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PokemonMansion_Office_EventScript_SNBIKnow
	special SinnohTrophyGardenPick
	msgbox PokemonMansion_Office_EventScript_SNBacklot_T2, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_MANSION_BUTLER, PokemonMansion_Office_Movement_SNButlerNotice
	waitmovement 0
	msgbox PokemonMansion_Office_Text_SNDoesntExist, MSGBOX_DEFAULT
	applymovement LOCALID_MANSION_BACKLOT, PokemonMansion_Office_Movement_SNBacklotNotice
	waitmovement 0
	msgbox PokemonMansion_Office_Text_SNWhatAreYouSaying, MSGBOX_DEFAULT
	msgbox PokemonMansion_Office_Text_SNRightAway, MSGBOX_DEFAULT
	closemessage
	sn_walkto LOCALID_MANSION_BUTLER, 9, 10, SN_SPEED_FAST, 0, 0, 0
	waitmovement LOCALID_MANSION_BUTLER
	playse SE_EXIT
	removeobject LOCALID_MANSION_BUTLER
	applymovement LOCALID_MANSION_BACKLOT, Common_Movement_FacePlayer
	waitmovement 0
	goto PokemonMansion_Office_EventScript_SNBCute

PokemonMansion_Office_Text_SNRightAway::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Sí, señor!\n"
	.string "¡Enseguida, señor!$"

PokemonMansion_Office_Text_SNWhatAreYouSaying::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Q-qué…?\p"
	.string "Esto…\p"
	.string "¿Q-qué dices?\n"
	.string "¡Yo no soy ningún fanfarrón!\p"
	.string "Escucha… Bisbis… Bisbisbis…$"

PokemonMansion_Office_Movement_SNBacklotNotice::
	emote_exclamation_mark
	face_left
	step_end

PokemonMansion_Office_Text_SNDoesntExist::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡S-señor!\n"
	.string "E-ese Pokémon del que habla…\p"
	.string "No existe en el jardín…$"

PokemonMansion_Office_Movement_SNButlerNotice::
	emote_exclamation_mark
	face_right
	step_end

PokemonMansion_Office_EventScript_SNBacklot_T2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mujojojo… ¡Seguro que sí!\n"
	.string "¡Lo sabía!\p"
	.string "¡Pero no me importa! ¡Me gusta compartir\n"
	.string "contigo mis historias!\p"
	.string "¡Pues bien!\n"
	.string "Esto es lo que ha pasado esta mañana\l"
	.string "en mi jardín de los trofeos.\p"
	.string "Vi un {STR_VAR_1} de ojos preciosos\n"
	.string "que venía corriendo hacia mí,\l"
	.string "lleno de alegría.\p"
	.string "El {STR_VAR_1} se me acercó y me dio\n"
	.string "un beso en la mejilla…$"

PokemonMansion_Office_EventScript_SNBIKnow::
	msgbox PokemonMansion_Office_Text_SNIKnow, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNIKnow::
	.string "Sé que te mueres de envidia…\n"
	.string "A mí no me engañas…$"

PokemonMansion_Office_Text_SNEnvious2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Mujojojo… ¡Seguro que sí!\n"
	.string "¡Lo sabía!\p"
	.string "¡Pero no me importa! ¡Me gusta compartir\n"
	.string "contigo mis historias!\p"
	.string "¡Pues bien! Cuando salgo a mi\n"
	.string "preciado jardín de los trofeos,\l"
	.string "los Pokémon vienen corriendo.\p"
	.string "¡Se me arriman contentísimos de verme!\p"
	.string "¿Qué? ¿A que te da envidia?\n"
	.string "Te da envidia, ¿verdad?$"

PokemonMansion_Office_Text_SNEnvious::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ejem!\p"
	.string "Hay mucho de lo que presumir dentro\n"
	.string "y fuera de esta casa…\p"
	.string "¡Pero lo que más me enorgullece es el\n"
	.string "jardín de los trofeos de atrás!\p"
	.string "¿Para qué viajar lejos si mi jardín\n"
	.string "atrae a los Pokémon?\p"
	.string "¡Vienen a mí con la esperanza de verlo!\p"
	.string "¿Qué, a que te da envidia?\n"
	.string "Te da envidia, ¿verdad?$"

PokemonMansion_Office_EventScript_SNBWelcome::
	msgbox PokemonMansion_Office_EventScript_SNBacklot_T1, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_EventScript_SNBacklot_T1::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola, hola!\n"
	.string "¡Estás en mi opulenta mansión!\p"
	.string "Hay mucho de lo que presumir dentro\n"
	.string "y fuera de esta casa…\p"
	.string "¡Pero lo que más me enorgullece es el\n"
	.string "jardín de los trofeos de atrás!\p"
	.string "¿Para qué viajar lejos si mi jardín\n"
	.string "atrae a los Pokémon?\p"
	.string "¡Vienen a mí con la esperanza de verlo!\p"
	.string "¡Puedes unirte a ellos y maravillarte\n"
	.string "con mi jardín!$"

PokemonMansion_Office_Text_SNThereAreCute::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Fortuny:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …¡Es verdad, te lo digo yo!\n"
	.string "¡De estos labios no sale una mentira!\p"
	.string "¡En mi jardín hay {STR_VAR_1}\n"
	.string "lindísimos! ¡Palabra!$"

PokemonMansion_Office_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_TROPHY, PokemonMansion_Office_EventScript_SNButlerSaw
	special IsNationalPokedexEnabled
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_Office_EventScript_SNButlerHow
	goto_if_set FLAG_SYS_GAME_CLEAR, PokemonMansion_Office_EventScript_SNButlerEnjoys
	msgbox PokemonMansion_Office_Text_SNWonderful, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNWonderful::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El señor es una persona\n"
	.string "maravillosa y generosa!\p"
	.string "Por orden suya, el jardín, su mayor\n"
	.string "orgullo, está abierto a todos,\p"
	.string "incluso a los Entrenadores.$"

PokemonMansion_Office_EventScript_SNButlerEnjoys::
	msgbox PokemonMansion_Office_Text_SNEnjoys, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNEnjoys::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En realidad,\n"
	.string "al señor le encanta enseñar su\l"
	.string "preciado jardín a los\p"
	.string "Entrenadores fuertes.$"

PokemonMansion_Office_EventScript_SNButlerHow::
	msgbox PokemonMansion_Office_Text_SNHowGarden, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_SNHowGarden::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué te parece?\n"
	.string "El jardín mejorado del señor, digo.\p"
	.string "Habrás notado la llegada de Pokémon\n"
	.string "muy raros, ¿verdad?\p"
	.string "Pero es lo natural.\n"
	.string "Es el jardín de los trofeos del señor.$"

PokemonMansion_Office_EventScript_SNButlerSaw::
	msgbox PokemonMansion_Office_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

PokemonMansion_Office_Text_PtNpc2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Mayordomo:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Los has visto?\n"
	.string "Había algunos Pokémon, ¿verdad?\p"
	.string "Pero es lo natural.\n"
	.string "Es el jardín de los trofeos del señor.$"

PokemonMansion_Office_EventScript_PtNpc3::
	msgbox PokemonMansion_Office_Text_PtNpc3, MSGBOX_NPC
	end

PokemonMansion_Office_Text_PtNpc3::
	.string "Puedes mirar, pero no toques esta\n"
	.string "estatua Pokémon, por favor.$"

PokemonMansion_Office_EventScript_PtSign1::
	msgbox PokemonMansion_Office_Text_PtSign1, MSGBOX_SIGN
	end

PokemonMansion_Office_Text_PtSign1::
	.string "Es una estatua POKéMON que parece\n"
	.string "carísima…\p"
	.string "…¡! Le has dejado las huellas…$"

PokemonMansion_Office_EventScript_PtSign2::
	msgbox PokemonMansion_Office_Text_PtSign2, MSGBOX_SIGN
	end

PokemonMansion_Office_Text_PtSign2::
	.string "Es un libro sobre POKéMON que\n"
	.string "parece carísimo.\p"
	.string "…Las páginas están pegadas.\n"
	.string "¡Es solo decorativo!$"
