Aide_EventScript_HaventCaughtEnough::
	msgbox Aide_Text_HaventCaughtEnoughMonsForItem
	release
	end

Aide_EventScript_NoRoomForItem::
	msgbox Aide_Text_DontHaveAnyRoomForItem
	release
	end

Aide_EventScript_DeclineCheckMons::
	msgbox Aide_Text_GetEnoughMonsComeBackForItem
	release
	end

Aide_Text_HaventCaughtEnoughMonsForItem::
	.string "A ver…\p"
	.string "¡Vaya! ¡Solo has atrapado {STR_VAR_3}\n"
	.string "especies de Pokémon!\p"
	.string "Necesitas {STR_VAR_1} especies si\n"
	.string "quieres {STR_VAR_2}.$"

Aide_Text_GetEnoughMonsComeBackForItem::
	.string "…Oh. Ya veo.\p"
	.string "Cuando tengas {STR_VAR_1} especies de\n"
	.string "Pokémon, vuelve a por {STR_VAR_2}.$"

Aide_Text_DontHaveAnyRoomForItem::
	.string "¡Oh! Veo que no tienes sitio para\n"
	.string "{STR_VAR_2}.$"
