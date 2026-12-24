GoldenrodCity_DepartmentStore_1F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore1_EventScript_PokefanF::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_PokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_PokefanF::
    .string "¡Qué ganas tengo de volver a\n"
    .string "comprar hoy!$"

GoldenrodDeptStore1_EventScript_BugCatcher::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_BugCatcher, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_BugCatcher::
    .string "A mamá se le dan bien las gangas.\p"
    .string "Siempre compra las cosas más baratas.$"

GoldenrodDeptStore1_EventScript_Gentleman::
	lock
	faceplayer
	msgbox GoldenrodDeptStore1_Text_Gentleman, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore1_Text_Gentleman::
    .string "El CENTRO COMERCIAL está bien surtido.\p"
    .string "Pero algunos objetos solo se consiguen\n"
    .string "como premios del Casino.$"

GoldenrodDeptStore1_EventScript_Receptionist::
	lock
	faceplayer
	msgbox GoldenrodDeptStor1_Text_Receptionist, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStor1_Text_Receptionist::
    .string "Te damos la bienvenida al CENTRO\n"
    .string "COMERCIAL de Trigal.$"

GoldenrodDeptStore1_EventScript_Directory::
	lock
	msgbox GoldenrodDeptStore1_Text_Directory, MSGBOX_SIGN
	closemessage
	release
	end

GoldenrodDeptStore1_Text_Directory::
    .string "1P ATENCIÓN AL CLIENTE (ESTÁ AQUÍ)\p"
    .string "2P MERCADO DEL ENTRENADOR\p"
    .string "3P COLECCIÓN DE COMBATE\p"
    .string "4P BOTIQUÍN\p"
    .string "5P RINCÓN DE LAS MT\p"
    .string "6P PLAZA TRANQUILIDAD\p"
    .string "AZOTEA: MIRADOR$"
