VerdanturfTown_BattleTentCorridor_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VerdanturfTown_BattleTentCorridor_OnFrame
	.byte 0

VerdanturfTown_BattleTentCorridor_OnFrame:
	map_script_2 VAR_TEMP_0, 0, VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor
	.2byte 0

VerdanturfTown_BattleTentCorridor_EventScript_EnterCorridor::
	lockall
	setvar VAR_TEMP_0, 1
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor
	waitmovement 0
	opendoor 2, 1
	waitdooranim
	applymovement LOCALID_VERDANTURF_TENT_CORRIDOR_ATTENDANT, VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor
	applymovement LOCALID_PLAYER, VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor
	waitmovement 0
	closedoor 2, 1
	waitdooranim
	setvar VAR_0x8006, 0
	warp MAP_VERDANTURF_TOWN_BATTLE_TENT_BATTLE_ROOM, 6, 5
	waitstate
	releaseall
	end

VerdanturfTown_BattleTentCorridor_Movement_WalkToDoor:
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

VerdanturfTown_BattleTentCorridor_Movement_PlayerEnterDoor:
	walk_up
VerdanturfTown_BattleTentCorridor_Movement_AttendantEnterDoor:
	walk_up
	set_invisible
	step_end


@ Leftover text from when this was a Contest Hall in R/S
@ Unused
VerdanturfTown_ContestHall_Text_WhichContestYouEntering:
	.string "¿En qué concurso vas a participar?\n"
	.string "¿Quieres un consejo?\p"
	.string "En cualquier concurso, por ejemplo\n"
	.string "uno de DULZURA, no creo que en la\l"
	.string "primera ronda te juzguen solo por\l"
	.string "lo dulce que seas.\p"
	.string "Tienes que buscar formas de criar\n"
	.string "mejor a tus Pokémon.$"

@ Unused
VerdanturfTown_ContestHall_Text_RaisedMonToBeCute:
	.string "He criado a mi Pokémon para que\n"
	.string "sea dulce.\p"
	.string "¡Y he descubierto que se puede\n"
	.string "presentar a un concurso de dulzura!\p"
	.string "Me alegro tanto de haberlo criado\n"
	.string "con tanto cariño…$"

@ Unused
VerdanturfTown_ContestHall_Text_MyMonRules:
	.string "¡Mi Pokémon es lo más!\p"
	.string "Es carismático, duro y además bello,\n"
	.string "dulce e ingenioso. ¡Es completo!\p"
	.string "Ya puestos, voy a ganar todos los\n"
	.string "concursos.$"

@ Unused
VerdanturfTown_ContestHall_Text_NormalRankStage:
	.string "Concursos Pokémon\n"
	.string "ESCENARIO DE RANGO NORMAL$"

