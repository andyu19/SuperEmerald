CanalaveCity_House3_sinnoh_MapScripts::
	.byte 0


CanalaveCity_House3_EventScript_PtNpc1::
	lock
	goto_if_unset FLAG_SYS_GAME_CLEAR, CanalaveCity_House3_EventScript_SNBoyAwake
	goto_if_set FLAG_SN_ELDRITCH_SON_WOKE, CanalaveCity_House3_EventScript_SNBoyScary
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, FALSE, CanalaveCity_House3_EventScript_SNBoyThrash
	msgbox CanalaveCity_House3_Text_SNWingGlows, MSGBOX_DEFAULT
	playfanfare MUS_HEAL
	waitfanfare
	applymovement LOCALID_ELDRITCH_BOY, Common_Movement_ExclamationMark
	waitmovement 0
	msgbox CanalaveCity_House3_Text_SNWokeUp, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_SN_ELDRITCH_SON_WOKE
	applymovement LOCALID_ELDRITCH_MOM, Common_Movement_ExclamationMark
	waitmovement 0
	sn_walktoplayer LOCALID_ELDRITCH_MOM, SN_SPEED_FAST, 0, 0
	waitmovement LOCALID_ELDRITCH_MOM
	sn_playerface LOCALID_ELDRITCH_MOM, 1
	waitmovement OBJ_EVENT_ID_PLAYER
	msgbox CanalaveCity_House3_Text_SNYoureAwake, MSGBOX_DEFAULT
	msgbox CanalaveCity_House3_Text_SNNeverForget, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNNeverForget::
	.string "¡Gracias! ¡Nunca te olvidaremos!$"

CanalaveCity_House3_Text_SNYoureAwake::
	.string "¡Ay, madre mía! ¡Estás despierto!\p"
	.string "Oh, hijo mío… No… no sé qué decir…$"

CanalaveCity_House3_Text_SNWokeUp::
	.string "¡El niño se ha despertado!$"

CanalaveCity_House3_Text_SNWingGlows::
	.string "El niño no para de agitarse en sueños.\p"
	.string "La Pluma Lunar de {PLAYER} empezó\n"
	.string "a brillar…\p"
	.string "¡El rostro dormido del niño se volvió\n"
	.string "tranquilo y sereno!$"

CanalaveCity_House3_EventScript_SNBoyThrash::
	msgbox CanalaveCity_House3_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_PtNpc1::
	.string "El niño no para de agitarse en sueños.\p"
	.string "Parece que sufre mucho…\n"
	.string "Está murmurando algo…\p"
	.string "“DAR… DARK… me… mira…”$"

CanalaveCity_House3_EventScript_SNBoyScary::
	faceplayer
	msgbox CanalaveCity_House3_Text_SNScary, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNScary::
	.string "No podía despertarme… Lo vi…\p"
	.string "Era un sueño que daba miedo…\n"
	.string "Un lugar oscuro…\p"
	.string "Y había un Pokémon oscuro…\p"
	.string "Pero, papá, mamá…\n"
	.string "siempre oía sus voces…$"

CanalaveCity_House3_EventScript_SNBoyAwake::
	faceplayer
	msgbox CanalaveCity_House3_Text_SNSailor, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNSailor::
	.string "¡Voy a ser marinero como mi papá!\p"
	.string "¡Es todo un hombre!\n"
	.string "¡Ni el mar le da miedo!\p"
	.string "¡Ah, pero ser LÍDER de Gimnasio también\n"
	.string "molaría! ¡Acerón es genial!$"

CanalaveCity_House3_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_SN_ELDRITCH_SON_WOKE, CanalaveCity_House3_EventScript_SNMomThanks
	goto_if_set FLAG_SYS_GAME_CLEAR, CanalaveCity_House3_EventScript_SNMomWorried
	msgbox CanalaveCity_House3_Text_SNEnergy, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNEnergy::
	.string "¡Nuestro hijo tiene demasiada energía!\n"
	.string "…¡Así es como tiene que ser!$"

CanalaveCity_House3_EventScript_SNMomWorried::
	msgbox CanalaveCity_House3_Text_PtNpc2, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_PtNpc2::
	.string "Nunca pensé que nuestro hijo caería\n"
	.string "en esta pesadilla sin fin…\p"
	.string "Ya pasó antes en Canal…\p"
	.string "Hubo gente que no despertaba de\n"
	.string "sus pesadillas…\p"
	.string "…Es decir, hasta que la despertaron\n"
	.string "con algo llamado Pluma Lunar.\p"
	.string "Mi marido fue a buscar una a Isla\n"
	.string "Plenilunio, pero no lo logró…\p"
	.string "¿Hará falta alguien que entrene\n"
	.string "Pokémon? Sentimos tanta impotencia…$"

CanalaveCity_House3_EventScript_SNMomThanks::
	msgbox CanalaveCity_House3_Text_SNCantThank, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House3_Text_SNCantThank::
	.string "¡Gracias! ¡Nunca podremos\n"
	.string "agradecértelo bastante!$"
