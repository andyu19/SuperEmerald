GalacticHQ_4F_sinnoh_MapScripts::
	.byte 0


GalacticHQ_4F_EventScript_SNCyrus::
	lock
	faceplayer
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Intro, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	msgbox GalacticHQ_4F_Text_SNIKnowWhy, MSGBOX_DEFAULT
	closemessage
	trainerbattle_no_intro TRAINER_ABIGAIL_5_SINNOH, GalacticHQ_4F_EventScript_SNCyrus_Defeat
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Post, MSGBOX_DEFAULT
	giveitem ITEM_MASTER_BALL
	msgbox GalacticHQ_4F_EventScript_SNCyrus_Post2, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FacePlayer
	waitmovement 0
	msgbox GalacticHQ_4F_Text_SNWarpPanel, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_HIDE_HQ_CYRUS
	setvar VAR_SN_SINNOH_STORY, 32
	setflag FLAG_SN_GALACTIC_LEFT_LAKE_VALOR
	sn_walkto VAR_LAST_TALKED, 9, 3, SN_SPEED_NORMAL, 0, 0, 0
	waitmovement 0
	playse SE_EXIT
	removeobject VAR_LAST_TALKED
	release
	end

GalacticHQ_4F_Text_SNWarpPanel::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Si quieres salvar a los\n"
	.string "Pokémon de los lagos, usa el panel de\l"
	.string "teletransporte de ahí delante.\p"
	.string "Yo me voy al Monte Corona.\p"
	.string "Subiré hasta la cima, donde me\n"
	.string "aguarda el destino.\p"
	.string "Allí crearé mi nuevo mundo…$"

GalacticHQ_4F_EventScript_SNCyrus_Post2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La Master Ball es la Poké\n"
	.string "Ball definitiva.\p"
	.string "Atrapa sin fallo a cualquier\n"
	.string "Pokémon salvaje.\p"
	.string "Pero yo no la necesito para nada.\p"
	.string "Al contrario que ustedes,\n"
	.string "los Entrenadores, no hago de los\l"
	.string "Pokémon mis amigos ni compañeros.\p"
	.string "Y al contrario que el resto del Equipo\n"
	.string "Galaxia, no los uso como herramientas.\p"
	.string "Yo hago mío el poder de los Pokémon.$"

GalacticHQ_4F_EventScript_SNCyrus_Post::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ya veo. Tu fuerza es real.\p"
	.string "Y la base de ese poder es tu compasión\n"
	.string "por los Pokémon.\p"
	.string "…Qué desperdicio…\n"
	.string "Esas emociones son meras ilusiones.\p"
	.string "Y, como toda ilusión, se apagan con\n"
	.string "el tiempo hasta que la muerte las\l"
	.string "borra para siempre.\p"
	.string "Por eso abandoné todas las emociones,\n"
	.string "por ser un sentimentalismo inútil.\p"
	.string "…Pero no importa.\n"
	.string "Dudo que llegues a entender mi postura.\p"
	.string "Dicho esto, reconozco tu fuerza y tu\n"
	.string "valor por venir sin compañía.\p"
	.string "Esta es tu recompensa.$"

GalacticHQ_4F_EventScript_SNCyrus_Defeat::
	.string "Helio: …$"

GalacticHQ_4F_Text_SNIKnowWhy::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sé por qué has venido.\n"
	.string "Lo noto en ti.\p"
	.string "Es por Uxie, Mesprit y Azelf, ¿verdad?\n"
	.string "Quieres salvarlos…\p"
	.string "Ya no los necesito para nada.\n"
	.string "He terminado con ellos.\p"
	.string "Si tanto te duele el corazón, adelante,\n"
	.string "sálvalos. Me da igual.\p"
	.string "Me ahorrarás el trabajo de deshacerme\n"
	.string "de ellos.\p"
	.string "Pero debo decir que…\n"
	.string "eres un caso digno de estudio.\p"
	.string "Esos Pokémon no tienen nada que\n"
	.string "ver contigo, ¿o sí?\p"
	.string "¿Y aun así has venido a rescatarlos\n"
	.string "por lástima?\p"
	.string "Qué emociones tan inútiles…\n"
	.string "Es ilógico e irracional.\p"
	.string "La lástima y la compasión nacen del\n"
	.string "débil y defectuoso corazón humano.\p"
	.string "¡Te ha traído hasta aquí un\n"
	.string "sentimentalismo vacío!\p"
	.string "¡Haré que te arrepientas de haber\n"
	.string "escuchado a tu corazón!$"

GalacticHQ_4F_EventScript_SNCyrus_Intro::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Así que has venido.\n"
	.string "Supongo que has oído mi discurso.\p"
	.string "Je… Una gran mentira, claro.\p"
	.string "Es cierto que pienso crear un\n"
	.string "nuevo mundo.\p"
	.string "Pero ese mundo no es para gente como\n"
	.string "la del Equipo Galaxia.\p"
	.string "Busco un mundo totalmente nuevo\n"
	.string "solo para mí.\p"
	.string "De lo contrario, jamás sería un mundo\n"
	.string "completo y perfecto.\p"
	.string "Ya has visto a mis esbirros del\n"
	.string "Equipo Galaxia.\p"
	.string "Tú también sabrás que todos son unos\n"
	.string "inútiles incompletos.$"

GalacticHQ_4F_EventScript_PtSign1::
	msgbox GalacticHQ_4F_Text_PtSign1, MSGBOX_SIGN
	end

GalacticHQ_4F_Text_PtSign1::
	.string "¡Paneles de teletransporte del\n"
	.string "Equipo Galaxia!\p"
	.string "El panel verde te devuelve a la\n"
	.string "planta baja.\p"
	.string "¡Hacia un nuevo universo!\n"
	.string "-Equipo Galaxia$"

GalacticHQ_4F_EventScript_PtSign2::
	msgbox GalacticHQ_4F_Text_PtSign2, MSGBOX_SIGN
	end

GalacticHQ_4F_Text_PtSign2::
	.string "Informe del Equipo Galaxia$"

@ Super Emerald: these stairs are plain floor tiles in the Sinnoh tilesets, so their warps never
@ fired (the upper floors could not be reached or left by them). A trigger on the stairs warps instead.
GalacticHQ_4F_EventScript_SEStairs0::
	warp MAP_GALACTIC_HQ_3F_SINNOH, 2
	waitstate
	end
