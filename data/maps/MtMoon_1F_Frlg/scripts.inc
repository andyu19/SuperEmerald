MtMoon_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_1F_OnTransition
	.byte 0

MtMoon_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_MOON_1F
	end

MtMoon_1F_EventScript_ZubatSign::
	msgbox MtMoon_1F_Text_ZubatIsABloodsucker, MSGBOX_SIGN
	end

MtMoon_1F_EventScript_Marcos::
	trainerbattle_single TRAINER_HIKER_MARCOS, MtMoon_1F_Text_MarcosIntro, MtMoon_1F_Text_MarcosDefeat
	msgbox MtMoon_1F_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Josh::
	trainerbattle_single TRAINER_YOUNGSTER_JOSH, MtMoon_1F_Text_JoshIntro, MtMoon_1F_Text_JoshDefeat
	msgbox MtMoon_1F_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Miriam::
	trainerbattle_single TRAINER_LASS_MIRIAM, MtMoon_1F_Text_MiriamIntro, MtMoon_1F_Text_MiriamDefeat
	msgbox MtMoon_1F_Text_MiriamPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Iris::
	trainerbattle_single TRAINER_LASS_IRIS, MtMoon_1F_Text_IrisIntro, MtMoon_1F_Text_IrisDefeat
	msgbox MtMoon_1F_Text_IrisPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Jovan::
	trainerbattle_single TRAINER_SUPER_NERD_JOVAN, MtMoon_1F_Text_JovanIntro, MtMoon_1F_Text_JovanDefeat
	msgbox MtMoon_1F_Text_JovanPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Kent::
	trainerbattle_single TRAINER_BUG_CATCHER_KENT, MtMoon_1F_Text_KentIntro, MtMoon_1F_Text_KentDefeat
	msgbox MtMoon_1F_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Robby::
	trainerbattle_single TRAINER_BUG_CATCHER_ROBBY, MtMoon_1F_Text_RobbyIntro, MtMoon_1F_Text_RobbyDefeat
	msgbox MtMoon_1F_Text_RobbyPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_Text_MarcosIntro::
	.string "¡AAAH!\n"
	.string "¡Me has asustado!\l"
	.string "…¡Oh, si solo eres una criatura!$"

MtMoon_1F_Text_MarcosDefeat::
	.string "¡Vaya!\n"
	.string "¡Otro susto!$"

MtMoon_1F_Text_MarcosPostBattle::
	.string "A tu edad no se debería andar por\n"
	.string "aquí a oscuras.$"

MtMoon_1F_Text_JoshIntro::
	.string "¿Tú también has venido a explorar\n"
	.string "la cueva?$"

MtMoon_1F_Text_JoshDefeat::
	.string "¡Perder es un rollo!\n"
	.string "No mola nada.$"

MtMoon_1F_Text_JoshPostBattle::
	.string "He bajado hasta aquí para presumir\n"
	.string "delante de las chicas.$"

MtMoon_1F_Text_MiriamIntro::
	.string "¡Vaya! ¡Esto es mucho más grande\n"
	.string "de lo que creía!$"

MtMoon_1F_Text_MiriamDefeat::
	.string "¡Oh!\n"
	.string "¡He perdido!$"

MtMoon_1F_Text_MiriamPostBattle::
	.string "¿Cómo se sale de aquí?\n"
	.string "Es tan grande que igual me pierdo.$"

MtMoon_1F_Text_JovanIntro::
	.string "¡Eh!\n"
	.string "¡No te me acerques por detrás!$"

MtMoon_1F_Text_JovanDefeat::
	.string "¡Mis Pokémon no dan la talla!$"

MtMoon_1F_Text_JovanPostBattle::
	.string "Tengo que encontrar Pokémon más\n"
	.string "fuertes. ¿Dónde estarán?$"

MtMoon_1F_Text_IrisIntro::
	.string "¿Qué? Espero a que mis amigos me\n"
	.string "encuentren aquí.$"

MtMoon_1F_Text_IrisDefeat::
	.string "¿He perdido?$"

MtMoon_1F_Text_IrisPostBattle::
	.string "He venido porque dicen que hay\n"
	.string "fósiles muy raros.$"

MtMoon_1F_Text_KentIntro::
	.string "¿También buscas fósiles?\n"
	.string "¡Entonces competimos!$"

MtMoon_1F_Text_KentDefeat::
	.string "¡Me has pillado!$"

MtMoon_1F_Text_KentPostBattle::
	.string "El Team Rocket buscaba fósiles aquí.\n"
	.string "¡Lo vi con mis propios ojos!$"

MtMoon_1F_Text_RobbyIntro::
	.string "Hay que cruzar esta cueva para\n"
	.string "llegar a Ciudad Celeste.$"

MtMoon_1F_Text_RobbyDefeat::
	.string "He perdido.$"

MtMoon_1F_Text_RobbyPostBattle::
	.string "¡Zubat es duro! Pero si atrapas uno,\n"
	.string "podrás contar con él.$"

MtMoon_1F_Text_ZubatIsABloodsucker::
	.string "¡Cuidado!\n"
	.string "¡Zubat chupa la sangre!$"

MtMoon_1F_Text_BrockHelpsExcavateFossils::
	.string "Hola, estoy desenterrando fósiles\n"
	.string "bajo el Monte Moon.\p"
	.string "A veces Brock, el del Gimnasio de\n"
	.string "Plateada, me echa una mano.$"
