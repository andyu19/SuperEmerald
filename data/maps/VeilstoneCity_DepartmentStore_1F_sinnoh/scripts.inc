VeilstoneCity_DepartmentStore_1F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc1_0::
	.string "¡Este es el fabuloso Centro\n"
	.string "Comercial de Rocavelo!$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc2_0::
	.string "Este centro comercial sabe tener\n"
	.string "contenta a su clientela.\p"
	.string "Te cuidan muchísimo cuando te haces\n"
	.string "cliente habitual.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc3_0::
	.string "Me gusta el aire formal de unos\n"
	.string "grandes almacenes de lujo.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc4::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_1F_Text_PtNpc4::
	.string "¡Mira este Sello!\p"
	.string "Hará que tu Pokémon tenga otro\n"
	.string "aspecto al salir de su BALL.$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc5::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_1F_EventScript_PtNpc6::
	lock
	faceplayer
	call SE_EventScript_DeptStoreChooseCounter
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_1F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_1F_Text_PtSign1::
	.string "¡Descubre una nueva versión de ti!\n"
	.string "Centro Comercial de Rocavelo$"

VeilstoneCity_DepartmentStore_1F_EventScript_PtSign2::
	msgbox VeilstoneCity_DepartmentStore_1F_Text_PtSign2, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_1F_Text_PtSign2::
	.string "S1: Alimentación\p"
	.string "1P: Zona para ENTRENADORES\p"
	.string "2P: Colección de combate\p"
	.string "3P: Rincón de las MT\p"
	.string "4P: Muñecos Poké y artículos\p"
	.string "5P: Plaza de la azotea$"
