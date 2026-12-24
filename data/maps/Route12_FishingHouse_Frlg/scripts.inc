Route12_FishingHouse_Frlg_MapScripts::
	.byte 0

Route12_FishingHouse_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	checkitem ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, TRUE, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	msgbox Route12_FishingHouse_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route12_FishingHouse_EventScript_GiveSuperRod
	msgbox Route12_FishingHouse_Text_OhThatsDisappointing
	release
	end

Route12_FishingHouse_EventScript_GiveSuperRod::
	checkitemspace ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForSuperRod
	additem ITEM_SUPER_ROD
	msgbox Route12_FishingHouse_Text_TakeThisAndFish
	msgreceiveditem Route12_FishingHouse_Text_ReceivedSuperRod, ITEM_SUPER_ROD
	setflag FLAG_GOT_SUPER_ROD
	msgbox Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe
	release
	end

Route12_FishingHouse_EventScript_NoRoomForSuperRod::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_CheckMagikarpRecord::
	setvar VAR_0x8004, SPECIES_MAGIKARP
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoMagikarpInParty
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_OhMagikarpAllowMeToSee
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, Route12_FishingHouse_EventScript_CancelShowMon
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Route12_FishingHouse_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Route12_FishingHouse_EventScript_NotRecordMagikarp
	goto_if_eq VAR_RESULT, 3, Route12_FishingHouse_EventScript_NewRecordMagikarp
	goto_if_eq VAR_RESULT, 4, Route12_FishingHouse_EventScript_TieRecordMagikarp
	release
	end

Route12_FishingHouse_EventScript_NoMagikarpInParty::
	msgbox Route12_FishingHouse_Text_TryFishingBringMeMagikarp
	release
	end

Route12_FishingHouse_EventScript_CancelShowMon::
	release
	end

Route12_FishingHouse_EventScript_NotMagikarp::
	msgbox Route12_FishingHouse_Text_DoesntLookLikeMagikarp
	release
	end

Route12_FishingHouse_EventScript_NotRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp
	release
	end

Route12_FishingHouse_EventScript_TieRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast
	release
	end

Route12_FishingHouse_EventScript_NewRecordMagikarp::
	setflag FLAG_GOT_RECORD_SETTING_MAGIKARP
	msgbox Route12_FishingHouse_Text_WhoaXSizeTakeThis
	giveitem ITEM_NET_BALL
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForNetBall
	msgbox Route12_FishingHouse_Text_LookForwardToGreaterRecords
	release
	end

Route12_FishingHouse_EventScript_NoRoomForNetBall::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet
	msgbox Route12_FishingHouse_Text_BlankChartOfSomeSort
	releaseall
	end

Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet::
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_MostGiganticMagikarpXSize
	releaseall
	end

Route12_FishingHouse_Text_DoYouLikeToFish::
	.string "Soy el hermano menor del GURÚ DE\n"
	.string "LA PESCA.\p"
	.string "¡Me encaaanta pescar!\n"
	.string "No puedo vivir sin ello.\p"
	.string "Dime, ¿te gusta la pesca?$"

Route12_FishingHouse_Text_TakeThisAndFish::
	.string "¡Estupendo! Me caes bien.\n"
	.string "Creo que nos llevaremos bien.\p"
	.string "¡Toma esto y a pescar!$"

Route12_FishingHouse_Text_ReceivedSuperRod::
	.string "¡{PLAYER} recibió una SUPERCAÑA del\n"
	.string "hermano del GURÚ DE LA PESCA!$"

Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe::
	.string "¡La pesca es una forma de vida!\n"
	.string "Es como la poesía más fina.\p"
	.string "De los mares a los ríos,\n"
	.string "sal y captura un buen pez.\p"
	.string "Y ahora tengo una petición.\p"
	.string "Si pescas un Magikarp grande con\n"
	.string "esa caña, quiero verlo.\p"
	.string "Tanto como pescar, me encanta ver\n"
	.string "Magikarp gigantescos.$"

Route12_FishingHouse_Text_OhThatsDisappointing::
	.string "Oh…\n"
	.string "Qué decepción…$"

Route12_FishingHouse_Text_TryFishingBringMeMagikarp::
	.string "¡Hola, {PLAYER}! ¿Has estado pescando?\p"
	.string "Prueba la SUPERCAÑA en cualquier\n"
	.string "sitio con agua.\p"
	.string "En cada lugar encontrarás Pokémon\n"
	.string "distintos.\p"
	.string "Ah, y no olvides traerme Magikarp\n"
	.string "gigantescos.$"

Route12_FishingHouse_Text_OhMagikarpAllowMeToSee::
	.string "¿Oh? ¿{PLAYER}? ¡Pero si es un Magikarp!\p"
	.string "¡Déjame verlo, rápido!$"

Route12_FishingHouse_Text_WhoaXSizeTakeThis::
	.string "… … …¡Vaya! ¡{STR_VAR_2}!\p"
	.string "¡Sabes apreciar el lado fino y\n"
	.string "poético de la pesca!\p"
	.string "Tienes que aceptar esto. ¡Insisto!$"

Route12_FishingHouse_Text_LookForwardToGreaterRecords::
	.string "¡Espero ver récords aún mayores!$"

Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast::
	.string "¿Eh?\n"
	.string "¿{STR_VAR_2}?\p"
	.string "Mide lo mismo que el que\n"
	.string "vi antes.$"

Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp::
	.string "Mmm… Este mide {STR_VAR_2}.\p"
	.string "No llega a los {STR_VAR_3} del que\n"
	.string "trajiste antes.$"

Route12_FishingHouse_Text_DoesntLookLikeMagikarp::
	.string "Eh… Eso no se parece mucho a un\n"
	.string "Magikarp.$"

Route12_FishingHouse_Text_NoRoomForGift::
	.string "¡Oh, no!\p"
	.string "Tenía un regalo para ti,\n"
	.string "pero no te cabe.$"

Route12_FishingHouse_Text_MostGiganticMagikarpXSize::
	.string "¡El Magikarp más gigantesco\n"
	.string "que he visto jamás…!\p"
	.string "¡{STR_VAR_3}!$"

Route12_FishingHouse_Text_BlankChartOfSomeSort::
	.string "Es una especie de tabla en blanco.\p"
	.string "Tiene huecos para apuntar algún\n"
	.string "tipo de récord.$"
