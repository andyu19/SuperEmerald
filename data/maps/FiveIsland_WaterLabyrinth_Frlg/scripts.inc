FiveIsland_WaterLabyrinth_Frlg_MapScripts::
	.byte 0

FiveIsland_WaterLabyrinth_EventScript_EggGentleman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	goto_if_set FLAG_NO_ROOM_FOR_TOGEPI_EGG, FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg
	msgbox FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons
	specialvar VAR_RESULT, GetLeadMonFriendship
	goto_if_eq VAR_RESULT, 6, FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship
	msgbox FiveIsland_WaterLabyrinth_Text_HmmISeeIsee
	release
	end

FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment::
	famechecker FAMECHECKER_DAISY, 2
	msgbox FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy
	release
	end

FiveIsland_WaterLabyrinth_EventScript_LeadMonMaxFriendship::
	msgbox FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg::
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg
	setflag FLAG_GOT_TOGEPI_EGG
	giveegg SPECIES_TOGEPI
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan
	waitfanfare
	waitmessage
	call EventScript_RestorePrevTextColor
	goto FiveIsland_WaterLabyrinth_EventScript_PostEggComment
	end

@ If the player has a Togepi/Togetic from this game (assumed to be the one the man gave you) then comment on it
@ Otherwise make normal comment
FiveIsland_WaterLabyrinth_EventScript_PostEggComment::
	bufferspeciesname STR_VAR_2, SPECIES_TOGEPI
	setvar VAR_0x8004, SPECIES_TOGEPI
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	bufferspeciesname STR_VAR_2, SPECIES_TOGETIC
	setvar VAR_0x8004, SPECIES_TOGETIC
	specialvar VAR_RESULT, PlayerPartyContainsSpeciesWithPlayerID
	goto_if_eq VAR_RESULT, TRUE, FiveIsland_WaterLabyrinth_EventScript_MonDaisyComment
	msgbox FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou
	release
	end

FiveIsland_WaterLabyrinth_EventScript_NoRoomForEgg::
	setflag FLAG_NO_ROOM_FOR_TOGEPI_EGG
	msgbox FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty
	release
	end

FiveIsland_WaterLabyrinth_EventScript_ReturnForEgg::
	goto FiveIsland_WaterLabyrinth_EventScript_TryGiveEgg
	end

FiveIsland_WaterLabyrinth_Text_LetMeTakeLookAtMons::
	.string "Viajas por todas partes, ¿verdad?\p"
	.string "No les exigirás demasiado a tus\n"
	.string "Pokémon, ¿no?\p"
	.string "Déjame echar un vistazo. … … … … … …$"

FiveIsland_WaterLabyrinth_Text_HmmISeeIsee::
	.string "Ah, mmm…\n"
	.string "Ya veo, ya veo…$"

FiveIsland_WaterLabyrinth_Text_TreatMonRightHaveThis::
	.string "Oh, impresionante.\n"
	.string "Tratas bien a tus Pokémon.\p"
	.string "Creo que puedo confiarte esto.\p"
	.string "Por favor, quédatelo.$"

FiveIsland_WaterLabyrinth_Text_ReceivedEggFromMan::
	.string "¡{PLAYER} recibió un Huevo del hombre!$"

FiveIsland_WaterLabyrinth_Text_DontHaveSpaceInYourParty::
	.string "…Por desgracia, no tienes sitio\n"
	.string "en el equipo.\p"
	.string "Tendrás que volver en otro momento.$"

@ Unused
FiveIsland_WaterLabyrinth_Text_YouveComeBackForTheEgg::
	.string "Hola.\n"
	.string "Has venido por el Huevo, ¿verdad?$"

FiveIsland_WaterLabyrinth_Text_GladIMetSomeoneLikeYou::
	.string "Me dieron ese Huevo durante un viaje.\p"
	.string "Me alegro de haber conocido a\n"
	.string "alguien como tú.$"

FiveIsland_WaterLabyrinth_Text_CuteMonRemindsMeOfDaisy::
	.string "Oh, hola. Qué {STR_VAR_2} tan lindo.\p"
	.string "Me recuerda a una niña muy dulce\n"
	.string "que conocí en un viaje.\p"
	.string "Cuidaba con cariño a los Pokémon…\n"
	.string "Era un angelito.\p"
	.string "Esa niña se llamaba… Daisy, creo.$"

FiveIsland_WaterLabyrinth_Text_AlizeIntro::
	.string "Este es un lugar excelente para\n"
	.string "criar Pokémon.$"

FiveIsland_WaterLabyrinth_Text_AlizeDefeat::
	.string "¡Tus Pokémon están creciendo de\n"
	.string "maravilla!$"

FiveIsland_WaterLabyrinth_Text_AlizePostBattle::
	.string "¿Sabes? Creo que tienes talento\n"
	.string "para CRIAR Pokémon.$"
