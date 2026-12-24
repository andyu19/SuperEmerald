GoldenrodCity_DepartmentStore_4F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore4_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FBugCatcher::
    .string "El Hierro aumenta la DEFENSA de\n"
    .string "tu Pokémon.$"

GoldenrodDeptStore4_EventScript_Cooltrainer::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FCooltrainerM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FCooltrainerM::
    .string "Eh. Me encantan los Pokémon fuertes.\p"
    .string "Les doy PROTEÍNA para subirles\n"
    .string "el ATAQUE.$"

GoldenrodDeptStore4_EventScript_GBAKid::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FGameboyKid, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FGameboyKid::
    .string "Había rumores de que algunos Pokémon\n"
    .string "solo evolucionan al intercambiarlos\l"
    .string "con un cable Game Link.\p"
    .string "Bah…\p"
    .string "Qué desinformación.\p"
    .string "Conozco algunos de los nombrados:\n"
    .string "Machoke, Kadabra, Haunter y, esto,\l"
    .string "Graveler, pero todos evolucionan\l"
    .string "subiendo de nivel.$"

GoldenrodDeptStore4_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore4_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2

GoldenrodDeptStore4_Pokemart::
	.2byte ITEM_PROTEIN
	.2byte ITEM_CALCIUM
	.2byte ITEM_IRON
	.2byte ITEM_ZINC
	.2byte ITEM_CARBOS
	.2byte ITEM_HP_UP
	pokemartlistend

GoldenrodDeptStore4_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_4FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_4FDirectory::
    .string "¡Reforzamos a tus POKéMON!\p"
    .string "4P BOTIQUÍN$"

SE_J_GoldenrodCity_DepartmentStore_4F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
