NewBarkTown_Lab_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, NewBarkTown_Lab_hns_OnTransition
	.byte 0

NewBarkTown_Lab_hns_OnTransition:
	setrespawn HEAL_LOCATION_NEW_BARK_TOWN_HNS
	end

NewBarkTown_EventScript_Aide1::
	lock
	faceplayer
	msgbox NewBarkTown_Lab_Text_AideAlwaysBusy, MSGBOX_DEFAULT
	closemessage
	release
	end

NewBarkTown_Lab_Text_AideAlwaysBusy::
	.string "Solo somos tres, así que siempre\n"
	.string "andamos a tope.$"

NewBarkTown_Lab_Text_ShowTogepi1::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}, qué buen aspecto tienes!$"

SE_J_NewBarkTown_Lab_hns_NewBarkTown_Lab_EventScript_Elm::
	lock
	faceplayer
	goto_if_unset FLAG_SE_JOHTO_LEAGUE_CLEARED, NewBarkTown_Lab_EventScript_ElmTalk
	checkitem ITEM_PASS
	goto_if_eq VAR_RESULT, TRUE, NewBarkTown_Lab_EventScript_ElmBirch
	msgbox NewBarkTown_Lab_Text_ElmPass, MSGBOX_DEFAULT
	giveitem ITEM_PASS
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox NewBarkTown_Lab_Text_ElmPassAfter, MSGBOX_DEFAULT
	goto NewBarkTown_Lab_EventScript_ElmBirch

@ Super Emerald: after the JOHTO LEAGUE, ELM passes on PROF. BIRCH's message (CANALAVE TICKET)
NewBarkTown_Lab_EventScript_ElmBirch::
	call_if_unset FLAG_SE_RECEIVED_ELM_MEGA_STONES, NewBarkTown_Lab_EventScript_ElmMegaStones
	call_if_eq VAR_SE_ROCKET_QUEST, 0, NewBarkTown_Lab_EventScript_ElmRocket
	goto_if_set FLAG_SE_RECEIVED_CANALAVE_TICKET, NewBarkTown_Lab_EventScript_ElmTalk
	msgbox NewBarkTown_Lab_Text_ElmBirch, MSGBOX_DEFAULT
	release
	end

NewBarkTown_Lab_EventScript_ElmRocket::
	msgbox NewBarkTown_Lab_Text_ElmRocket, MSGBOX_DEFAULT
	return

@ Super Emerald: Mega Stones for the Johto starters, once per save
NewBarkTown_Lab_EventScript_ElmMegaStones::
	msgbox NewBarkTown_Lab_Text_ElmMegaStones, MSGBOX_DEFAULT
	checkitemspace ITEM_MEGANIUMITE, 1
	goto_if_eq VAR_RESULT, FALSE, NewBarkTown_Lab_EventScript_ElmMegaStonesNoRoom
	checkitemspace ITEM_FERALIGITE, 1
	goto_if_eq VAR_RESULT, FALSE, NewBarkTown_Lab_EventScript_ElmMegaStonesNoRoom
	giveitem ITEM_MEGANIUMITE
	giveitem ITEM_FERALIGITE
	setflag FLAG_SE_RECEIVED_ELM_MEGA_STONES
	msgbox NewBarkTown_Lab_Text_ElmMegaStonesAfter, MSGBOX_DEFAULT
	return

NewBarkTown_Lab_EventScript_ElmMegaStonesNoRoom::
	msgbox NewBarkTown_Lab_Text_ElmMegaStonesNoRoom, MSGBOX_DEFAULT
	return

NewBarkTown_Lab_Text_ElmMegaStones:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} He estado estudiando la\n"
	.string "megaevolución en los primeros\l"
	.string "compañeros de Johto.\p"
	.string "Estas piedras reaccionan con Meganium\n"
	.string "y Feraligatr. ¡Quiero que las tengas!$"

NewBarkTown_Lab_Text_ElmMegaStonesAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Haz que lleven su piedra\n"
	.string "y usa tu Mega-Aro en combate.\l"
	.string "¡Ya me contarás qué tal!$"

NewBarkTown_Lab_Text_ElmMegaStonesNoRoom:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tienes la Mochila llena!\n"
	.string "Haz sitio y vuelve a verme.$"

NewBarkTown_Lab_Text_ElmRocket:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Un agente de Trigal investiga unos\n"
	.string "problemas cerca de Azalea.\p"
	.string "Si quieres ayudar, pregúntale qué\n"
	.string "sabe del Pozo Slowpoke.$"

NewBarkTown_Lab_Text_ElmBirch:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Prof. Abedul llamó desde Hoenn.\n"
	.string "Tiene algo para ti.\p"
	.string "¡Pásate por su laboratorio de Villa\n"
	.string "Raíz cuando vuelvas a Hoenn!$"

NewBarkTown_Lab_EventScript_ElmTalk::
	msgbox NewBarkTown_Lab_Text_ShowTogepi1, MSGBOX_DEFAULT
	release
	end

NewBarkTown_Lab_Text_ElmPass:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¿Has ganado la LIGA\n"
	.string "de Johto? ¡Enhorabuena!\p"
	.string "Toma, un regalito.\n"
	.string "Es un MAGNETOPASE para el Magnetotrén.$"

NewBarkTown_Lab_Text_ElmPassAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Elm:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Magnetotrén sale de Ciudad\n"
	.string "Trigal y llega hasta Ciudad Azafrán,\l"
	.string "en Kanto.\p"
	.string "¡Ve a ver qué Pokémon viven allí!\p"
	.string "Ah, y el Prof. Abedul llamó desde Hoenn.\n"
	.string "Tiene algo para ti.\p"
	.string "¡Pásate por su laboratorio de Villa\n"
	.string "Raíz cuando vuelvas a Hoenn!$"

NewBarkTown_Lab_Text_AideSave::
	.string "¡No olvides guardar la partida a menudo!\p"
	.string "¡Pulsa el botón START y elige GUARDAR!$"

SE_J_NewBarkTown_Lab_hns_NewBarkTown_EventScript_Aide2::
	msgbox NewBarkTown_Lab_Text_AideSave, MSGBOX_NPC
	end

NewBarkTown_Lab_Text_ShouldntTouch::
	.string "¡Mejor no tocar!$"

NewBarkTown_Lab_EventScript_HealingMachine1::
	lock
	goto_if_set FLAG_SYS_POKEMON_GET, NewBarkTown_Lab_EventScript_HealingMachine2
	msgbox LittlerootTown_ProfessorBirchsLab_Text_SeriousLookingMachine, MSGBOX_SIGN
	closemessage
	release
	end

NewBarkTown_Lab_EventScript_HealingMachine2::
	call Common_EventScript_OutOfCenterPartyHeal
	release
	end
