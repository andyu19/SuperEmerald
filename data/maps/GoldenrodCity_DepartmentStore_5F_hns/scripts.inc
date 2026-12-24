GoldenrodCity_DepartmentStore_5F_hns_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_GoldenrodElevator_OnFrame
	.byte 0


GoldenrodDeptStore_Text_5FReceptionistOhYourMon::
    .string "Hola. Oh, tu Pokémon…$"

SE_J_GoldenrodCity_DepartmentStore_5F_hns_GoldenrodDeptStore5_EventScript_Receptionist::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOLDENROD_TM_LADY, GoldenrodDeptStore5_EventScript_ReceptionistDone
	msgbox GoldenrodDeptStore_Text_5FReceptionistOhYourMon, MSGBOX_DEFAULT
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_ge VAR_RESULT, 4, GoldenrodDeptStore5_EventScript_ReceptionistReturn
	goto_if_le VAR_RESULT, 1, GoldenrodDeptStore5_EventScript_ReceptionistFrustration
	msgbox GoldenrodDeptStore_Text_5FReceptionistNotYet, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistReturn::
	msgbox GoldenrodDeptStore_Text_5FReceptionistLovesYou, MSGBOX_DEFAULT
	giveitem ITEM_TM_RETURN
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOLDENROD_TM_LADY
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistFrustration::
	msgbox GoldenrodDeptStore_Text_5FReceptionistUnhappy, MSGBOX_DEFAULT
	giveitem ITEM_TM_FRUSTRATION
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOLDENROD_TM_LADY
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore5_EventScript_ReceptionistDone::
	msgbox GoldenrodDeptStore_Text_5FReceptionistDone, MSGBOX_DEFAULT
	release
	end

GoldenrodDeptStore_Text_5FReceptionistNotYet::
	.string "Aún se está acostumbrando a ti.\p"
	.string "Vuelve cuando se lleven mejor.\n"
	.string "Quizá tenga algo para ti.$"

GoldenrodDeptStore_Text_5FReceptionistLovesYou::
	.string "¡Te quiere muchísimo!\n"
	.string "Esta MT le irá perfecta.$"

GoldenrodDeptStore_Text_5FReceptionistUnhappy::
	.string "Parece bastante descontento…\n"
	.string "Quizá le vaya mejor esta MT.$"

GoldenrodDeptStore_Text_5FReceptionistDone::
	.string "Ojalá tú y tu Pokémon se lleven\n"
	.string "aún mejor.$"

GoldenrodDeptStore5_EventScript_Girl::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_Girl, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_Girl::
	.string "¡La señora me dio RETRIBUCIÓN!\n"
	.string "¡Mi Pokémon debe de quererme mucho!$"

GoldenrodDeptStore5_EventScript_Lass::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FLass, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FLass::
    .string "Durante el día viene una señora a\n"
    .string "ver a los Pokémon.\p"
    .string "¡Y hasta regala MT!$"

GoldenrodDeptStore5_EventScript_PokefanM::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FPokefanM, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FPokefanM::
    .string "A un Pokémon recibido en un intercambio\n"
    .string "no se le puede cambiar el nombre.\p"
    .string "El nombre refleja los sentimientos\n"
    .string "de su ENTRENADOR original.$"

SE_J_GoldenrodCity_DepartmentStore_5F_hns_GoldenrodDeptStore5_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart GoldenrodDeptStore5_Pokemart_TMs
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
GoldenrodDeptStore5_Pokemart_TMs:
	.2byte ITEM_TM52
	.2byte ITEM_TM54
	.2byte ITEM_TM56
	.2byte ITEM_TM60
	.2byte ITEM_TM61
	.2byte ITEM_TM65
	.2byte ITEM_TM66
	pokemartlistend

GoldenrodDeptStore5_EventScript_Sign::
	lock
	faceplayer
	msgbox GoldenrodDeptStore_Text_5FDirectory, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodDeptStore_Text_5FDirectory::
    .string "Personaliza a tus POKéMON\p"
    .string "5P RINCÓN DE LAS MT$"
