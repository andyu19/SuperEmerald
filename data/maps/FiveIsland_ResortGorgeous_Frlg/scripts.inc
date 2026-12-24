FiveIsland_ResortGorgeous_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, FiveIsland_ResortGorgeous_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FiveIsland_ResortGorgeous_OnFrame
	.byte 0

FiveIsland_ResortGorgeous_OnWarp::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

FiveIsland_ResortGorgeous_OnFrame::
	map_script_2 VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 1, FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene
	.2byte 0

FiveIsland_ResortGorgeous_EventScript_SelphyReturnHomeScene::
	lockall
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow
	closemessage
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	opendoor 39, 8
	waitdooranim
	applymovement LOCALID_RESORT_GORGEOUS_SELPHY, FiveIsland_ResortGorgeous_Movement_SelphyEnterHome
	waitmovement 0
	closedoor 39, 8
	waitdooranim
	removeobject LOCALID_RESORT_GORGEOUS_SELPHY
	clearflag FLAG_HIDE_RESORT_GORGEOUS_INSIDE_SELPHY
	setvar VAR_MAP_SCENE_FIVE_ISLAND_RESORT_GORGEOUS, 2
	releaseall
	end

FiveIsland_ResortGorgeous_Movement_SelphyEnterHome::
	walk_up
	set_invisible
	step_end

FiveIsland_ResortGorgeous_EventScript_SelphysHouseSign::
	msgbox FiveIsland_ResortGorgeous_Text_SelphysHouse, MSGBOX_SIGN
	end

FiveIsland_ResortGorgeous_Text_DaisyIntro::
	.string "¡Con estas manos crearé mi victoria!$"

FiveIsland_ResortGorgeous_Text_DaisyDefeat::
	.string "Qué vergüenza…\n"
	.string "Estoy rojo como un tomate…$"

FiveIsland_ResortGorgeous_Text_DaisyPostBattle::
	.string "¡Ay, se me han caído todos los\n"
	.string "tubos de pintura!$"

FiveIsland_ResortGorgeous_Text_CelinaIntro::
	.string "¡Perdona!\n"
	.string "Intento pintar.\l"
	.string "¡No te pongas delante!$"

FiveIsland_ResortGorgeous_Text_CelinaDefeat::
	.string "Esta derrota…\n"
	.string "Me estoy quedando en blanco…$"

FiveIsland_ResortGorgeous_Text_CelinaPostBattle::
	.string "¿Gillian? Inclina un poco la cabeza…\n"
	.string "¡Ahí! ¡Esa es la expresión que quiero!$"

FiveIsland_ResortGorgeous_Text_RaynaIntro::
	.string "Mmm…\n"
	.string "El ángulo no es del todo bueno…$"

FiveIsland_ResortGorgeous_Text_RaynaDefeat::
	.string "Oh…\n"
	.string "Me siento tan triste…$"

FiveIsland_ResortGorgeous_Text_RaynaPostBattle::
	.string "El cielo y el mar… Son tan caprichosos.\p"
	.string "Cambian de expresión y cuesta\n"
	.string "captarlos.$"

FiveIsland_ResortGorgeous_Text_JackiIntro::
	.string "Estoy de visita en la villa de mi amiga,\n"
	.string "por si te interesa.$"

FiveIsland_ResortGorgeous_Text_JackiDefeat::
	.string "Vaya, qué fuerza.$"

FiveIsland_ResortGorgeous_Text_JackiPostBattle::
	.string "Es un placer combatir tranquilamente\n"
	.string "con esta suave brisa.$"

FiveIsland_ResortGorgeous_Text_GillianIntro::
	.string "Estoy pensando en hacer una piscina\n"
	.string "solo para Pokémon.$"

FiveIsland_ResortGorgeous_Text_GillianDefeat::
	.string "¡Oh, cielo santo!$"

FiveIsland_ResortGorgeous_Text_GillianPostBattle::
	.string "Una piscina estaría bien,\n"
	.string "pero un solárium sería sublime.$"

FiveIsland_ResortGorgeous_Text_DestinIntro::
	.string "Se me da bien correr.\n"
	.string "¡Voy muy rápido!$"

FiveIsland_ResortGorgeous_Text_DestinDefeat::
	.string "¡Vaya!\n"
	.string "¡Me he precipitado!$"

FiveIsland_ResortGorgeous_Text_DestinPostBattle::
	.string "¡Cuando corro con el viento,\n"
	.string "parece que podría volar!$"

FiveIsland_ResortGorgeous_Text_TobyIntro::
	.string "Vaya, la vida marina de este complejo\n"
	.string "me sienta de maravilla.$"

FiveIsland_ResortGorgeous_Text_TobyDefeat::
	.string "¡Qué sorpresa!\n"
	.string "Tiene que ser broma.$"

FiveIsland_ResortGorgeous_Text_TobyPostBattle::
	.string "Tomarse esto tan en serio…\n"
	.string "Qué tontería.$"

FiveIsland_ResortGorgeous_Text_SelphyThanksYouMayGoNow::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Selphy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Gracias.\p"
	.string "Ya puedes irte.$"

FiveIsland_ResortGorgeous_Text_SelphysHouse::
	.string "CASA de Selphy$"

