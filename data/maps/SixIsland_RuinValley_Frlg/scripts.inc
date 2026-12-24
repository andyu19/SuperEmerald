SixIsland_RuinValley_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SixIsland_RuinValley_OnLoad
	.byte 0

SixIsland_RuinValley_OnLoad::
	call_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_OpenDottedHoleDoor
	end

SixIsland_RuinValley_EventScript_OpenDottedHoleDoor::
	setmetatile 24, 24, METATILE_SeviiIslands67_DottedHoleDoor_Open, 0
	return

SixIsland_RuinValley_EventScript_Scientist::
	lock
	msgbox SixIsland_RuinValley_Text_CantFigureOutHowToGetInside
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SixIsland_RuinValley_Text_IFoundThisPlace
	applymovement LOCALID_RUIN_VALLEY_SCIENTIST, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SixIsland_RuinValley_EventScript_DottedHoleDoor::
	lockall
	goto_if_set FLAG_USED_CUT_ON_RUIN_VALLEY_BRAILLE, SixIsland_RuinValley_EventScript_DottedHoleDoorOpen
	msgbox SixIsland_RuinValley_Text_CheckDoorMoreThoroughly, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor
	msgbox SixIsland_RuinValley_Text_SeveralDotsOnTheDoor
	braillemsgbox Braille_Text_Cut
	releaseall
	end

SixIsland_RuinValley_EventScript_DottedHoleDoorOpen::
	msgbox SixIsland_RuinValley_Text_DoorIsOpen
	releaseall
	end

SixIsland_RuinValley_EventScript_IgnoreDottedHoleDoor::
	msgbox SixIsland_RuinValley_Text_LeftDoorAlone
	releaseall
	end

SixIsland_RuinValley_Text_CantFigureOutHowToGetInside::
	.string "No consigo averiguar cómo se entra.$"

SixIsland_RuinValley_Text_IFoundThisPlace::
	.string "Que sepas que este sitio lo\n"
	.string "encontré yo.\p"
	.string "No me mires con esa envidia, ¿quieres?$"

SixIsland_RuinValley_Text_CheckDoorMoreThoroughly::
	.string "La puerta no se mueve nada.\n"
	.string "¿La examinas mejor?$"

SixIsland_RuinValley_Text_LeftDoorAlone::
	.string "{PLAYER} dejó la puerta en paz.$"

SixIsland_RuinValley_Text_SeveralDotsOnTheDoor::
	.string "Al mirar de cerca, se ven varios\n"
	.string "puntos en la puerta…$"

SixIsland_RuinValley_Text_DoorIsOpen::
	.string "La puerta está abierta.$"

SixIsland_RuinValley_Text_StanlyIntro::
	.string "Parece que en este mundo quedan\n"
	.string "muchos secretos por resolver.$"

SixIsland_RuinValley_Text_StanlyDefeat::
	.string "Mmm…$"

SixIsland_RuinValley_Text_StanlyPostBattle::
	.string "Te sugiero que tú también pienses\n"
	.string "una vez al día en los secretos y\l"
	.string "misterios de nuestro mundo.$"

SixIsland_RuinValley_Text_FosterIntro::
	.string "Tengo curiosidad, ¿qué te ha traído\n"
	.string "hasta aquí?$"

SixIsland_RuinValley_Text_FosterDefeat::
	.string "Hacía tanto que no luchaba que he\n"
	.string "perdido el instinto.$"

SixIsland_RuinValley_Text_FosterPostBattle::
	.string "En las Islas Sete hay varias ruinas.\p"
	.string "La mayoría son muy antiguas.$"

SixIsland_RuinValley_Text_LarryIntro::
	.string "Se dice que en esta isla hay piedras\n"
	.string "misteriosas.\p"
	.string "Sospecho que tienen que ver con\n"
	.string "las ruinas.$"

SixIsland_RuinValley_Text_LarryDefeat::
	.string "Oh, interesante.$"

SixIsland_RuinValley_Text_LarryPostBattle::
	.string "Esas ruinas de ahí…\p"
	.string "No hay manera de averiguar cómo entrar.$"

SixIsland_RuinValley_Text_DarylIntro::
	.string "¡Un combate contigo, y a esta altura!$"

SixIsland_RuinValley_Text_DarylDefeat::
	.string "¡Oh, qué dolor perder tan fácilmente\n"
	.string "contra ti!$"

SixIsland_RuinValley_Text_DarylPostBattle::
	.string "¡Descubre la alegría de escalar!$"

SixIsland_RuinValley_Text_HectorIntro::
	.string "Conozco bastante bien el terreno\n"
	.string "de por aquí.$"

SixIsland_RuinValley_Text_HectorDefeat::
	.string "No hace falta avasallar.\n"
	.string "Te lo contaré encantado.$"

SixIsland_RuinValley_Text_HectorPostBattle::
	.string "La puerta de las ruinas… tiene unos\n"
	.string "extraños dibujos grabados por fuera.\p"
	.string "Pero no sé qué significan.$"
