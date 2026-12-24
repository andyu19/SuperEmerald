SixIsland_WaterPath_House1_Frlg_MapScripts::
	.byte 0

SixIsland_WaterPath_House1_EventScript_Beauty::
	lock
	faceplayer
	setvar VAR_0x8004, SPECIES_PINSIR @ Super Emerald: Pinsir lives in Pattern Bush now (Heracross is not Alolan)
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, SixIsland_WaterPath_House1_EventScript_NoHeracrossInParty
	special GetHeracrossSizeRecordInfo
	msgbox SixIsland_WaterPath_House1_Text_MayIMeasureHeracross
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, SixIsland_WaterPath_House1_EventScript_DontShowMon
	special CompareHeracrossSize
	goto_if_eq VAR_RESULT, 1, SixIsland_WaterPath_House1_EventScript_ShownNonHeracross
	goto_if_eq VAR_RESULT, 2, SixIsland_WaterPath_House1_EventScript_ShownSmallHeracross
	goto_if_eq VAR_RESULT, 3, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	goto_if_eq VAR_RESULT, 4, SixIsland_WaterPath_House1_EventScript_ShownTiedHeracross
	release
	end

SixIsland_WaterPath_House1_EventScript_NoHeracrossInParty::
	msgbox SixIsland_WaterPath_House1_Text_LoveItNeedItHeracross
	release
	end

SixIsland_WaterPath_House1_EventScript_DontShowMon::
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownNonHeracross::
	msgbox SixIsland_WaterPath_House1_Text_ThisWontDo
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownSmallHeracross::
	goto_if_unset FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeYSizeWasBiggest
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownTiedHeracross::
	goto_if_unset FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_ShownBigHeracross
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeSameAsBefore
	release
	end

SixIsland_WaterPath_House1_EventScript_ShownBigHeracross::
	setflag FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1
	msgbox SixIsland_WaterPath_House1_Text_ItsXSizeDeserveReward
	giveitem ITEM_NEST_BALL
	goto_if_eq VAR_RESULT, FALSE, SixIsland_WaterPath_House1_EventScript_NoRoomForNestBall
	msgbox SixIsland_WaterPath_House1_Text_WantToSeeBiggerOne
	release
	end

SixIsland_WaterPath_House1_EventScript_NoRoomForNestBall::
	msgbox SixIsland_WaterPath_House1_Text_YourBagIsFull
	release
	end

SixIsland_WaterPath_House1_EventScript_SizeRecord::
	lockall
	goto_if_set FLAG_GOT_NEST_BALL_FROM_WATER_PATH_HOUSE_1, SixIsland_WaterPath_House1_EventScript_SizeRecordNonEmpty
	msgbox SixIsland_WaterPath_House1_Text_BlankChartOfSomeSort
	releaseall
	end

SixIsland_WaterPath_House1_EventScript_SizeRecordNonEmpty::
	special GetHeracrossSizeRecordInfo
	msgbox SixIsland_WaterPath_House1_Text_BiggestHeracrossIsXSize
	releaseall
	end

SixIsland_WaterPath_House1_Text_LoveItNeedItHeracross::
	.string "¡Pin, pin, Pinsir! ¡Con sus\n"
	.string "grandes cuernos es el rey bicho!\l"
	.string "¡Yo quiero un Pinsir!$"

SixIsland_WaterPath_House1_Text_MayIMeasureHeracross::
	.string "¡Iiiiih! ¡Es un Pinsir!\p"
	.string "Por favor, por favor, ¿puedo medirlo?$"

SixIsland_WaterPath_House1_Text_ItsXSizeDeserveReward::
	.string "¡Iiiih, mide {STR_VAR_2}! ¡Nunca había\n"
	.string "visto nada igual! ¡Mereces un premio!$"

SixIsland_WaterPath_House1_Text_WantToSeeBiggerOne::
	.string "Quiero ver un Pinsir muchísimo más\n"
	.string "grande que ese.\p"
	.string "¡Oh, cómo adoro a los Pinsir grandes!$"

SixIsland_WaterPath_House1_Text_ItsXSizeSameAsBefore::
	.string "¿Eh? {STR_VAR_2}…\n"
	.string "¡Oh, jo! Mide lo mismo que antes.$"

SixIsland_WaterPath_House1_Text_ItsXSizeYSizeWasBiggest::
	.string "Oh, solo {STR_VAR_2}.\n"
	.string "El Pinsir de antes era mayor.\p"
	.string "Medía {STR_VAR_3}, el más grande\n"
	.string "que me has traído.$"

SixIsland_WaterPath_House1_Text_ThisWontDo::
	.string "¡Oh, no! ¡Este no vale!\p"
	.string "¡Pinsir es mucho más macho y molón,\n"
	.string "y tiene unos cuernos preciosos!$"

SixIsland_WaterPath_House1_Text_YourBagIsFull::
	.string "Tu Mochila está llena.\n"
	.string "Mi premio no cabe.$"

SixIsland_WaterPath_House1_Text_BiggestHeracrossIsXSize::
	.string "El Pinsir más grande que he medido\n"
	.string "hasta ahora medía:\p"
	.string "¡{STR_VAR_3}!$"

SixIsland_WaterPath_House1_Text_BlankChartOfSomeSort::
	.string "Es una especie de tabla en blanco.\p"
	.string "Tiene huecos para apuntar algún\n"
	.string "tipo de récord.$"
