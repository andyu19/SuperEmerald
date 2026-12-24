SilphCo_11F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_11F_OnLoad
	.byte 0

SilphCo_11F_OnLoad::
	call_if_unset FLAG_SILPH_11F_DOOR, EventScript_Close11FDoor
	end

SilphCo_11F_EventScript_President::
	lock
	faceplayer
	goto_if_set FLAG_SE_GIOVANNI_REWARD_PENDING, SilphCo_11F_EventScript_GiovanniReward
	call SE_EventScript_SilphPresidentGift
	goto_if_set FLAG_GOT_MASTER_BALL_FROM_SILPH, SilphCo_11F_EventScript_AlreadyGotMasterBall
	msgbox SilphCo_11F_Text_GiftForVisitingChampion
	checkitemspace ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, SilphCo_11F_EventScript_NoRoomForMasterBall
	giveitem_msg SilphCo_11F_Text_ObtainedMasterBallFromPresident, ITEM_MASTER_BALL, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox SilphCo_11F_Text_ThatsOurSecretPrototype
	setflag FLAG_GOT_MASTER_BALL_FROM_SILPH
	release
	end

SilphCo_11F_EventScript_GiovanniReward::
	msgbox SilphCo_11F_Text_GiovanniReward
	call SE_EventScript_GiveGiovanniReward
	call_if_set FLAG_SE_GIOVANNI_REWARD_PENDING, Common_EventScript_BagIsFull
	release
	end

SilphCo_11F_Text_GiovanniReward:
	.string "La policía devolvió las cajas.\n"
	.string "Tu Master Ball estaba en ellas.$"

SilphCo_11F_EventScript_NoRoomForMasterBall::
	msgbox SilphCo_11F_Text_YouHaveNoRoomForThis
	release
	end

SilphCo_11F_EventScript_AlreadyGotMasterBall::
	goto_if_ge VAR_SE_ROCKET_QUEST, 7, SilphCo_11F_EventScript_AfterGiovanni
	msgbox SilphCo_11F_Text_WelcomeBack
	release
	end

SilphCo_11F_EventScript_AfterGiovanni::
	msgbox SilphCo_11F_Text_AfterGiovanni
	release
	end

SilphCo_11F_EventScript_Secretary::
	msgbox SilphCo_11F_Text_SilphOpenToVisitors, MSGBOX_NPC
	end

SilphCo_11F_EventScript_FloorSign::
	msgbox SilphCo_11F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_11F_Text_GiftForVisitingChampion::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Te doy la bienvenida\n"
	.string "a Silph!\p"
	.string "Me han dicho que ganaste la Liga de\n"
	.string "Hoenn. Me gustaría que tuvieras esto.$"

SilphCo_11F_Text_ObtainedMasterBallFromPresident::
	.string "¡{PLAYER} obtuvo una Master Ball\n"
	.string "del PRESIDENTE!$"

SilphCo_11F_Text_ThatsOurSecretPrototype::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eso no se vende en\n"
	.string "ninguna parte.\p"
	.string "¡Es nuestro prototipo secreto,\n"
	.string "la Master Ball!\p"
	.string "¡Atrapa cualquier Pokémon sin\n"
	.string "fallar nunca!\p"
	.string "Eso sí, úsala con discreción.$"

SilphCo_11F_Text_YouHaveNoRoomForThis::
	.string "No tienes sitio para esto.$"

SilphCo_11F_Text_WelcomeBack::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Qué\n"
	.string "alegría verte de nuevo!\l"
	.string "Nuestros investigadores no paran.$"

SilphCo_11F_Text_AfterGiovanni::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Sin Giovanni,\n"
	.string "la investigación de Silph vuelve a\l"
	.string "ir sobre ruedas.\p"
	.string "Gracias por traer nuestro trabajo\n"
	.string "de Azulona.$"

SilphCo_11F_Text_SilphOpenToVisitors::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Secretaria:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\p"
	.string "Silph vuelve a estar abierta al público.\n"
	.string "Da gusto ver gente por aquí.$"

SilphCo_11F_Text_FloorSign::
	.string "Sede central de Silph S.A.\n"
	.string "11P$"

