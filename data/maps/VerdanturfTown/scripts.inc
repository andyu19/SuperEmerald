VerdanturfTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VerdanturfTown_OnTransition
	.byte 0

VerdanturfTown_OnTransition:
	setflag FLAG_VISITED_VERDANTURF_TOWN
	setvar VAR_CONTEST_HALL_STATE, 0
	end

VerdanturfTown_EventScript_Twin::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_TwinTunnelOpen
	msgbox VerdanturfTown_Text_ManTryingToDigTunnel, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_TwinTunnelOpen::
	msgbox VerdanturfTown_Text_ManDugTunnelForLove, MSGBOX_DEFAULT
	applymovement LOCALID_VERDANTURF_TWIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

VerdanturfTown_EventScript_Man::
	msgbox VerdanturfTown_Text_AirCleanHere, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Camper::
	msgbox VerdanturfTown_Text_MakeBattleTentDebut, MSGBOX_NPC
	end

VerdanturfTown_EventScript_Boy::
	lock
	faceplayer
	goto_if_set FLAG_RUSTURF_TUNNEL_OPENED, VerdanturfTown_EventScript_BoyTunnelOpen
	msgbox VerdanturfTown_Text_GuyTryingToBustThroughCave, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_BoyTunnelOpen::
	msgbox VerdanturfTown_Text_EasyToGetToRustboroNow, MSGBOX_DEFAULT
	release
	end

VerdanturfTown_EventScript_TownSign::
	msgbox VerdanturfTown_Text_TownSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_WandasHouseSign::
	msgbox VerdanturfTown_Text_WandasHouse, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_BattleTentSign::
	msgbox VerdanturfTown_Text_BattleTentSign, MSGBOX_SIGN
	end

VerdanturfTown_EventScript_RusturfTunnelSign::
	msgbox VerdanturfTown_Text_RusturfTunnelSign, MSGBOX_SIGN
	end

VerdanturfTown_Text_ManTryingToDigTunnel:
	.string "Me lo contó mi papá.\p"
	.string "Dice que este túnel está lleno de\n"
	.string "Pokémon miedosos.\p"
	.string "Se asustan con los ruidos fuertes y\n"
	.string "arman un gran alboroto.\p"
	.string "Por eso tuvieron que parar el gran\n"
	.string "proyecto del túnel.\p"
	.string "Pero hay un hombre que está intentando\n"
	.string "cavar el túnel él solo.$"

VerdanturfTown_Text_ManDugTunnelForLove:
	.string "Había un hombre que cavaba un túnel\n"
	.string "por la chica a la que amaba.\p"
	.string "No lo entiendo muy bien, ¡pero bueno!$"

VerdanturfTown_Text_AirCleanHere:
	.string "Por cómo soplan los vientos, la ceniza\n"
	.string "volcánica nunca llega hasta aquí.\p"
	.string "El aire es limpio y delicioso.\n"
	.string "Vivir aquí debería sentar de maravilla\l"
	.string "incluso a la gente débil y enfermiza.$"

VerdanturfTown_Text_MakeBattleTentDebut:
	.string "Mis Pokémon y yo llevamos una buena\n"
	.string "racha de victorias.\p"
	.string "Así que he decidido estrenarme en la\n"
	.string "Tienda Batalla de este pueblo.$"

VerdanturfTown_Text_GuyTryingToBustThroughCave:
	.string "¿Has visto la cueva que hay junto\n"
	.string "a la TIENDA Pokémon?\p"
	.string "Ahí dentro hay un tipo intentando\n"
	.string "romper rocas para abrirse paso\l"
	.string "hasta el otro lado.\p"
	.string "Sería genial poder pasar…\n"
	.string "Así sería fácil ir a Férrica.$"

VerdanturfTown_Text_EasyToGetToRustboroNow:
	.string "La cueva junto a la TIENDA Pokémon ya\n"
	.string "es un túnel hasta el otro lado.\p"
	.string "Es genial: ahora es fácil ir a Férrica a\n"
	.string "comprar los nuevos productos Devon.$"

VerdanturfTown_Text_TownSign:
	.string "Pueblo Verdegal\p"
	.string "“La meseta azotada por el viento\n"
	.string "con dulce aroma a hierba.”$"

VerdanturfTown_Text_WandasHouse:
	.string "CASA DE WANDA$"

VerdanturfTown_Text_BattleTentSign:
	.string "Tienda Batalla de Verdegal\n"
	.string "“¡Disfruta de los combates!”$"

VerdanturfTown_Text_RusturfTunnelSign:
	.string "Túnel Fervergal\n"
	.string "“Une Férrica y Verdegal.”\p"
	.string "“El proyecto del túnel se ha\n"
	.string "cancelado.”$"

