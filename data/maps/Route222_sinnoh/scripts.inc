Route222_sinnoh_MapScripts::
	.byte 0


Route222_EventScript_Brett::
	trainerbattle_single TRAINER_SUSIE_SINNOH, Route222_Text_BrettIntro, Route222_Text_BrettDefeat
	msgbox Route222_Text_BrettPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_BrettPost::
	.string "He caído derrotado.\n"
	.string "¿Qué más se puede decir?$"

Route222_Text_BrettDefeat::
	.string "Tengo una sonrisa agridulce en\n"
	.string "los labios.$"

Route222_Text_BrettIntro::
	.string "Bueno, estoy pescando, pero…\p"
	.string "¡Muy bien! ¡Acepto tu desafío!$"

Route222_EventScript_Alec::
	trainerbattle_single TRAINER_KARA_SINNOH, Route222_Text_AlecIntro, Route222_Text_AlecDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Alec_Rematch
	msgbox Route222_Text_AlecPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_AlecPost::
	.string "A mí me gusta pescar. A ti, viajar.\p"
	.string "¡Adiós, hasta que volvamos a vernos!$"

Route222_EventScript_Alec_Rematch::
	trainerbattle_rematch TRAINER_KARA_SINNOH, Route222_Text_AlecIntro, Route222_Text_AlecDefeat
	msgbox Route222_Text_AlecPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_AlecDefeat::
	.string "Has vencido a este pescador viajero.$"

Route222_Text_AlecIntro::
	.string "¡Hola! ¿Qué tal un combate?$"

Route222_EventScript_George::
	trainerbattle_single TRAINER_DANA_SINNOH, Route222_Text_GeorgeIntro, Route222_Text_GeorgeDefeat
	msgbox Route222_Text_GeorgePost, MSGBOX_AUTOCLOSE
	end

Route222_Text_GeorgePost::
	.string "¡Gracias! Me ha venido bien cambiar\n"
	.string "de aires.$"

Route222_Text_GeorgeDefeat::
	.string "Han acabado conmigo…$"

Route222_Text_GeorgeIntro::
	.string "Me estoy aburriendo de pescar.\n"
	.string "¡Echemos un combate rápido!$"

Route222_EventScript_Cole::
	trainerbattle_single TRAINER_SIENNA_SINNOH, Route222_Text_ColeIntro, Route222_Text_ColeDefeat
	msgbox Route222_Text_ColePost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ColePost::
	.string "Ah, claro… Estaba pescando, ¿verdad?$"

Route222_Text_ColeDefeat::
	.string "¡No sé cómo, pero he perdido!$"

Route222_Text_ColeIntro::
	.string "Si miro el agua demasiado rato,\n"
	.string "empiezo a olvidar qué estaba haciendo.$"

Route222_EventScript_Nicola::
	trainerbattle_single TRAINER_DEBRA_SINNOH, Route222_Text_NicolaIntro, Route222_Text_NicolaDefeat
	msgbox Route222_Text_NicolaPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_NicolaPost::
	.string "La verdad, prefiero mimar a los Pokémon\n"
	.string "que hacerlos luchar.$"

Route222_Text_NicolaDefeat::
	.string "Encantador.$"

Route222_Text_NicolaIntro::
	.string "Tras disfrutar de una comida en el\n"
	.string "restaurante del hotel, se lucha.\p"
	.string "Así lo manda la etiqueta.$"

Route222_EventScript_Conner::
	trainerbattle_single TRAINER_LINDA_SINNOH, Route222_Text_ConnerIntro, Route222_Text_ConnerDefeat
	msgbox Route222_Text_ConnerPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ConnerPost::
	.string "Las piscinas no están mal, pero me\n"
	.string "gusta el mar porque hay Pokémon.$"

Route222_Text_ConnerDefeat::
	.string "¡Hala! ¡He tenido que agarrarme\n"
	.string "fuerte a mi flotador!$"

Route222_Text_ConnerIntro::
	.string "¡Mira, mira! ¡Mira mi Pokémon!\n"
	.string "¡Es una pasada!$"

Route222_EventScript_Trey::
	trainerbattle_single TRAINER_KAYLEE_SINNOH, Route222_Text_TreyIntro, Route222_Text_TreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Trey_Rematch
	msgbox Route222_Text_TreyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_TreyPost::
	.string "¡Vuelvo al hotel a descansar!\n"
	.string "¡Me agotas la paciencia!$"

Route222_EventScript_Trey_Rematch::
	trainerbattle_rematch TRAINER_KAYLEE_SINNOH, Route222_Text_TreyIntro, Route222_Text_TreyDefeat
	msgbox Route222_Text_TreyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_TreyDefeat::
	.string "Me has librado del aburrimiento,\n"
	.string "pero a qué precio…$"

Route222_Text_TreyIntro::
	.string "Necesito escapar de este aburrimiento…\n"
	.string "Hazme compañía.$"

Route222_EventScript_Luther::
	trainerbattle_single TRAINER_LAUREL_SINNOH, Route222_Text_LutherIntro, Route222_Text_LutherDefeat
	msgbox Route222_Text_LutherPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_LutherPost::
	.string "¡Escucha! Pase lo que pase,\n"
	.string "¡nunca pierdas de vista tu sueño!$"

Route222_Text_LutherDefeat::
	.string "He perdido, ¡pero estoy un paso más\n"
	.string "cerca de cumplir mi sueño!$"

Route222_Text_LutherIntro::
	.string "¡Mi sueño es muy grande!\p"
	.string "¡Quiero luchar contra todos los\n"
	.string "Pokémon del mundo!$"

Route222_EventScript_Thomas::
	trainerbattle_single TRAINER_CARLEE_SINNOH, Route222_Text_ThomasIntro, Route222_Text_ThomasDefeat
	msgbox Route222_Text_ThomasPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_ThomasPost::
	.string "Me asusto con facilidad y aquí estoy,\n"
	.string "de patrulla. Qué cosas tiene la vida.$"

Route222_Text_ThomasDefeat::
	.string "Soy bastante asustadizo, así que todo\n"
	.string "el mundo me parece sospechoso.$"

Route222_Text_ThomasIntro::
	.string "¿¡Quién anda ahí!?\n"
	.string "¿¡Qué crees que haces!?$"

Route222_EventScript_Holly::
	trainerbattle_single TRAINER_HEIDI_SINNOH, Route222_Text_HollyIntro, Route222_Text_HollyDefeat
	msgbox Route222_Text_HollyPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_HollyPost::
	.string "Quiero agarrarme a un Buizel y\n"
	.string "dejarme flotar.$"

Route222_Text_HollyDefeat::
	.string "Qué fuerza tienes.\n"
	.string "Me has dejado de piedra…$"

Route222_Text_HollyIntro::
	.string "¡Oye, oye! ¿Me dices qué Pokémon\n"
	.string "tienes?$"

Route222_EventScript_Marc::
	trainerbattle_single TRAINER_BECKY_SINNOH, Route222_Text_MarcIntro, Route222_Text_MarcDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route222_EventScript_Marc_Rematch
	msgbox Route222_Text_MarcPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_MarcPost::
	.string "Tú también deberías pensar en\n"
	.string "hacerte a la mar.\p"
	.string "Ha sido genial poder visitar lugares\n"
	.string "de todo el mundo.$"

Route222_EventScript_Marc_Rematch::
	trainerbattle_rematch TRAINER_BECKY_SINNOH, Route222_Text_MarcIntro, Route222_Text_MarcDefeat
	msgbox Route222_Text_MarcPost, MSGBOX_AUTOCLOSE
	end

Route222_Text_MarcDefeat::
	.string "Tus Pokémon… ¡Tienen muy buena pinta!$"

Route222_Text_MarcIntro::
	.string "¡Oh, navegaremos por el mar,\n"
	.string "en un barco, tú y yo!\p"
	.string "¡Así es el Marinero! ¡Así es el Marinero!\n"
	.string "¡Canta!$"

Route222_EventScript_PtNpc1::
	msgbox Route222_Text_PtNpc1, MSGBOX_NPC
	end

Route222_Text_PtNpc1::
	.string "Cuando empecé a pescar, cualquier\n"
	.string "captura me hacía feliz.\p"
	.string "Pero esos días quedaron muy atrás…\p"
	.string "Ahora me enfada no superar mi récord\n"
	.string "aunque sea por un centímetro…$"

Route222_EventScript_SNHoneyTree::
	lock
	setvar VAR_0x8004, 15
	special SinnohHoneyState
	goto_if_eq VAR_RESULT, 0, Route222_EventScript_SNHoneyTree_Fresh
	goto_if_eq VAR_RESULT, 2, Route222_EventScript_SNHoneyTree_Battle
	msgbox SN_HoneyTree_Text_Wait, MSGBOX_DEFAULT
	release
	end

Route222_EventScript_SNHoneyTree_Battle::
	setvar VAR_0x8004, 15
	special SinnohHoneyClear
	setwildbattle SPECIES_WURMPLE, 5
	special SinnohHoneyTreeMon
	msgbox SN_HoneyTree_Text_Mon, MSGBOX_DEFAULT
	closemessage
	dowildbattle
	release
	end

Route222_EventScript_SNHoneyTree_End::
	release
	end

Route222_EventScript_SNHoneyTree_Fresh::
	msgbox SN_HoneyTree_Text_Scent, MSGBOX_DEFAULT
	checkitem ITEM_HONEY
	goto_if_eq VAR_RESULT, FALSE, Route222_EventScript_SNHoneyTree_End
	msgbox SN_HoneyTree_Text_Ask, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route222_EventScript_SNHoneyTree_End
	removeitem ITEM_HONEY
	setvar VAR_0x8004, 15
	special SinnohHoneySlather
	msgbox SN_HoneyTree_Text_Done, MSGBOX_DEFAULT
	goto Route222_EventScript_SNHoneyTree_End

Route222_EventScript_PtSign1::
	msgbox Route222_Text_PtSign1, MSGBOX_SIGN
	end

Route222_Text_PtSign1::
	.string "Rt. 222 Ciudad Marina$"

Route222_EventScript_PtSign2::
	msgbox Route222_Text_PtSign2, MSGBOX_SIGN
	end

Route222_Text_PtSign2::
	.string "Rt. 222 Hotel Gran Lago$"

Route222_EventScript_PtSign3::
	msgbox Route222_Text_PtSign3, MSGBOX_SIGN
	end

Route222_Text_PtSign3::
	.string "Club de Fans de Pikachu ¡Pikapikapikah!\n"
	.string "¿Pikapika?$"

Route222_EventScript_PtSign4::
	msgbox Route222_Text_PtSign4, MSGBOX_SIGN
	end

Route222_Text_PtSign4::
	.string "CONCURSO de tamaño POKéMON\n"
	.string "¡Se buscan POKéMON grandes!$"
