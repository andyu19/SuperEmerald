PewterCity_House1_Frlg_MapScripts::
	.byte 0

PewterCity_House1_EventScript_BaldingMan::
	msgbox PewterCity_House1_Text_TradeMonsAreFinicky, MSGBOX_NPC
	end

PewterCity_House1_EventScript_LittleBoy::
	lock
	msgbox PewterCity_House1_Text_NidoranSit
	call PewterCity_House1_EventScript_DoNidoranCry
	release
	end

PewterCity_House1_EventScript_Nidoran::
	lock
	faceplayer
	call PewterCity_House1_EventScript_DoNidoranCry
	applymovement LOCALID_PEWTER_HOUSE_NIDORAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PewterCity_House1_EventScript_DoNidoranCry::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	waitse
	playmoncry SPECIES_NIDORAN_M, CRY_MODE_NORMAL
	msgbox PewterCity_House1_Text_Nidoran
	waitmoncry
	call EventScript_RestorePrevTextColor
	return

PewterCity_House1_Text_Nidoran::
	.string "Nidoran♂: ¡Bubú!$"

PewterCity_House1_Text_NidoranSit::
	.string "¡NIDORAN, siéntate!$"

PewterCity_House1_Text_TradeMonsAreFinicky::
	.string "Nuestro Pokémon es de fuera, así que\n"
	.string "es quisquilloso y difícil de tratar.\p"
	.string "Un Pokémon de fuera es el que recibes\n"
	.string "en un intercambio.\p"
	.string "Crece deprisa, pero puede ignorarte en\n"
	.string "combate si no tienes experiencia.\p"
	.string "Si tuviéramos alguna Medalla…$"

