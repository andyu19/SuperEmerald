LakeOfRage_House1_hns_MapScripts::
	.byte 0


HiddenPowerGuy_Text_Intro::
    .string "…Te has alejado mucho…\p"
    .string "He meditado aquí. En mi interior ha\n"
    .string "despertado un nuevo poder.\p"
    .string "Deja que lo comparta con tus Pokémon.\n"
    .string "Toma esto.$"

SE_J_LakeOfRage_House1_hns_LakeOfRage_House1_EventScript_HiddenPowerGuy::
	lock
	faceplayer
	goto_if_set FLAG_SE_GOT_HIDDEN_POWER_TM, LakeOfRage_House1_EventScript_HiddenPowerGuyAfter
	msgbox HiddenPowerGuy_Text_Intro, MSGBOX_DEFAULT
	giveitem ITEM_TM_HIDDEN_POWER
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_GOT_HIDDEN_POWER_TM
LakeOfRage_House1_EventScript_HiddenPowerGuyAfter::
	msgbox HiddenPowerGuy_Text_After, MSGBOX_DEFAULT
	release
	end

HiddenPowerGuy_Text_After::
	.string "PODER OCULTO cambia con cada\n"
	.string "Pokémon que lo aprende.\p"
	.string "Busca el poder escondido en tus\n"
	.string "Pokémon.$"
