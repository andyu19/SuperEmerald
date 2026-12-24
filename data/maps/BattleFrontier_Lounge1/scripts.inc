BattleFrontier_Lounge1_MapScripts::
	.byte 0

@ NPC that rates pokemon based on their IVs
BattleFrontier_Lounge1_EventScript_Breeder::
	lock
	faceplayer
	call_if_unset FLAG_MET_BATTLE_FRONTIER_BREEDER, BattleFrontier_Lounge1_EventScript_BreederIntro
	call_if_set FLAG_MET_BATTLE_FRONTIER_BREEDER, BattleFrontier_Lounge1_EventScript_AlreadyMetBreeder
	setflag FLAG_MET_BATTLE_FRONTIER_BREEDER
	goto BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder
	end

BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder::
	chooseboxmon
	waitstate
	goto_if_ne VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge1_EventScript_ShowMonToBreeder
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge1_EventScript_CancelMonSelect
	end

BattleFrontier_Lounge1_EventScript_BreederIntro::
	msgbox BattleFrontier_Lounge1_Text_PokemonBreederIntro, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge1_EventScript_AlreadyMetBreeder::
	msgbox BattleFrontier_Lounge1_Text_LetsLookAtYourPokemon, MSGBOX_DEFAULT
	return

@ BufferVarsForIVRater buffers the following values
@ VAR_0x8005: Sum of the mons IVs
@ VAR_0x8006: Stat id of highest IV stat
@ VAR_0x8007: IV of the highest IV stat
BattleFrontier_Lounge1_EventScript_ShowMonToBreeder::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge1_EventScript_ShowEggToBreeder
	special BufferVarsForIVRater
	goto_if_le VAR_0x8005, 90, BattleFrontier_Lounge1_EventScript_AverageTotalIVs       @ Average of 15
	goto_if_le VAR_0x8005, 120, BattleFrontier_Lounge1_EventScript_AboveAverageTotalIVs @ Average of 20
	goto_if_le VAR_0x8005, 150, BattleFrontier_Lounge1_EventScript_HighTotalIVs         @ Average of 25
	goto_if_ge VAR_0x8005, 151, BattleFrontier_Lounge1_EventScript_VeryHighTotalIVs     @ Average of > 25
	end

BattleFrontier_Lounge1_EventScript_ShowEggToBreeder::
	msgbox BattleFrontier_Lounge1_Text_EvenICantTell, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_ChooseMonToShowBreeder
	end

@ Comment on the highest IV stat
BattleFrontier_Lounge1_EventScript_HighestIVStat::
	goto_if_eq VAR_0x8006, STAT_HP, BattleFrontier_Lounge1_EventScript_HighestIVHP
	goto_if_eq VAR_0x8006, STAT_ATK, BattleFrontier_Lounge1_EventScript_HighestIVAtk
	goto_if_eq VAR_0x8006, STAT_DEF, BattleFrontier_Lounge1_EventScript_HighestIVDef
	goto_if_eq VAR_0x8006, STAT_SPEED, BattleFrontier_Lounge1_EventScript_HighestIVSpeed
	goto_if_eq VAR_0x8006, STAT_SPATK, BattleFrontier_Lounge1_EventScript_HighestIVSpAtk
	goto_if_eq VAR_0x8006, STAT_SPDEF, BattleFrontier_Lounge1_EventScript_HighestIVSpDef
	end

@ Comment on the highest IV value
BattleFrontier_Lounge1_EventScript_HighestIVValue::
	goto_if_le VAR_0x8007, 15, BattleFrontier_Lounge1_EventScript_HighestIVLow
	goto_if_le VAR_0x8007, 25, BattleFrontier_Lounge1_EventScript_HighestIVMid
	goto_if_le VAR_0x8007, 30, BattleFrontier_Lounge1_EventScript_HighestIVHigh
	goto_if_ge VAR_0x8007, 31, BattleFrontier_Lounge1_EventScript_HighestIVMax
	end

BattleFrontier_Lounge1_EventScript_EndBreederComments::
	release
	end

BattleFrontier_Lounge1_EventScript_AverageTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_AverageAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_AboveAverageTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_BetterThanAverageAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_HighTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_ImpressiveAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_VeryHighTotalIVs::
	msgbox BattleFrontier_Lounge1_Text_OutstandingAbility, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVStat
	end

BattleFrontier_Lounge1_EventScript_HighestIVHP::
	msgbox BattleFrontier_Lounge1_Text_BestAspectHP, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVAtk::
	msgbox BattleFrontier_Lounge1_Text_BestAspectAtk, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVDef::
	msgbox BattleFrontier_Lounge1_Text_BestAspectDef, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpeed::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpeed, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpAtk::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpAtk, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVSpDef::
	msgbox BattleFrontier_Lounge1_Text_BestAspectSpDef, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_HighestIVValue
	end

BattleFrontier_Lounge1_EventScript_HighestIVLow::
	msgbox BattleFrontier_Lounge1_Text_StatRelativelyGood, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVMid::
	msgbox BattleFrontier_Lounge1_Text_StatImpressive, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVHigh::
	msgbox BattleFrontier_Lounge1_Text_StatOutstanding, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_HighestIVMax::
	msgbox BattleFrontier_Lounge1_Text_StatFlawless, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge1_EventScript_EndBreederComments
	end

BattleFrontier_Lounge1_EventScript_CancelMonSelect::
	msgbox BattleFrontier_Lounge1_Text_NoTimeForMyAdvice, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge1_EventScript_Boy1::
	msgbox BattleFrontier_Lounge1_Text_SaidMyMonIsOutstanding, MSGBOX_NPC
	end

BattleFrontier_Lounge1_EventScript_Boy2::
	msgbox BattleFrontier_Lounge1_Text_DidntDoAnythingSpecialRaisingIt, MSGBOX_NPC
	end

BattleFrontier_Lounge1_Text_PokemonBreederIntro:
	.string "¡Llevo 70 años criando Pokémon!\n"
	.string "¡Soy el hombre al que veneran como el\l"
	.string "legendario mejor CRIAPOKéMON!\p"
	.string "Si algún día tienes tanta experiencia\n"
	.string "como yo, verás las cualidades de los\l"
	.string "Pokémon de un vistazo.\p"
	.string "Te dedicas a entrenar.\n"
	.string "¿No te interesa conocer las cualidades\l"
	.string "de tus propios Pokémon?\p"
	.string "¡Venga! ¡Echemos un vistazo a\n"
	.string "tus Pokémon!$"

BattleFrontier_Lounge1_Text_AverageAbility:
	.string "…Mmm…\p"
	.string "Este, en conjunto, diría que tiene\n"
	.string "unas cualidades normales.$"

BattleFrontier_Lounge1_Text_BetterThanAverageAbility:
	.string "…Mmm…\p"
	.string "Este, en conjunto, diría que tiene unas\n"
	.string "cualidades por encima de la media.$"

BattleFrontier_Lounge1_Text_ImpressiveAbility:
	.string "…Mmm…\p"
	.string "Este, en conjunto, diría que tiene unas\n"
	.string "cualidades bastante impresionantes.$"

BattleFrontier_Lounge1_Text_OutstandingAbility:
	.string "…Mmm…\p"
	.string "Este, en conjunto, diría que tiene\n"
	.string "unas cualidades maravillosamente\l"
	.string "excepcionales.$"

BattleFrontier_Lounge1_Text_BestAspectHP:
	.string "Por cierto, lo mejor que tiene,\n"
	.string "diría yo, son sus PS…$"

BattleFrontier_Lounge1_Text_BestAspectAtk:
	.string "Por cierto, lo mejor que tiene,\n"
	.string "diría yo, es su ATAQUE…$"

BattleFrontier_Lounge1_Text_BestAspectDef:
	.string "Por cierto, lo mejor que tiene,\n"
	.string "diría yo, es su DEFENSA…$"

BattleFrontier_Lounge1_Text_BestAspectSpAtk:
	.string "Por cierto, lo mejor que tiene, diría yo,\n"
	.string "es su ATAQUE ESPECIAL…$"

BattleFrontier_Lounge1_Text_BestAspectSpDef:
	.string "Por cierto, lo mejor que tiene, diría yo,\n"
	.string "es su DEFENSA ESPECIAL…$"

BattleFrontier_Lounge1_Text_BestAspectSpeed:
	.string "Por cierto, lo mejor que tiene, diría yo,\n"
	.string "es su VELOCIDAD…$"

BattleFrontier_Lounge1_Text_StatRelativelyGood:
	.string "Esa característica es relativamente\n"
	.string "buena. …Mm… Así lo veo yo.$"

BattleFrontier_Lounge1_Text_StatImpressive:
	.string "Esa característica es bastante\n"
	.string "impresionante. …Mm… Así lo veo yo.$"

BattleFrontier_Lounge1_Text_StatOutstanding:
	.string "¡Esa característica es excepcional!\n"
	.string "…Mm… Así lo veo yo.$"

BattleFrontier_Lounge1_Text_StatFlawless:
	.string "¡Es impecable! ¡Una auténtica\n"
	.string "perfección! …Mm… Así lo veo yo.$"

BattleFrontier_Lounge1_Text_NoTimeForMyAdvice:
	.string "¿Qué? ¿No tienes tiempo para mis\n"
	.string "consejos?\p"
	.string "¡Siempre hay que tener ganas de\n"
	.string "aprender de la experiencia de\l"
	.string "los mayores!$"

@ Unused
BattleFrontier_Lounge1_Text_HaveBusinessNeedsTending:
	.string "Sí, ¿y ahora qué pasa?\p"
	.string "¡Tengo asuntos que atender!\n"
	.string "¡Déjalo para la próxima!$"

BattleFrontier_Lounge1_Text_LetsLookAtYourPokemon:
	.string "¡Ah, juventud! ¿Te intrigan las\n"
	.string "cualidades de tus Pokémon?\p"
	.string "¡Venga, venga!\n"
	.string "¡Echemos un vistazo a tus Pokémon!$"

BattleFrontier_Lounge1_Text_EvenICantTell:
	.string "Seré experto, ¡pero ni yo puedo\n"
	.string "saber nada de un Pokémon que no\l"
	.string "ha salido del Huevo!\p"
	.string "¡Enséñame un Pokémon!\n"
	.string "¡Lo que necesito ver es un Pokémon!$"

BattleFrontier_Lounge1_Text_SaidMyMonIsOutstanding:
	.string "¡Ha dicho que mi Pokémon es\n"
	.string "excepcional! ¡Me alegro de haberlo\l"
	.string "criado con cuidado!$"

BattleFrontier_Lounge1_Text_DidntDoAnythingSpecialRaisingIt:
	.string "¡Ha dicho que mi\n"
	.string "Pokémon es excepcional!\l"
	.string "Pero no hice nada especial al criarlo…$"

