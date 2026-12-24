MossdeepCity_Mart_MapScripts::
	.byte 0

MossdeepCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart MossdeepCity_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
MossdeepCity_Mart_Pokemart:
	.2byte ITEM_ULTRA_BALL
	.2byte ITEM_NET_BALL
	.2byte ITEM_DIVE_BALL
	.2byte ITEM_HYPER_POTION
	.2byte ITEM_FULL_HEAL
	.2byte ITEM_REVIVE
	.2byte ITEM_MAX_REPEL
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	pokemartlistend

MossdeepCity_Mart_EventScript_Woman::
	msgbox MossdeepCity_Mart_Text_ReviveIsFantastic, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Boy::
	msgbox MossdeepCity_Mart_Text_MaxRepelLastsLongest, MSGBOX_NPC
	end

MossdeepCity_Mart_EventScript_Sailor::
	msgbox MossdeepCity_Mart_Text_NetAndDiveBallsRare, MSGBOX_NPC
	end

MossdeepCity_Mart_Text_ReviveIsFantastic:
	.string "¡El REVIVIR es fantástico!\p"
	.string "Dáselo a un Pokémon debilitado y\n"
	.string "se levantará.\p"
	.string "Pero ojo: el REVIVIR no restaura los\n"
	.string "PP gastados de los movimientos.$"

MossdeepCity_Mart_Text_MaxRepelLastsLongest:
	.string "El REPELENTE MÁXIMO mantiene alejados\n"
	.string "a todos los Pokémon débiles.\p"
	.string "De todos los REPELENTES,\n"
	.string "es el que más dura.$"

MossdeepCity_Mart_Text_NetAndDiveBallsRare:
	.string "La MALLA BALL y la BUCEO BALL\n"
	.string "son Poké Balls raras que solo se\l"
	.string "fabrican en Algaria.\p"
	.string "La MALLA BALL es eficaz con los\n"
	.string "Pokémon de tipo BICHO y AGUA.\p"
	.string "La BUCEO BALL funciona mejor con los\n"
	.string "Pokémon del fondo del mar.$"

