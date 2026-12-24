@ Super Emerald: L-button quick menu (Portable PC, Auto Run, Infinite Repel).
SE_EventScript_QuickMenu::
	lockall
	dynmultipush SE_Text_QuickMenuPC, SE_QUICK_MENU_PC
	goto_if_set FLAG_SE_AUTO_RUN, SE_EventScript_QuickMenuRunOn
	dynmultipush SE_Text_QuickMenuRunOff, SE_QUICK_MENU_RUN
	goto SE_EventScript_QuickMenuRepel
SE_EventScript_QuickMenuRunOn::
	dynmultipush SE_Text_QuickMenuRunOn, SE_QUICK_MENU_RUN
SE_EventScript_QuickMenuRepel::
	goto_if_set FLAG_SE_INFINITE_REPEL, SE_EventScript_QuickMenuRepelOn
	dynmultipush SE_Text_QuickMenuRepelOff, SE_QUICK_MENU_REPEL
	goto SE_EventScript_QuickMenuShow
SE_EventScript_QuickMenuRepelOn::
	dynmultipush SE_Text_QuickMenuRepelOn, SE_QUICK_MENU_REPEL
SE_EventScript_QuickMenuShow::
	special SE_CanQuickFly
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuickMenuShowList
	dynmultipush SE_Text_QuickMenuFly, SE_QUICK_MENU_FLY
SE_EventScript_QuickMenuShowList::
	dynmultipush SE_Text_QuickMenuExit, SE_QUICK_MENU_EXIT
	dynmultistack 0, 0, FALSE, 5, FALSE, 0, DYN_MULTICHOICE_CB_SE_QUICK_MENU
	switch VAR_RESULT
	case SE_QUICK_MENU_PC, SE_EventScript_QuickMenuPC
	case SE_QUICK_MENU_RUN, SE_EventScript_QuickMenuToggleRun
	case SE_QUICK_MENU_REPEL, SE_EventScript_QuickMenuToggleRepel
	case SE_QUICK_MENU_FLY, SE_EventScript_QuickMenuFly
	releaseall
	end

SE_EventScript_QuickMenuPC::
	special SE_CanUsePortablePC
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuickMenuNoPC
	playse SE_PC_LOGIN
	special ShowPokemonStorageSystemPC
	releaseall
	end

SE_EventScript_QuickMenuFly::
	releaseall
	special SE_QuickFly
	end

SE_EventScript_QuickMenuNoPC::
	msgbox SE_Text_QuickMenuNoPC, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_QuickMenuToggleRun::
	goto_if_set FLAG_SE_AUTO_RUN, SE_EventScript_QuickMenuRunDisable
	goto_if_unset FLAG_SYS_B_DASH, SE_EventScript_QuickMenuNoShoes
	setflag FLAG_SE_AUTO_RUN
	msgbox SE_Text_QuickMenuRunEnabled, MSGBOX_DEFAULT
	releaseall
	end
SE_EventScript_QuickMenuRunDisable::
	clearflag FLAG_SE_AUTO_RUN
	msgbox SE_Text_QuickMenuRunDisabled, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_QuickMenuNoShoes::
	msgbox SE_Text_QuickMenuNoShoes, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_QuickMenuToggleRepel::
	goto_if_set FLAG_SE_INFINITE_REPEL, SE_EventScript_QuickMenuRepelDisable
	setflag FLAG_SE_INFINITE_REPEL
	msgbox SE_Text_QuickMenuRepelEnabled, MSGBOX_DEFAULT
	releaseall
	end
SE_EventScript_QuickMenuRepelDisable::
	clearflag FLAG_SE_INFINITE_REPEL
	msgbox SE_Text_QuickMenuRepelDisabled, MSGBOX_DEFAULT
	releaseall
	end

SE_Text_QuickMenuPC:
	.string "CAJAS DEL PC$"
SE_Text_QuickMenuRunOff:
	.string "CARRERA AUTO: NO$"
SE_Text_QuickMenuRunOn:
	.string "CARRERA AUTO: SÍ$"
SE_Text_QuickMenuRepelOff:
	.string "REPEL INF.: NO$"
SE_Text_QuickMenuRepelOn:
	.string "REPEL INF.: SÍ$"
SE_Text_QuickMenuFly:
	.string "VUELO$"
SE_Text_QuickMenuExit:
	.string "SALIR$"
SE_Text_QuickMenuNoPC:
	.string "No se puede acceder al PC desde aquí.$"
SE_Text_QuickMenuRunEnabled:
	.string "Carrera automática activada.\n"
	.string "Mantén pulsado B para caminar.$"
SE_Text_QuickMenuRunDisabled:
	.string "Carrera automática desactivada.\n"
	.string "Mantén pulsado B para correr.$"
SE_Text_QuickMenuRepelEnabled:
	.string "Repel infinito activado.\n"
	.string "No aparecerán Pokémon salvajes más\l"
	.string "débiles que el primero de tu equipo.$"
SE_Text_QuickMenuNoShoes:
	.string "Necesitas las Deportivas para correr.$"
SE_Text_QuickMenuRepelDisabled:
	.string "Repel infinito desactivado.$"
