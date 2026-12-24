VeilstoneCity_DepartmentStore_4F_sinnoh_MapScripts::
	.byte 0


VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc1_0::
	.string "Si te sale un Pokémon salvaje, ¡lánzale\n"
	.string "una VELOZ BALL de buenas a primeras!\p"
	.string "Si tardas mucho en atraparlo,\n"
	.string "¡es el momento de la TURNO BALL!$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc2_0::
	.string "Ese niño no tiene ningún Pokémon, ¡pero\n"
	.string "dice que entrena con la imaginación!$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc3::
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc3, MSGBOX_NPC
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc3::
	.string "¡Este es el Centro Comercial de\n"
	.string "Rocavelo! Disfruta de tus compras.$"

VeilstoneCity_DepartmentStore_4F_EventScript_PtNpc4::
	lock
	faceplayer
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_Text_PtNpc4_0::
	.string "¡Necesitamos otra copia del juego para\n"
	.string "que pueda retar a mi papá!$"

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor0::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Dolls
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor1::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Cushions
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_SNDecor2::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemartdecoration2 LilycoveCity_DepartmentStore_5F_Pokemart_Posters
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

VeilstoneCity_DepartmentStore_4F_EventScript_PtSign1::
	msgbox VeilstoneCity_DepartmentStore_4F_Text_PtSign1, MSGBOX_SIGN
	end

VeilstoneCity_DepartmentStore_4F_Text_PtSign1::
	.string "S1: Alimentación\p"
	.string "1P: Zona para ENTRENADORES\p"
	.string "2P: Colección de combate\p"
	.string "3P: Rincón de las MT\p"
	.string "4P: Muñecos Poké y artículos\p"
	.string "5P: Plaza de la azotea$"
