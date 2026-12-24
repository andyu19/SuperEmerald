FuchsiaCity_House2_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_FishingGurusBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_GOOD_ROD, FuchsiaCity_House2_EventScript_AlreadyGotGoodRod
	checkitem ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, TRUE, FuchsiaCity_House2_EventScript_AlreadyGotGoodRod
	msgbox FuchsiaCity_House2_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_House2_EventScript_GiveGoodRod
	msgbox FuchsiaCity_House2_Text_OhThatsDisappointing
	release
	end

FuchsiaCity_House2_EventScript_AlreadyGotGoodRod::
	msgbox FuchsiaCity_House2_Text_HowAreTheFishBiting
	release
	end

FuchsiaCity_House2_EventScript_GiveGoodRod::
	msgbox FuchsiaCity_House2_Text_LikeYourStyleTakeThis
	checkitemspace ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_House2_EventScript_NoRoomForGoodRod
	giveitem_msg FuchsiaCity_House2_Text_ReceivedGoodRod, ITEM_GOOD_ROD
	msgbox FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons
	setflag FLAG_GOT_GOOD_ROD
	release
	end

FuchsiaCity_House2_EventScript_NoRoomForGoodRod::
	msgbox FuchsiaCity_House2_Text_YouHaveNoRoomForGift
	release
	end

FuchsiaCity_House2_Text_DoYouLikeToFish::
	.string "Soy el hermano mayor del GURÚ DE\n"
	.string "LA PESCA.\p"
	.string "¡Me encaaanta pescar!\n"
	.string "No puedo vivir sin ello.\p"
	.string "Dime, ¿te gusta la pesca?$"

FuchsiaCity_House2_Text_LikeYourStyleTakeThis::
	.string "¡Estupendo! Me caes bien.\n"
	.string "Creo que nos llevaremos bien.\p"
	.string "¡Toma esto y a pescar!$"

FuchsiaCity_House2_Text_ReceivedGoodRod::
	.string "¡{PLAYER} recibió una CAÑA BUENA del\n"
	.string "hermano del GURÚ DE LA PESCA!$"

FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons::
	.string "¡La pesca es una forma de vida!\n"
	.string "Es como la poesía más fina.\p"
	.string "Con una triste CAÑA VIEJA solo pican\n"
	.string "Magikarp, ¿a que sí?\p"
	.string "Pero con una CAÑA BUENA atraparás\n"
	.string "Pokémon mucho mejores.$"

FuchsiaCity_House2_Text_OhThatsDisappointing::
	.string "Oh…\n"
	.string "Qué decepción…$"

FuchsiaCity_House2_Text_HowAreTheFishBiting::
	.string "¡Hola, {PLAYER}!\p"
	.string "¿Qué tal pican los peces?$"

FuchsiaCity_House2_Text_YouHaveNoRoomForGift::
	.string "¡Oh, no!\p"
	.string "¡Tenía un regalo para ti,\n"
	.string "pero no te cabe!$"

