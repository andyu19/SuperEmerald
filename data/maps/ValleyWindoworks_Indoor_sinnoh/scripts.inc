ValleyWindoworks_Indoor_sinnoh_MapScripts::
	.byte 0

ValleyWindoworks_Indoor_EventScript_Worker::
	lock
	faceplayer
	goto_if_ge VAR_SN_SINNOH_STORY, 22, ValleyWindoworks_Indoor_EventScript_WorkerAfter
	msgbox ValleyWindoworks_Indoor_Text_WorkerHelp, MSGBOX_DEFAULT
	release
	end

ValleyWindoworks_Indoor_Text_WorkerHelp::
	.string "Por favor… ¡Páralos!$"

ValleyWindoworks_Indoor_EventScript_WorkerAfter::
	msgbox ValleyWindoworks_Indoor_Text_WorkerAfter, MSGBOX_DEFAULT
	release
	end

ValleyWindoworks_Indoor_Text_WorkerAfter::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Papá:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Oh, sí, frente a la central\n"
	.string "aparece un Pokémon globo.\p"
	.string "Siempre es un día concreto de la\n"
	.string "semana, pero no sé bien cuál.\p"
	.string "¿Tendrá algo que ver con que esta\n"
	.string "central use la\p"
	.string "energía del viento?$"

