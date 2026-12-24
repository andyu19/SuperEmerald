@ Super Emerald: Battle Park (outside Sinnoh's Battle Tower). NPCs from Pokémon Diamond's
@ Battle Park (pret/pokediamond, zone 309 / message bank 281), adapted to this game.
BattlePark_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_BattleTowerSinnoh_OnTransitionOutside
	.byte 0

BattlePark_EventScript_TowerSign::
	msgbox BattlePark_Text_TowerSign, MSGBOX_SIGN
	end

BattlePark_EventScript_AceTrainerM::
	msgbox BattlePark_Text_AceTrainerM, MSGBOX_NPC
	end

BattlePark_EventScript_AceTrainerF::
	msgbox BattlePark_Text_AceTrainerF, MSGBOX_NPC
	end

BattlePark_EventScript_RichBoy::
	msgbox BattlePark_Text_RichBoy, MSGBOX_NPC
	end

BattlePark_EventScript_Babysitter::
	msgbox BattlePark_Text_Babysitter, MSGBOX_NPC
	end

BattlePark_EventScript_Kid::
	msgbox BattlePark_Text_Kid, MSGBOX_NPC
	end

BattlePark_EventScript_BattleGirl::
	msgbox BattlePark_Text_BattleGirl, MSGBOX_NPC
	end

BattlePark_EventScript_Maniac::
	msgbox BattlePark_Text_Maniac, MSGBOX_NPC
	end

BattlePark_EventScript_Gentleman::
	msgbox BattlePark_Text_Gentleman, MSGBOX_NPC
	end

BattlePark_Text_TowerSign:
	.string "Torre Batalla\n"
	.string "¡Reúnanse, los más grandes!$"

BattlePark_Text_AceTrainerM:
	.string "En las SALAS de combate,\n"
	.string "el séptimo rival al que te enfrentas\l"
	.string "es el jefe de la sala.\p"
	.string "¡Tendrás que mantener la concentración\n"
	.string "si quieres ganar!$"

BattlePark_Text_AceTrainerF:
	.string "Si logras una buena racha de victorias\n"
	.string "en la Torre Batalla, podrás combatir\l"
	.string "contra auténticas superestrellas.$"

BattlePark_Text_RichBoy:
	.string "¡Muajajaja! Hemos ganado un montón\n"
	.string "de PB en la Torre Batalla.\p"
	.string "¡Ahora puedo canjearlos por\n"
	.string "montones de premios en el Frente\l"
	.string "Batalla de Hoenn!$"

BattlePark_Text_Kid:
	.string "Aah.$"

BattlePark_Text_Babysitter:
	.string "¡Soy niñera y entrenadora!\p"
	.string "¡Me voy a la Torre Batalla con mi\n"
	.string "querido hijo!$"

BattlePark_Text_BattleGirl:
	.string "He oído que aquí se reúnen los mejores\n"
	.string "del mundo para combatir.\p"
	.string "¡Es mi oportunidad de ganar fama y\n"
	.string "reconocimiento en todo el mundo!$"

BattlePark_Text_Maniac:
	.string "¡Los tipos de Pokémon!\p"
	.string "¡Los movimientos que enseñar y usar!\p"
	.string "¡Los objetos que llevar!\p"
	.string "¡Para ser el número uno aquí, no se\n"
	.string "puede pasar por alto ningún detalle!$"

BattlePark_Text_Gentleman:
	.string "Me encantaría formar pareja con una\n"
	.string "BELLA en un Combate Múltiple.\p"
	.string "Pero esta TORRE solo tiene Combates\n"
	.string "INDIVIDUALES y Dobles… Qué pena.$"
