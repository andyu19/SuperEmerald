ValorLakefront_Restaurant_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ValorLakefront_Restaurant_OnLoad
	.byte 0

ValorLakefront_Restaurant_OnLoad::
	special SinnohRestaurantSetup
	end

ValorLakefront_Restaurant_EventScript_SNT0::
	setvar VAR_0x8004, 0
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNTable::
	lockall
	goto_if_ne VAR_TEMP_6, VAR_DAYS, ValorLakefront_Restaurant_EventScript_Changeover
	special SinnohRestaurantCouple
	switch VAR_RESULT
	case 0, ValorLakefront_Restaurant_EventScript_SNC0
	case 1, ValorLakefront_Restaurant_EventScript_SNC1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2
	case 3, ValorLakefront_Restaurant_EventScript_SNC3
	case 4, ValorLakefront_Restaurant_EventScript_SNC4
	case 5, ValorLakefront_Restaurant_EventScript_SNC5
	case 6, ValorLakefront_Restaurant_EventScript_SNC6
	case 7, ValorLakefront_Restaurant_EventScript_SNC7
	case 8, ValorLakefront_Restaurant_EventScript_SNC8
	releaseall
	end

ValorLakefront_Restaurant_EventScript_Changeover::
	msgbox ValorLakefront_Restaurant_Text_Changeover, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_Changeover::
	.string "Ya hemos terminado de comer.\n"
	.string "Vuelve a entrar y conoce a los\l"
	.string "comensales de hoy.$"

ValorLakefront_Restaurant_EventScript_SNC8::
	goto_if_defeated TRAINER_MARLENE_SINNOH, ValorLakefront_Restaurant_EventScript_SNC8_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC8_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC8_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC8_V2
	msgbox ValorLakefront_Restaurant_Text_SNREmilioIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmilioAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_EventScript_SNC8_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC8_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MARLENE_SINNOH, ValorLakefront_Restaurant_Text_SNREmilioLose, TRAINER_HELENE_SINNOH, ValorLakefront_Restaurant_Text_SNRKayleeLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC8_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC8_D2
	goto ValorLakefront_Restaurant_EventScript_SNC8_Done

ValorLakefront_Restaurant_EventScript_SNC8_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKayleeDef2::
	.string "Oh, querido, si tomamos demasiadas\n"
	.string "calorías, ¡siempre podemos quemarlas\p"
	.string "luchando!$"

ValorLakefront_Restaurant_EventScript_SNC8_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioDef1::
	.string "Siento la necesidad de analizar lo\n"
	.string "que desconozco.\p"
	.string "Al definir su composición,\n"
	.string "me tranquiliza saberlo.$"

ValorLakefront_Restaurant_Text_SNRKayleeLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmilioLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_EventScript_SNC_End::
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioDef0::
	.string "El resultado de ese combate es\n"
	.string "insignificante. Bebamos.$"

ValorLakefront_Restaurant_Text_SNREmilioAsk0::
	.string "¿Qué pasa? ¿Y tú quién eres?\p"
	.string "… …Ah, ya veo, alguien que entrena.$"

ValorLakefront_Restaurant_Text_SNREmilioIntro0::
	.string "Mmm… El color de esta bebida roza\n"
	.string "lo tóxico…\p"
	.string "Sin embargo, mi análisis indica que sus\n"
	.string "ingredientes son naturales.$"

ValorLakefront_Restaurant_EventScript_SNC8_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKayleeAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_Text_SNRKayleeAsk2::
	.string "¡Oh, llegas en buen momento!\p"
	.string "¿Te animas a un combate rápido?$"

ValorLakefront_Restaurant_Text_SNRKayleeIntro2::
	.string "No sirve de nada impacientarse por\n"
	.string "la comida, querido.\p"
	.string "¿No te trajiste a tu Pokémon para\n"
	.string "estos casos?$"

ValorLakefront_Restaurant_EventScript_SNC8_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmilioAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC8_Ans

ValorLakefront_Restaurant_Text_SNREmilioAsk1::
	.string "¿Qué pasa ahora?\n"
	.string "¿Quieres que analice tu nivel?$"

ValorLakefront_Restaurant_Text_SNREmilioIntro1::
	.string "Interesante…\n"
	.string "Estos entremeses son fascinantes.\p"
	.string "Fibra vegetal, 20 %; hierro, 5 %;\n"
	.string "proteínas, 35 %. Curioso, muy curioso…$"

ValorLakefront_Restaurant_EventScript_SNC8_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREmilioNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmilioNeed::
	.string "Un solo Pokémon es insuficiente para\n"
	.string "luchar contra nosotros.$"

ValorLakefront_Restaurant_EventScript_SNC7::
	goto_if_defeated TRAINER_JOHNSON_SINNOH, ValorLakefront_Restaurant_EventScript_SNC7_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC7_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC7_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC7_V2
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_EventScript_SNC7_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC7_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_JOHNSON_SINNOH, ValorLakefront_Restaurant_Text_SNRKendrickLose, TRAINER_DEVAN_SINNOH, ValorLakefront_Restaurant_Text_SNRGabriellaLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC7_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC7_D2
	goto ValorLakefront_Restaurant_EventScript_SNC7_Done

ValorLakefront_Restaurant_EventScript_SNC7_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRGabriellaDef2::
	.string "Si no es una premonición, ¿es que…\n"
	.string "vienes del futuro?$"

ValorLakefront_Restaurant_EventScript_SNC7_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKendrickDef1::
	.string "Tenía un mal presentimiento…$"

ValorLakefront_Restaurant_Text_SNRGabriellaLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRKendrickLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRKendrickDef0::
	.string "Es solo un pequeño contratiempo.\n"
	.string "¡Lo recuperaré fácilmente!$"

ValorLakefront_Restaurant_Text_SNRKendrickAsk0::
	.string "Desde que estoy con ella, tengo una\n"
	.string "racha increíble en la bolsa.\p"
	.string "¡Navego en una ola de buena suerte!\n"
	.string "¿Seguro que quieres luchar contra\l"
	.string "nosotros?$"

ValorLakefront_Restaurant_Text_SNRKendrickIntro0::
	.string "¡Otro día brillante en la bolsa!\n"
	.string "¡Un brindis por mi dama de la suerte!$"

ValorLakefront_Restaurant_EventScript_SNC7_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRGabriellaAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_Text_SNRGabriellaAsk2::
	.string "Estoy convencida de que tiene poderes\n"
	.string "extrasensoriales o algo así.\p"
	.string "Y formo equipo con un tipo así.\n"
	.string "¿Seguro que quieres luchar?$"

ValorLakefront_Restaurant_Text_SNRGabriellaIntro2::
	.string "¿Cómo puedes acertarlo todo siempre?\p"
	.string "¿De verdad tienes el poder de la\n"
	.string "premonición?$"

ValorLakefront_Restaurant_EventScript_SNC7_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC7_Ans

ValorLakefront_Restaurant_Text_SNRKendrickAsk1::
	.string "Cuando digo “corazón” no hablo de\n"
	.string "lo que piensa una persona.\p"
	.string "Hablo de cómo quiere que la vean.\p"
	.string "¿Quieres… quieres que piense que\n"
	.string "tienes mucha fuerza?$"

ValorLakefront_Restaurant_Text_SNRKendrickIntro1::
	.string "No hace falta técnica.\p"
	.string "Solo hay que leer el corazón del rival.$"

ValorLakefront_Restaurant_EventScript_SNC7_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRKendrickNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKendrickNeed::
	.string "Solo lo diré una vez, así que escucha\n"
	.string "bien. Y lo diré despacio.\p"
	.string "Para luchar contra dos Entrenadores\n"
	.string "hacen falta dos o más Pokémon.\p"
	.string "Si trajeras más Pokémon, podría\n"
	.string "plantearme un combate…$"

ValorLakefront_Restaurant_EventScript_SNC6::
	goto_if_defeated TRAINER_BRANDI_SINNOH, ValorLakefront_Restaurant_EventScript_SNC6_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC6_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC6_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC6_V2
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_EventScript_SNC6_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC6_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_BRANDI_SINNOH, ValorLakefront_Restaurant_Text_SNRDarrylLose, TRAINER_MELINA_SINNOH, ValorLakefront_Restaurant_Text_SNRValerieLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC6_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC6_D2
	goto ValorLakefront_Restaurant_EventScript_SNC6_Done

ValorLakefront_Restaurant_EventScript_SNC6_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRValerieDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRValerieDef2::
	.string "¿Sabes qué es lo más importante en\n"
	.string "un reportaje gastronómico?\p"
	.string "¡Un vocabulario… enciclopédico!$"

ValorLakefront_Restaurant_EventScript_SNC6_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRDarrylDef1::
	.string "Fotografiar comida no es fácil.\n"
	.string "En realidad es muy técnico.$"

ValorLakefront_Restaurant_Text_SNRValerieLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRDarrylLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRDarrylDef0::
	.string "Jo, tío… Se nos han calentado\n"
	.string "las bebidas.$"

ValorLakefront_Restaurant_Text_SNRDarrylAsk0::
	.string "¿Eh? ¿Nos retas a un combate en\n"
	.string "un momento así?$"

ValorLakefront_Restaurant_Text_SNRDarrylIntro0::
	.string "Empecemos con un plano de las bebidas\n"
	.string "para probar la cámara.$"

ValorLakefront_Restaurant_EventScript_SNC6_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRValerieIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRValerieAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_Text_SNRValerieAsk2::
	.string "No es fácil describir la comida\n"
	.string "mientras comes.\p"
	.string "¡Pero puedo luchar en cualquier\n"
	.string "momento del rodaje!$"

ValorLakefront_Restaurant_Text_SNRValerieIntro2::
	.string "¡Ñam!\p"
	.string "Mmm… Esto es…\n"
	.string "ligero y, a la vez, intenso…\p"
	.string "Se derrite deliciosamente…\p"
	.string "Deja un ligero regusto, pero fresco…\p"
	.string "Ni demasiado dulce ni demasiado amargo…\p"
	.string "¡Mis palabras no le hacen justicia!$"

ValorLakefront_Restaurant_EventScript_SNC6_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC6_Ans

ValorLakefront_Restaurant_Text_SNRDarrylAsk1::
	.string "¡Gracias, qué rapidez!\p"
	.string "…Espera, ¿y el pulverizador?\n"
	.string "Oh, ¿quieres luchar?\p"
	.string "Bueno, da igual. ¡Acepto tu desafío!$"

ValorLakefront_Restaurant_Text_SNRDarrylIntro1::
	.string "Eh, estos aperitivos tienen una\n"
	.string "pinta deliciosa.\p"
	.string "¿Alguien me trae un pulverizador para\n"
	.string "que parezcan más frescos?$"

ValorLakefront_Restaurant_EventScript_SNC6_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRDarrylNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRDarrylNeed::
	.string "¿Sí? ¿Qué pasa?\n"
	.string "¿Tú también quieres salir en la tele?\p"
	.string "¡Ah, claro, perdona! ¡Querías luchar!\p"
	.string "Lucharás contra los dos.\n"
	.string "Necesitas al menos dos Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC5::
	goto_if_defeated TRAINER_MAKAYLA_SINNOH, ValorLakefront_Restaurant_EventScript_SNC5_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC5_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC5_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC5_V2
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_EventScript_SNC5_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC5_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MAKAYLA_SINNOH, ValorLakefront_Restaurant_Text_SNREmanuelLose, TRAINER_AISHA_SINNOH, ValorLakefront_Restaurant_Text_SNRBlytheLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC5_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC5_D2
	goto ValorLakefront_Restaurant_EventScript_SNC5_Done

ValorLakefront_Restaurant_EventScript_SNC5_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRBlytheDef2::
	.string "La próxima vez, vengamos todos.\n"
	.string "¡También el bebé!$"

ValorLakefront_Restaurant_EventScript_SNC5_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmanuelDef1::
	.string "¡Superemos la derrota disfrutando\n"
	.string "de esta deliciosa comida!$"

ValorLakefront_Restaurant_Text_SNRBlytheLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmanuelLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREmanuelDef0::
	.string "La casa será mucho más ruidosa cuando\n"
	.string "mamá vuelva con el bebé.$"

ValorLakefront_Restaurant_Text_SNREmanuelAsk0::
	.string "Mi mujer está en el hospital\n"
	.string "esperando al bebé.\p"
	.string "Como no sé cocinar, he venido\n"
	.string "con mi hija.\p"
	.string "¿Quieres luchar con nosotros\n"
	.string "antes de comer?$"

ValorLakefront_Restaurant_Text_SNREmanuelIntro0::
	.string "Un brindis por mamá.\n"
	.string "¡Que siempre tenga salud!$"

ValorLakefront_Restaurant_EventScript_SNC5_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRBlytheAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_Text_SNRBlytheAsk2::
	.string "Mamá me dio mi Pokémon.\n"
	.string "¿Quieres ver lo fuerte que es?$"

ValorLakefront_Restaurant_Text_SNRBlytheIntro2::
	.string "Ojalá mamá estuviera aquí para\n"
	.string "comer con nosotros…$"

ValorLakefront_Restaurant_EventScript_SNC5_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC5_Ans

ValorLakefront_Restaurant_Text_SNREmanuelAsk1::
	.string "No sé cocinar, lo admito sin problema.\p"
	.string "Pero luchar con Pokémon…\n"
	.string "Eso sí se me da bien.$"

ValorLakefront_Restaurant_Text_SNREmanuelIntro1::
	.string "Vaya… Mira qué aperitivos. Qué lujo.$"

ValorLakefront_Restaurant_EventScript_SNC5_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREmanuelNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREmanuelNeed::
	.string "Mi hija y yo siempre luchamos juntos,\n"
	.string "nada de uno contra uno.$"

ValorLakefront_Restaurant_EventScript_SNC4::
	goto_if_defeated TRAINER_MAY_RUSTBORO_TORCHIC_SINNOH, ValorLakefront_Restaurant_EventScript_SNC4_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC4_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC4_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC4_V2
	msgbox ValorLakefront_Restaurant_Text_SNREstebanIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREstebanAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_EventScript_SNC4_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC4_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_MAY_RUSTBORO_TORCHIC_SINNOH, ValorLakefront_Restaurant_Text_SNREstebanLose, TRAINER_FABIAN_SINNOH, ValorLakefront_Restaurant_Text_SNRMeredithLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC4_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC4_D2
	goto ValorLakefront_Restaurant_EventScript_SNC4_Done

ValorLakefront_Restaurant_EventScript_SNC4_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRMeredithDef2::
	.string "¿Falta mucho para el postre?$"

ValorLakefront_Restaurant_EventScript_SNC4_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREstebanDef1::
	.string "Ahora vamos a comernos todo esto\n"
	.string "tan rico. ¡Adiós!$"

ValorLakefront_Restaurant_Text_SNRMeredithLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREstebanLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREstebanDef0::
	.string "No lo entiendo. Los mayores siempre\n"
	.string "chocan los vasos antes de comer.\p"
	.string "¿Para qué es eso? ¿Y si se rompen?$"

ValorLakefront_Restaurant_Text_SNREstebanAsk0::
	.string "¡Oh, hola!\p"
	.string "¿Quieres luchar con nosotros antes\n"
	.string "de que comamos cosas ricas?$"

ValorLakefront_Restaurant_Text_SNREstebanIntro0::
	.string "¿Qué pido hoy? Zumo, helado, tarta y, y…$"

ValorLakefront_Restaurant_EventScript_SNC4_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRMeredithAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_Text_SNRMeredithAsk2::
	.string "¿Oh? ¿Un combate, dices? Pues claro.\n"
	.string "¿Por qué no?$"

ValorLakefront_Restaurant_Text_SNRMeredithIntro2::
	.string "Es una ocasión especial, Esteban.\p"
	.string "¡Celebramos tus buenísimas notas!$"

ValorLakefront_Restaurant_EventScript_SNC4_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREstebanAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC4_Ans

ValorLakefront_Restaurant_Text_SNREstebanAsk1::
	.string "Hago los deberes mientras como.\n"
	.string "¡Puedo luchar cuando sea!$"

ValorLakefront_Restaurant_Text_SNREstebanIntro1::
	.string "¡Hala, traen los platos de uno en uno!\p"
	.string "¡No es como en casa!$"

ValorLakefront_Restaurant_EventScript_SNC4_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREstebanNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREstebanNeed::
	.string "Si tienes dos Pokémon, lucharé\n"
	.string "contra ti con mi madre.$"

ValorLakefront_Restaurant_EventScript_SNC3::
	goto_if_defeated TRAINER_PAT_SINNOH, ValorLakefront_Restaurant_EventScript_SNC3_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC3_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC3_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC3_V2
	msgbox ValorLakefront_Restaurant_Text_SNREugeneIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREugeneAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_EventScript_SNC3_Done::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC3_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_PAT_SINNOH, ValorLakefront_Restaurant_Text_SNREugeneLose, TRAINER_MAY_RUSTBORO_TREECKO_SINNOH, ValorLakefront_Restaurant_Text_SNRAlisonLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC3_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC3_D2
	goto ValorLakefront_Restaurant_EventScript_SNC3_Done

ValorLakefront_Restaurant_EventScript_SNC3_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRAlisonDef2::
	.string "La comida estaba deliciosa y el combate\n"
	.string "ha sido muy divertido.\p"
	.string "Insisto en que paguemos a medias.$"

ValorLakefront_Restaurant_EventScript_SNC3_D1::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREugeneDef1::
	.string "Alison, al ver tu cara sonriente…\p"
	.string "¡Ya no sé si estos aperitivos están\n"
	.string "ricos o no!$"

ValorLakefront_Restaurant_Text_SNRAlisonLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREugeneLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNREugeneDef0::
	.string "Oh, no, siento que hayamos perdido.\n"
	.string "Alison, ¿no te has enfadado?$"

ValorLakefront_Restaurant_Text_SNREugeneAsk0::
	.string "Es la chica de la tienda de artículos\n"
	.string "Pokémon a la que voy siempre.\p"
	.string "Somos felicísimos juntos.\n"
	.string "¿Quieres luchar contra nosotros?$"

ValorLakefront_Restaurant_Text_SNREugeneIntro0::
	.string "Alison, eh, yo… Gracias por venir hoy…\p"
	.string "¿Brindamos?$"

ValorLakefront_Restaurant_EventScript_SNC3_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRAlisonAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_Text_SNRAlisonAsk2::
	.string "Si formo equipo con mi cita, podría ser\n"
	.string "una combinación interesante.\p"
	.string "Creo que lucharíamos de una forma\n"
	.string "intrigante. ¿Tú no?$"

ValorLakefront_Restaurant_Text_SNRAlisonIntro2::
	.string "Eugene, creo que eres un poco torpe,\n"
	.string "pero muy sincero.$"

ValorLakefront_Restaurant_EventScript_SNC3_V1::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNREugeneAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC3_Ans

ValorLakefront_Restaurant_Text_SNREugeneAsk1::
	.string "¿Tú también eres fan de Alison?$"

ValorLakefront_Restaurant_Text_SNREugeneIntro1::
	.string "Si mis colegas Pokémon se enteran de\n"
	.string "que he salido contigo, Alison…\p"
	.string "Seguro que me odian…$"

ValorLakefront_Restaurant_EventScript_SNC3_Need::
	msgbox ValorLakefront_Restaurant_Text_SNREugeneNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNREugeneNeed::
	.string "Si quieres luchar contra nosotros,\n"
	.string "tienes que tener dos Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC2::
	goto_if_defeated TRAINER_CALE_SINNOH, ValorLakefront_Restaurant_EventScript_SNC2_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC2_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC2_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2_V2
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_EventScript_SNC2_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC2_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_CALE_SINNOH, ValorLakefront_Restaurant_Text_SNRLeonardoLose, TRAINER_MYLES_SINNOH, ValorLakefront_Restaurant_Text_SNRRebeccaLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC2_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC2_D2
	goto ValorLakefront_Restaurant_EventScript_SNC2_Done

ValorLakefront_Restaurant_EventScript_SNC2_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRebeccaDef2::
	.string "Luchar está bien, claro.\p"
	.string "Pero yo prefiero disfrutar de una\n"
	.string "buena comida.$"

ValorLakefront_Restaurant_EventScript_SNC2_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRLeonardoDef1::
	.string "En fin, se acabó.\p"
	.string "Mantendremos la compostura y\n"
	.string "disfrutaremos del plato principal.$"

ValorLakefront_Restaurant_Text_SNRRebeccaLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRLeonardoLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRLeonardoDef0::
	.string "En fin, se acabó. Intentemos disfrutar\n"
	.string "del resto de la comida.$"

ValorLakefront_Restaurant_Text_SNRLeonardoAsk0::
	.string "Desde que me jubilé, viajo con mi mujer.\p"
	.string "A los dos nos gusta buscar experiencias\n"
	.string "gastronómicas deliciosas.\p"
	.string "A ti parece que te gusta luchar con\n"
	.string "Pokémon. ¿Me equivoco?$"

ValorLakefront_Restaurant_Text_SNRLeonardoIntro0::
	.string "Propongo un brindis por muchos más\n"
	.string "años felices juntos.$"

ValorLakefront_Restaurant_EventScript_SNC2_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRebeccaAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_Text_SNRRebeccaAsk2::
	.string "¿Quieres probar un bocado?\p"
	.string "… Ah, claro. ¿Pokémon?$"

ValorLakefront_Restaurant_Text_SNRRebeccaIntro2::
	.string "¡…! ¡Esta salsa!\p"
	.string "¡Es una salsa picante al estilo de\n"
	.string "Hoenn, hecha con Bayas Zreza ralladas!$"

ValorLakefront_Restaurant_EventScript_SNC2_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC2_Ans

ValorLakefront_Restaurant_Text_SNRLeonardoAsk1::
	.string "Un consumado gourmet como yo sabe\n"
	.string "de un solo vistazo\p"
	.string "si un plato está delicioso o no.\p"
	.string "¿Lucharías contra un gourmet de\n"
	.string "tan fino paladar?$"

ValorLakefront_Restaurant_Text_SNRLeonardoIntro1::
	.string "¡Mmm! ¡Esto sí que es especial!\p"
	.string "¡Parece que solo lo ha rozado el fuego,\n"
	.string "pero en realidad\p"
	.string "se ha preparado con sumo cuidado!$"

ValorLakefront_Restaurant_EventScript_SNC2_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRLeonardoNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRLeonardoNeed::
	.string "Si tu intención es poner a prueba tu\n"
	.string "habilidad con nosotros, deberías\p"
	.string "traer al menos otro Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC1::
	goto_if_defeated TRAINER_LEONEL_SINNOH, ValorLakefront_Restaurant_EventScript_SNC1_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC1_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC1_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC1_V2
	msgbox ValorLakefront_Restaurant_Text_SNRRomanIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRomanAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_EventScript_SNC1_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC1_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_LEONEL_SINNOH, ValorLakefront_Restaurant_Text_SNRRomanLose, TRAINER_CALLIE_SINNOH, ValorLakefront_Restaurant_Text_SNRKylieLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC1_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC1_D2
	goto ValorLakefront_Restaurant_EventScript_SNC1_Done

ValorLakefront_Restaurant_EventScript_SNC1_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRKylieDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRKylieDef2::
	.string "La cocina de tu padre tiene algo mágico.\p"
	.string "Parece que llena de energía a la gente.$"

ValorLakefront_Restaurant_EventScript_SNC1_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRomanDef1::
	.string "Por fin. Ahora podremos disfrutar de\n"
	.string "la comida sin interrupciones.$"

ValorLakefront_Restaurant_Text_SNRKylieLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRRomanLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRRomanDef0::
	.string "Hemos perdido, pero ¡brindemos igual\n"
	.string "por nuestro futuro juntos!$"

ValorLakefront_Restaurant_Text_SNRRomanAsk0::
	.string "¿Qué pasa? ¿Un combate? Jajajá…\n"
	.string "¿Crees que puedes ganarme?$"

ValorLakefront_Restaurant_Text_SNRRomanIntro0::
	.string "Pues resulta que mi padre es el\n"
	.string "chef de este sitio.$"

ValorLakefront_Restaurant_EventScript_SNC1_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRKylieIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRKylieAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_Text_SNRKylieAsk2::
	.string "Esta comida fabulosa me ha levantado\n"
	.string "mucho el ánimo.\p"
	.string "¿Te animas a un combate?$"

ValorLakefront_Restaurant_Text_SNRKylieIntro2::
	.string "¡Qué sabor tan suculento! Me recuerda\n"
	.string "a un viaje que hice por el mundo.\p"
	.string "Mi padre y yo fuimos a todas partes\n"
	.string "y solo comimos en los mejores\l"
	.string "restaurantes.$"

ValorLakefront_Restaurant_EventScript_SNC1_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRRomanAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC1_Ans

ValorLakefront_Restaurant_Text_SNRRomanAsk1::
	.string "…¿Me estás pidiendo un combate?\p"
	.string "¡Pues claro! ¡Nunca rechazo un desafío!$"

ValorLakefront_Restaurant_Text_SNRRomanIntro1::
	.string "Hay que reconocérselo a mi padre:\n"
	.string "¡estos entremeses están deliciosos!$"

ValorLakefront_Restaurant_EventScript_SNC1_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRRomanNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRRomanNeed::
	.string "Si quieres desafiarnos,\n"
	.string "trae más Pokémon.$"

ValorLakefront_Restaurant_EventScript_SNC0::
	goto_if_defeated TRAINER_DAYTON_SINNOH, ValorLakefront_Restaurant_EventScript_SNC0_Done
	specialvar VAR_RESULT, CountPartyAliveNonEggMons
	goto_if_lt VAR_RESULT, 2, ValorLakefront_Restaurant_EventScript_SNC0_Need
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC0_V1
	case 2, ValorLakefront_Restaurant_EventScript_SNC0_V2
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelIntro0, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelAsk0, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_EventScript_SNC0_Done::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelDef0, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_EventScript_SNC0_Ans::
	goto_if_eq VAR_RESULT, NO, ValorLakefront_Restaurant_EventScript_SNC_End
	closemessage
	trainerbattle_two_trainers TRAINER_DAYTON_SINNOH, ValorLakefront_Restaurant_Text_SNRIsmaelLose, TRAINER_RACHEL_SINNOH, ValorLakefront_Restaurant_Text_SNRHarleyLose
	special SinnohRestaurantVariant
	switch VAR_RESULT
	case 1, ValorLakefront_Restaurant_EventScript_SNC0_D1
	case 2, ValorLakefront_Restaurant_EventScript_SNC0_D2
	goto ValorLakefront_Restaurant_EventScript_SNC0_Done

ValorLakefront_Restaurant_EventScript_SNC0_D2::
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyDef2, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRHarleyDef2::
	.string "Las modelos de los grandes cuadros\n"
	.string "solían ser bastante rellenitas.\p"
	.string "¡O sea, que puedo seguir comiendo sin\n"
	.string "obsesionarme con mi figura!$"

ValorLakefront_Restaurant_EventScript_SNC0_D1::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelDef1, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRIsmaelDef1::
	.string "Se me han enfriado los entremeses…$"

ValorLakefront_Restaurant_Text_SNRHarleyLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRIsmaelLose::
	.string "¡Oh!$"

ValorLakefront_Restaurant_Text_SNRIsmaelDef0::
	.string "Aunque hayamos perdido…\n"
	.string "¡Un brindis por tu belleza, que ningún\p"
	.string "cuadro podría captar!$"

ValorLakefront_Restaurant_Text_SNRIsmaelAsk0::
	.string "¿Qué pasa? ¿Deseas un combate?$"

ValorLakefront_Restaurant_Text_SNRIsmaelIntro0::
	.string "¡Con una modelo tan hermosa como tú,\n"
	.string "seguro que pinto\p"
	.string "una obra maestra!$"

ValorLakefront_Restaurant_EventScript_SNC0_V2::
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyIntro2, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRHarleyAsk2, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_Text_SNRHarleyAsk2::
	.string "Me siento culpable solo por comer\n"
	.string "todo esto tan rico.\p"
	.string "¡Yo también lucharé!$"

ValorLakefront_Restaurant_Text_SNRHarleyIntro2::
	.string "¡El plato principal de hoy está para\n"
	.string "chuparse los dedos!\p"
	.string "¡Si puedo seguir comiendo esto,\n"
	.string "haré de modelo cuando sea!$"

ValorLakefront_Restaurant_EventScript_SNC0_V1::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelIntro1, MSGBOX_DEFAULT
	faceplayer
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelAsk1, MSGBOX_YESNO
	goto ValorLakefront_Restaurant_EventScript_SNC0_Ans

ValorLakefront_Restaurant_Text_SNRIsmaelAsk1::
	.string "¿Qué pasa? ¿Tú también tienes hambre?\p"
	.string "Oh, ya veo, ¡no es eso! ¡Querías luchar!$"

ValorLakefront_Restaurant_Text_SNRIsmaelIntro1::
	.string "Ningún precio es demasiado alto\n"
	.string "por mi arte…\p"
	.string "Dicho esto, madre mía, qué cara\n"
	.string "parece esta comida…$"

ValorLakefront_Restaurant_EventScript_SNC0_Need::
	msgbox ValorLakefront_Restaurant_Text_SNRIsmaelNeed, MSGBOX_DEFAULT
	releaseall
	end

ValorLakefront_Restaurant_Text_SNRIsmaelNeed::
	.string "Antes de brindar, me habría\n"
	.string "gustado luchar…\p"
	.string "Pero parece que te falta un Pokémon\n"
	.string "para eso.$"

ValorLakefront_Restaurant_EventScript_SNT1::
	setvar VAR_0x8004, 1
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT2::
	setvar VAR_0x8004, 2
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT3::
	setvar VAR_0x8004, 3
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNT4::
	setvar VAR_0x8004, 4
	goto ValorLakefront_Restaurant_EventScript_SNTable

ValorLakefront_Restaurant_EventScript_SNPtWAITER::
	msgbox ValorLakefront_Restaurant_Text_SNRWaiter, MSGBOX_NPC
	end

@ Cada mesa: VAR_0x8004 = mesa; el special pone en VAR_RESULT la pareja de hoy (0-8)

ValorLakefront_Restaurant_Text_SNRWaiter::
	.string "En nuestro restaurante puedes\n"
	.string "disfrutar de algo más que una\l"
	.string "comida exquisita.\p"
	.string "También puedes participar en combates.\n"
	.string "¡Buen provecho!$"
