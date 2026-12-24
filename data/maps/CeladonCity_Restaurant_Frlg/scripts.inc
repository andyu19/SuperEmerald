CeladonCity_Restaurant_Frlg_MapScripts::
	.byte 0

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_TakingBreakRightNow, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_OftenGoToDrugstore, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	checkitem ITEM_COIN_CASE @ Super Emerald: a HOENN COIN CASE counts too
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase
	msgbox CeladonCity_Restaurant_Text_TakeThisImBusted
	checkitemspace ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Restaurant_EventScript_NoRoomForCoinCase
	giveitem_msg CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan, ITEM_COIN_CASE
	setflag FLAG_GOT_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_NoRoomForCoinCase::
	msgbox CeladonCity_Restaurant_Text_MakeRoomForThis
	release
	end

CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase::
	msgbox CeladonCity_Restaurant_Text_ThoughtIdWinItBack
	release
	end

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_ManLostItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_TakingBreakRightNow::
	.string "¡Hola!\p"
	.string "Lo siento, ahora estamos descansando.$"

CeladonCity_Restaurant_Text_OftenGoToDrugstore::
	.string "Mis Pokémon son débiles, así que voy\n"
	.string "mucho a la DROGUERÍA.$"

CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner::
	.string "¡Pssst! Dicen que hay un sótano\n"
	.string "bajo el Casino.$"

CeladonCity_Restaurant_Text_ManLostItAllAtSlots::
	.string "Ñam…\p"
	.string "El hombre de esa mesa lo perdió todo\n"
	.string "en las tragaperras.$"

CeladonCity_Restaurant_Text_TakeThisImBusted::
	.string "¡Venga! ¡Ríete!\n"
	.string "¡Me he quedado sin blanca!\p"
	.string "¡Se acabaron las tragaperras!\n"
	.string "¡Voy a sentar la cabeza!\p"
	.string "¡Toma! ¡Esto ya no me hace falta!$"

CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan::
	.string "¡{PLAYER} recibió un MONEDERO\n"
	.string "del hombre!$"

CeladonCity_Restaurant_Text_MakeRoomForThis::
	.string "¡Haz sitio para esto!$"

CeladonCity_Restaurant_Text_ThoughtIdWinItBack::
	.string "Siempre pensaba que lo iba a recuperar…$"

