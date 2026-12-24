SootopolisCity_House3_MapScripts::
	.byte 0

SootopolisCity_House3_EventScript_Woman::
	lock
	faceplayer
	msgbox SootopolisCity_House3_Text_JuanHasManyFansDoYou, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, SootopolisCity_House3_EventScript_HaveFans
	msgbox SootopolisCity_House3_Text_LonesomeTryWorkingHarder, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_HaveFans::
	msgbox SootopolisCity_House3_Text_YouMustBePrettyStrong, MSGBOX_DEFAULT
	release
	end

SootopolisCity_House3_EventScript_Girl::
	msgbox SootopolisCity_House3_Text_TrainerFanClubWasWild, MSGBOX_NPC
	end

SootopolisCity_House3_Text_JuanHasManyFansDoYou:
	.string "Entrenas Pokémon, ¿verdad?\p"
	.string "Plubio, de Arrecípolis, tiene muchos\n"
	.string "fans. ¡Más incluso que el Campeón!\p"
	.string "¿Tú tienes alguno?$"

SootopolisCity_House3_Text_YouMustBePrettyStrong:
	.string "Oh, entonces debes de tener\n"
	.string "mucha fuerza.$"

SootopolisCity_House3_Text_LonesomeTryWorkingHarder:
	.string "Vaya… Eso es un poco triste.\p"
	.string "Esfuérzate un poco más para\n"
	.string "conseguir fans.$"

SootopolisCity_House3_Text_TrainerFanClubWasWild:
	.string "Vienen fans entregados incluso de\n"
	.string "fuera de Hoenn.\p"
	.string "Fue una locura cuando fui al CLUB DE\n"
	.string "FANS de ENTRENADORES de Calagua.$"

