GoldenrodCity_DepartmentStore_7F_hns_MapScripts::
	.byte 0


GoldenrodDeptStore_Text_RoofSuperNerdOhWow::
    .string "¡Oh, hala!$"

SE_J_GoldenrodCity_DepartmentStore_7F_hns_GoldenrodDeptStore7_EventScript_Nerd::
	msgbox GoldenrodDeptStore_Text_RoofSuperNerdOhWow, MSGBOX_NPC
	end

GoldenrodDeptStore7_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofPokefanF::
    .string "Uf, qué cansancio.\p"
    .string "A veces subo a la azotea para\n"
    .string "descansar de las compras.$"

GoldenrodDeptStore7_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofPokefanM::
    .string "Hay algo que quiero de verdad,\n"
    .string "pero no me alcanza el dinero…\p"
    .string "Quizá venda las bayas que he reunido…$"

GoldenrodDeptStore7_EventScript_Bugcatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_RoofBugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_RoofBugCatcher::
    .string "Mis Pokémon siempre acaban paralizados\n"
    .string "o envenenados en el peor momento…\p"
    .string "Por eso he venido a comprar CURA TOTAL.\p"
    .string "¿Quedará alguna?$"

SE_J_GoldenrodCity_DepartmentStore_7F_hns_GoldenrodDeptStore_EventScript_VendingMachine::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
