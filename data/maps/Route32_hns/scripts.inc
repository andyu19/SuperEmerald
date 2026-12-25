Route32_hns_MapScripts::
	.byte 0


Route32_EventScript_BaldingMan::
	lock
	faceplayer
	msgbox Route32_Text_CooltrainerM_Experiences, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_ROUTE32_BALDINGMAN, DIR_EAST
	release
	end

Route32_Text_CooltrainerM_Experiences::
	.string "Ciudad Malva está siguiendo este\n"
	.string "camino.\p"
	.string "Allí los Entrenadores pueden enseñarte\n"
	.string "un par de cosas sobre los Pokémon.$"

Route32_Text_RoarIntro::
	.string "¡GRUAAAAR! ¡LA GENTE HUYE CUANDO RUJO!\n"
	.string "¡PERO TÚ HAS VENIDO A MIRAR!\p"
	.string "¡ESO ME GUSTA! ¡TOMA ESTO!$"

SE_J_Route32_hns_Route32_EventScript_Roar::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOT_ROUTE32_ROAR, Route32_EventScript_RoarAfter
	msgbox Route32_Text_RoarIntro, MSGBOX_DEFAULT
	giveitem ITEM_TM_ROAR
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOT_ROUTE32_ROAR
Route32_EventScript_RoarAfter::
	msgbox Route32_Text_RoarAfter, MSGBOX_DEFAULT
	release
	end

Route32_Text_RoarAfter::
	.string "¡GRUAAAR! ¡ES RUGIDO!\p"
	.string "¡HASTA UN Pokémon TIENE QUE RUGIR\n"
	.string "PARA AHUYENTAR A SUS RIVALES!$"

Route32_EventScript_SuperPotion::
	finditem ITEM_SUPER_POTION
	end

Route32_EventScript_GreatBall::
	finditem ITEM_GREAT_BALL
	end

SE_J_Route32_hns_Route32_EventScript_Item_Bullet_Seed::
	finditem ITEM_TM_BULLET_SEED
	end

Route32_EventScript_YoungsterAlbert::
	trainerbattle_single TRAINER_ALBERT_HNS, Route32_Text_YoungsterAlbert_Seen, Route32_Text_YoungsterAlbert_Beaten
	msgbox Route32_Text_YoungsterAlbert_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_YoungsterAlbert_After::
	.string "Intentaré ser el mejor con mis\n"
	.string "favoritos.\p"
	.string "No uso los mismos Pokémon fuertes\n"
	.string "que todo el mundo.$"

Route32_Text_YoungsterAlbert_Beaten::
	.string "¡Qué fuerza!$"

Route32_Text_YoungsterAlbert_Seen::
	.string "No te había visto por aquí.\n"
	.string "Así que te crees fuerte, ¿eh?$"

Route32_EventScript_PicnickerLiz::
	trainerbattle_single TRAINER_LIZ_HNS, Route32_Text_PicnickerLiz1_Seen, Route32_Text_PicnickerLiz1_Beaten, Route32_EventScript_RegisterLiz
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchLiz
	msgbox Route32_Text_PicnickerLiz1_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_PicnickerLiz1_After::
	.string "Con lo bien que iba la charla…$"

Route32_EventScript_RematchLiz::
	trainerbattle_rematch TRAINER_LIZ_HNS, Route32_Text_LizRematchIntro, Route32_Text_LizRematchDefeat
	msgbox Route32_Text_LizPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_Text_LizPostRematch::
	.string "Con lo bien que iba la charla…$"

Route32_Text_LizRematchDefeat::
	.string "¡Oh! ¡Tengo que desahogarme!$"

Route32_Text_LizRematchIntro::
	.string "Ajá. Sí, y ¿sabes…?\p"
	.string "¿Perdona? ¿Un combate? Estoy al\n"
	.string "teléfono. Bueno, vale. Pero rapidito.$"

Route32_EventScript_RegisterLiz::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_LizRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_LIZ_HNS
	release
	end

Route32_Text_LizRegister::
	.string "Con lo bien que iba la charla…$"

Route32_Text_PicnickerLiz1_Beaten::
	.string "¡Oh! ¡Tengo que desahogarme!$"

Route32_Text_PicnickerLiz1_Seen::
	.string "Ajá. Sí, y ¿sabes…?\p"
	.string "¿Perdona? ¿Un combate? Estoy al\n"
	.string "teléfono. Bueno, vale. Pero rapidito.$"

Route32_EventScript_CamperRoland::
	trainerbattle_single TRAINER_ROLAND_HNS, Route32_Text_CamperRoland_Seen, Route32_Text_CamperRoland_Beaten
	msgbox Route32_Text_CamperRoland_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_CamperRoland_After::
	.string "Si no quieres luchar, no mires a\n"
	.string "nadie a los ojos.$"

Route32_Text_CamperRoland_Beaten::
	.string "Mmm. Qué decepción.$"

Route32_Text_CamperRoland_Seen::
	.string "Esa mirada… Me intriga.$"

Route32_EventScript_FisherRalph::
	trainerbattle_single TRAINER_RALPH_HNS, Route32_Text_FisherRalph1_Seen, Route32_Text_FisherRalph1_Beaten, Route32_EventScript_RegisterRalph
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_RematchRalph
	msgbox Route32_Text_FisherRalph1_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_FisherRalph1_After::
	.string "La pesca es una pasión para toda\n"
	.string "la vida.\p"
	.string "¡Y los Pokémon, amigos para toda\n"
	.string "la vida!$"

Route32_EventScript_RematchRalph::
	trainerbattle_rematch TRAINER_RALPH_HNS, Route32_Text_RalphRematchIntro, Route32_Text_RalphRematchDefeat
	msgbox Route32_Text_RalphPostRematch, MSGBOX_AUTOCLOSE
	end

Route32_Text_RalphPostRematch::
	.string "La pesca es una pasión para toda\n"
	.string "la vida.\p"
	.string "¡Y los Pokémon, amigos para toda\n"
	.string "la vida!$"

Route32_Text_RalphRematchDefeat::
	.string "¡Bah! Quise ir demasiado deprisa…$"

Route32_Text_RalphRematchIntro::
	.string "Se me dan muy bien la pesca y los\n"
	.string "Pokémon.\p"
	.string "¡No pienso perder contra gente\n"
	.string "tan joven!$"

Route32_EventScript_RegisterRalph::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route32_Text_RalphRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_RALPH_HNS
	release
	end

Route32_Text_RalphRegister::
	.string "La pesca es una pasión para toda\n"
	.string "la vida.\p"
	.string "¡Y los Pokémon, amigos para toda\n"
	.string "la vida!$"

Route32_Text_FisherRalph1_Beaten::
	.string "¡Bah! Quise ir demasiado deprisa…$"

Route32_Text_FisherRalph1_Seen::
	.string "Se me dan muy bien la pesca y los\n"
	.string "Pokémon.\p"
	.string "¡No pienso perder contra gente\n"
	.string "tan joven!$"

Route32_EventScript_FisherHenry::
	trainerbattle_single TRAINER_HENRY_HNS, Route32_Text_FisherHenry_Seen, Route32_Text_FisherHenry_Beaten
	msgbox Route32_Text_FisherHenry_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_FisherHenry_After::
	.string "Los Pokémon recién atrapados no son\n"
	.string "rival para los bien criados.$"

Route32_Text_FisherHenry_Beaten::
	.string "¿SALPICADURA?$"

Route32_Text_FisherHenry_Seen::
	.string "¿Mis Pokémon? ¡Recién pescados!$"

Route32_EventScript_FisherJustin::
	trainerbattle_single TRAINER_JUSTIN_HNS, Route32_Text_FisherJustin_Seen, Route32_Text_FisherJustin_Beaten
	msgbox Route32_Text_FisherJustin_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_FisherJustin_After::
	.string "Calma y serenidad… La esencia de la\n"
	.string "pesca y la de los Pokémon es la misma.$"

Route32_Text_FisherJustin_Beaten::
	.string "¡Chof!$"

Route32_Text_FisherJustin_Seen::
	.string "¡Hala!\p"
	.string "¡Se me ha escapado el pez por tu culpa!$"

Route32_EventScript_YoungsterGordon::
	trainerbattle_single TRAINER_GORDON_HNS, Route32_Text_YoungsterGordon_Seen, Route32_Text_YoungsterGordon_Beaten
	msgbox Route32_Text_YoungsterGordon_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_YoungsterGordon_After::
	.string "La hierba está llena de cosas que\n"
	.string "se pegan.$"

Route32_Text_YoungsterGordon_Beaten::
	.string "Porras. Creía que podía ganar.$"

Route32_Text_YoungsterGordon_Seen::
	.string "¡He encontrado buenos Pokémon\n"
	.string "en la hierba!\p"
	.string "¡Creo que con ellos lo conseguiré!$"

Route32_EventScript_SlowpokeTail::
	lock
	faceplayer
	msgbox Route32_Text_SlowpokeTailOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, TRUE, Route32_EventScript_SlowpokeTail2
	msgbox Route32_Text_RefusedSlowpokeTail, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Text_RefusedSlowpokeTail::
	.string "¿No la quieres?\n"
	.string "Pues largo. ¡Fuera!$"

Route32_EventScript_SlowpokeTail2::
	msgbox Route32_Text_ThoughtKidsLoaded, MSGBOX_DEFAULT
	closemessage
	release
	end

Route32_Text_ThoughtKidsLoaded::
	.string "¡Bah! Creía que la juventud de hoy\n"
	.string "nadaba en dinero…$"

Route32_Text_SlowpokeTailOffer::
	.string "¿Qué te parecería esta sabrosa y\n"
	.string "nutritiva COLA SLOWPOKE?\p"
	.string "Ahora mismo, para ti, ¡solo 1 000 000 ¥!\p"
	.string "¡Seguro que la quieres!$"

Route32_EventScript_GreatBallII::
	finditem ITEM_GREAT_BALL
	end

Route32_EventScript_BirdkeeperPeter::
	trainerbattle_single TRAINER_PETER_HNS, Route32_Text_BirdKeeperPeter_Seen, Route32_Text_BirdKeeperPeter_Beaten
	msgbox Route32_Text_BirdKeeperPeter_After, MSGBOX_AUTOCLOSE
	end

Route32_Text_BirdKeeperPeter_After::
	.string "Debería volver a entrenar en el\n"
	.string "Gimnasio de Ciudad Malva.$"

Route32_Text_BirdKeeperPeter_Beaten::
	.string "Sé cuáles son mis puntos débiles.$"

Route32_Text_BirdKeeperPeter_Seen::
	.string "¡Cuántas Medallas! ¡A ver qué tal te\n"
	.string "va con mis Pokémon ave!$"

Route32_Text_MeetFrieda::
    .string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Frieda:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Yuju! ¡Por fin es viernes!\p"
    .string "Tras una larga semana, me gusta venir\n"
    .string "aquí a ver a los pescadores.$"

SE_J_Route32_hns_Route32_EventScript_Frieda::
	msgbox Route32_Text_MeetFrieda, MSGBOX_NPC
	end

Route32_EventScript_Sign1::
	lock
	msgbox Route32_Text_Sign1, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Text_Sign1::
	.string "Ruta 32\p"
	.string "Ciudad Malva - Pueblo Azalea$"

Route32_EventScript_Sign2::
	lock
	msgbox Route32_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Text_Sign2::
	.string "Ruinas Alfa\n"
	.string "ENTRADA ESTE$"

Route32_EventScript_Sign3::
	lock
	msgbox Route32_Text_Sign3, MSGBOX_SIGN
	closemessage
	release
	end

Route32_Text_Sign3::
	.string "Cueva Unión\n"
	.string "MÁS ADELANTE$"
