CeruleanCity_House1_Frlg_MapScripts::
	.byte 0

CeruleanCity_House1_EventScript_BadgeGuy::
	lock
	faceplayer
	msgbox CeruleanCity_House1_Text_BadgesHaveAmazingSecrets
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeAnotherBadge::
	message CeruleanCity_House1_Text_DescribeWhichBadge
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BADGES
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, CeruleanCity_House1_EventScript_DescribeBoulderBadge
	case 1, CeruleanCity_House1_EventScript_DescribeCascadeBadge
	case 2, CeruleanCity_House1_EventScript_DescribeThunderBadge
	case 3, CeruleanCity_House1_EventScript_DescribeRainbowBadge
	case 4, CeruleanCity_House1_EventScript_DescribeSoulBadge
	case 5, CeruleanCity_House1_EventScript_DescribeMarshBadge
	case 6, CeruleanCity_House1_EventScript_DescribeVolcanoBadge
	case 7, CeruleanCity_House1_EventScript_DescribeEarthBadge
	case 8, CeruleanCity_House1_EventScript_StopDescribingBadges
	case 127, CeruleanCity_House1_EventScript_StopDescribingBadges
	end

CeruleanCity_House1_EventScript_DescribeBoulderBadge::
	msgbox CeruleanCity_House1_Text_AttackStatFlash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeCascadeBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv30Cut
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeThunderBadge::
	msgbox CeruleanCity_House1_Text_SpeedStatFly
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeRainbowBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv50Strength
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeSoulBadge::
	msgbox CeruleanCity_House1_Text_DefenseStatSurf
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeMarshBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv70RockSmash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeVolcanoBadge::
	msgbox CeruleanCity_House1_Text_SpStatsWaterfall
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeEarthBadge::
	msgbox CeruleanCity_House1_Text_AllMonsWillObeyYou
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_StopDescribingBadges::
	msgbox CeruleanCity_House1_Text_ComeVisitAnytime
	release
	end

CeruleanCity_House1_Text_BadgesHaveAmazingSecrets::
	.string "Solo los Entrenadores hábiles\n"
	.string "consiguen Medallas Pokémon.\p"
	.string "Veo que tienes al menos una.\p"
	.string "Esas Medallas guardan secretos\n"
	.string "asombrosos, ¿lo sabías?$"

CeruleanCity_House1_Text_DescribeWhichBadge::
	.string "A ver…\p"
	.string "¿Cuál de las ocho Medallas te explico?$"

CeruleanCity_House1_Text_ComeVisitAnytime::
	.string "Ven a verme cuando quieras.$"

CeruleanCity_House1_Text_AttackStatFlash::
	.string "El ATAQUE de todos tus Pokémon\n"
	.string "aumenta un poco.\p"
	.string "También te deja usar DESTELLO\n"
	.string "fuera del combate.$"

CeruleanCity_House1_Text_ObeyLv30Cut::
	.string "Te obedecerán los Pokémon hasta el Nv.\n"
	.string "30.\p"
	.string "Incluso los que recibas en\n"
	.string "intercambios.\p"
	.string "Pero los de nivel más alto serán\n"
	.string "rebeldes en combate.\p"
	.string "También te deja usar CORTE fuera\n"
	.string "del combate.$"

CeruleanCity_House1_Text_SpeedStatFly::
	.string "La VELOCIDAD de todos tus Pokémon\n"
	.string "aumenta un poco.\p"
	.string "También te deja usar VUELO fuera\n"
	.string "del combate.$"

CeruleanCity_House1_Text_ObeyLv50Strength::
	.string "Te obedecerán los Pokémon hasta el Nv.\n"
	.string "50.\p"
	.string "Incluso los que recibas en\n"
	.string "intercambios.\p"
	.string "Pero los de nivel más alto serán\n"
	.string "rebeldes en combate.\p"
	.string "También te deja usar FUERZA fuera\n"
	.string "del combate.$"

CeruleanCity_House1_Text_DefenseStatSurf::
	.string "La DEFENSA de todos tus Pokémon\n"
	.string "aumenta un poco.\p"
	.string "También te deja usar SURF fuera\n"
	.string "del combate.$"

CeruleanCity_House1_Text_ObeyLv70RockSmash::
	.string "Te obedecerán los Pokémon hasta el Nv.\n"
	.string "70.\p"
	.string "Incluso los que recibas en\n"
	.string "intercambios.\p"
	.string "Pero los de nivel más alto serán\n"
	.string "rebeldes en combate.\p"
	.string "También te deja usar GOLPE ROCA\n"
	.string "fuera del combate.$"

CeruleanCity_House1_Text_SpStatsWaterfall::
	.string "El AT. ESP. y la DEF. ESP.\n"
	.string "de todos tus Pokémon suben un poco.\p"
	.string "También te deja usar CASCADA fuera\n"
	.string "del combate.$"

CeruleanCity_House1_Text_AllMonsWillObeyYou::
	.string "¡Todos los Pokémon te obedecerán!$"

