.equ GAVE_PROFILE,  VAR_TEMP_1

MysteryEventClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq GAVE_PROFILE, TRUE, EventScript_AlreadyGaveProfile
	goto_if_set FLAG_SYS_SET_TRAINER_CARD_PROFILE, EventScript_GivenProfileBefore
	msgbox Text_IdLoveToHearYourProfile
	goto EventScript_AskForProfile
	end

EventScript_AlreadyGaveProfile:
	msgbox Text_TellMoreNextTime
	release
	end

EventScript_AskForProfile:
	message Text_TellMeWhatsYourProfile
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, EventScript_AcceptGiveProfile
	case 1, EventScript_DeclineGiveProfile
	case 2, EventScript_ProfileInfo
	case MULTI_B_PRESSED, EventScript_DeclineGiveProfile
	end

EventScript_ProfileInfo:
	msgbox Text_ExplainProfile
	goto EventScript_AskForProfile
	end

EventScript_AcceptGiveProfile:
	msgbox Text_WhatsYourProfile
	closemessage
	goto EventScript_GiveProfile
	end

EventScript_CancelGiveProfile:
	msgbox Text_DecidedNotTo
	release
	end

EventScript_GaveProfile:
	setvar GAVE_PROFILE, TRUE
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox Text_ProfileSaysSomethingAboutYou
	release
	end

EventScript_DeclineGiveProfile:
	msgbox Text_DontBeLikeThat
	release
	end

EventScript_GivenProfileBefore:
	msgbox Text_HiWeMeetAgain
	goto EventScript_AskForNewProfile
	end

EventScript_AskForNewProfile:
	message Text_ChangeYourProfile
	waitmessage
	multichoice 18, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, EventScript_AcceptGiveNewProfile
	case 1, EventScript_DeclineGiveNewProfile
	case 2, EventScript_ProfileInfo2
	@case MULTI_B_PRESSED, EventScript_DeclineGiveNewProfile
	end

EventScript_ProfileInfo2:
	msgbox Text_ExplainProfile
	goto EventScript_AskForNewProfile
	end

EventScript_AcceptGiveNewProfile:
	msgbox Text_WhatAreYouLikeNow
	closemessage
	goto EventScript_GiveProfile
	end

EventScript_DeclineGiveNewProfile:
	msgbox Text_LikeProfileWayItIs
	release
	end

EventScript_GaveSpecialProfile:
	setvar GAVE_PROFILE, TRUE
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox Text_HeardThatBefore
	release
	end

EventScript_GiveProfile:
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_0x8004, 0, EventScript_GaveSpecialProfile
	goto_if_eq VAR_RESULT, FALSE, EventScript_CancelGiveProfile
	goto_if_eq VAR_RESULT, TRUE, EventScript_GaveProfile
	end

Text_IdLoveToHearYourProfile:
	.string "¡Hola, qué alegría conocerte!\p"
	.string "…Qué poca simpatía.\n"
	.string "¿Qué tal si me devuelves el saludo?\p"
	.string "Venga, háblame de ti.\p"
	.string "¡Me encantaría oír tu perfil!$"

Text_TellMeWhatsYourProfile:
	.string "Cuéntame algo bueno de ti.\n"
	.string "¿Cuál es tu perfil?$"

Text_ExplainProfile:
	.string "Un perfil se escribe con cuatro\n"
	.string "palabras o expresiones.\p"
	.string "Hay muchísimas palabras entre las\n"
	.string "que elegir para tu perfil.\p"
	.string "Las palabras y expresiones están\n"
	.string "organizadas en grupos muy prácticos.\p"
	.string "Primero elige un grupo y, después,\n"
	.string "una palabra o expresión.\p"
	.string "…Es más fácil de lo que parece.\n"
	.string "¿Por qué no lo pruebas?$"

Text_WhatsYourProfile:
	.string "¿Cuál es tu perfil?$"

Text_DontBeLikeThat:
	.string "Jo… No seas así.\n"
	.string "Puedes contarme tu perfil.$"

Text_DecidedNotTo:
	.string "Oh, ¿has decidido que no?\n"
	.string "Qué poco te duran las ideas, ¿eh?$"

Text_HiWeMeetAgain:
	.string "¡Hola! ¡Volvemos a vernos!$"

Text_ChangeYourProfile:
	.string "¿Quieres cambiar tu perfil?$"

Text_WhatAreYouLikeNow:
	.string "¿Cómo eres ahora?\n"
	.string "Me encantaría saberlo.$"

Text_LikeProfileWayItIs:
	.string "Vale, te gusta tu perfil tal y como está.\p"
	.string "Yo pienso lo mismo.$"

Text_ProfileSaysSomethingAboutYou:
	.string "Mmm, mmm…\p"
	.string "Tu perfil dice mucho sobre cómo eres.\p"
	.string "¡Ahora que te conozco mejor, nuestra\n"
	.string "amistad es más fuerte que nunca!$"

Text_HeardThatBefore:
	.string "Oh, eso ya lo había oído antes…\p"
	.string "Creo que mi prima, que vive muy lejos,\n"
	.string "lo decía siempre.$"

Text_TellMoreNextTime:
	.string "¡Cuéntame más cosas de ti la\n"
	.string "próxima vez!$"
