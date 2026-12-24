ResortArea_RibbonSyndicate_F2_sinnoh_MapScripts::
	.byte 0


ResortArea_RibbonSyndicate_F2_EventScript_SNSpa::
	lock
	faceplayer
	goto_if_set FLAG_DAILY_SN_SPA, ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_Done
	bufferleadmonspeciesname STR_VAR_1
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_No
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpa1, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special SinnohSpaTreatment
	fadescreen FADE_FROM_BLACK
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpa2, MSGBOX_DEFAULT
	setflag FLAG_DAILY_SN_SPA
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpa2::
	.string "Ya está. Listo.\p"
	.string "Con nuestro tratamiento, tu tesoro\n"
	.string "mimado es mucho más amistoso contigo.$"

ResortArea_RibbonSyndicate_F2_Text_SNSpa1::
	.string "Ah, sí. Por aquí, por favor…\p"
	.string "Ya podemos empezar.\n"
	.string "Relaja todos los músculos, por favor.\p"
	.string "Este aceite contiene diamantes\n"
	.string "disueltos para mayor eficacia.\p"
	.string "Esta espuma contiene extracto\n"
	.string "de perlas.$"

ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_No::
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaNo, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpaNo::
	.string "Esperamos volver a verte.$"

ResortArea_RibbonSyndicate_F2_Text_SNSpaAsk::
	.string "¿En qué podemos servirte hoy?\n"
	.string "¿Quizá un tratamiento de spa?\p"
	.string "Nuestro tratamiento hará que\n"
	.string "{STR_VAR_1} sea más amistoso.\p"
	.string "¿Deseas una sesión de spa, {PLAYER}?$"

ResortArea_RibbonSyndicate_F2_EventScript_SNSpa_Done::
	msgbox ResortArea_RibbonSyndicate_F2_Text_SNSpaDone, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_SNSpaDone::
	.string "Oh, lo siento mucho.\p"
	.string "Solo podemos ofrecer una sesión de\n"
	.string "spa al día a cada socio.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc2_0::
	.string "Nuestro servicio es muy exclusivo.\n"
	.string "Solo atendemos a cinco socios al día.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc3::
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc3, MSGBOX_NPC
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc3::
	.string "Oh, lo siento mucho.\p"
	.string "Solo podemos ofrecer una sesión de\n"
	.string "spa al día a cada socio.$"

ResortArea_RibbonSyndicate_F2_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox ResortArea_RibbonSyndicate_F2_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

ResortArea_RibbonSyndicate_F2_Text_PtNpc4_0::
	.string "Tenemos fama de acercar a nuestros\n"
	.string "socios a\p"
	.string "sus Pokémon.$"
