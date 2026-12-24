Route46_hns_MapScripts::
	.byte 0


Route46_EventScript_Item_Revive::
	finditem ITEM_REVIVE
	end

Route46_EventScript_Ted::
	trainerbattle_single TRAINER_TED_HNS, Route46_Text_CamperTedSeen, Route46_Text_CamperTedBeaten
	msgbox Route46_Text_CamperTedAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_Text_CamperTedAfterBattle::
	.string "He hecho lo que he podido,\n"
	.string "pero no ha bastado.\p"
	.string "Sin excusas: admito que he perdido.$"

Route46_Text_CamperTedBeaten::
	.string "¿Q-qué…?$"

Route46_Text_CamperTedSeen::
	.string "¡Yo también crío Pokémon!\p"
	.string "¿Luchas conmigo?$"

Route46_EventScript_Erin::
	trainerbattle_single TRAINER_ERIN_HNS, Route46_Text_PicnickerErinSeen, Route46_Text_PicnickerErinBeaten, Route46_EventScript_RegisterErin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route46_EventScript_RematchErin
	msgbox Route46_Text_PicnickerErinAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_Text_PicnickerErinAfterBattle::
	.string "He estado en muchos Gimnasios,\n"
	.string "pero mi favorito es el de Trigal.\p"
	.string "¡Está lleno de flores bonitas!$"

Route46_EventScript_RematchErin::
	trainerbattle_rematch TRAINER_ERIN_HNS, Route46_Text_ErinRematchIntro, Route46_Text_ErinRematchDefeat
	msgbox Route46_Text_ErinPostRematch, MSGBOX_AUTOCLOSE
	end

Route46_Text_ErinPostRematch::
	.string "He estado en muchos Gimnasios,\n"
	.string "pero mi favorito es el de Trigal.\p"
	.string "¡Está lleno de flores bonitas!$"

Route46_Text_ErinRematchDefeat::
	.string "¡Oh, porras!$"

Route46_Text_ErinRematchIntro::
	.string "¡Yo también crío Pokémon!\p"
	.string "¿Luchas conmigo?$"

Route46_EventScript_RegisterErin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route46_Text_ErinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ERIN_HNS
	release
	end

Route46_Text_ErinRegister::
	.string "He estado en muchos Gimnasios,\n"
	.string "pero mi favorito es el de Trigal.\p"
	.string "¡Está lleno de flores bonitas!$"

Route46_Text_PicnickerErinBeaten::
	.string "¡Oh, porras!$"

Route46_Text_PicnickerErinSeen::
	.string "¡Yo también crío Pokémon!\p"
	.string "¿Luchas conmigo?$"

Route46_EventScript_Bailey::
	trainerbattle_single TRAINER_BAILEY_HNS, Route46_Text_HikerBaileySeen, Route46_Text_HikerBaileyBeaten
	msgbox Route46_Text_HikerBaileyAfterBattle, MSGBOX_AUTOCLOSE
	end

Route46_Text_HikerBaileyAfterBattle::
	.string "Se acabó. No me importa.\n"
	.string "Los MONTAÑEROS somos así.$"

Route46_Text_HikerBaileyBeaten::
	.string "¡Piedad! ¡Ya he visto tu poder!$"

Route46_Text_HikerBaileySeen::
	.string "¡Muy bien! ¡Te enseñaré el poder de\n"
	.string "los Pokémon de montaña!$"

Route46_EventScript_Sign::
	lock
	msgbox Route46_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route46_Text_Sign::
	.string "Ruta 46\n"
	.string "CAMINO DE MONTAÑA$"
