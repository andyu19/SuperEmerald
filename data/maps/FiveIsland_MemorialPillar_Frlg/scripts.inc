FiveIsland_MemorialPillar_Frlg_MapScripts::
	.byte 0

FiveIsland_MemorialPillar_EventScript_MemorialMan::
	lock
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_ReturnedForTM42
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrub
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_FacePlayer
	waitmovement 0
	delay 45
	msgbox FiveIsland_MemorialPillar_Text_YourMonsLookHealthy
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	msgbox FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix
	release
	end

FiveIsland_MemorialPillar_EventScript_AlreadyGotTM42::
	msgbox FiveIsland_MemorialPillar_Text_ScrubScrubTectonix
	release
	end

FiveIsland_MemorialPillar_EventScript_ReturnedForTM42::
	msgbox FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	release
	end

FiveIsland_MemorialPillar_EventScript_Memorial::
	lockall
	goto_if_set FLAG_GOT_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	goto_if_set FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR, FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering
	checkitem ITEM_LEMONADE
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_AskPlaceLemonade::
	msgbox FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FiveIsland_MemorialPillar_EventScript_PlaceLemonade
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_PlaceLemonade::
	removeitem ITEM_LEMONADE
	msgbox FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade
	closemessage
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	delay 45
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	textcolor NPC_TEXT_COLOR_MALE
	msgbox FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis
	giveitem ITEM_TM42
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_NoRoomForTM42
	call FiveIsland_MemorialPillar_EventScript_ReceivedTM42
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_ReceivedTM42::
	msgbox FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo
	applymovement LOCALID_MEMORIAL_MAN, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	setflag FLAG_GOT_TM42_AT_MEMORIAL_PILLAR
	return

FiveIsland_MemorialPillar_EventScript_NoRoomForTM42::
	setflag FLAG_NO_ROOM_FOR_TM42_AT_MEMORIAL_PILLAR
	msgbox FiveIsland_MemorialPillar_Text_DontHaveRoomForIt
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_MemorialLemonadeAlreadyPlaced::
	msgbox FiveIsland_MemorialPillar_Text_HereLiesTectonix
	releaseall
	end

FiveIsland_MemorialPillar_Text_MiloIntro::
	.string "Soy el mayor de los HERMANOS AVE.\p"
	.string "Lo mejor de las aves…\n"
	.string "tiene que ser el pico.$"

FiveIsland_MemorialPillar_Text_MiloDefeat::
	.string "¡Oh, qué afilado!$"

FiveIsland_MemorialPillar_Text_MiloPostBattle::
	.string "Desde aquí puedes volar hasta\n"
	.string "Isla Quarta.$"

FiveIsland_MemorialPillar_Text_ChazIntro::
	.string "Soy el mediano de los HERMANOS AVE.\p"
	.string "Lo mejor de las aves…\n"
	.string "tienen que ser las alas.$"

FiveIsland_MemorialPillar_Text_ChazDefeat::
	.string "¡Flap, flap!$"

FiveIsland_MemorialPillar_Text_ChazPostBattle::
	.string "Por allí había un tipo muy triste.$"

FiveIsland_MemorialPillar_Text_HaroldIntro::
	.string "Soy el menor de los HERMANOS AVE.\p"
	.string "Lo mejor de las aves…\n"
	.string "tiene que ser el plumón.$"

FiveIsland_MemorialPillar_Text_HaroldDefeat::
	.string "El plumón es tan cómodo…\n"
	.string "Me está entrando sueño…$"

FiveIsland_MemorialPillar_Text_HaroldPostBattle::
	.string "Qué feliz me hace que los Pokémon\n"
	.string "ave me pidan mimos…$"

FiveIsland_MemorialPillar_Text_ScrubScrub::
	.string "Frota que frota…$"

FiveIsland_MemorialPillar_Text_YourMonsLookHealthy::
	.string "Hola…\n"
	.string "Tus Pokémon se ven muy sanos…$"

FiveIsland_MemorialPillar_Text_ThisIsWhereIBuriedMyOnix::
	.string "Aquí enterré a mi Onix…\n"
	.string "Se llamaba Tectonix…$"

FiveIsland_MemorialPillar_Text_HereLiesTectonixLemonadeOffering::
	.string "En una roca pone: “Aquí yace Tectonix”.\p"
	.string "Hay una LIMONADA como ofrenda\n"
	.string "ante la tumba.$"

FiveIsland_MemorialPillar_Text_LeaveAnotherLemonadeOffering::
	.string "¿Quieres dejar otra LIMONADA\n"
	.string "como ofrenda?$"

FiveIsland_MemorialPillar_Text_PlacedCanOfLemonade::
	.string "{PLAYER} dejó una lata de LIMONADA\n"
	.string "ante la tumba.$"

FiveIsland_MemorialPillar_Text_ThankYouPleaseTakeThis::
	.string "G-gracias…\p"
	.string "Era la bebida favorita de mi Tectonix…\p"
	.string "Ni siquiera nos conocemos,\n"
	.string "pero tu gesto…\p"
	.string "Me ha animado un poco.\p"
	.string "¿Puedes aceptar esto en\n"
	.string "agradecimiento?$"

FiveIsland_MemorialPillar_Text_BeGoodToYourMonsToo::
	.string "Trata bien a tus Pokémon tú también.$"

FiveIsland_MemorialPillar_Text_DontHaveRoomForIt::
	.string "Si no tienes sitio, te lo guardo\n"
	.string "hasta la próxima.$"

FiveIsland_MemorialPillar_Text_StillHaveThingAsMyThanks::
	.string "Oh, eres tú, el de aquella vez…\p"
	.string "Todavía tengo lo que quería darte\n"
	.string "en agradecimiento.$"

FiveIsland_MemorialPillar_Text_ScrubScrubTectonix::
	.string "Frota que frota…\p"
	.string "… … …\n"
	.string "Tectonix…$"

FiveIsland_MemorialPillar_Text_HereLiesTectonix::
	.string "Hay rocas y piedras apiladas con\n"
	.string "cuidado.\p"
	.string "En una roca pone: “Aquí yace Tectonix”.$"


@ Super Emerald: the FIVE ISLAND fisher's hint. At the end of the narrow inlet south of the
@ PILLAR's island, reachable only by SURF, something is wedged between the rocks (once).
FiveIsland_MemorialPillar_EventScript_CoveRock::
	lockall
	goto_if_set FLAG_SE_PILLAR_COVE_ITEM, FiveIsland_MemorialPillar_EventScript_CoveRockEmpty
	msgbox FiveIsland_MemorialPillar_Text_SomethingWedged, MSGBOX_DEFAULT
	giveitem ITEM_ABILITY_PATCH
	goto_if_eq VAR_RESULT, FALSE, FiveIsland_MemorialPillar_EventScript_CoveRockBagFull
	setflag FLAG_SE_PILLAR_COVE_ITEM
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_CoveRockBagFull::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_MemorialPillar_EventScript_CoveRockEmpty::
	msgbox FiveIsland_MemorialPillar_Text_WavesLapRocks, MSGBOX_DEFAULT
	releaseall
	end

FiveIsland_MemorialPillar_Text_SomethingWedged:
	.string "¡Hay algo brillante encajado entre\n"
	.string "las rocas!$"

FiveIsland_MemorialPillar_Text_WavesLapRocks:
	.string "Las olas rompen suavemente en\n"
	.string "las rocas.$"
