VermilionCity_House3_Frlg_MapScripts::
	.byte 0

VermilionCity_House3_EventScript_Boy::
	msgbox VermilionCity_House3_Text_PidgeyFlyLetterToSaffron, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Lass::
	msgbox VermilionCity_House3_Text_SendMyPidgeyToUnionRoom, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VermilionCity_House3_Text_Pidgey
	waitmoncry
	release
	end

VermilionCity_House3_EventScript_Letter::
	msgbox VermilionCity_House3_Text_DearPippiLetter, MSGBOX_SIGN
	end

VermilionCity_House3_Text_PidgeyFlyLetterToSaffron::
	.string "Voy a mandar a mi Pidgey con una\n"
	.string "carta a Azafrán, al norte.$"

VermilionCity_House3_Text_Pidgey::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pidgey:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kurukkú!$"

VermilionCity_House3_Text_DearPippiLetter::
	.string "Querida Pippi: Espero verte pronto.\p"
	.string "Azafrán vuelve a estar en paz sin\n"
	.string "el Team Rocket.\p"
	.string "Carmín está tan bonita como siempre.$"

VermilionCity_House3_Text_SendMyPidgeyToUnionRoom::
	.string "Quiero intercambiar CARTAS con\n"
	.string "todo tipo de gente.\p"
	.string "Mando a mi Pidgey a una Sala Unión para\n"
	.string "que intercambie CARTAS por mí.$"

