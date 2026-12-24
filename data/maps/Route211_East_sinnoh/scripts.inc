Route211_East_sinnoh_MapScripts::
	.byte 0


Route211_East_EventScript_Katherine::
	trainerbattle_single TRAINER_DUDLEY_SINNOH, Route211_East_Text_KatherineIntro, Route211_East_Text_KatherineDefeat
	msgbox Route211_East_Text_KatherinePost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_KatherinePost::
	.string "¡Hasta en los días fríos, estar con mi\n"
	.string "Noctowl me da calor!$"

Route211_East_Text_KatherineDefeat::
	.string "Hemos hecho lo que hemos podido.\n"
	.string "Eso es lo que importa, ¿no?$"

Route211_East_Text_KatherineIntro::
	.string "Voy a todas partes con mi Noctowl.\n"
	.string "¡Vas a ver qué bien ulula! ¡Ja!$"

Route211_East_EventScript_Nick::
	trainerbattle_single TRAINER_CHAD_SINNOH, Route211_East_Text_NickIntro, Route211_East_Text_NickDefeat
	msgbox Route211_East_Text_NickPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_NickPost::
	.string "¡Esperaré aquí a alguien que parezca\n"
	.string "más débil y lo emboscaré!$"

Route211_East_Text_NickDefeat::
	.string "Con lo que me costó esconderme…$"

Route211_East_Text_NickIntro::
	.string "¡La velocidad es la mejor arma de un\n"
	.string "ninja! ¿Puedes seguirme?$"

Route211_East_EventScript_Sean::
	trainerbattle_single TRAINER_HITOSHI_SINNOH, Route211_East_Text_SeanIntro, Route211_East_Text_SeanDefeat
	msgbox Route211_East_Text_SeanPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_SeanPost::
	.string "No añoro el ayer. No pienso en el mañana.\p"
	.string "Solo vivo el hoy al máximo.\p"
	.string "¡Ese es mi lema!$"

Route211_East_Text_SeanDefeat::
	.string "No entiendo por qué no podemos ganar.$"

Route211_East_Text_SeanIntro::
	.string "¡Ja! ¡Ja! ¡Qué ganas tengo! ¡Allá voy!$"

Route211_East_EventScript_Harry::
	trainerbattle_single TRAINER_KIYO_SINNOH, Route211_East_Text_HarryIntro, Route211_East_Text_HarryDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route211_East_EventScript_Harry_Rematch
	msgbox Route211_East_Text_HarryPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_HarryPost::
	.string "Pueblo Caelestis es antiguo.\n"
	.string "Seguro que encuentro algo genial.$"

Route211_East_EventScript_Harry_Rematch::
	trainerbattle_rematch TRAINER_KIYO_SINNOH, Route211_East_Text_HarryIntro, Route211_East_Text_HarryDefeat
	msgbox Route211_East_Text_HarryPost, MSGBOX_AUTOCLOSE
	end

Route211_East_Text_HarryDefeat::
	.string "¡Mi investigación revela que tienes\n"
	.string "mucha fuerza! Ay…$"

Route211_East_Text_HarryIntro::
	.string "¡Explorando las ruinas he visto a\n"
	.string "alguien que entrena! ¡Debo investigar!$"

Route211_East_EventScript_SNPtACETRAINERM::
	msgbox Route211_East_EventScript_SNPtACETRAINERM_Text, MSGBOX_NPC
	end

Route211_East_EventScript_SNPtACETRAINERM_Text::
	.string "Te explico cómo funciona ese\n"
	.string "movimiento sin ponerme muy técnico.\p"
	.string "Pon que tu rival sube su Defensa\n"
	.string "con FORTALEZA.\p"
	.string "Tu Pokémon puede usar AUTOSUGESTIÓN\n"
	.string "para tener la misma subida de Defensa.\p"
	.string "O sea, tu Pokémon copia las mejoras\n"
	.string "de su objetivo.$"

Route211_East_EventScript_PtSign1::
	msgbox Route211_East_Text_PtSign1, MSGBOX_SIGN
	end

Route211_East_Text_PtSign1::
	.string "PISTAS para ENTRENADORES Hasta\n"
	.string "los Veteranos se pierden dentro\l"
	.string "del Monte Corona.\p"
	.string "Los ENTRENADORES deben revisar sus\n"
	.string "medicinas y objetos antes de cruzarlo.$"

Route211_East_EventScript_PtSign2::
	msgbox Route211_East_Text_PtSign2, MSGBOX_SIGN
	end

Route211_East_Text_PtSign2::
	.string "Rt. 211 Monte Corona$"

Route211_East_EventScript_PtSign3::
	msgbox Route211_East_Text_PtSign3, MSGBOX_SIGN
	end

Route211_East_Text_PtSign3::
	.string "Rt. 211 Pueblo Caelestis$"

Route211_East_sinnoh_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 20
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route211_East_sinnoh_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route211_East_sinnoh_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 20
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_End::
	release
	end

Route211_East_sinnoh_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route211_East_sinnoh_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route211_East_sinnoh_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 20
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route211_East_sinnoh_EventScript_SNHoneyTree_End
