Route225_sinnoh_MapScripts::
	.byte 0


Route225_EventScript_Rodolfo::
	trainerbattle_single TRAINER_HECTOR_SINNOH, Route225_Text_RodolfoIntro, Route225_Text_RodolfoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Rodolfo_Rematch
	msgbox Route225_Text_RodolfoPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_RodolfoPost::
	.string "Luchar contigo me ha abierto los ojos.\p"
	.string "En ese poco tiempo he aprendido\n"
	.string "algo muy importante.$"

Route225_EventScript_Rodolfo_Rematch::
	trainerbattle_rematch TRAINER_HECTOR_SINNOH, Route225_Text_RodolfoIntro, Route225_Text_RodolfoDefeat
	msgbox Route225_Text_RodolfoPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_RodolfoDefeat::
	.string "Ahora lo veo… Sé lo que me falta.$"

Route225_Text_RodolfoIntro::
	.string "A mi forma de luchar le falta algo…\p"
	.string "He venido aquí a encontrarlo.$"

Route225_EventScript_Ashlee::
	trainerbattle_single TRAINER_TABITHA_MOSSDEEP_SINNOH, Route225_Text_AshleeIntro, Route225_Text_AshleeDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Ashlee_Rematch
	msgbox Route225_Text_AshleePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AshleePost::
	.string "No importa dónde crezcan.\p"
	.string "Los Pokémon pueden hacerse fuertes en\n"
	.string "cualquier parte si te lo propones.$"

Route225_EventScript_Ashlee_Rematch::
	trainerbattle_rematch TRAINER_TABITHA_MOSSDEEP_SINNOH, Route225_Text_AshleeIntro, Route225_Text_AshleeDefeat
	msgbox Route225_Text_AshleePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AshleeDefeat::
	.string "Tus Pokémon son tan musculosos…\n"
	.string "Suspiro solo de verlos…$"

Route225_Text_AshleeIntro::
	.string "¡Al abrigo de la Madre Naturaleza,\n"
	.string "personas y Pokémon se hacen fuertes!$"

Route225_EventScript_Audrey::
	trainerbattle_single TRAINER_WALLY_VR_1_SINNOH, Route225_Text_AudreyIntro, Route225_Text_AudreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Audrey_Rematch
	msgbox Route225_Text_AudreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AudreyPost::
	.string "Nací en la región de Hoenn.\n"
	.string "Hace muy poco que volé hasta aquí.$"

Route225_EventScript_Audrey_Rematch::
	trainerbattle_rematch TRAINER_WALLY_VR_1_SINNOH, Route225_Text_AudreyIntro, Route225_Text_AudreyDefeat
	msgbox Route225_Text_AudreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_AudreyDefeat::
	.string "Vaya… Llego a un sitio nuevo y resulta\n"
	.string "que es la Zona de Combate…$"

Route225_Text_AudreyIntro::
	.string "Dejo que mis Pokémon ave me lleven\n"
	.string "adonde sea. ¡Y aquí estoy!$"

Route225_EventScript_Daisy::
	trainerbattle_single TRAINER_TIANA_SINNOH, Route225_Text_DaisyIntro, Route225_Text_DaisyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Daisy_Rematch
	msgbox Route225_Text_DaisyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DaisyPost::
	.string "¿Qué harás después de esto?\p"
	.string "¿Por qué no lo decides tú?\n"
	.string "¡Sería mucho más divertido!$"

Route225_EventScript_Daisy_Rematch::
	trainerbattle_rematch TRAINER_TIANA_SINNOH, Route225_Text_DaisyIntro, Route225_Text_DaisyDefeat
	msgbox Route225_Text_DaisyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DaisyDefeat::
	.string "Después de esto, te entregaré a\n"
	.string "regañadientes el dinero del premio…$"

Route225_Text_DaisyIntro::
	.string "¡Ahora mismo vas a sacar a tus\n"
	.string "Pokémon para luchar!$"

Route225_EventScript_Geoffrey::
	trainerbattle_single TRAINER_JANICE_SINNOH, Route225_Text_GeoffreyIntro, Route225_Text_GeoffreyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Geoffrey_Rematch
	msgbox Route225_Text_GeoffreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_GeoffreyPost::
	.string "Un campeón Domadragón…\p"
	.string "Tendré que entrenar muchísimo más\n"
	.string "para acercarme siquiera…$"

Route225_EventScript_Geoffrey_Rematch::
	trainerbattle_rematch TRAINER_JANICE_SINNOH, Route225_Text_GeoffreyIntro, Route225_Text_GeoffreyDefeat
	msgbox Route225_Text_GeoffreyPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_GeoffreyDefeat::
	.string "Tener potencial no significa que\n"
	.string "pueda ganar…$"

Route225_Text_GeoffreyIntro::
	.string "¡Mira el potencial de\n"
	.string "los Pokémon dragón!\l"
	.string "¡Tengo el Campeonato a la vista!$"

Route225_EventScript_Deanna::
	trainerbattle_single TRAINER_BRENDAN_ROUTE_119_MUDKIP_SINNOH, Route225_Text_DeannaIntro, Route225_Text_DeannaDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route225_EventScript_Deanna_Rematch
	msgbox Route225_Text_DeannaPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DeannaPost::
	.string "Cuánto crees en tus Pokémon…\p"
	.string "Eso es decisivo en el resultado\n"
	.string "de un combate.$"

Route225_EventScript_Deanna_Rematch::
	trainerbattle_rematch TRAINER_BRENDAN_ROUTE_119_MUDKIP_SINNOH, Route225_Text_DeannaIntro, Route225_Text_DeannaDefeat
	msgbox Route225_Text_DeannaPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DeannaDefeat::
	.string "Desde luego, he encontrado un\n"
	.string "rival duro en ti…$"

Route225_Text_DeannaIntro::
	.string "Rivales dignos…\n"
	.string "Buscarlos me lleva a viajar muy lejos.$"

Route225_EventScript_Dwayne::
	trainerbattle_single TRAINER_VIVI_SINNOH, Route225_Text_DwayneIntro, Route225_Text_DwayneDefeat
	msgbox Route225_Text_DwaynePost, MSGBOX_AUTOCLOSE
	end

Route225_Text_DwaynePost::
	.string "Usar la habilidad Recogida para recoger\n"
	.string "objetos tirados es algo bueno.\p"
	.string "Creo que hasta es ecológico.\n"
	.string "¡Estoy limpiando el medioambiente!$"

Route225_Text_DwayneDefeat::
	.string "¡Muchas gracias!$"

Route225_Text_DwayneIntro::
	.string "Patrullamos para asegurarnos de\n"
	.string "que no pasa nada raro.\p"
	.string "¡Y, de vez en cuando, luchamos!$"

Route225_EventScript_Quinn::
	trainerbattle_single TRAINER_SALLY_SINNOH, Route225_Text_QuinnIntro, Route225_Text_QuinnDefeat
	msgbox Route225_Text_QuinnPost, MSGBOX_AUTOCLOSE
	end

Route225_Text_QuinnPost::
	.string "Le di a mi pandilla PROTEÍNA,\n"
	.string "CARBURANTE…\l"
	.string "Los atiborré de todo lo que hay.$"

Route225_Text_QuinnDefeat::
	.string "¡Menuda lección le has dado a mi\n"
	.string "pandilla!$"

Route225_Text_QuinnIntro::
	.string "He fortalecido a mi pandilla hasta\n"
	.string "que no se puede más.\p"
	.string "¡Van a darles una lección a tus Pokémon!$"

Route225_EventScript_PtSign1::
	msgbox Route225_Text_PtSign1, MSGBOX_SIGN
	end

Route225_Text_PtSign1::
	.string "Rt. 225 Área de Lucha$"

Route225_EventScript_PtSign2::
	msgbox Route225_Text_PtSign2, MSGBOX_SIGN
	end

Route225_Text_PtSign2::
	.string "Rt. 225 Área Supervivencia$"
