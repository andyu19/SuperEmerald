HearthomeCity_House1_sinnoh_MapScripts::
	.byte 0


HearthomeCity_House1_EventScript_SNBebe::
	lock
	faceplayer
	setflag FLAG_SYS_PC_LANETTE
	goto_if_set FLAG_SN_RECEIVED_EEVEE, HearthomeCity_House1_EventScript_SNBebe_After
	msgbox HearthomeCity_House1_EventScript_SNBebe_T1, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, HearthomeCity_House1_EventScript_SNBebe_No
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, HearthomeCity_House1_EventScript_SNBebe_Full
	givemon SPECIES_EEVEE, 20
	playfanfare MUS_OBTAIN_ITEM
	message HearthomeCity_House1_EventScript_SNBebe_Got
	waitfanfare
	waitmessage
	setflag FLAG_SN_RECEIVED_EEVEE
	msgbox HearthomeCity_House1_EventScript_SNBebe_T2, MSGBOX_DEFAULT
	release
	end

HearthomeCity_House1_EventScript_SNBebe_T2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bebe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eevee puede evolucionar\n"
	.string "de muchas maneras.\l"
	.string "¿En cuál se convertirá?$"

HearthomeCity_House1_EventScript_SNBebe_Got::
	.string "¡{PLAYER} recibió un Eevee!$"

HearthomeCity_House1_EventScript_SNBebe_Full::
	msgbox HearthomeCity_House1_EventScript_SNBebe_FullT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_House1_EventScript_SNBebe_FullT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bebe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tu equipo está completo! Puedes\n"
	.string "usar mi Sistema de Almacenamiento en\l"
	.string "cualquier Centro Pokémon.$"

HearthomeCity_House1_EventScript_SNBebe_No::
	msgbox HearthomeCity_House1_EventScript_SNBebe_NoT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_House1_EventScript_SNBebe_NoT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bebe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh… Si cambias de idea,\n"
	.string "vuelve cuando quieras.$"

HearthomeCity_House1_EventScript_SNBebe_T1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bebe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! Soy Bebe. ¡Yo creé el\n"
	.string "Sistema de Almacenamiento de Pokémon!\p"
	.string "Tengo un Pokémon que me gustaría que\n"
	.string "criaras. Es un Eevee. ¿Lo quieres?$"

HearthomeCity_House1_EventScript_SNBebe_After::
	msgbox HearthomeCity_House1_EventScript_SNBebe_AfterT, MSGBOX_DEFAULT
	release
	end

HearthomeCity_House1_EventScript_SNBebe_AfterT::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Bebe:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué tal está ese Eevee?\n"
	.string "¡Espero que sea feliz contigo!$"
