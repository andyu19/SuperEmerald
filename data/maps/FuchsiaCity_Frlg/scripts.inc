FuchsiaCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
	.byte 0

FuchsiaCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FUCHSIA_CITY
	call_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetOmanyteGfx
	call_if_unset FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetKabutoGfx
	end

FuchsiaCity_EventScript_SetOmanyteGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OMANYTE
	return

FuchsiaCity_EventScript_SetKabutoGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KABUTO
	return

FuchsiaCity_EventScript_LittleBoy::
	msgbox FuchsiaCity_Text_DidYouTrySafariGame, MSGBOX_NPC
	end

FuchsiaCity_EventScript_OldMan::
	msgbox FuchsiaCity_Text_SafariZoneZooInFront, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Erik::
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Youngster::
	msgbox FuchsiaCity_Text_ItemBallInThere, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Lass::
	lock
	faceplayer
	famechecker FAMECHECKER_KOGA, 3
	msgbox FuchsiaCity_Text_MyFatherIsGymLeader
	release
	end

FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariZoneSign::
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariGameSign::
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_WardensHomeSign::
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
	end

@ Unused
FuchsiaCity_EventScript_SafariZoneOfficeSign::
	msgbox FuchsiaCity_Text_SafariZoneOfficeSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_KOGA, 0
	msgbox FuchsiaCity_Text_GymSign
	releaseall
	end

FuchsiaCity_EventScript_ChanseySign::
	lockall
	setvar VAR_0x8004, SPECIES_CHANSEY
	special SetSeenMon
	showmonpic SPECIES_CHANSEY, 10, 3
	msgbox FuchsiaCity_Text_ChanseySign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_VoltorbSign::
	lockall
	setvar VAR_0x8004, SPECIES_VOLTORB
	special SetSeenMon
	showmonpic SPECIES_VOLTORB, 10, 3
	msgbox FuchsiaCity_Text_VoltorbSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_KangaskhanSign::
	lockall
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	special SetSeenMon
	showmonpic SPECIES_KANGASKHAN, 10, 3
	msgbox FuchsiaCity_Text_KangaskhanSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	special SetSeenMon
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_LaprasSign::
	lockall
	setvar VAR_0x8004, SPECIES_LAPRAS
	special SetSeenMon
	showmonpic SPECIES_LAPRAS, 10, 3
	msgbox FuchsiaCity_Text_LaprasSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_FossilMonSign::
	lockall
	goto_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_OmanyteSign
	setvar VAR_0x8004, SPECIES_KABUTO
	special SetSeenMon
	showmonpic SPECIES_KABUTO, 10, 3
	msgbox FuchsiaCity_Text_KabutoSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_OmanyteSign::
	setvar VAR_0x8004, SPECIES_OMANYTE
	special SetSeenMon
	showmonpic SPECIES_OMANYTE, 10, 3
	msgbox FuchsiaCity_Text_OmanyteSign
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_DidYouTrySafariGame::
	.string "¿Has probado el JUEGO SAFARI?\p"
	.string "Hay Pokémon raros que solo se\n"
	.string "atrapan allí.$"

FuchsiaCity_Text_SafariZoneZooInFront::
	.string "La Zona Safari tiene un zoo delante\n"
	.string "de la entrada.\p"
	.string "Detrás está el JUEGO SAFARI para\n"
	.string "atrapar Pokémon.$"

FuchsiaCity_Text_WheresSara::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Erik:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Dónde está Sara?\n"
	.string "Habíamos quedado aquí.$"

FuchsiaCity_Text_ItemBallInThere::
	.string "Esa bola con un objeto de ahí…\n"
	.string "¿La querías?\p"
	.string "¡Yo también! …¿Eh? ¿Que es un Pokémon?$"

FuchsiaCity_Text_CitySign::
	.string "Ciudad Fucsia\n"
	.string "¡Mira! ¡Es rosa pasión!$"

FuchsiaCity_Text_SafariZoneSign::
	.string "PARAÍSO POKéMON\n"
	.string "Zona Safari$"

FuchsiaCity_Text_SafariGameSign::
	.string "JUEGO SAFARI\n"
	.string "¡ATRAPA POKéMON!$"

FuchsiaCity_Text_WardensHomeSign::
	.string "Zona Safari\n"
	.string "CASA DEL GUARDA$"

FuchsiaCity_Text_SafariZoneOfficeSign::
	.string "¡PARAÍSO POKéMON!\n"
	.string "¡Bienvenida, Zona Safari!\l"
	.string "Oficina de la Zona Safari$"

FuchsiaCity_Text_GymSign::
	.string "GIMNASIO POKéMON de Ciudad Fucsia\n"
	.string "Líder: Sachiko\l"
	.string "La venenosa chica ninja$"

FuchsiaCity_Text_ChanseySign::
	.string "Nombre: Chansey\n"
	.string "Atraparlo es cuestión de suerte.$"

FuchsiaCity_Text_VoltorbSign::
	.string "Nombre: Voltorb\n"
	.string "La viva imagen de una POKé BALL.$"

FuchsiaCity_Text_KangaskhanSign::
	.string "Nombre: Kangaskhan\p"
	.string "POKéMON maternal que cría a sus hijos\n"
	.string "en la bolsa de su vientre.$"

FuchsiaCity_Text_SlowpokeSign::
	.string "Nombre: Slowpoke\n"
	.string "Amistoso y muy lento.$"

FuchsiaCity_Text_LaprasSign::
	.string "Nombre: Lapras\n"
	.string "El rey de los mares.$"

FuchsiaCity_Text_OmanyteSign::
	.string "Nombre: Omanyte Rarísimo POKéMON\n"
	.string "regenerado a partir de un fósil.$"

FuchsiaCity_Text_KabutoSign::
	.string "Nombre: Kabuto Rarísimo POKéMON\n"
	.string "regenerado a partir de un fósil.$"

@ Unused. May have been meant to be the placeholder text for the zoo mons, similar to RB's "!" text
FuchsiaCity_Text_Ellipsis::
	.string "……$"

Text_SubstituteTeach::
	.string "Jo, ojalá fuera un bebé Kangaskhan.\p"
	.string "Me encantaría ser el sustituto\n"
	.string "del bebé…\p"
	.string "Y acurrucarme en la bolsa de mamá\n"
	.string "Kangaskhan.\p"
	.string "Pero solo los Pokémon pueden usar\n"
	.string "SUSTITUTO…\p"
	.string "¿Quieres que se lo enseñe a uno\n"
	.string "de tus Pokémon?$"

Text_SubstituteDeclined::
	.string "Oh, ¿en serio?\n"
	.string "Pero si SUSTITUTO es muy divertido…$"

Text_SubstituteWhichMon::
	.string "¿Qué Pokémon quiere aprender\n"
	.string "SUSTITUTO?$"

Text_SubstituteTaught::
	.string "Lo que daría por meterme en la bolsa\n"
	.string "de un Kangaskhan…$"

FuchsiaCity_Text_MyFatherIsGymLeader::
	.string "Mi hermana mayor, Sachiko,\n"
	.string "es ahora la Líder del Gimnasio.\p"
	.string "¡Su padre, Koga, entró en el ALTO\n"
	.string "MANDO y ella lo sustituyó!$"

