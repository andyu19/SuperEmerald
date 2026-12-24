SootopolisCity_House4_MapScripts::
	.byte 0

SootopolisCity_House4_EventScript_Man::
	msgbox SootopolisCity_House4_Text_AncientTreasuresWaitingInSea, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Woman::
	msgbox SootopolisCity_House4_Text_StrollUnderwaterWithPokemon, MSGBOX_NPC
	end

SootopolisCity_House4_EventScript_Azumarill::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_AZUMARILL, CRY_MODE_NORMAL
	msgbox SootopolisCity_House4_Text_Azumarill, MSGBOX_DEFAULT
	waitmoncry
	release
	end

SootopolisCity_House4_Text_AncientTreasuresWaitingInSea:
	.string "Escucha, que te voy a contar algo\n"
	.string "interesante.\p"
	.string "Se supone que por aquí hay unas\n"
	.string "ruinas antiguas en el mar.\p"
	.string "Puede que ahí abajo haya tesoros\n"
	.string "esperando a que alguien los descubra.$"

SootopolisCity_House4_Text_StrollUnderwaterWithPokemon:
	.string "Tesoros antiguos…\p"
	.string "Estaría bien que existieran, pero,\n"
	.string "aunque no existan, sería precioso dar\l"
	.string "un paseo bajo el agua con mis Pokémon.$"

SootopolisCity_House4_Text_Azumarill:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Azumarill:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Maruriii.$"

