SproutTower_3F_hns_MapScripts::
	.byte 0

SproutTower_3F_EventScript_SageNeal::
	trainerbattle_single TRAINER_NEAL_HNS, SproutTower_Text_SageNeal_Seen, SproutTower_Text_SageNeal_Beaten
	msgbox SproutTower_Text_SageNeal_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageNeal_AfterBattle::
	.string "Que haya luz en tu viaje.$"

SproutTower_Text_SageNeal_Beaten::
	.string "¡Lo que brilla es mi cabeza!$"

SproutTower_Text_SageNeal_Seen::
	.string "La sabiduría del ANCIANO ilumina hasta\n"
	.string "la oscuridad más negra.$"

SproutTower_3F_EventScript_SageJin::
	trainerbattle_single TRAINER_JIN_HNS, SproutTower_Text_SageJin_Seen, SproutTower_Text_SageJin_Beaten
	msgbox SproutTower_Text_SageJin_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageJin_AfterBattle::
	.string "Cuando los Pokémon se hacen fuertes,\n"
	.string "su Entrenador también.\p"
	.string "No, espera. Cuando el Entrenador se\n"
	.string "hace fuerte, sus Pokémon también.$"

SproutTower_Text_SageJin_Beaten::
	.string "Mi entrenamiento no está completo…$"

SproutTower_Text_SageJin_Seen::
	.string "¡Entreno para hallar la iluminación\n"
	.string "en los Pokémon!$"

SproutTower_3F_EventScript_SageTroy::
	trainerbattle_single TRAINER_TROY_HNS, SproutTower_Text_SageTroy_Seen, SproutTower_Text_SageTroy_Beaten
	msgbox SproutTower_Text_SageTroy_AfterBattle, MSGBOX_AUTOCLOSE
	end

SproutTower_Text_SageTroy_AfterBattle::
	.string "El ANCIANO ya está cerca.$"

SproutTower_Text_SageTroy_Beaten::
	.string "¡Sí, su confianza es auténtica!$"

SproutTower_Text_SageTroy_Seen::
	.string "Muéstrame cuánto confías en\n"
	.string "tus Pokémon.$"

SproutTower_Text_SageLi_Seen::
	.string "¡Qué bien que hayas venido!\p"
	.string "La Torre Bellsprout es un lugar de\n"
	.string "entrenamiento.\p"
	.string "La gente y los Pokémon ponen a prueba\n"
	.string "sus vínculos para crear juntos un\l"
	.string "futuro brillante.\p"
	.string "Pero tú has ganado la Liga de Hoenn.\n"
	.string "El vínculo con tus Pokémon salta\l"
	.string "a la vista.\p"
	.string "No me queda nada que poner a prueba.\n"
	.string "¡Que tu viaje siga lleno de luz!$"

SE_J_SproutTower_3F_hns_SproutTower_3F_EventScript_SageLi::
	msgbox SproutTower_Text_SageLi_Seen, MSGBOX_NPC
	end

SproutTower_3F_EventScript_EscapeRope::
	finditem ITEM_ESCAPE_ROPE
	end

SproutTower_3F_EventScript_Potion::
	finditem ITEM_POTION
	end

SproutTower_3F_EventScript_Painting::
	lock
	msgbox SproutTower_Text_3F_Painting, MSGBOX_AUTOCLOSE
	release
	end

SproutTower_Text_3F_Painting::
	.string "Es un cuadro de Bellsprout que\n"
	.string "transmite mucha fuerza.$"
