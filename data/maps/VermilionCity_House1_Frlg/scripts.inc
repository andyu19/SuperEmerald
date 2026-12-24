VermilionCity_House1_Frlg_MapScripts::
	.byte 0

VermilionCity_House1_EventScript_FishingGuru::
	lock
	faceplayer
	goto_if_set FLAG_GOT_OLD_ROD, VermilionCity_House1_EventScript_AlreadyGotOldRod
	checkitem ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_House1_EventScript_AlreadyGotOldRod
	msgbox VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_House1_EventScript_GiveOldRod
	msgbox VermilionCity_House1_Text_OhThatsSoDisappointing
	release
	end

VermilionCity_House1_EventScript_AlreadyGotOldRod::
	msgbox VermilionCity_House1_Text_HowAreTheFishBiting
	release
	end

VermilionCity_House1_EventScript_GiveOldRod::
	checkitemspace ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_House1_EventScript_NoRoomForOldRod
	additem ITEM_OLD_ROD
	msgbox VermilionCity_House1_Text_TakeThisAndFish
	msgreceiveditem VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru, ITEM_OLD_ROD
	setflag FLAG_GOT_OLD_ROD
	msgbox VermilionCity_House1_Text_FishingIsAWayOfLife
	release
	end

VermilionCity_House1_EventScript_NoRoomForOldRod::
	msgbox VermilionCity_House1_Text_NoRoomForNiceGift
	release
	end

VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish::
	.string "¡Soy el GURÚ DE LA PESCA!\p"
	.string "¡Me encaaanta pescar!\n"
	.string "No puedo vivir sin ello.\p"
	.string "Dime, ¿te gusta la pesca?$"

VermilionCity_House1_Text_TakeThisAndFish::
	.string "¡Estupendo! Me caes bien.\n"
	.string "Creo que nos llevaremos bien.\p"
	.string "¡Toma esto y a pescar!$"

VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru::
	.string "¡{PLAYER} recibió una CAÑA VIEJA\n"
	.string "del GURÚ DE LA PESCA!$"

VermilionCity_House1_Text_FishingIsAWayOfLife::
	.string "¡La pesca es una forma de vida!\n"
	.string "Es como la poesía más fina.\p"
	.string "De los mares a los ríos,\n"
	.string "sal y captura un buen pez.$"

VermilionCity_House1_Text_OhThatsSoDisappointing::
	.string "Oh…\n"
	.string "Qué decepción…$"

VermilionCity_House1_Text_HowAreTheFishBiting::
	.string "¡Hola, {PLAYER}!\p"
	.string "¿Qué tal pican los peces?$"

VermilionCity_House1_Text_NoRoomForNiceGift::
	.string "¡Oh, no!\p"
	.string "¡Tenía un regalo para ti,\n"
	.string "pero no te cabe!$"

