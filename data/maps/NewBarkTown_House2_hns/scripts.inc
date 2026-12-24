NewBarkTown_House2_hns_MapScripts::
	.byte 0


NewBarkTown_House2_EventScript_ElmsSon::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsSon, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsSon::
	.string "¡Cuando sea mayor, ayudaré a mi papá!\p"
	.string "¡Voy a ser todo un profesor Pokémon!$"

NewBarkTown_House2_EventScript_ElmsWife::
	lock
	faceplayer
	msgbox NewBarkTown_House2_Text_ElmsWife, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_House2_Text_ElmsWife::
	.string "¡Oh, hola! Tú vienes de Hoenn, ¿verdad?\p"
	.string "Mi marido siempre está tan ocupado…\n"
	.string "Espero que esté bien.\p"
	.string "Cuando se mete de lleno en sus\n"
	.string "investigaciones, hasta se olvida\l"
	.string "de comer.$"
