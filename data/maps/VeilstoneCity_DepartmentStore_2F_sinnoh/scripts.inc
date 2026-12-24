VeilstoneCity_DepartmentStore_2F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc1_0::
	.string "¿Dónde puedo encontrar vestidos a\n"
	.string "juego para mí y mi querido Pokémon?$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc2_0::
	.string "Le voy a dar un MÁS PS a mi Kricketot.\p"
	.string "Esto le subirá los PS, ¿no?$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc3::
	.string "¡Nuestra Colección de combate tiene\n"
	.string "todo lo que necesita un Entrenador!$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc4::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc4, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc4::
	.string "¡Este es el Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc5::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc6::
	lock
	faceplayer
	goto Sinnoh_EventScript_GenericMart
	release
	end

VeilstoneCity_DepartmentStore_2F_EventScript_PtNpc7::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtNpc7_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_2F_Text_PtNpc7_0::
	.string "¡Me llevo el CARBURANTE!\n"
	.string "Aunque quizá mejor una Proteína.\p"
	.string "Pero el Hierro tampoco está mal.$"

VeilstoneCity_DepartmentStore_2F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_2F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_2F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "1P: Zona para ENTRENADORES\p"
	.string "2P: Colección de combate\p"
	.string "3P: Rincón de las MT\p"
	.string "4P: Muñecos Poké y artículos\p"
	.string "5P: Plaza de la azotea$"
