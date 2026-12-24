MtSilver_PokemonCenter_hns_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtSilver_PokemonCenter_hns_OnTransition
	.byte 0

MtSilver_PokemonCenter_hns_OnTransition:
	setrespawn HEAL_LOCATION_MT_SILVER_HNS
	end


MtSilver_PokemonCenter_Text_Meara1::
	.string "Soy investigador del MUSEO de Plateada.\p"
	.string "Se han encontrado muchísimos objetos\n"
	.string "antiguos cerca del Monte Plateado.\p"
	.string "Por eso he venido a investigar.$"

SE_J_MtSilver_PokemonCenter_hns_MtSilver_PokemonCenter_EventScript_Meara::
	msgbox MtSilver_PokemonCenter_Text_Meara1, MSGBOX_NPC
	end
