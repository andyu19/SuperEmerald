GoldenrodCity_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, GoldenrodCity_PokemonCenter_hns_OnTransition
	.byte 0

GoldenrodCity_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_GOLDENROD_CITY_HNS
	end


GoldenrodCity_PokemonCenter_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_LassText, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_LassText::
    .string "No siempre gana el Pokémon de más nivel.\p"
    .string "Al fin y al cabo, puede tener\n"
    .string "desventaja de tipo.\p"
    .string "No creo que haya un Pokémon que sea\n"
    .string "el más fuerte de todos.$"

GoldenrodCity_PokemonCenter_EventScript_GbaKid1::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GameboyKidText1, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_GameboyKidText1::
    .string "Este CENTRO Pokémon es especial.\n"
    .string "¡Tiene el tejado de oro!$"

GoldenrodCity_PokemonCenter_EventScript_Granny::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GrannyText, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_GrannyText::
    .string "¡Me encanta vivir en la gran ciudad!\n"
    .string "Me mudé cuando era joven y entrenaba\l"
    .string "Pokémon, ¡como tú!$"

GoldenrodCity_PokemonCenter_EventScript_GbaKid2::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_GameboyKidText2, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodCity_PokemonCenter_GameboyKidText2::
    .string "Le dije a mi hermano que el tejado es\n"
    .string "de oro de verdad. ¡Se lo cree todo!$"

GoldenrodCity_PokemonCenter_LinkNpc_Text_Intro::
	.string "RINCÓN DE CONEXIÓN\p"
	.string "El terminal está fuera de servicio.$"

SE_J_GoldenrodCity_PokemonCenter_hns_GoldenrodCity_PokemonCenter_EventScript_LinkNpc::
	msgbox GoldenrodCity_PokemonCenter_LinkNpc_Text_Intro, MSGBOX_NPC
	end

GoldenrodCity_PokemonCenter_EventScript_LinkExplainerNpc::
	msgbox GoldenrodCity_PokemonCenter_Text_LinkExplainer, MSGBOX_NPC
	end

GoldenrodCity_PokemonCenter_Text_LinkExplainer::
	.string "Este terminal servía para conectar\n"
	.string "a jugadores cercanos e intercambiar\l"
	.string "o luchar.\p"
	.string "Ahora está fuera de servicio.$"

@ Super Emerald: the Psychic changes a party Pokémon's nature (like a mint) or gender. Free.
GoldenrodCity_PokemonCenter_EventScript_TraitPsychic::
	lock
	faceplayer
	msgbox GoldenrodCity_PokemonCenter_Text_TraitIntro, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, GoldenrodCity_PokemonCenter_EventScript_TraitBye
GoldenrodCity_PokemonCenter_EventScript_TraitChoose:
	msgbox GoldenrodCity_PokemonCenter_Text_TraitWhichMon, MSGBOX_DEFAULT
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, GoldenrodCity_PokemonCenter_EventScript_TraitBye
	special SE_TraitCheckMon
	goto_if_eq VAR_RESULT, 1, GoldenrodCity_PokemonCenter_EventScript_TraitEgg
	message GoldenrodCity_PokemonCenter_Text_TraitWhat
	waitmessage
	dynmultipush GoldenrodCity_PokemonCenter_Text_OptNature, 0
	dynmultipush GoldenrodCity_PokemonCenter_Text_OptGender, 1
	dynmultipush gText_Cancel, 2
	dynmultistack 0, 0, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_eq VAR_RESULT, 0, GoldenrodCity_PokemonCenter_EventScript_TraitNature
	goto_if_eq VAR_RESULT, 1, GoldenrodCity_PokemonCenter_EventScript_TraitGender
	goto GoldenrodCity_PokemonCenter_EventScript_TraitBye

GoldenrodCity_PokemonCenter_EventScript_TraitNature:
	message GoldenrodCity_PokemonCenter_Text_TraitWhichNature
	waitmessage
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature0, 0
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature1, 1
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature2, 2
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature3, 3
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature4, 4
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature5, 5
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature6, 6
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature7, 7
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature8, 8
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature9, 9
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature10, 10
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature11, 11
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature12, 12
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature13, 13
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature14, 14
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature15, 15
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature16, 16
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature17, 17
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature18, 18
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature19, 19
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature20, 20
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature21, 21
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature22, 22
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature23, 23
	dynmultipush GoldenrodCity_PokemonCenter_Text_Nature24, 24
	dynmultistack 0, 0, FALSE, 6, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	goto_if_ge VAR_RESULT, 25, GoldenrodCity_PokemonCenter_EventScript_TraitBye
	copyvar VAR_0x8005, VAR_RESULT
	special SE_TraitSetNature
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_PokemonCenter_EventScript_TraitSameNature
	playse SE_M_PSYBEAM
	waitse
	msgbox GoldenrodCity_PokemonCenter_Text_TraitNatureDone, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_EventScript_TraitGender:
	special SE_TraitSwapGender
	goto_if_eq VAR_RESULT, FALSE, GoldenrodCity_PokemonCenter_EventScript_TraitOneGender
	playse SE_M_PSYBEAM
	waitse
	msgbox GoldenrodCity_PokemonCenter_Text_TraitGenderDone, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_EventScript_TraitSameNature:
	msgbox GoldenrodCity_PokemonCenter_Text_TraitSameNature, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_EventScript_TraitOneGender:
	msgbox GoldenrodCity_PokemonCenter_Text_TraitOneGender, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_EventScript_TraitEgg:
	msgbox GoldenrodCity_PokemonCenter_Text_TraitEgg, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_EventScript_TraitBye:
	msgbox GoldenrodCity_PokemonCenter_Text_TraitBye, MSGBOX_DEFAULT
	release
	end

GoldenrodCity_PokemonCenter_Text_TraitIntro:
	.string "Puedo ver el corazón de un Pokémon…\n"
	.string "y moldearlo con suavidad.\p"
	.string "Puedo ajustar cómo crecen sus\n"
	.string "características, igual que una menta,\l"
	.string "o cambiar su sexo. Es gratis.\p"
	.string "¿Lo intento con uno de los tuyos?$"

GoldenrodCity_PokemonCenter_Text_TraitWhichMon:
	.string "¿Qué Pokémon?$"

GoldenrodCity_PokemonCenter_Text_TraitWhat:
	.string "Las características de {STR_VAR_1}\n"
	.string "crecen como si su naturaleza fuera\l"
	.string "{STR_VAR_2}.\p"
	.string "¿Qué cambio?$"

GoldenrodCity_PokemonCenter_Text_OptNature:
	.string "Naturaleza$"

GoldenrodCity_PokemonCenter_Text_OptGender:
	.string "Sexo$"

GoldenrodCity_PokemonCenter_Text_TraitWhichNature:
	.string "¿Qué naturaleza guiará sus\n"
	.string "características?$"

GoldenrodCity_PokemonCenter_Text_TraitNatureDone:
	.string "Mmm… ¡Haaa!\p"
	.string "¡Las características de {STR_VAR_1}\n"
	.string "crecen ahora como si su naturaleza\l"
	.string "fuera {STR_VAR_2}!$"

GoldenrodCity_PokemonCenter_Text_TraitGenderDone:
	.string "Mmm… ¡Haaa!\p"
	.string "¡{STR_VAR_1} ahora es {STR_VAR_2}!$"

GoldenrodCity_PokemonCenter_Text_TraitSameNature:
	.string "Las características de {STR_VAR_1}\n"
	.string "ya crecen como si su naturaleza\l"
	.string "fuera {STR_VAR_2}.$"

GoldenrodCity_PokemonCenter_Text_TraitOneGender:
	.string "La especie de {STR_VAR_1} solo tiene\n"
	.string "un sexo, o ninguno.\p"
	.string "Eso supera mi poder.$"

GoldenrodCity_PokemonCenter_Text_TraitEgg:
	.string "¿Un Huevo? Su corazón aún duerme.\n"
	.string "Vuelve cuando se abra.$"

GoldenrodCity_PokemonCenter_Text_TraitBye:
	.string "Vuelve cuando quieras.$"

GoldenrodCity_PokemonCenter_Text_Nature0:
	.string "Fuerte$"

GoldenrodCity_PokemonCenter_Text_Nature1:
	.string "Huraña +Atq -Def$"

GoldenrodCity_PokemonCenter_Text_Nature2:
	.string "Audaz +Atq -Vel$"

GoldenrodCity_PokemonCenter_Text_Nature3:
	.string "Firme +Atq -AtE$"

GoldenrodCity_PokemonCenter_Text_Nature4:
	.string "Pícara +Atq -DfE$"

GoldenrodCity_PokemonCenter_Text_Nature5:
	.string "Osada +Def -Atq$"

GoldenrodCity_PokemonCenter_Text_Nature6:
	.string "Dócil$"

GoldenrodCity_PokemonCenter_Text_Nature7:
	.string "Plácida +Def -Vel$"

GoldenrodCity_PokemonCenter_Text_Nature8:
	.string "Agitada +Def -AtE$"

GoldenrodCity_PokemonCenter_Text_Nature9:
	.string "Floja +Def -DfE$"

GoldenrodCity_PokemonCenter_Text_Nature10:
	.string "Miedosa +Vel -Atq$"

GoldenrodCity_PokemonCenter_Text_Nature11:
	.string "Activa +Vel -Def$"

GoldenrodCity_PokemonCenter_Text_Nature12:
	.string "Seria$"

GoldenrodCity_PokemonCenter_Text_Nature13:
	.string "Alegre +Vel -AtE$"

GoldenrodCity_PokemonCenter_Text_Nature14:
	.string "Ingenua +Vel -DfE$"

GoldenrodCity_PokemonCenter_Text_Nature15:
	.string "Modesta +AtE -Atq$"

GoldenrodCity_PokemonCenter_Text_Nature16:
	.string "Afable +AtE -Def$"

GoldenrodCity_PokemonCenter_Text_Nature17:
	.string "Mansa +AtE -Vel$"

GoldenrodCity_PokemonCenter_Text_Nature18:
	.string "Tímida$"

GoldenrodCity_PokemonCenter_Text_Nature19:
	.string "Alocada +AtE -DfE$"

GoldenrodCity_PokemonCenter_Text_Nature20:
	.string "Serena +DfE -Atq$"

GoldenrodCity_PokemonCenter_Text_Nature21:
	.string "Amable +DfE -Def$"

GoldenrodCity_PokemonCenter_Text_Nature22:
	.string "Grosera +DfE -Vel$"

GoldenrodCity_PokemonCenter_Text_Nature23:
	.string "Cauta +DfE -AtE$"

GoldenrodCity_PokemonCenter_Text_Nature24:
	.string "Rara$"
