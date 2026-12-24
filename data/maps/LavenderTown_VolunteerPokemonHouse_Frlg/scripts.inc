LavenderTown_VolunteerPokemonHouse_Frlg_MapScripts::
	.byte 0

LavenderTown_VolunteerPokemonHouse_EventScript_MrFuji::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POKE_FLUTE, LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute
	msgbox LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis
	checkitemspace ITEM_POKE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute
	setflag FLAG_GOT_POKE_FLUTE
	giveitem_msg LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji, ITEM_POKE_FLUTE, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleGirl::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, 0
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleBoy::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack
	msgbox LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Nidorino::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Nidorino
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Psyduck
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_PokemonFanMagazine::
	lockall
	famechecker FAMECHECKER_MRFUJI, 2
	msgbox LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped
	releaseall
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Bookshelf::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf, MSGBOX_SIGN
	end

LavenderTown_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere::
	.string "Me mudé hace poco a este pueblo.\p"
	.string "Dicen que el Sr.\n"
	.string "Fuji tampoco es de por aquí.$"

LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo::
	.string "Qué raro, el Sr. Fuji no está.\n"
	.string "¿Adónde habrá ido?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother::
	.string "El Sr. Fuji rezaba en soledad por\n"
	.string "la madre de Cubone.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons::
	.string "En realidad, esta es la casa del Sr. Fuji.\p"
	.string "Es muy bueno.\p"
	.string "Cuida de los Pokémon huérfanos y\n"
	.string "abandonados.$"

LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug::
	.string "¡Qué calentito!\n"
	.string "Es un gusto abrazar a los Pokémon.$"

LavenderTown_VolunteerPokemonHouse_Text_Nidorino::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Nidorino:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gaoo!$"

LavenderTown_VolunteerPokemonHouse_Text_Psyduck::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Psyduck:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Gwappa!$"

LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sr. Fuji:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}…\p"
	.string "Completar la Pokédex exige mucha\n"
	.string "dedicación.\p"
	.string "Sin un profundo amor por los Pokémon,\n"
	.string "podrías fracasar.\p"
	.string "No sé si te servirá, pero quiero\n"
	.string "que tengas esto.$"

LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji::
	.string "¡{PLAYER} recibió una POKé FLAUTA\n"
	.string "del Sr. Fuji!$"

LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sr. Fuji:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Al oír la POKé FLAUTA,\n"
	.string "los Pokémon dormidos se despiertan\l"
	.string "de golpe.\p"
	.string "Pruébala con los que te cierren el\n"
	.string "paso durmiendo.$"

LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis::
	.string "¡Tienes que hacer sitio para esto!$"

LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Sr. Fuji:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Te ha servido\n"
	.string "mi POKé FLAUTA?$"

LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped::
	.string "¡Gran sorteo mensual de la REVISTA\n"
	.string "POKéFAN!\p"
	.string "El formulario…\p"
	.string "¡No está! Lo han recortado.\n"
	.string "Alguien se habrá apuntado ya.$"

LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf::
	.string "Los estantes están llenos de\n"
	.string "revistas POKéMON.\p"
	.string "POKéMON AL DÍA…\p"
	.string "POKéFAN…$"

