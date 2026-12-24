SandgemTown_RivalHouse_F1_sinnoh_MapScripts::
	.byte 0


SandgemTown_RivalHouse_F1_EventScript_PtNpc1::
	lock
	faceplayer
	goto_if_set FLAG_SYS_NATIONAL_DEX, SandgemTown_RivalHouse_F1_EventScript_SNNational
	msgbox SandgemTown_RivalHouse_F1_Text_PtNpc1, MSGBOX_DEFAULT
	release
	end

SandgemTown_RivalHouse_F1_Text_PtNpc1::
	.string "Ah, ¿así que ha vuelto ese Serbal?\n"
	.string "Es un hombre extraordinario.\p"
	.string "Lleva estudiando a los Pokémon desde\n"
	.string "hace muchísimo tiempo.\p"
	.string "Ahora mi hijo y mis nietos ayudan a\n"
	.string "Serbal con sus estudios.$"

SandgemTown_RivalHouse_F1_EventScript_SNNational::
	msgbox SandgemTown_RivalHouse_F1_Text_SNNational, MSGBOX_DEFAULT
	release
	end

SandgemTown_RivalHouse_F1_Text_SNNational::
	.string "¡Oh, vaya! ¿Tienes una Pokédex\n"
	.string "Nacional?\p"
	.string "¡Qué fantástico!\p"
	.string "Serbal estará encantado. Será de gran\n"
	.string "ayuda para su investigación.\p"
	.string "Pero hay algo que debes saber.\p"
	.string "En este mundo hay 300… No, 400…\p"
	.string "¡No, no, no! ¡Hay muchas más especies\n"
	.string "de Pokémon!$"

SandgemTown_RivalHouse_F1_Text_SNSwarm1::
	.string "¡Oh, hola, {PLAYER}!\p"
	.string "¡En la tele han dicho que hay una\n"
	.string "aparición masiva de Pokémon!\p"
	.string "¡Te vendría genial para completar\n"
	.string "tu Pokédex!$"

SE_S_SandgemTown_RivalHouse_F1_SandgemTown_RivalHouse_F1_EventScript_PtNpc2::
	msgbox SandgemTown_RivalHouse_F1_Text_SNSwarm1, MSGBOX_NPC
	end
