OneIsland_KindleRoad_EmberSpa_Frlg_MapScripts::
	.byte 0

OneIsland_KindleRoad_EmberSpa_EventScript_OldMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan1::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BaldingMan2::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_OldWoman::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_BlackBelt::
	lock
	faceplayer
	famechecker FAMECHECKER_BRUNO, 3
	msgbox OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion
	release
	end

@ Super Emerald: ROCK SMASH comes from MAUVILLE in the Hoenn story, so the spa's builder only
@ talks about his work (saves that already got the HM from him keep it)
OneIsland_KindleRoad_EmberSpa_EventScript_RockSmashMan::
	msgbox OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa, MSGBOX_NPC
	end

OneIsland_KindleRoad_EmberSpa_EventScript_SpaHeal::
	lockall
	fadescreen FADE_TO_WHITE
	special HealPlayerParty
	fadescreen FADE_FROM_WHITE
	msgbox OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed
	setvar VAR_TEMP_1, 1
	releaseall
	end

OneIsland_KindleRoad_EmberSpa_Text_WaterWarmsMeToCore::
	.string "¡Mmm! ¡Aaaaaaaaaaah!\p"
	.string "¡Aaaah! ¡Esto es la gloria!\n"
	.string "¡El agua me calienta hasta los huesos!\p"
	.string "Métete tú también.\p"
	.string "¡Ve al centro, relájate y entra en calor!$"

OneIsland_KindleRoad_EmberSpa_Text_EnjoyBowlOfChowder::
	.string "Mi parte favorita del baño viene\n"
	.string "justo después.\p"
	.string "¡Un buen tazón de sopa para calentarme\n"
	.string "también por dentro!$"

OneIsland_KindleRoad_EmberSpa_Text_WaterExquisiteFullyRefreshed::
	.string "El agua está en su punto.\n"
	.string "Es una delicia…\p"
	.string "¡{PLAYER} y sus Pokémon se han\n"
	.string "recuperado del todo!$"

OneIsland_KindleRoad_EmberSpa_Text_HotSpringIsTherapeutic::
	.string "Dicen que bañarse en aguas termales\n"
	.string "es curativo.$"

OneIsland_KindleRoad_EmberSpa_Text_SeeHowSmoothMySkinIs::
	.string "Mira mi cara. ¿Ves qué piel tan suave?\p"
	.string "El agua termal la mantiene más joven\n"
	.string "de lo que toca.$"

OneIsland_KindleRoad_EmberSpa_Text_BrunoVisitsSpaOnOccasion::
	.string "Tras un buen día de entrenamiento\n"
	.string "no hay nada como relajarse en las\l"
	.string "aguas termales.\p"
	.string "Bruno, que es mi superior, viene a las\n"
	.string "TERMAS de vez en cuando.\p"
	.string "Viene a recuperarse de las lesiones,\n"
	.string "suyas y de sus Pokémon.$"

OneIsland_KindleRoad_EmberSpa_Text_UsedThisToMakeEmberSpa::
	.string "Donde hay volcanes, hay aguas termales.\p"
	.string "Las Termas Ascuas las hice yo\n"
	.string "hace años.\p"
	.string "Mis Pokémon y yo tallamos la piscina en\n"
	.string "una roca gigante con GOLPE ROCA.\p"
	.string "¡Ese movimiento parte las rocas como\n"
	.string "si fueran galletas!$"

