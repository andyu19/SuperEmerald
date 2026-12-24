VeilstoneCity_DepartmentStore_3F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc1::
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc1, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc1::
	.string "¡Este es el Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc2_0::
	.string "Un amigo me intercambió un Machoke\n"
	.string "con un cable de conexión.\p"
	.string "¡Pero, en vez de un Machoke,\n"
	.string "recibí un Pokémon distinto!$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc3::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc3_0::
	.string "Escribí unos secretos en mi Carta\n"
	.string "para no olvidarlos…\p"
	.string "Si alguien la lee…\n"
	.string "me meteré en un buen lío.$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc4::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneDeptStore3_Pokemart_TMs1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
VeilstoneDeptStore3_Pokemart_TMs1:
	.2byte ITEM_TM72
	.2byte ITEM_TM74
	.2byte ITEM_TM76
	.2byte ITEM_TM91
	pokemartlistend

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc5::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VeilstoneDeptStore3_Pokemart_TMs2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
VeilstoneDeptStore3_Pokemart_TMs2:
	.2byte ITEM_TM78
	.2byte ITEM_TM83
	.2byte ITEM_TM88
	pokemartlistend

VeilstoneCity_DepartmentStore_3F_EventScript_PtNpc6::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtNpc6_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_3F_Text_PtNpc6_0::
	.string "Me encantaría comprar todo lo\n"
	.string "que hay aquí.\p"
	.string "¡Aunque fuera solo una vez!$"

VeilstoneCity_DepartmentStore_3F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_3F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_3F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "1P: Zona para ENTRENADORES\p"
	.string "2P: Colección de combate\p"
	.string "3P: Rincón de las MT\p"
	.string "4P: Muñecos Poké y artículos\p"
	.string "5P: Plaza de la azotea$"
