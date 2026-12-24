JubilifeCity_JubilifeTV_F1_sinnoh_MapScripts::
	.byte 0


JubilifeCity_JubilifeTV_F1_EventScript_PtNpc1::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc1, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc1::
	.string "Aquí guardan los récords oficiales.\p"
	.string "Cosas como las rachas de victorias o\n"
	.string "cuántos Pokémon has atrapado.\p"
	.string "Puedes ver los récords de todos\n"
	.string "en el tercer piso.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc2::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc2, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc2::
	.string "¡He venido a ver cómo se hacen los\n"
	.string "programas de la tele!$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc3::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc3, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc3::
	.string "La tele entrevista a todo tipo de\n"
	.string "Entrenadores para sus programas.\p"
	.string "Al fin y al cabo, la gente quiere conocer\n"
	.string "a los buenos y lo que cuentan.\p"
	.string "A mí me gustaría saber más de los\n"
	.string "Líderes de Gimnasio.\p"
	.string "Y también del duro Alto Mando de\n"
	.string "la Liga Pokémon.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc4::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc4, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc4::
	.string "Fuera hace frío, pero en los estudios\n"
	.string "se está calentito.$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc5::
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc5, MSGBOX_NPC
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc5::
	.string "¡He oído que hoy entrevistan a\n"
	.string "alguien famoso!$"

JubilifeCity_JubilifeTV_F1_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox JubilifeCity_JubilifeTV_F1_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_PtNpc6_0::
	.string "En el segundo piso hay un Probador\n"
	.string "para vestir a los Pokémon.\p"
	.string "Pero ahora mismo lo están reformando.\n"
	.string "¡Lo siento!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLottery::
	lock
	faceplayer
	dotimebasedevents
	goto_if_ne VAR_POKELOT_PRIZE_ITEM, ITEM_NONE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotHeld
	goto_if_set FLAG_SN_DAILY_PICKED_LOTO_TICKET, JubilifeCity_JubilifeTV_F1_EventScript_SNLotDone
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNo
	setflag FLAG_SN_DAILY_PICKED_LOTO_TICKET
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotLookUp, MSGBOX_DEFAULT
	special RetrieveLotteryNumber
	copyvar VAR_0x8008, VAR_RESULT
	special BufferLottoTicketNumber
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNumber, MSGBOX_DEFAULT
	closemessage
	playse SE_PC_ON
	special PickLotteryCornerTicket
	delay 120
	playse SE_PC_OFF
	goto_if_eq VAR_0x8004, 0, JubilifeCity_JubilifeTV_F1_EventScript_SNLotMiss
	incrementgamestat GAME_STAT_WON_POKEMON_LOTTERY
	call_if_eq VAR_0x8006, 0, JubilifeCity_JubilifeTV_F1_EventScript_SNLotParty
	call_if_eq VAR_0x8006, 1, JubilifeCity_JubilifeTV_F1_EventScript_SNLotBox
	call_if_eq VAR_0x8004, 1, JubilifeCity_JubilifeTV_F1_EventScript_SNLot2
	call_if_eq VAR_0x8004, 2, JubilifeCity_JubilifeTV_F1_EventScript_SNLot3
	call_if_eq VAR_0x8004, 3, JubilifeCity_JubilifeTV_F1_EventScript_SNLot4
	call_if_eq VAR_0x8004, 4, JubilifeCity_JubilifeTV_F1_EventScript_SNLot5
	giveitem VAR_0x8005
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoom
	special TryPutLotteryWinnerReportOnAir
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBye, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotBye::
	.string "¡Vuelve a visitarnos! ¡Se despide\n"
	.string "FELICITY, tu azafata!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoom::
	copyvar VAR_POKELOT_PRIZE_PLACE, VAR_0x8004
	copyvar VAR_POKELOT_PRIZE_ITEM, VAR_0x8005
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT::
	.string "…¿Oh? Parece que no tienes sitio\n"
	.string "para esto.\p"
	.string "Haz sitio en la Mochila y luego avísame,\n"
	.string "por favor.$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot5::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot5, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot5::
	.string "¡Oh, madre mía, coinciden las\n"
	.string "cinco cifras!\p"
	.string "¡Has ganado el premio gordo!\n"
	.string "¡Es increíble!\p"
	.string "…¡Oh, perdona! ¡Tu premio!\n"
	.string "Me he dejado llevar.\p"
	.string "¡Aquí tienes!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot4::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot4, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot4::
	.string "Coinciden las últimas cuatro cifras,\n"
	.string "¡así que ganas el primer premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot3::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot3, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot3::
	.string "Coinciden las últimas tres cifras,\n"
	.string "¡así que ganas el segundo premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLot2::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLot2, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLot2::
	.string "Coinciden las últimas dos cifras,\n"
	.string "¡así que ganas el tercer premio!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotBox::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBox, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLotBox::
	.string "¡Enhorabuena!\p"
	.string "¡El n.º de ID de {STR_VAR_1}, que está en\n"
	.string "tu PC, coincide con el de tu Boleto!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotParty::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotParty, MSGBOX_DEFAULT
	return

JubilifeCity_JubilifeTV_F1_Text_SNLotParty::
	.string "¡Enhorabuena!\p"
	.string "¡El n.º de ID de {STR_VAR_1}, de tu\n"
	.string "equipo, coincide con el de tu Boleto!$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotMiss::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotMiss, MSGBOX_DEFAULT
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotBye, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotMiss::
	.string "Lo siento. No coincide ninguno…$"

JubilifeCity_JubilifeTV_F1_Text_SNLotNumber::
	.string "El número de tu Boleto es {STR_VAR_1}.\p"
	.string "Veamos si coincide con el n.º de ID\n"
	.string "de alguno de tus Pokémon.$"

JubilifeCity_JubilifeTV_F1_Text_SNLotLookUp::
	.string "Primero miraré el número de la suerte\n"
	.string "de hoy de la Lotería Pokémon.\p"
	.string "…$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNo::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotNoT::
	.string "Oh. Ya veo. Vuelve a visitarnos.$"

JubilifeCity_JubilifeTV_F1_Text_SNLotIntro::
	.string "Este es el Rincón de\n"
	.string "la Lotería Pokémon.\l"
	.string "Soy FELICITY, tu azafata de hoy.\p"
	.string "Si el número que saques coincide con el\n"
	.string "n.º de ID de alguno de tus Pokémon,\p"
	.string "puedes ganar fabulosos regalos.\p"
	.string "¿Quieres mirar el número de la\n"
	.string "suerte de hoy?$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotDone::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotDoneT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotDoneT::
	.string "Hoy ya has sacado un Boleto.\n"
	.string "Vuelve mañana, por favor.$"

JubilifeCity_JubilifeTV_F1_EventScript_SNLotHeld::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotHeldT, MSGBOX_DEFAULT
	giveitem VAR_POKELOT_PRIZE_ITEM
	goto_if_eq VAR_RESULT, FALSE, JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoomAgain
	copyvar VAR_0x8004, VAR_POKELOT_PRIZE_PLACE
	copyvar VAR_0x8005, VAR_POKELOT_PRIZE_ITEM
	special TryPutLotteryWinnerReportOnAir
	setvar VAR_POKELOT_PRIZE_ITEM, ITEM_NONE
	setvar VAR_POKELOT_PRIZE_PLACE, 0
	release
	end

JubilifeCity_JubilifeTV_F1_EventScript_SNLotNoRoomAgain::
	msgbox JubilifeCity_JubilifeTV_F1_Text_SNLotNoRoomT, MSGBOX_DEFAULT
	release
	end

JubilifeCity_JubilifeTV_F1_Text_SNLotHeldT::
	.string "¿{PLAYER}? Sí, te esperaba.\p"
	.string "Este es el premio que te teníamos\n"
	.string "guardado. ¡Aquí tienes!$"
