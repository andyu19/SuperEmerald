GoldenrodCity_RadioTower_3F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, GoldenrodCity_RadioTower_3F_OnLoad
	.byte 0

@ Super Emerald: the CARD KEY gate stays open after leaving the floor
GoldenrodCity_RadioTower_3F_OnLoad::
	call_if_set FLAG_HIDE_RADIOTOWER_GATE, GoldenrodCity_RadioTower_3F_HideGate
	end

GoldenrodCity_RadioTower_3F_Text_CooltrainerFPleaseSave::
	.string "¡Atlas, del Team Rocket,\n"
	.string "ha subido al quinto piso!\p"
	.string "Se ha apoderado de la sala de emisión.\n"
	.string "¡Date prisa!$"

SE_J_GoldenrodCity_RadioTower_3F_hns_GoldenrodCity_RadioTower_3F_EventScript_Cooltrainer::
	goto_if_ne VAR_SE_ROCKET_QUEST, 3, SE_RadioTower3F_Calm_Script
	msgbox GoldenrodCity_RadioTower_3F_Text_CooltrainerFPleaseSave, MSGBOX_NPC
	end

GoldenrodCity_RadioTower_3F_EventScript_Nerd::
	lock
	faceplayer
	msgbox GoldenrodCity_RadioTower_3F_Text_SuperNerd, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_SuperNerd::
	.string "Tenemos grabados los gritos de todos\n"
	.string "los Pokémon conocidos.\p"
	.string "Tendremos más de mil especies.$"

GoldenrodCity_RadioTower_3F_EventScript_Sign2::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_PokemonMusicSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_PokemonMusicSign::
	.string "MÚSICA POKéMON con el DJ Ben$"

GoldenrodCity_RadioTower_3F_EventScript_Sign1::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_PersonnelSign, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_PersonnelSign::
	.string "3P PERSONAL$"

GoldenrodCity_RadioTower_3F_EventScript_Gate::
	lock
	msgbox GoldenrodCity_RadioTower_3F_Text_CardKeySlot, MSGBOX_SIGN
	goto_if_set FLAG_HIDE_RADIOTOWER_GATE, GoldenrodCity_RadioTower_3F_EventScript_GateOpened
	checkitem ITEM_CARD_KEY
	goto_if_eq VAR_RESULT, TRUE, GoldenrodCity_RadioTower_3F_EventScript_OpenGate
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_EventScript_OpenGate::
	msgbox GoldenrodCity_RadioTower_3F_Text_InsertedCardKey, MSGBOX_SIGN
	call GoldenrodCity_RadioTower_3F_HideGate
	playse SE_CLICK
	special DrawWholeMapView
	msgbox GoldenrodCity_RadioTower_3F_Text_Open, MSGBOX_SIGN
	setflag FLAG_HIDE_RADIOTOWER_GATE
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_Open::
	.string "La puerta está abierta.$"

GoldenrodCity_RadioTower_3F_HideGate::
	setmetatile 25, 8, 0x335, FALSE
	setmetatile 25, 9, 0x335, FALSE

	setmetatile 26, 8, 0X334, FALSE
	setmetatile 26, 9, 0X334, FALSE

	setmetatile 27, 8, 0X334, FALSE
	setmetatile 27, 9, 0X334, FALSE

	setmetatile 28, 8, 0X334, FALSE
	setmetatile 28, 9, 0X334, FALSE

	setmetatile 29, 8, 0X334, FALSE
	setmetatile 29, 9, 0X334, FALSE

	setmetatile 30, 8, 0X334, FALSE
	setmetatile 30, 9, 0X334, FALSE

	setmetatile 31, 8, 0X334, FALSE
	setmetatile 31, 9, 0X334, FALSE
	return

GoldenrodCity_RadioTower_3F_Text_InsertedCardKey::
	.string "{PLAYER} introdujo la LLAVE MAGNÉTICA.$"

GoldenrodCity_RadioTower_3F_EventScript_GateOpened::
	msgbox GoldenrodCity_RadioTower_3F_Text_Open, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodCity_RadioTower_3F_Text_CardKeySlot::
	.string "Es la ranura de la LLAVE MAGNÉTICA.$"

SE_RadioTower3F_Calm_Script::
	msgbox SE_RadioTower3F_Calm_Text, MSGBOX_NPC
	end

SE_RadioTower3F_Calm_Text::
	.string "El Team Rocket se apoderó una vez de\n"
	.string "esta torre. ¡Qué susto nos llevamos!\p"
	.string "Ahora todo ha vuelto a la normalidad.$"
