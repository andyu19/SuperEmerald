Route33_hns_MapScripts::
	.byte 0


Route33_EventScript_HikerAnthony::
	trainerbattle_single TRAINER_ANTHONY_HNS, Route33_Text_HikerAnthony2Seen, Route33_Text_HikerAnthony2Beaten, Route33_EventScript_RegisterAnthony
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route33_EventScript_RematchAnthony
	msgbox Route33_Text_HikerAnthony2After, MSGBOX_AUTOCLOSE
	end

Route33_Text_HikerAnthony2After::
	.string "Los MONTAÑEROS damos lo mejor en\n"
	.string "las montañas.$"

Route33_EventScript_RematchAnthony::
	trainerbattle_rematch TRAINER_ANTHONY_HNS, Route33_Text_AnthonyRematchIntro, Route33_Text_AnthonyRematchDefeat
	msgbox Route33_Text_AnthonyPostRematch, MSGBOX_AUTOCLOSE
	end

Route33_Text_AnthonyPostRematch::
	.string "Los MONTAÑEROS damos lo mejor en\n"
	.string "las montañas.$"

Route33_Text_AnthonyRematchDefeat::
	.string "¡Hala! ¡Tienes más energía que yo!$"

Route33_Text_AnthonyRematchIntro::
	.string "He cruzado el túnel, pero aún me\n"
	.string "sobra energía.$"

Route33_EventScript_RegisterAnthony::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route33_Text_AnthonyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ANTHONY_HNS
	release
	end

Route33_Text_AnthonyRegister::
	.string "Los MONTAÑEROS damos lo mejor en\n"
	.string "las montañas.$"

Route33_Text_HikerAnthony2Beaten::
	.string "¡Hala! ¡Tienes más energía que yo!$"

Route33_Text_HikerAnthony2Seen::
	.string "He cruzado el túnel, pero aún me\n"
	.string "sobra energía.$"

Route33_EventScript_Lass::
	lock
	faceplayer
	msgbox Route33_Text_Lass, MSGBOX_DEFAULT
	closemessage
	release
	end

Route33_Text_Lass::
	.string "Uf, uf…\p"
	.string "Esa cueva era más grande de lo\n"
	.string "que esperaba.\p"
	.string "Me cansé de tanto buscar un Marill,\n"
	.string "así que salí.$"
