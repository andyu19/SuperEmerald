ProfileMan_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_SYS_CHAT_USED, ProfileMan_EventScript_GivenProfileBefore
	msgbox ProfileMan_Text_CollectTrainerProfiles, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_AskToSeeProfile::
	msgbox ProfileMan_Text_MayISeeYourProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateProfile
	case 1, ProfileMan_EventScript_DeclineShowProfile
	case 2, ProfileMan_EventScript_Info
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineShowProfile
	end

ProfileMan_EventScript_Info::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeProfile
	end

ProfileMan_EventScript_CreateProfile::
	msgbox ProfileMan_Text_LetsSeeItThen, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_CancelShowProfile::
	msgbox ProfileMan_Text_NotIntoItRightNow, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_ShowProfile::
	setvar VAR_0x8004, 0
	special ShowEasyChatProfile
	waitmessage
	delay 80
	msgbox ProfileMan_Text_FantasticProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_DeclineShowProfile::
	msgbox ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile, MSGBOX_DEFAULT
	release
	end

ProfileMan_EventScript_GivenProfileBefore::
	msgbox ProfileMan_Text_YouHaveWonderfulSmile, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_AskToSeeNewProfile::
	msgbox ProfileMan_Text_MayISeeYourNewProfile, MSGBOX_DEFAULT
	multichoice 17, 6, MULTI_YESNOINFO_2, FALSE
	switch VAR_RESULT
	case 0, ProfileMan_EventScript_CreateNewProfile
	case 1, ProfileMan_EventScript_DeclineNewProfile
	case 2, ProfileMan_EventScript_InfoNewProfile
	case MULTI_B_PRESSED, ProfileMan_EventScript_DeclineNewProfile
	end

ProfileMan_EventScript_InfoNewProfile::
	msgbox ProfileMan_Text_EasyChatExplanation, MSGBOX_DEFAULT
	goto ProfileMan_EventScript_AskToSeeNewProfile
	end

ProfileMan_EventScript_CreateNewProfile::
	msgbox ProfileMan_Text_EvenBetterThanLastProfile, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, EASY_CHAT_TYPE_PROFILE
	call Common_ShowEasyChatScreen
	lock
	faceplayer
	goto_if_eq VAR_RESULT, 0, ProfileMan_EventScript_CancelShowProfile
	goto_if_eq VAR_RESULT, 1, ProfileMan_EventScript_ShowProfile
	end

ProfileMan_EventScript_DeclineNewProfile::
	msgbox ProfileMan_Text_LikeProfileWayItIs, MSGBOX_DEFAULT
	release
	end

@ Unused
ProfileMan_EventScript_Ret::
	return

ProfileMan_Text_CollectTrainerProfiles:
	.string "¡Hola, buenas!\n"
	.string "Tienes una sonrisa maravillosa.\p"
	.string "Tengo una afición: colecciono perfiles\n"
	.string "de Entrenadores Pokémon.$"

ProfileMan_Text_MayISeeYourProfile:
	.string "Así que, ¿qué me dices?\n"
	.string "¿Me enseñas tu perfil?$"

ProfileMan_Text_EasyChatExplanation:
	.string "Creas tu propio perfil juntando cuatro\n"
	.string "palabras o expresiones.\p"
	.string "Te enseñaré un ejemplo de perfil con\n"
	.string "cuatro fragmentos de texto.\p"
	.string "Puedes cambiar esos cuatro fragmentos\n"
	.string "por otros como quieras para crear\l"
	.string "tu propio perfil.\p"
	.string "Hay muchísimos fragmentos de texto\n"
	.string "que puedes usar.\p"
	.string "Están organizados en grupos, como\n"
	.string "Pokémon, estilo de vida o aficiones,\l"
	.string "para que sea más fácil buscarlos.\p"
	.string "Primero elige un grupo para ver la\n"
	.string "lista de opciones.\p"
	.string "Luego, escoge la que quieras.\p"
	.string "Repite con el resto y tendrás tu\n"
	.string "propio perfil.$"

ProfileMan_Text_LetsSeeItThen:
	.string "¡Sí! ¡Gracias! A ver, enséñamelo.$"

ProfileMan_Text_ImagineYouWouldHaveWonderfulProfile:
	.string "Oh, no, ¿de verdad?\p"
	.string "Me imagino que alguien como tú tendría\n"
	.string "un perfil maravilloso…$"

ProfileMan_Text_NotIntoItRightNow:
	.string "¿Oh? ¿Ahora no te apetece?\p"
	.string "Bueno, ¡a mí me va bien cuando sea!$"

ProfileMan_Text_YouHaveWonderfulSmile:
	.string "¡Hola, buenas!\n"
	.string "Tienes una sonrisa maravillosa.$"

ProfileMan_Text_MayISeeYourNewProfile:
	.string "¿Me enseñas tu nuevo perfil?$"

ProfileMan_Text_EvenBetterThanLastProfile:
	.string "¡Sí! ¡Gracias!\p"
	.string "Espero que sea aún mejor que el que\n"
	.string "me enseñaste antes.$"

ProfileMan_Text_LikeProfileWayItIs:
	.string "Oh, te gusta tu perfil tal y como está.\p"
	.string "No me extraña: ya es un perfil\n"
	.string "maravilloso.$"

ProfileMan_Text_FantasticProfile:
	.string "¡F-fantástico!\p"
	.string "¡Tu perfil es maravilloso!\n"
	.string "De verdad dice cómo eres.\p"
	.string "¡Cualquiera que lo oiga caerá bajo\n"
	.string "tu hechizo!\p"
	.string "¡Gracias!$"

@ Unused
ProfileMan_Text_YouKnowSecretSaying:
	.string "¿Oh? ¡Conoces la frase secreta!\p"
	.string "¡Eso quiere decir que ya formas parte\n"
	.string "del CLUB DE EVENTOS MISTERIOSOS!$"
