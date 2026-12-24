CeladonCity_Condominiums_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_Condominiums_3F_EventScript_Programmer::
	msgbox CeladonCity_Condominiums_3F_Text_ImTheProgrammer, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_GraphicArtist::
	msgbox CeladonCity_Condominiums_3F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_Writer::
	msgbox CeladonCity_Condominiums_3F_Text_IWroteTheStory, MSGBOX_NPC
	end

CeladonCity_Condominiums_3F_EventScript_Designer::
	lock
	faceplayer
	specialvar VAR_RESULT, HasAllKantoMons
	goto_if_eq VAR_RESULT, TRUE, CeladonCity_Condominiums_3F_EventScript_CompletedPokedex
	msgbox CeladonCity_Condominiums_3F_Text_ImGameDesignerShowMeFinishedPokedex
	release
	end

CeladonCity_Condominiums_3F_EventScript_CompletedPokedex::
	goto CeladonCity_Condominiums_3F_EventScript_ShowDiploma
	end

CeladonCity_Condominiums_3F_EventScript_ShowDiploma::
	message CeladonCity_Condominiums_3F_Text_CompletedPokedexCongratulations
	waitmessage
	delay 60
	special Special_ShowDiploma
	release
	end

CeladonCity_Condominiums_3F_EventScript_DevelopmentRoomSign::
	msgbox CeladonCity_Condominiums_3F_Text_GameFreakDevelopmentRoom, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer1::
	msgbox CeladonCity_Condominiums_3F_Text_ItsTheGameProgram, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer2::
	msgbox CeladonCity_Condominiums_3F_Text_SomeonesPlayingGame, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_EventScript_Computer3::
	msgbox CeladonCity_Condominiums_3F_Text_ItsScriptBetterNotLookAtEnding, MSGBOX_SIGN
	end

CeladonCity_Condominiums_3F_Text_ImTheProgrammer::
	.string "¿Yo?\n"
	.string "¡Soy el programador!$"

CeladonCity_Condominiums_3F_Text_ImTheGraphicArtist::
	.string "¡Soy el dibujante!\n"
	.string "¡Yo te he dibujado!$"

CeladonCity_Condominiums_3F_Text_IWroteTheStory::
	.string "¡Yo escribí la historia!\n"
	.string "¿A que Erika es linda?\p"
	.string "¡Misty también me gusta mucho!\n"
	.string "¡Ah, y Sabrina, me encanta!$"

CeladonCity_Condominiums_3F_Text_ImGameDesignerShowMeFinishedPokedex::
	.string "¿Ah, sí?\p"
	.string "¡Yo soy el diseñador del juego!\p"
	.string "¡Completar la Pokédex es difícil,\n"
	.string "pero no te rindas!\p"
	.string "¡Cuando acabes, ven a decírmelo!$"

CeladonCity_Condominiums_3F_Text_CompletedPokedexCongratulations::
	.string "¡Vaya! ¡Excelente! ¡Has completado\n"
	.string "la Pokédex! ¡Enhorabuena! …$"

CeladonCity_Condominiums_3F_Text_ItsTheGameProgram::
	.string "¡Es el programa del juego!\n"
	.string "¡Si lo tocas, podría estropearse!$"

CeladonCity_Condominiums_3F_Text_SomeonesPlayingGame::
	.string "¡Alguien está jugando en vez de\n"
	.string "trabajar!$"

CeladonCity_Condominiums_3F_Text_ItsScriptBetterNotLookAtEnding::
	.string "¡Es el guion!\n"
	.string "¡Mejor no mirar el final!$"

CeladonCity_Condominiums_3F_Text_GameFreakDevelopmentRoom::
	.string "Sala de desarrollo de GAME FREAK$"

