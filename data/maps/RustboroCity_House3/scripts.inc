RustboroCity_House3_MapScripts::
	.byte 0

RustboroCity_House3_EventScript_OldMan::
	msgbox RustboroCity_House3_Text_IGivePerfectlySuitedNicknames, MSGBOX_NPC
	end

RustboroCity_House3_EventScript_OldWoman::
	msgbox RustboroCity_House3_Text_NamingPikachuPekachu, MSGBOX_NPC
	end

@ Misspelling on purpose, see nickname
RustboroCity_House3_EventScript_Pekachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox RustboroCity_House3_Text_Pekachu, MSGBOX_DEFAULT
	waitmoncry
	release
	end

RustboroCity_House3_Text_IGivePerfectlySuitedNicknames:
	.string "¡A mis Pokémon les pongo motes que\n"
	.string "les van como anillo al dedo!\p"
	.string "Es mi forma de expresar mi, eh…\n"
	.string "originalidad, ¡sí, eso es!$"

RustboroCity_House3_Text_NamingPikachuPekachu:
	.string "Pero ¿llamar Pekachu a un Pikachu?\n"
	.string "Parece que no tiene mucho sentido.\p"
	.string "Supongo que está bien usar un nombre\n"
	.string "fácil de entender, pero…$"

RustboroCity_House3_Text_Pekachu:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Pekachu:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Peka!$"

