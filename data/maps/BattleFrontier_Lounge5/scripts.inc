BattleFrontier_Lounge5_MapScripts::
	.byte 0

BattleFrontier_Lounge5_EventScript_NatureGirl::
	lock
	faceplayer
	msgbox BattleFrontier_Lounge5_Text_NatureGirlGreeting, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	chooseboxmon
	waitstate
	lock
	faceplayer
	goto_if_eq VAR_0x8004, PARTY_SLOT_CANCEL, BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, BattleFrontier_Lounge5_EventScript_NatureGirlEgg
	special ShowNatureGirlMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlEgg::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlEgg, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_NatureGirlNoneShown::
	msgbox BattleFrontier_Lounge5_Text_NatureGirlNoneShown, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge5_EventScript_Gentleman::
	msgbox BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_BlackBelt::
	msgbox BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound, MSGBOX_NPC
	end

BattleFrontier_Lounge5_EventScript_LittleBoy::
	msgbox BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot, MSGBOX_NPC
	end

BattleFrontier_Lounge5_Text_NatureGirlGreeting::
	.string "¡Jeje! ¡Sé lo que piensan los Pokémon!\p"
	.string "¡Porfa! ¿Puedo ver tus Pokémon?$"

BattleFrontier_Lounge5_Text_NatureGirlNoneShown::
	.string "¡Buu! ¡Qué tacañería!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighAttackLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta combatir!\n"
	.string "¡Combatirá aunque tenga muchas pupas!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighDefenseLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta combatir!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "se preocupará por sí mismo!$"

BattleFrontier_Lounge5_Text_NatureGirlAttackHighSupportLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta combatir!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "se volverá muy pillo!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighAttackLow::
	.string "Mmm…\p"
	.string "¡Este dice que se cuida mucho!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "devolverá los golpes!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighDefenseLow::
	.string "Mmm…\p"
	.string "¡Este dice que se cuida mucho!\n"
	.string "¡Dice que se preocupa por sí mismo,\l"
	.string "tenga muchas pupas o no!$"

BattleFrontier_Lounge5_Text_NatureGirlDefenseHighSupportLow::
	.string "Mmm…\p"
	.string "¡Este dice que se cuida mucho!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "se volverá muy pillo!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighAttackLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta ser pillo!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "devolverá los golpes!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighDefenseLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta ser pillo!\n"
	.string "¡Pero si tiene muchas pupas,\l"
	.string "se preocupará por sí mismo!$"

BattleFrontier_Lounge5_Text_NatureGirlSupportHighSupportLow::
	.string "Mmm…\p"
	.string "¡Este dice que le gusta ser pillo!\n"
	.string "¡Dice que le gusta ser pillo aunque\l"
	.string "tenga muchas pupas!$"

BattleFrontier_Lounge5_Text_NatureGirlEgg::
	.string "¡Qué tontería! ¡Un Huevo está dormido!\n"
	.string "¡No puedo hablar con él!$"

BattleFrontier_Lounge5_Text_LadyClaimsSheUnderstandsPokemon::
	.string "¡Qué encanto! ¡Esa pequeña dice que\n"
	.string "entiende a los Pokémon!$"

BattleFrontier_Lounge5_Text_GirlSayingSomethingProfound::
	.string "Tengo la sensación de que la niña\n"
	.string "dice algo muy profundo.$"

BattleFrontier_Lounge5_Text_GirlPlaysAtRedHouseALot::
	.string "¡Yo sé una cosa!\p"
	.string "¡Esa niña juega mucho en la casa roja!$"

