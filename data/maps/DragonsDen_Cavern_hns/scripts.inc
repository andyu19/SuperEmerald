DragonsDen_Cavern_hns_MapScripts::
	.byte 0

DragonsDen_Cavern_EventScript_Darin::
	trainerbattle_single TRAINER_DARIN_HNS, DragonsDen_Cavern_Text_CooltrainermDarinSeen, DragonsDen_Cavern_Text_CooltrainermDarinBeaten
	msgbox DragonsDen_Cavern_Text_CooltrainermDarinAfter, MSGBOX_AUTOCLOSE
	end

DragonsDen_Cavern_Text_CooltrainermDarinAfter::
    .string "En el SANTUARIO de ahí delante vive el\n"
    .string "MAESTRO de nuestro clan de dragones.\p"
    .string "¡No se puede entrar así como así!$"

DragonsDen_Cavern_Text_CooltrainermDarinBeaten::
    .string "¡Q-qué fuerza!$"

DragonsDen_Cavern_Text_CooltrainermDarinSeen::
    .string "¡Tú! ¿Cómo te atreves a entrar\n"
    .string "sin permiso?$"

DragonsDen_Cavern_EventScript_TwinPia::
	trainerbattle_double TRAINER_LEA_AND_PIA_HNS, DragonsDen_Cavern_Text_TwinsLeaandPia2Seen, DragonsDen_Cavern_Text_TwinsLeaandPia2Beaten, SE_Text_NeedsTwoMons_Pia
	special GetPlayerBigGuyGirlString
	msgbox DragonsDen_Cavern_Text_TwinsLeaandPia2After, MSGBOX_DEFAULT
	release
	end

DragonsDen_Cavern_Text_TwinsLeaandPia2After::
    .string "Nos vamos a chivar.\p"
    .string "El MAESTRO se enfadará contigo.$"

DragonsDen_Cavern_Text_TwinsLeaandPia2Beaten::
    .string "Qué malas pulgas.$"

DragonsDen_Cavern_Text_TwinsLeaandPia2Seen::
    .string "¿Tú quién eres?$"

DragonsDen_Cavern_EventScript_TwinLea::
	trainerbattle_double TRAINER_LEA_AND_PIA_HNS, DragonsDen_Cavern_Text_TwinsLeaandPia1Seen, DragonsDen_Cavern_Text_TwinsLeaandPia1Beaten, SE_Text_NeedsTwoMons_Lea
	special GetPlayerBigGuyGirlString
	msgbox DragonsDen_Cavern_Text_TwinsLeaandPia1After, MSGBOX_DEFAULT
	release
	end

DragonsDen_Cavern_Text_TwinsLeaandPia1After::
    .string "Ha sido como luchar contra\n"
    .string "Lance.$"

DragonsDen_Cavern_Text_TwinsLeaandPia1Beaten::
    .string "Ayayay.$"

DragonsDen_Cavern_Text_TwinsLeaandPia1Seen::
    .string "No te conocemos de nada.$"

DragonsDen_Cavern_EventScript_Cara::
	trainerbattle_single TRAINER_CARA_HNS, DragonsDen_Cavern_Text_CooltrainerfCaraSeen, DragonsDen_Cavern_Text_CooltrainerfCaraBeaten
	msgbox DragonsDen_Cavern_Text_CooltrainerfCaraAfter, MSGBOX_AUTOCLOSE
	end

DragonsDen_Cavern_Text_CooltrainerfCaraAfter::
    .string "Pronto el MAESTRO me dará permiso\n"
    .string "para usar dragones.\p"
    .string "Cuando lo tenga, entrenaré dragones\n"
    .string "de forma admirable y me ganaré la\l"
    .string "aprobación del MAESTRO.$"

DragonsDen_Cavern_Text_CooltrainerfCaraBeaten::
    .string "¡Ay, madre, he perdido!$"

DragonsDen_Cavern_Text_CooltrainerfCaraSeen::
    .string "¡No deberías estar aquí!$"

DragonsDen_Cavern_EventScript_Item_PP_Max::
	finditem ITEM_PP_MAX
	end

DragonsDen_Cavern_EventScript_Item_Max_Potion::
	finditem ITEM_MAX_POTION
	end

DragonsDen_Cavern_EventScript_Item_Dragon_Fang::
	finditem ITEM_DRAGON_FANG
	end
