LavenderTown_House1_Frlg_MapScripts::
	.byte 0

LavenderTown_House1_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_ge VAR_SE_SPIRIT_QUEST, 4, LavenderTown_House1_EventScript_CooltrainerFTowerCalm
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_House1_EventScript_CooltrainerFGhostGone
	msgbox LavenderTown_House1_Text_RocketsKilledCubonesMother
	release
	end

LavenderTown_House1_EventScript_CooltrainerFGhostGone::
	msgbox LavenderTown_House1_Text_GhostOfPokemonTowerIsGone
	release
	end

LavenderTown_House1_EventScript_CooltrainerFTowerCalm::
	msgbox LavenderTown_House1_Text_TowerIsCalmAgain
	release
	end

LavenderTown_House1_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox LavenderTown_House1_Text_Cubone
	waitmoncry
	release
	end

LavenderTown_House1_Text_Cubone::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cubone:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Kyarugoo!$"

LavenderTown_House1_Text_RocketsKilledCubonesMother::
	.string "¡Esos horribles ROCKET!\n"
	.string "¡No merecen piedad!\p"
	.string "La madre de ese pobre Cubone…\p"
	.string "Murió intentando escapar del\n"
	.string "Team Rocket.$"

LavenderTown_House1_Text_TowerIsCalmAgain::
	.string "La Torre Pokémon vuelve a estar en paz.\p"
	.string "¡Alguien habrá calmado a los espíritus\n"
	.string "inquietos de ahí arriba!$"

LavenderTown_House1_Text_GhostOfPokemonTowerIsGone::
	.string "Dicen que los espíritus de la Torre\n"
	.string "Pokémon siguen sin descansar.\p"
	.string "Ni siquiera han bajado las MÉDIUMS\n"
	.string "que subieron a calmarlos…$"

