VeilstoneCity_DepartmentStore_5F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc1_0::
	.string "Ya he tenido bastantes compras\n"
	.string "por un tiempo.\p"
	.string "Voy a tomar algo y a relajarme un poco.$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc2_0::
	.string "Llevo años comprando aquí.\n"
	.string "¡Por fin soy cliente habitual! ¡Ja!$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc3::
	.string "Esa TOXIESTRELLA es\n"
	.string "un objeto para llevar.\l"
	.string "Si golpean al Pokémon que la lleva…\p"
	.string "¡La TOXIESTRELLA se pega al rival\n"
	.string "y le hace daño!$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_5F_Text_PtNpc4_0::
	.string "Dos tíos cachas, uno al lado del otro.\n"
	.string "Nada más. ¿Qué? ¿Algún problema?$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtSign1::
	goto LilycoveCity_DepartmentStoreRooftop_EventScript_VendingMachine
	end

VeilstoneCity_DepartmentStore_5F_Text_PtSign1::
	.string "Es una máquina expendedora.\n"
	.string "¿Qué bebida quieres?$"

VeilstoneCity_DepartmentStore_5F_EventScript_PtSign3::
	msgbox VeilstoneCity_DepartmentStore_5F_Text_PtSign3, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_5F_Text_PtSign3::
	.string "S1: Alimentación\p"
	.string "1P: Zona para ENTRENADORES\p"
	.string "2P: Colección de combate\p"
	.string "3P: Rincón de las MT\p"
	.string "4P: Muñecos Poké y artículos\p"
	.string "5P: Plaza de la azotea$"
