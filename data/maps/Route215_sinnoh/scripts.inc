Route215_sinnoh_MapScripts::
	.byte 0


Route215_EventScript_Derek::
	trainerbattle_single TRAINER_CARTER_SINNOH, Route215_Text_DerekIntro, Route215_Text_DerekDefeat
	msgbox Route215_Text_DerekPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DerekPost::
	.string "¡A entrenar otra vez!$"

Route215_Text_DerekDefeat::
	.string "Has mellado su filo…$"

Route215_Text_DerekIntro::
	.string "Comprueba el filo de los movimientos de\n"
	.string "mis Pokémon de lucha.$"

Route215_EventScript_Gregory::
	trainerbattle_single TRAINER_RONALD_SINNOH, Route215_Text_GregoryIntro, Route215_Text_GregoryDefeat
	msgbox Route215_Text_GregoryPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_GregoryPost::
	.string "Si pierdo aquí, no tendría ninguna\n"
	.string "posibilidad en el Frente Batalla.\p"
	.string "¡No contra esos profesionales!$"

Route215_Text_GregoryDefeat::
	.string "Glup…$"

Route215_Text_GregoryIntro::
	.string "¡Mira cómo te late el corazón!\p"
	.string "¿¡Crees que así puedes ganar!? ¡Hiyah!$"

Route215_EventScript_Nathaniel::
	trainerbattle_single TRAINER_JACOB_SINNOH, Route215_Text_NathanielIntro, Route215_Text_NathanielDefeat
	msgbox Route215_Text_NathanielPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_NathanielPost::
	.string "Toca volver a entrenar.\n"
	.string "¡Cuanto más sudo, más fuerte me hago!$"

Route215_Text_NathanielDefeat::
	.string "¡Debería pesar menos con todo lo\n"
	.string "que he sudado!$"

Route215_Text_NathanielIntro::
	.string "¡Cada gota de sudor me hace mucho\n"
	.string "más fuerte!$"

Route215_EventScript_Scott::
	trainerbattle_single TRAINER_ANTHONY_SINNOH, Route215_Text_ScottIntro, Route215_Text_ScottDefeat
	msgbox Route215_Text_ScottPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_ScottPost::
	.string "Adiós-uf ya-uf. Uf-uf, uf-uf.$"

Route215_Text_ScottDefeat::
	.string "Uf-uf, hemos-uf perdido-uf.$"

Route215_Text_ScottIntro::
	.string "Uuuf-uf, uf-uf. ¿Quieres-uf luchar-uf?$"

Route215_EventScript_Calvin::
	trainerbattle_single TRAINER_JASMINE_SINNOH, Route215_Text_CalvinIntro, Route215_Text_CalvinDefeat
	msgbox Route215_Text_CalvinPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CalvinPost::
	.string "Si uno busca tesoros, quizá sea mejor\n"
	.string "el SUBSUELO.$"

Route215_Text_CalvinDefeat::
	.string "No puedo ganar.\n"
	.string "Tienes demasiada fuerza.$"

Route215_Text_CalvinIntro::
	.string "Soy cazador de tesoros.\p"
	.string "¡Hoy el botín es ganarte a ti!$"

Route215_EventScript_Dennis::
	trainerbattle_single TRAINER_CAMDEN_SINNOH, Route215_Text_DennisIntro, Route215_Text_DennisDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Dennis_Rematch
	msgbox Route215_Text_DennisPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DennisPost::
	.string "En un combate Pokémon no importa\n"
	.string "la edad que tengas.\p"
	.string "Tampoco importa el género.\n"
	.string "¡Nada de eso significa nada!$"

Route215_EventScript_Dennis_Rematch::
	trainerbattle_rematch TRAINER_CAMDEN_SINNOH, Route215_Text_DennisIntro, Route215_Text_DennisDefeat
	msgbox Route215_Text_DennisPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_DennisDefeat::
	.string "Tú has ganado y yo he perdido,\n"
	.string "pero los dos hemos sacado algo de esto.$"

Route215_Text_DennisIntro::
	.string "¡Lucharé contra quien sea!\n"
	.string "¡Eso solo puede hacerme más fuerte!$"

Route215_EventScript_Maya::
	trainerbattle_single TRAINER_DEMETRIUS_SINNOH, Route215_Text_MayaIntro, Route215_Text_MayaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Maya_Rematch
	msgbox Route215_Text_MayaPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_MayaPost::
	.string "Pienso en Pokémon todo el día.\n"
	.string "Antes confiaba en mí, ¿sabes?$"

Route215_EventScript_Maya_Rematch::
	trainerbattle_rematch TRAINER_DEMETRIUS_SINNOH, Route215_Text_MayaIntro, Route215_Text_MayaDefeat
	msgbox Route215_Text_MayaPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_MayaDefeat::
	.string "…Mi confianza está por los suelos.$"

Route215_Text_MayaIntro::
	.string "Voy a desafiar el Gimnasio de Rocavelo.\n"
	.string "Pero antes…$"

Route215_EventScript_Craig::
	trainerbattle_single TRAINER_CHASE_SINNOH, Route215_Text_CraigIntro, Route215_Text_CraigDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route215_EventScript_Craig_Rematch
	msgbox Route215_Text_CraigPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CraigPost::
	.string "Seguir tu propia meta es más importante\n"
	.string "de lo que parece.\p"
	.string "Si la igualas a la de otro,\n"
	.string "pierdes tu identidad.$"

Route215_EventScript_Craig_Rematch::
	trainerbattle_rematch TRAINER_CHASE_SINNOH, Route215_Text_CraigIntro, Route215_Text_CraigDefeat
	msgbox Route215_Text_CraigPost, MSGBOX_AUTOCLOSE
	end

Route215_Text_CraigDefeat::
	.string "He perdido el ritmo por completo…$"

Route215_Text_CraigIntro::
	.string "Si lucho ahora, ¿no perderé mi\n"
	.string "ritmo habitual?$"

Route215_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 12
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route215_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route215_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route215_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 12
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route215_EventScript_SNHoneyTree_End::
	release
	end

Route215_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route215_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route215_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 12
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route215_EventScript_SNHoneyTree_End

Route215_EventScript_PtSign1::
	msgbox Route215_Text_PtSign1, MSGBOX_SIGN
	end

Route215_Text_PtSign1::
	.string "Pueblo Caelestis Pueblo Sosiego$"

Route215_EventScript_PtSign2::
	msgbox Route215_Text_PtSign2, MSGBOX_SIGN
	end

Route215_Text_PtSign2::
	.string "Rt. 215 Ciudad Rocavelo$"

Route215_EventScript_PtSign3::
	msgbox Route215_Text_PtSign3, MSGBOX_SIGN
	end

Route215_Text_PtSign3::
	.string "PISTAS para ENTRENADORES Los\n"
	.string "ataques de los POKéMON son físicos\l"
	.string "o especiales.\p"
	.string "Un ataque físico depende del\n"
	.string "Ataque del POKéMON.\p"
	.string "Un ataque especial depende de su\n"
	.string "Ataque Especial.$"
