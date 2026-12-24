HearthomeCity_PokemonFanClub_sinnoh_MapScripts::
	.byte 0


HearthomeCity_PokemonFanClub_EventScript_PtNpc1::
	msgbox HearthomeCity_PokemonFanClub_Text_PtNpc1, MSGBOX_NPC
	end

HearthomeCity_PokemonFanClub_Text_PtNpc1::
	.string "En el país hay otros clubs de fans,\n"
	.string "¡pero nosotros somos el número uno!\p"
	.string "¿Y por qué? ¡Porque yo presumo\n"
	.string "más que nadie!\p"
	.string "Pero ya no puedo presumir tanto…\p"
	.string "La gente empezó a quejarse y he tenido\n"
	.string "que cortarme un poco…$"

HearthomeCity_PokemonFanClub_EventScript_PtNpc2::
	msgbox HearthomeCity_PokemonFanClub_Text_PtNpc2, MSGBOX_NPC
	end

HearthomeCity_PokemonFanClub_Text_PtNpc2::
	.string "¡Este es el Club de Fans de Pokémon!\n"
	.string "Oh, tu Pokémon…$"

HearthomeCity_PokemonFanClub_EventScript_PtNpc3::
	lock
	faceplayer
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox HearthomeCity_PokemonFanClub_Text_PtNpc3_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonFanClub_Text_PtNpc3_0::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Gua guah!?$"

HearthomeCity_PokemonFanClub_EventScript_PtNpc4::
	lock
	faceplayer
	playmoncry SPECIES_BUNEARY, CRY_MODE_NORMAL
	msgbox HearthomeCity_PokemonFanClub_Text_PtNpc4_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonFanClub_Text_PtNpc4_0::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Buneary:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Kukuuh.$"

HearthomeCity_PokemonFanClub_EventScript_PtNpc5::
	lock
	faceplayer
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox HearthomeCity_PokemonFanClub_Text_PtNpc5_0, MSGBOX_DEFAULT
	release
	end

HearthomeCity_PokemonFanClub_Text_PtNpc5_0::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Clefairy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Pip piiih!$"
