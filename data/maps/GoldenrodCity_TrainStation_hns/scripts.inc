GoldenrodCity_TrainStation_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_GoldenrodStation_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_GoldenrodStation_OnWarpInto
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodStation_OnFrame
	.byte 0


GoldenrodMagnetTrainStation_Text_OfficerTrainHasntComeIn::
    .string "El tren no ha llegado…\p"
    .string "¡Ya sé! ¡Llevaré a los pasajeros\n"
    .string "a caballito!\p"
    .string "Eso no va a funcionar.$"

SE_J_GoldenrodCity_TrainStation_hns_GoldenrodCity_TrainStation_EventScript_Attendant::
	msgbox GoldenrodMagnetTrainStation_Text_OfficerTrainHasntComeIn, MSGBOX_NPC
	end

GoldenrodCity_TrainStation_EventScript_Gent::
	lock
	faceplayer
	msgbox GoldenrodMagnetTrainStation_Text_GentlemanPresident, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodMagnetTrainStation_Text_GentlemanPresident::
    .string "Soy el PRESIDENTE.\p"
    .string "Mi sueño era construir un tren más\n"
    .string "rápido que cualquier Pokémon.\p"
    .string "Ha acercado mucho Johto y Kanto.$"

GoldenrodCity_TrainStation_EventScript_Boy::
	lock
	msgbox GoldenrodCity_TrainStation_Text_Boy, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_TrainStation_Text_Boy::
	.string "Has traído el MAGNETOPASE, ¿verdad?$"

GoldenrodCity_TrainStation_EventScript_Psychic::
	lock
	msgbox GoldenrodCity_TrainStation_Text_Psychic, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_TrainStation_Text_Psychic::
	.string "¡Creía que lo tenías tú!$"
