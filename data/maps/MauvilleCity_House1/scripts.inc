MauvilleCity_House1_MapScripts::
	.byte 0

MauvilleCity_House1_EventScript_RockSmashDude::
	lock
	faceplayer
	checkitem ITEM_HM_ROCK_SMASH
	goto_if_eq VAR_RESULT, TRUE, MauvilleCity_House1_EventScript_ReceivedRockSmash
	msgbox MauvilleCity_House1_Text_ImRockSmashDudeTakeThis, MSGBOX_DEFAULT
	giveitem ITEM_HM_ROCK_SMASH
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_HM_ROCK_SMASH
	setflag FLAG_HIDE_ROUTE_111_ROCK_SMASH_TIP_GUY
	msgbox MauvilleCity_House1_Text_ExplainRockSmash, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_EventScript_ReceivedRockSmash::
	msgbox MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock, MSGBOX_DEFAULT
	release
	end

MauvilleCity_House1_Text_ImRockSmashDudeTakeThis:
	.string "¡Yuju!\p"
	.string "He oído que la gente me llama el TIPO\n"
	.string "DEL GOLPE ROCA, pero me parece un\l"
	.string "poco despectivo.\p"
	.string "Creo que merezco algo más de respeto,\n"
	.string "como el SEÑOR DEL GOLPE ROCA.\p"
	.string "¡Yuju!\p"
	.string "En fin, tus Pokémon parecen\n"
	.string "bastante fuertes.\p"
	.string "¡Eso me gusta!\n"
	.string "¡Toma, esta MÁQUINA OCULTA!$"

MauvilleCity_House1_Text_ExplainRockSmash:
	.string "Esa MO contiene GOLPE ROCA.\p"
	.string "Si te encuentras rocas grandes que\n"
	.string "te cortan el paso…\p"
	.string "¡Usa ese movimiento de MO y quítalas\n"
	.string "de en medio a golpes!\p"
	.string "¡Sí, señor! ¡A romper rocas, digo yo!\n"
	.string "¡Yuju!$"

MauvilleCity_House1_Text_MonCanFlyOutOfSmashedRock:
	.string "Ah, sí, si rompes una roca, puede que\n"
	.string "salga un Pokémon que estaba escondido.\p"
	.string "¡Yuju!$"

