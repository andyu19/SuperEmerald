EcruteakCity_Gym_hns_MapScripts::
	.byte 0


EcruteakCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_Gym_EventScript_GymGuy2
	msgbox EcruteakCity_GymGuideText, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_GymGuideText::
	.string "Mira dónde pisas en la oscuridad.\p"
	.string "¡El Gengar de Morti es tan traicionero\n"
	.string "como el camino de este Gimnasio!$"

EcruteakCity_Gym_EventScript_GymGuy2::
	msgbox EcruteakCity_GymGuideWinText, MSGBOX_DEFAULT
	release
	end	

EcruteakCity_GymGuideWinText::
	.string "¡Uf, {PLAYER}! ¡Qué bien lo has hecho!\p"
	.string "¡Yo estaba en un rincón temblando\n"
	.string "de puro terror!$"

EcruteakCity_Gym_EventScript_Jeffrey::
	trainerbattle_single TRAINER_JEFFREY_HNS, SageJeffreySeenText, SageJeffreyBeatenText
	msgbox SageJeffreyAfterBattleText, MSGBOX_AUTOCLOSE
	end

SageJeffreyAfterBattleText::
	.string "¿De dónde vinieron los Pokémon?$"

SageJeffreyBeatenText::
	.string "Victorias y derrotas: conozco ambas.$"

SageJeffreySeenText::
	.string "Pasé la primavera con mis Pokémon.\p"
	.string "Después el verano, el otoño y el\n"
	.string "invierno…\p"
	.string "Y volvió la primavera.\n"
	.string "Llevamos mucho tiempo juntos.$"

EcruteakCity_Gym_EventScript_Martha::
	trainerbattle_single TRAINER_MARTHA_HNS, MediumMarthaSeenText, MediumMarthaBeatenText
	msgbox MediumMarthaAfterBattleText, MSGBOX_AUTOCLOSE
	end

MediumMarthaAfterBattleText::
	.string "¡Ganará quien más ganas tenga de ganar!$"

MediumMarthaBeatenText::
	.string "¡He… he… he perdido!$"

MediumMarthaSeenText::
	.string "¡Ganaré!$"

EcruteakCity_Gym_EventScript_Ping::
	trainerbattle_single TRAINER_PING_HNS, SagePingSeenText, SagePingBeatenText
	msgbox SagePingAfterBattleText, MSGBOX_AUTOCLOSE
	end

SagePingAfterBattleText::
	.string "Usamos Pokémon de tipo FANTASMA.\p"
	.string "¡Los ataques de tipo NORMAL no\n"
	.string "les hacen nada!$"

SagePingBeatenText::
	.string "¡Ah! ¡Bien hecho!$"

SagePingSeenText::
	.string "¿Puedes hacerles algún daño a\n"
	.string "nuestros Pokémon?$"

EcruteakCity_Gym_EventScript_Grace::
	trainerbattle_single TRAINER_GRACE_HNS, MediumGraceSeenText, MediumGraceBeatenText
	msgbox MediumGraceAfterBattleText, MSGBOX_AUTOCLOSE
	end

MediumGraceAfterBattleText::
	.string "Bien. Te contaré el secreto de\n"
	.string "las sombras.\p"
	.string "¡El camino está justo delante de\n"
	.string "tus ojos!$"

MediumGraceBeatenText::
	.string "¿Q-qué?$"

MediumGraceSeenText::
	.string "¿No aciertas con nuestros oscuros\n"
	.string "pasillos? ¡Vénceme si quieres una pista!$"

MortyIntroText::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Morti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Qué bien que hayas venido.\p"
	.string "Aquí, en Iris, siempre se ha venerado\n"
	.string "a los Pokémon.\p"
	.string "Se dice que un Pokémon de los colores\n"
	.string "del arcoíris bajará y se aparecerá\l"
	.string "ante un verdadero Entrenador.\p"
	.string "Yo creí esa historia y por eso he\n"
	.string "entrenado aquí en secreto.\p"
	.string "Gracias a ello, ahora veo lo que\n"
	.string "otros no pueden ver.\p"
	.string "Solo un poco más…\p"
	.string "Con un poco más podría ver un futuro en\n"
	.string "el que encuentro al Pokémon arcoíris.\p"
	.string "¡Tú me ayudarás a alcanzar ese nivel!$"

SE_J_EcruteakCity_Gym_hns_EcruteakCity_Gym_EventScript_Morty::
	msgbox MortyIntroText, MSGBOX_NPC
	end

EcruteakCity_Gym_EventScript_Statue::
	lock
	goto_if_set FLAG_JOHTO_BADGE4_GET, EcruteakCity_Gym_EventScript_Statue2
	msgbox EcruteakCity_Gym_Text_GymStatue, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatue::
	.string "GIMNASIO POKéMON de Ciudad Iris\p"
	.string "Entrenadores certificados por Morti:\n"
	.string "Oro$"

EcruteakCity_Gym_EventScript_Statue2::
	msgbox EcruteakCity_Gym_Text_GymStatueCertified, MSGBOX_DEFAULT
	closemessage
	release
	end

EcruteakCity_Gym_Text_GymStatueCertified::
	.string "GIMNASIO POKéMON de Ciudad Iris\p"
	.string "Entrenadores certificados por Morti:\n"
	.string "Oro, {PLAYER}$"
