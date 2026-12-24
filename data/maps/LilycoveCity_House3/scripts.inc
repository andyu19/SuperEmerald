LilycoveCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_House3_OnTransition
	.byte 0

LilycoveCity_House3_OnTransition:
	random 4
	copyvar VAR_TEMP_1, VAR_RESULT
	end

LilycoveCity_House3_EventScript_PokefanF::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, LilycoveCity_House3_EventScript_DeclinePokeblockLearn
	msgbox LilycoveCity_House3_Text_ExplainPokeblocks, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_DeclinePokeblockLearn::
	msgbox LilycoveCity_House3_Text_OhAreYouSure, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_Man::
	lock
	faceplayer
	msgbox LilycoveCity_House3_Text_HappyToHaveQuadruplets, MSGBOX_DEFAULT
	closemessage
	applymovement VAR_LAST_TALKED, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

LilycoveCity_House3_EventScript_GameBoyKid1::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid2::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid3::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_GameBoyKid4::
	lock
	faceplayer
	switch VAR_TEMP_1
	case 0, LilycoveCity_House3_EventScript_WereDoingMultiBattle
	case 1, LilycoveCity_House3_EventScript_WereMixingRecords
	case 2, LilycoveCity_House3_EventScript_WereBlendingBerries
	case 3, LilycoveCity_House3_EventScript_WereDoingContest
	end

LilycoveCity_House3_EventScript_WereDoingMultiBattle::
	msgbox LilycoveCity_House3_Text_GoingToWinMultiBattles, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereMixingRecords::
	msgbox LilycoveCity_House3_Text_LikeMixingAtRecordCorner, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereBlendingBerries::
	msgbox LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_EventScript_WereDoingContest::
	msgbox LilycoveCity_House3_Text_GoingToEnterContest, MSGBOX_DEFAULT
	release
	end

LilycoveCity_House3_Text_LearnFromMasterOfPokeblocks:
	.string "¡Ay, madre mía! ¿Viajas sin compañía?\n"
	.string "¡Pero si eres muy joven! ¡Bien hecho!\p"
	.string "¡Seguro que mis hijos podrían\n"
	.string "aprender algo de ti!\p"
	.string "¿Yo? Soy una experta en {POKEBLOCK}S.\p"
	.string "Si me lo tomo un poco en serio,\n"
	.string "puedo preparar {POKEBLOCK}S estupendos.\p"
	.string "¿Quieres que te enseñe una experta\n"
	.string "en {POKEBLOCK}S?$"

LilycoveCity_House3_Text_OhAreYouSure:
	.string "¿Oh? ¿Seguro?\p"
	.string "¡No siempre hay que intentar hacerlo\n"
	.string "todo sin ayuda, cielo!$"

LilycoveCity_House3_Text_ExplainPokeblocks:
	.string "¡Oh, bien! ¡Qué cabeza tienes! Esto es\n"
	.string "un poco largo, así que presta atención.\p"
	.string "¿Todo listo?\p"
	.string "Si miras los {POKEBLOCK}S, verás que\n"
	.string "se valoran por su textura.\p"
	.string "Cuanto más baja sea la textura, mejor.\n"
	.string "¡No lo olvides!\p"
	.string "Un buen {POKEBLOCK} tiene la textura\n"
	.string "baja y el nivel alto.\p"
	.string "Además, un Pokémon puede comer más\n"
	.string "{POKEBLOCK}S buenos que normales.\p"
	.string "Y esto es importante.\p"
	.string "Si quieres hacer {POKEBLOCK}S suaves,\n"
	.string "usa distintos tipos de bayas.\p"
	.string "No escatimes: los tipos de bayas\n"
	.string "influyen en la suavidad de los\l"
	.string "{POKEBLOCK}S.\p"
	.string "Y otra cosa.\p"
	.string "Cuanta más gente licúe bayas,\n"
	.string "más suaves serán los {POKEBLOCK}S.\p"
	.string "Por eso deberías hablar con otras\n"
	.string "personas y hacer {POKEBLOCK}S juntos.\p"
	.string "Eso es más o menos todo lo que\n"
	.string "necesitas saber para hacer buenos\l"
	.string "{POKEBLOCK}S.\p"
	.string "Si todo el mundo tuviera Pokémon\n"
	.string "a los que quiere, {POKEBLOCK}S\l"
	.string "suaves y una familia que lo quiere,\l"
	.string "el mundo sería más feliz.\p"
	.string "¡No te rindas, cielo!$"

LilycoveCity_House3_Text_HappyToHaveQuadruplets:
	.string "Cuando mi mujer dio a luz a cuatrillizos,\n"
	.string "imagínate el susto que me llevé.\p"
	.string "Pero ahora, verlos jugar juntos\n"
	.string "me hace feliz.$"

LilycoveCity_House3_Text_GoingToWinMultiBattles:
	.string "Estamos haciendo combates múltiples,\n"
	.string "pero sé que voy a ganar.$"

LilycoveCity_House3_Text_LikeMixingAtRecordCorner:
	.string "Nos gusta mezclar cosas en el\n"
	.string "RINCÓN DE RÉCORDS.\p"
	.string "¿Pero qué es lo que se mezcla?$"

LilycoveCity_House3_Text_MakePokeblocksWithBerryBlender:
	.string "¡Vamos a hacer {POKEBLOCK}S geniales\n"
	.string "con una LICUADORA de bayas!$"

LilycoveCity_House3_Text_GoingToEnterContest:
	.string "Quiero presumir de lo fuerte que es mi\n"
	.string "Pokémon, así que vamos a participar\l"
	.string "juntos en un concurso.$"

