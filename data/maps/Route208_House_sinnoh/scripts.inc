Route208_House_sinnoh_MapScripts::
	.byte 0


Route208_House_EventScript_PtNpc2::
	msgbox Route208_House_Text_PtNpc2, MSGBOX_NPC
	end

Route208_House_Text_PtNpc2::
	.string "¿Lo sabías? La tierra blanda se\n"
	.string "oscurece cuando tiene mucha agua.\p"
	.string "¡Así sabes que tus Bayas crecen\n"
	.string "a gusto!$"

Route208_House_EventScript_SNMulch::
	lock
	faceplayer
	msgbox Route208_House_Text_SNMulch, MSGBOX_DEFAULT
	pokemart Route208_House_Mart_SNMulch
	msgbox Route208_House_Text_SNMulchBye, MSGBOX_DEFAULT
	release
	end

	.align 2

Route208_House_Text_SNMulchBye::
	.string "¡Cultiva muchas Bayas!$"

Route208_House_Mart_SNMulch::
	.2byte ITEM_GROWTH_MULCH
	.2byte ITEM_DAMP_MULCH
	.2byte ITEM_STABLE_MULCH
	.2byte ITEM_GOOEY_MULCH
	pokemartlistend

Route208_House_Text_SNMulch::
	.string "Esto… ¿Quieres un poco de Abono?\n"
	.string "Si vas a cultivar Bayas, te irá muy bien.$"

Route208_House_EventScript_BerryMaster::
	lock
	faceplayer
	dotimebasedevents
	goto_if_set FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY, Route123_BerryMastersHouse_EventScript_ReceivedBerryToday
	msgbox Route123_BerryMastersHouse_Text_YoureDeservingOfBerry, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_POMEG, BERRY_ID_NOMEL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_DAILY_BERRY_MASTER_RECEIVED_BERRY
	msgbox Route123_BerryMastersHouse_Text_WhyBeStingyTakeAnother, MSGBOX_DEFAULT
	giverandomberry BERRY_ID_POMEG, BERRY_ID_NOMEL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	msgbox Route208_House_Text_VisitFloaromaFlowerShop, MSGBOX_DEFAULT
	release
	end

Route208_House_Text_VisitFloaromaFlowerShop::
	.string "Pásate por la floristería de Pueblo\n"
	.string "Aromaflor.\p"
	.string "¡Que las flores llenen el mundo!$"
