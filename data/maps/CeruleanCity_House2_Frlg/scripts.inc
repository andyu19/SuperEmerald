CeruleanCity_House2_Frlg_MapScripts::
	.byte 0

CeruleanCity_House2_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM28_FROM_ROCKET, CeruleanCity_House2_EventScript_HikerGotTM28
	msgbox CeruleanCity_House2_Text_RocketsStoleTMForDig
	giveitem ITEM_TM28
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_GOT_TM28_FROM_ROCKET
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_HikerGotTM28::
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_TeamRocketLeftWayOut, MSGBOX_SIGN
	end

CeruleanCity_House2_Text_RocketsStoleTMForDig::
	.string "¡Hace años el Team Rocket entró en mi\n"
	.string "casa y robó la MT EXCAVAR!\p"
	.string "La POLICÍA la recuperó,\n"
	.string "pero ya no me hace falta.\p"
	.string "Pareces buen Entrenador.\n"
	.string "¡Toma, quédatela!$"

CeruleanCity_House2_Text_TeachDiglettDigWithoutTM::
	.string "¡Mi Diglett aprendió EXCAVAR sin MT!\n"
	.string "¡Y le sale muy bien!$"

CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood::
	.string "El Team Rocket excavó en nuestra\n"
	.string "pared. Nunca la arreglamos.$"

CeruleanCity_House2_Text_TeamRocketLeftWayOut::
	.string "Un agujero que el Team Rocket\n"
	.string "cavó hace mucho.$"

