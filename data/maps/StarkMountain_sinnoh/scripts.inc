StarkMountain_sinnoh_MapScripts::
	.byte 0

StarkMountain_EventScript_Darien::
	trainerbattle_single TRAINER_FERNANDO_1_SINNOH, StarkMountain_Text_DarienIntro, StarkMountain_Text_DarienDefeat
	msgbox StarkMountain_Text_DarienPost, MSGBOX_AUTOCLOSE
	end

StarkMountain_Text_DarienPost::
	.string "¡Le he fallado a mi Pokémon!\n"
	.string "¡No estaba a la altura para dirigirlo!\p"
	.string "¡No quiero que vuelvan a humillar a\n"
	.string "mi querido Pokémon!$"

StarkMountain_Text_DarienDefeat::
	.string "¡Aaagh! Mi Pokémon…$"

StarkMountain_Text_DarienIntro::
	.string "¡Mi Pokémon y yo solo buscamos\n"
	.string "la victoria!$"

