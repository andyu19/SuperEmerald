ThreeIsland_House2_Frlg_MapScripts::
	.byte 0

ThreeIsland_House2_EventScript_Man::
	lock
	faceplayer
	famechecker FAMECHECKER_SABRINA, 1
	msgbox ThreeIsland_House2_Text_IAdmireSabrina
	release
	end

ThreeIsland_House2_EventScript_Rocker::
	msgbox ThreeIsland_House2_Text_CantMakeThisSpoonBend, MSGBOX_NPC
	end

ThreeIsland_House2_Text_CantMakeThisSpoonBend::
	.string "Urrrrrrrrgggghhhh… ¡Kuaaaaah!\p"
	.string "…¡Es inútil! No puedo doblar esta\n"
	.string "cuchara con la mente.\p"
	.string "Quizá no tenga poderes psíquicos.$"

ThreeIsland_House2_Text_IAdmireSabrina::
	.string "¿Conoces a la chica que es Líder del\n"
	.string "Gimnasio de Azafrán?\p"
	.string "Usa Pokémon de tipo PSÍQUICO, ¿verdad?\p"
	.string "La admiro muchísimo.\p"
	.string "Dicen que nunca pierde la calma y\n"
	.string "que además es guapísima.$"

