EternaCity_CycleShop_sinnoh_MapScripts::
	.byte 0


EternaCity_CycleShop_EventScript_Clerk::
	goto_if_set FLAG_HIDE_ETERNA_GALACTIC, EternaCity_CycleShop_EventScript_ClerkAfter
	msgbox EternaCity_CycleShop_Text_Clerk, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_Clerk::
	.string "¡Lo sentimos, está cerrado!\n"
	.string "Nuestro jefe fue a hablar con esa gente\l"
	.string "del Equipo Galaxia y no ha vuelto…\p"
	.string "Sin él no puedo vender bicis.\n"
	.string "¡Qué preocupación!$"

EternaCity_CycleShop_EventScript_ClerkAfter::
	msgbox EternaCity_CycleShop_Text_ClerkAfter, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_ClerkAfter::
	.string "¿Qué quería hacer el Equipo Galaxia\n"
	.string "con los Pokémon de los demás?$"

EternaCity_CycleShop_EventScript_PtNpc1::
	goto_if_set FLAG_HIDE_ETERNA_GALACTIC, EternaCity_CycleShop_EventScript_PtNpc1After
	msgbox EternaCity_CycleShop_Text_PtNpc1, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_PtNpc1::
	.string "El encargado fue al edificio del EQUIPO\n"
	.string "Galaxia y no ha vuelto.\p"
	.string "¿Qué lo estará entreteniendo?$"

EternaCity_CycleShop_EventScript_PtNpc1After::
	msgbox EternaCity_CycleShop_Text_PtNpc1After, MSGBOX_NPC
	end

EternaCity_CycleShop_Text_PtNpc1After::
	.string "¡El encargado ha vuelto!\p"
	.string "Me temía que no saliera del edificio\n"
	.string "Galaxia.$"

@ Super Emerald: the owner no longer gives a BICYCLE; he talks about the player's own bike
EternaCity_CycleShop_EventScript_Owner::
	lock
	faceplayer
	specialvar VAR_RESULT, SE_GetPlayerBikeKind
	goto_if_eq VAR_RESULT, 2, EternaCity_CycleShop_EventScript_OwnerCombined
	goto_if_eq VAR_RESULT, 1, EternaCity_CycleShop_EventScript_OwnerManual
	msgbox EternaCity_CycleShop_Text_OwnerNoBike, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_EventScript_OwnerCombined::
	msgbox EternaCity_CycleShop_Text_OwnerCombined, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_Text_OwnerNoBike::
	.string "¡Esta es la TIENDA DE BICIS!\p"
	.string "¿No tienes BICI? Dicen que RYDEL,\n"
	.string "el de MALVALONA, en HOENN, las regala.\p"
	.string "Te hará falta una para el CAMINO\n"
	.string "CICLISTA de la RUTA 206.$"

EternaCity_CycleShop_Text_OwnerCombined::
	.string "¡Esta es la TIENDA DE BICIS!\p"
	.string "¿Una BICI COMBINADA de RYDEL?\n"
	.string "Con A cambias entre CARRERAS y\l"
	.string "ACROBACIAS, ¿verdad?\p"
	.string "Ni yo he construido una de esas.\n"
	.string "¡Menuda máquina!$"

EternaCity_CycleShop_EventScript_OwnerBagFull::
	call Common_EventScript_BagIsFull
	release
	end

EternaCity_CycleShop_Text_OwnerManual::
	.string "¡Esta es la TIENDA DE BICIS!\p"
	.string "Buena BICI llevas.\n"
	.string "Móntala por rutas y caminos.\p"
	.string "Regístrala desde la Mochila para\n"
	.string "usarla sin abrir el menú.$"

EternaCity_CycleShop_Text_OwnerThanks::
	.string "¡Esta es la TIENDA DE BICIS!\p"
	.string "La BICI es una buena forma de ver\n"
	.string "Sinnoh. Toma, quiero que tengas una.$"

EternaCity_CycleShop_EventScript_OwnerManual::
	msgbox EternaCity_CycleShop_Text_OwnerManual, MSGBOX_DEFAULT
	release
	end

EternaCity_CycleShop_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox EternaCity_CycleShop_Text_Clefairy, MSGBOX_DEFAULT
	waitmoncry
	release
	end

EternaCity_CycleShop_Text_Clefairy::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pip piii!$"
