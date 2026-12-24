@ Super Emerald: Pokémon Mansion Hotel, first floor. Guest rooms and two terraces where guests
@ challenge the player: different guests from different regions each day.
PokemonMansion_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

PokemonMansion_2F_EventScript_Statue::
	msgbox PokemonMansion_2F_Text_Vase, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_DiaryJuly5th::
	msgbox PokemonMansion_2F_Text_GuestBook, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_DiaryJuly10th::
	msgbox PokemonMansion_2F_Text_Postcard, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_GuestBoy::
	msgbox PokemonMansion_2F_Text_GuestBoy, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_GuestGrandma::
	msgbox PokemonMansion_2F_Text_GuestGrandma, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_GuestPhotographer::
	msgbox PokemonMansion_2F_Text_GuestPhotographer, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_GuestTrainer::
	msgbox PokemonMansion_2F_Text_GuestTrainer, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_GuestScientist::
	msgbox PokemonMansion_2F_Text_GuestScientist, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_GuestHoneymoon::
	msgbox PokemonMansion_2F_Text_GuestHoneymoon, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_Maid::
	msgbox PokemonMansion_2F_Text_Maid, MSGBOX_NPC
	end

PokemonMansion_2F_EventScript_Maid2::
	msgbox PokemonMansion_2F_Text_Maid2, MSGBOX_NPC
	end

@ Used by data/scripts/pokemon_mansion.inc (the old secret switch, no longer placed on any map).
PokemonMansion_Text_PressSecretSwitch::
	.string "¡Un interruptor secreto!\p"
	.string "¿Lo pulsas?$"

PokemonMansion_Text_WhoWouldnt::
	.string "¿Y quién no?$"

PokemonMansion_Text_NotQuiteYet::
	.string "¡Todavía no!$"

PokemonMansion_2F_Text_Vase::
	.string "Un jarrón con flores frescas de los\n"
	.string "jardines de la isla.$"

PokemonMansion_2F_Text_GuestBook::
	.string "Es el libro de visitas.\p"
	.string "“¡Una estancia maravillosa!\n"
	.string "Los fantasmas fueron muy educados.”\l"
	.string "Un huésped de Johto$"

PokemonMansion_2F_Text_Postcard::
	.string "Hay una postal en el escritorio.\p"
	.string "“Querida mamá: el volcán duerme y yo\n"
	.string "también. Besos, Jun.”$"

PokemonMansion_2F_Text_GuestBoy::
	.string "¡Mi habitación tiene cama Y escritorio!\n"
	.string "¡Es el mejor viaje del mundo!$"

PokemonMansion_2F_Text_GuestGrandma::
	.string "Me alojé aquí cuando era una mansión,\n"
	.string "hace sesenta años.\p"
	.string "Las habitaciones son aún mejores\n"
	.string "ahora.$"

PokemonMansion_2F_Text_GuestPhotographer::
	.string "Desde esta ventana puedo fotografiar\n"
	.string "el volcán al atardecer.$"

PokemonMansion_2F_Text_GuestTrainer::
	.string "Descanso antes del Gimnasio de Canela.\n"
	.string "¡Las preguntas de Blaine son difíciles!$"

PokemonMansion_2F_Text_GuestScientist::
	.string "Trabajaba en un laboratorio de esta\n"
	.string "isla, antes de la erupción.\p"
	.string "Me alegro de que ahora el lugar tenga\n"
	.string "una historia más feliz.$"

PokemonMansion_2F_Text_GuestHoneymoon::
	.string "¡Estamos de luna de miel!\p"
	.string "Las terrazas son tan románticas…\n"
	.string "hasta que alguien te desafía.$"

PokemonMansion_2F_Text_Maid::
	.string "¡Servicio de habitaciones!\n"
	.string "Oh, perdón, no te alojas aquí.\l"
	.string "¡Disfruta de la visita!$"

PokemonMansion_2F_Text_Maid2::
	.string "Las terrazas son para\n"
	.string "huéspedes amantes del combate.\l"
	.string "¡Mira por dónde pisas!$"

@ Terrace guests: five of the 24 hotel guests each day (src/se_hotel.c), once a day each.
PokemonMansion_2F_OnLoad::
	special SE_HotelSelectGuests
	end

PokemonMansion_2F_EventScript_GuestSlot0::
	lock
	faceplayer
	copyvar VAR_0x8008, VAR_TEMP_1
	setvar VAR_0x8009, 0
	goto PokemonMansion_2F_EventScript_Guest

PokemonMansion_2F_EventScript_GuestSlot1::
	lock
	faceplayer
	copyvar VAR_0x8008, VAR_TEMP_2
	setvar VAR_0x8009, 1
	goto PokemonMansion_2F_EventScript_Guest

PokemonMansion_2F_EventScript_GuestSlot2::
	lock
	faceplayer
	copyvar VAR_0x8008, VAR_TEMP_3
	setvar VAR_0x8009, 2
	goto PokemonMansion_2F_EventScript_Guest

PokemonMansion_2F_EventScript_GuestSlot3::
	lock
	faceplayer
	copyvar VAR_0x8008, VAR_TEMP_4
	setvar VAR_0x8009, 3
	goto PokemonMansion_2F_EventScript_Guest

PokemonMansion_2F_EventScript_GuestSlot4::
	lock
	faceplayer
	copyvar VAR_0x8008, VAR_TEMP_5
	setvar VAR_0x8009, 4
	goto PokemonMansion_2F_EventScript_Guest

PokemonMansion_2F_EventScript_Guest::
	goto_if_ne VAR_TEMP_6, VAR_DAYS, PokemonMansion_2F_EventScript_GuestCheckout
	special SE_HotelGuestBattledToday
	switch VAR_0x8008
	case 0, PokemonMansion_2F_EventScript_Guest_CHANNELER_SAKURA
	case 1, PokemonMansion_2F_EventScript_Guest_BLACK_BELT_KENJI
	case 2, PokemonMansion_2F_EventScript_Guest_COOLTRAINER_CLARA
	case 3, PokemonMansion_2F_EventScript_Guest_PICNICKER_HANA
	case 4, PokemonMansion_2F_EventScript_Guest_HIKER_GUNNAR
	case 5, PokemonMansion_2F_EventScript_Guest_SWIMMER_MARINA
	case 6, PokemonMansion_2F_EventScript_Guest_AROMA_LADY_IVY
	case 7, PokemonMansion_2F_EventScript_Guest_PSYCHIC_SELENE
	case 8, PokemonMansion_2F_EventScript_Guest_RUIN_MANIAC_HECTOR
	case 9, PokemonMansion_2F_EventScript_Guest_PAINTER_CARMEN
	case 10, PokemonMansion_2F_EventScript_Guest_ENGINEER_GUS
	case 11, PokemonMansion_2F_EventScript_Guest_RANGER_AVA
	case 12, PokemonMansion_2F_EventScript_Guest_LADY_CAMILLE
	case 13, PokemonMansion_2F_EventScript_Guest_COOLTRAINER_AURELIEN
	case 14, PokemonMansion_2F_EventScript_Guest_BEAUTY_SYLVIE
	case 15, PokemonMansion_2F_EventScript_Guest_BEAUTY_MALIA
	case 16, PokemonMansion_2F_EventScript_Guest_SWIMMER_KAI
	case 17, PokemonMansion_2F_EventScript_Guest_CAMPER_KEONI
	case 18, PokemonMansion_2F_EventScript_Guest_GENTLEMAN_ALISTAIR
	case 19, PokemonMansion_2F_EventScript_Guest_PSYCHIC_OLIVER
	case 20, PokemonMansion_2F_EventScript_Guest_SAILOR_NIGEL
	case 21, PokemonMansion_2F_EventScript_Guest_COOLTRAINER_REN
	case 22, PokemonMansion_2F_EventScript_Guest_LASS_NEMI
	case 23, PokemonMansion_2F_EventScript_Guest_SCIENTIST_JACQ
	release
	end

PokemonMansion_2F_EventScript_GuestCheckout::
	msgbox PokemonMansion_2F_Text_GuestCheckout, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_Text_GuestCheckout::
	.string "Me marcho ya. Vuelve a esta planta para\n"
	.string "conocer a los huéspedes de hoy.$"

PokemonMansion_2F_EventScript_Guest_CHANNELER_SAKURA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_CHANNELER_SAKURA
	msgbox PokemonMansion_2F_Text_Intro_CHANNELER_SAKURA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CHANNELER_SAKURA
	trainerbattle_no_intro TRAINER_CHANNELER_SAKURA, PokemonMansion_2F_Text_Defeat_CHANNELER_SAKURA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_CHANNELER_SAKURA::
	msgbox PokemonMansion_2F_Text_Post_CHANNELER_SAKURA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_BLACK_BELT_KENJI::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_BLACK_BELT_KENJI
	msgbox PokemonMansion_2F_Text_Intro_BLACK_BELT_KENJI, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BLACK_BELT_KENJI
	trainerbattle_no_intro TRAINER_BLACK_BELT_KENJI, PokemonMansion_2F_Text_Defeat_BLACK_BELT_KENJI
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_BLACK_BELT_KENJI::
	msgbox PokemonMansion_2F_Text_Post_BLACK_BELT_KENJI, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_COOLTRAINER_CLARA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_CLARA
	msgbox PokemonMansion_2F_Text_Intro_COOLTRAINER_CLARA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_COOLTRAINER_CLARA
	trainerbattle_no_intro TRAINER_COOLTRAINER_CLARA, PokemonMansion_2F_Text_Defeat_COOLTRAINER_CLARA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_CLARA::
	msgbox PokemonMansion_2F_Text_Post_COOLTRAINER_CLARA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_PICNICKER_HANA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_PICNICKER_HANA
	msgbox PokemonMansion_2F_Text_Intro_PICNICKER_HANA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_PICNICKER_HANA
	trainerbattle_no_intro TRAINER_PICNICKER_HANA, PokemonMansion_2F_Text_Defeat_PICNICKER_HANA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_PICNICKER_HANA::
	msgbox PokemonMansion_2F_Text_Post_PICNICKER_HANA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_HIKER_GUNNAR::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_HIKER_GUNNAR
	msgbox PokemonMansion_2F_Text_Intro_HIKER_GUNNAR, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_HIKER_GUNNAR
	trainerbattle_no_intro TRAINER_HIKER_GUNNAR, PokemonMansion_2F_Text_Defeat_HIKER_GUNNAR
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_HIKER_GUNNAR::
	msgbox PokemonMansion_2F_Text_Post_HIKER_GUNNAR, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_SWIMMER_MARINA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_SWIMMER_MARINA
	msgbox PokemonMansion_2F_Text_Intro_SWIMMER_MARINA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SWIMMER_MARINA
	trainerbattle_no_intro TRAINER_SWIMMER_MARINA, PokemonMansion_2F_Text_Defeat_SWIMMER_MARINA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_SWIMMER_MARINA::
	msgbox PokemonMansion_2F_Text_Post_SWIMMER_MARINA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_AROMA_LADY_IVY::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_AROMA_LADY_IVY
	msgbox PokemonMansion_2F_Text_Intro_AROMA_LADY_IVY, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_AROMA_LADY_IVY
	trainerbattle_no_intro TRAINER_AROMA_LADY_IVY, PokemonMansion_2F_Text_Defeat_AROMA_LADY_IVY
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_AROMA_LADY_IVY::
	msgbox PokemonMansion_2F_Text_Post_AROMA_LADY_IVY, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_PSYCHIC_SELENE::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_PSYCHIC_SELENE
	msgbox PokemonMansion_2F_Text_Intro_PSYCHIC_SELENE, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_PSYCHIC_SELENE
	trainerbattle_no_intro TRAINER_PSYCHIC_SELENE, PokemonMansion_2F_Text_Defeat_PSYCHIC_SELENE
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_PSYCHIC_SELENE::
	msgbox PokemonMansion_2F_Text_Post_PSYCHIC_SELENE, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_RUIN_MANIAC_HECTOR::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_RUIN_MANIAC_HECTOR
	msgbox PokemonMansion_2F_Text_Intro_RUIN_MANIAC_HECTOR, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_RUIN_MANIAC_HECTOR
	trainerbattle_no_intro TRAINER_RUIN_MANIAC_HECTOR, PokemonMansion_2F_Text_Defeat_RUIN_MANIAC_HECTOR
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_RUIN_MANIAC_HECTOR::
	msgbox PokemonMansion_2F_Text_Post_RUIN_MANIAC_HECTOR, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_PAINTER_CARMEN::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_PAINTER_CARMEN
	msgbox PokemonMansion_2F_Text_Intro_PAINTER_CARMEN, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_PAINTER_CARMEN
	trainerbattle_no_intro TRAINER_PAINTER_CARMEN, PokemonMansion_2F_Text_Defeat_PAINTER_CARMEN
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_PAINTER_CARMEN::
	msgbox PokemonMansion_2F_Text_Post_PAINTER_CARMEN, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_ENGINEER_GUS::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_ENGINEER_GUS
	msgbox PokemonMansion_2F_Text_Intro_ENGINEER_GUS, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_ENGINEER_GUS
	trainerbattle_no_intro TRAINER_ENGINEER_GUS, PokemonMansion_2F_Text_Defeat_ENGINEER_GUS
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_ENGINEER_GUS::
	msgbox PokemonMansion_2F_Text_Post_ENGINEER_GUS, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_RANGER_AVA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_RANGER_AVA
	msgbox PokemonMansion_2F_Text_Intro_RANGER_AVA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_RANGER_AVA
	trainerbattle_no_intro TRAINER_RANGER_AVA, PokemonMansion_2F_Text_Defeat_RANGER_AVA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_RANGER_AVA::
	msgbox PokemonMansion_2F_Text_Post_RANGER_AVA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_LADY_CAMILLE::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_LADY_CAMILLE
	msgbox PokemonMansion_2F_Text_Intro_LADY_CAMILLE, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_LADY_CAMILLE
	trainerbattle_no_intro TRAINER_LADY_CAMILLE, PokemonMansion_2F_Text_Defeat_LADY_CAMILLE
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_LADY_CAMILLE::
	msgbox PokemonMansion_2F_Text_Post_LADY_CAMILLE, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_COOLTRAINER_AURELIEN::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_AURELIEN
	msgbox PokemonMansion_2F_Text_Intro_COOLTRAINER_AURELIEN, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_COOLTRAINER_AURELIEN
	trainerbattle_no_intro TRAINER_COOLTRAINER_AURELIEN, PokemonMansion_2F_Text_Defeat_COOLTRAINER_AURELIEN
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_AURELIEN::
	msgbox PokemonMansion_2F_Text_Post_COOLTRAINER_AURELIEN, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_BEAUTY_SYLVIE::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_BEAUTY_SYLVIE
	msgbox PokemonMansion_2F_Text_Intro_BEAUTY_SYLVIE, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BEAUTY_SYLVIE
	trainerbattle_no_intro TRAINER_BEAUTY_SYLVIE, PokemonMansion_2F_Text_Defeat_BEAUTY_SYLVIE
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_BEAUTY_SYLVIE::
	msgbox PokemonMansion_2F_Text_Post_BEAUTY_SYLVIE, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_BEAUTY_MALIA::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_BEAUTY_MALIA
	msgbox PokemonMansion_2F_Text_Intro_BEAUTY_MALIA, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_BEAUTY_MALIA
	trainerbattle_no_intro TRAINER_BEAUTY_MALIA, PokemonMansion_2F_Text_Defeat_BEAUTY_MALIA
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_BEAUTY_MALIA::
	msgbox PokemonMansion_2F_Text_Post_BEAUTY_MALIA, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_SWIMMER_KAI::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_SWIMMER_KAI
	msgbox PokemonMansion_2F_Text_Intro_SWIMMER_KAI, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SWIMMER_KAI
	trainerbattle_no_intro TRAINER_SWIMMER_KAI, PokemonMansion_2F_Text_Defeat_SWIMMER_KAI
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_SWIMMER_KAI::
	msgbox PokemonMansion_2F_Text_Post_SWIMMER_KAI, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_CAMPER_KEONI::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_CAMPER_KEONI
	msgbox PokemonMansion_2F_Text_Intro_CAMPER_KEONI, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_CAMPER_KEONI
	trainerbattle_no_intro TRAINER_CAMPER_KEONI, PokemonMansion_2F_Text_Defeat_CAMPER_KEONI
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_CAMPER_KEONI::
	msgbox PokemonMansion_2F_Text_Post_CAMPER_KEONI, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_GENTLEMAN_ALISTAIR::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_GENTLEMAN_ALISTAIR
	msgbox PokemonMansion_2F_Text_Intro_GENTLEMAN_ALISTAIR, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_GENTLEMAN_ALISTAIR
	trainerbattle_no_intro TRAINER_GENTLEMAN_ALISTAIR, PokemonMansion_2F_Text_Defeat_GENTLEMAN_ALISTAIR
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_GENTLEMAN_ALISTAIR::
	msgbox PokemonMansion_2F_Text_Post_GENTLEMAN_ALISTAIR, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_PSYCHIC_OLIVER::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_PSYCHIC_OLIVER
	msgbox PokemonMansion_2F_Text_Intro_PSYCHIC_OLIVER, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_PSYCHIC_OLIVER
	trainerbattle_no_intro TRAINER_PSYCHIC_OLIVER, PokemonMansion_2F_Text_Defeat_PSYCHIC_OLIVER
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_PSYCHIC_OLIVER::
	msgbox PokemonMansion_2F_Text_Post_PSYCHIC_OLIVER, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_SAILOR_NIGEL::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_SAILOR_NIGEL
	msgbox PokemonMansion_2F_Text_Intro_SAILOR_NIGEL, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SAILOR_NIGEL
	trainerbattle_no_intro TRAINER_SAILOR_NIGEL, PokemonMansion_2F_Text_Defeat_SAILOR_NIGEL
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_SAILOR_NIGEL::
	msgbox PokemonMansion_2F_Text_Post_SAILOR_NIGEL, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_COOLTRAINER_REN::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_REN
	msgbox PokemonMansion_2F_Text_Intro_COOLTRAINER_REN, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_COOLTRAINER_REN
	trainerbattle_no_intro TRAINER_COOLTRAINER_REN, PokemonMansion_2F_Text_Defeat_COOLTRAINER_REN
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_COOLTRAINER_REN::
	msgbox PokemonMansion_2F_Text_Post_COOLTRAINER_REN, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_LASS_NEMI::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_LASS_NEMI
	msgbox PokemonMansion_2F_Text_Intro_LASS_NEMI, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_LASS_NEMI
	trainerbattle_no_intro TRAINER_LASS_NEMI, PokemonMansion_2F_Text_Defeat_LASS_NEMI
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_LASS_NEMI::
	msgbox PokemonMansion_2F_Text_Post_LASS_NEMI, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_EventScript_Guest_SCIENTIST_JACQ::
	goto_if_eq VAR_RESULT, TRUE, PokemonMansion_2F_EventScript_GuestPost_SCIENTIST_JACQ
	msgbox PokemonMansion_2F_Text_Intro_SCIENTIST_JACQ, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SCIENTIST_JACQ
	trainerbattle_no_intro TRAINER_SCIENTIST_JACQ, PokemonMansion_2F_Text_Defeat_SCIENTIST_JACQ
	special SE_HotelGuestSetBattled
PokemonMansion_2F_EventScript_GuestPost_SCIENTIST_JACQ::
	msgbox PokemonMansion_2F_Text_Post_SCIENTIST_JACQ, MSGBOX_DEFAULT
	release
	end

PokemonMansion_2F_Text_Intro_CHANNELER_SAKURA::
	.string "Soy de Iris, la ciudad de las danzas\n"
	.string "y las torres antiguas.$"

PokemonMansion_2F_Text_Defeat_CHANNELER_SAKURA::
	.string "Qué elegancia… ¡Como un baile!$"

PokemonMansion_2F_Text_Post_CHANNELER_SAKURA::
	.string "Las viejas tradiciones de Johto y esta\n"
	.string "vieja mansión tienen mucho en común.$"

PokemonMansion_2F_Text_Intro_BLACK_BELT_KENJI::
	.string "Entreno bajo la cascada de Orquídea.\n"
	.string "¡Hiaaa!$"

PokemonMansion_2F_Text_Defeat_BLACK_BELT_KENJI::
	.string "¡Uf! ¡Mi entrenamiento continúa!$"

PokemonMansion_2F_Text_Post_BLACK_BELT_KENJI::
	.string "Hasta de vacaciones, un karateka\n"
	.string "hace mil flexiones al día.$"

PokemonMansion_2F_Text_Intro_COOLTRAINER_CLARA::
	.string "¡He ganado dos veces la Liga de Johto!\n"
	.string "A ver qué tal tú.$"

PokemonMansion_2F_Text_Defeat_COOLTRAINER_CLARA::
	.string "¡Tienes auténtico talento!$"

PokemonMansion_2F_Text_Post_COOLTRAINER_CLARA::
	.string "A mi Kingdra le encanta el aire de\n"
	.string "mar de Canela.$"

PokemonMansion_2F_Text_Intro_PICNICKER_HANA::
	.string "¡Vine de Hoenn en ferry!\n"
	.string "¡Luchemos bajo el sol!$"

PokemonMansion_2F_Text_Defeat_PICNICKER_HANA::
	.string "¡Ay, no, qué fuerza!$"

PokemonMansion_2F_Text_Post_PICNICKER_HANA::
	.string "El volcán de Canela es como el de\n"
	.string "Lavacalda. Me siento como en casa.$"

PokemonMansion_2F_Text_Intro_HIKER_GUNNAR::
	.string "He subido al Monte Cenizo cien veces.\n"
	.string "¡Esta terraza no es nada!$"

PokemonMansion_2F_Text_Defeat_HIKER_GUNNAR::
	.string "¡Vaya! ¡Un combate sólido como la roca!$"

PokemonMansion_2F_Text_Post_HIKER_GUNNAR::
	.string "Mañana subiré al volcán de Canela.\n"
	.string "Con cuidado, claro.$"

PokemonMansion_2F_Text_Intro_SWIMMER_MARINA::
	.string "¡He nadado por las rutas de Hoenn y\n"
	.string "ahora por los mares de Kanto!$"

PokemonMansion_2F_Text_Defeat_SWIMMER_MARINA::
	.string "Glub… ¡Me has hundido!$"

PokemonMansion_2F_Text_Post_SWIMMER_MARINA::
	.string "¿La piscina del hotel?\n"
	.string "No, yo nado en el mar. Como debe ser.$"

PokemonMansion_2F_Text_Intro_AROMA_LADY_IVY::
	.string "Mis flores son de Hisui, el antiguo\n"
	.string "nombre de Sinnoh. ¡Huele esto!$"

PokemonMansion_2F_Text_Defeat_AROMA_LADY_IVY::
	.string "¡Tu forma de luchar está en plena flor!$"

PokemonMansion_2F_Text_Post_AROMA_LADY_IVY::
	.string "Traje semillas para el jardín del hotel.\n"
	.string "A Agatha le encantó.$"

PokemonMansion_2F_Text_Intro_PSYCHIC_SELENE::
	.string "Preví este combate en Sinnoh,\n"
	.string "en el Lago Veraz.$"

PokemonMansion_2F_Text_Defeat_PSYCHIC_SELENE::
	.string "¡Ese final no lo preví!$"

PokemonMansion_2F_Text_Post_PSYCHIC_SELENE::
	.string "Los fantasmas de este hotel están\n"
	.string "tranquilos. Parecen felices aquí.$"

PokemonMansion_2F_Text_Intro_RUIN_MANIAC_HECTOR::
	.string "He excavado todas las ruinas de Sinnoh.\n"
	.string "¡Ahora excavo combates!$"

PokemonMansion_2F_Text_Defeat_RUIN_MANIAC_HECTOR::
	.string "¡Sepultado! ¡Completamente sepultado!$"

PokemonMansion_2F_Text_Post_RUIN_MANIAC_HECTOR::
	.string "Bajo las piedras nuevas de esta mansión\n"
	.string "hay otras antiguas. ¡Fascinante!$"

PokemonMansion_2F_Text_Intro_PAINTER_CARMEN::
	.string "Pinto en Ciudad Porcelana.\n"
	.string "¡Deja que te pinte un combate!$"

PokemonMansion_2F_Text_Defeat_PAINTER_CARMEN::
	.string "¡Qué obra maestra de derrota!$"

PokemonMansion_2F_Text_Post_PAINTER_CARMEN::
	.string "Pinto el hotel al atardecer. Agatha\n"
	.string "quiere el cuadro para el vestíbulo.$"

PokemonMansion_2F_Text_Intro_ENGINEER_GUS::
	.string "Construía puentes en Teselia.\n"
	.string "¡A ver si tu equipo aguanta!$"

PokemonMansion_2F_Text_Defeat_ENGINEER_GUS::
	.string "¡Fallo estructural! ¡Tú ganas!$"

PokemonMansion_2F_Text_Post_ENGINEER_GUS::
	.string "Ayudé a diseñar las\n"
	.string "nuevas vigas del hotel.\l"
	.string "Un trabajo sólido, modestia aparte.$"

PokemonMansion_2F_Text_Intro_RANGER_AVA::
	.string "Protejo los bosques de Teselia.\n"
	.string "Hoy estoy de vacaciones. ¡Luchemos!$"

PokemonMansion_2F_Text_Defeat_RANGER_AVA::
	.string "¡Muy bien! ¡Tienes un don!$"

PokemonMansion_2F_Text_Post_RANGER_AVA::
	.string "A Volcarona le encantan las\n"
	.string "rocas cálidas de Canela.\l"
	.string "No para de tomar el sol.$"

PokemonMansion_2F_Text_Intro_LADY_CAMILLE::
	.string "Esta terraza tiene las mejores vistas\n"
	.string "de Kanto. ¡Luchemos con estilo!$"

PokemonMansion_2F_Text_Defeat_LADY_CAMILLE::
	.string "¡Oh, là là! ¡Qué elegancia!$"

PokemonMansion_2F_Text_Post_LADY_CAMILLE::
	.string "En Kalos decimos que un buen combate\n"
	.string "es como un buen perfume: perdura.$"

PokemonMansion_2F_Text_Intro_COOLTRAINER_AURELIEN::
	.string "¡Bonjour! Soy de Ciudad Luminalia.\n"
	.string "¿Combatimos?$"

PokemonMansion_2F_Text_Defeat_COOLTRAINER_AURELIEN::
	.string "¡Formidable! ¡De verdad!$"

PokemonMansion_2F_Text_Post_COOLTRAINER_AURELIEN::
	.string "Los cruasanes de aquí son buenos,\n"
	.string "pero no tanto como los de Luminalia.$"

PokemonMansion_2F_Text_Intro_BEAUTY_SYLVIE::
	.string "Un hotel tan bonito merece un combate\n"
	.string "igual de bonito, ¿no?$"

PokemonMansion_2F_Text_Defeat_BEAUTY_SYLVIE::
	.string "Hasta perdiendo estoy fabulosa.$"

PokemonMansion_2F_Text_Post_BEAUTY_SYLVIE::
	.string "Sylveon quiere quedarse aquí para\n"
	.string "siempre. No se lo reprocho.$"

PokemonMansion_2F_Text_Intro_BEAUTY_MALIA::
	.string "¡Alola! ¡Esta brisa me da ganas\n"
	.string "de combatir!$"

PokemonMansion_2F_Text_Defeat_BEAUTY_MALIA::
	.string "¡Vaya, qué fuerza! ¡Mahalo!$"

PokemonMansion_2F_Text_Post_BEAUTY_MALIA::
	.string "Las Islas Sete están llenas de Pokémon\n"
	.string "de Alola. Me siento como en casa.$"

PokemonMansion_2F_Text_Intro_SWIMMER_KAI::
	.string "He venido surfeando desde Alola en un\n"
	.string "Mantine. ¡Es broma! ¡Luchemos!$"

PokemonMansion_2F_Text_Defeat_SWIMMER_KAI::
	.string "¡Al agua! ¡Muy buena!$"

PokemonMansion_2F_Text_Post_SWIMMER_KAI::
	.string "Las olas no son como las de Alola,\n"
	.string "pero la gente es igual de amable.$"

PokemonMansion_2F_Text_Intro_CAMPER_KEONI::
	.string "Hice el Recorrido Insular en Alola.\n"
	.string "¡Adelante!$"

PokemonMansion_2F_Text_Defeat_CAMPER_KEONI::
	.string "¡Jo, ni un movimiento Z me habría\n"
	.string "salvado!$"

PokemonMansion_2F_Text_Post_CAMPER_KEONI::
	.string "El año que viene quiero recorrer las\n"
	.string "Islas Sete en barco. ¡Todas!$"

PokemonMansion_2F_Text_Intro_GENTLEMAN_ALISTAIR::
	.string "¡Ah, sangre joven! En Galar combatimos\n"
	.string "antes del té. ¿Vamos?$"

PokemonMansion_2F_Text_Defeat_GENTLEMAN_ALISTAIR::
	.string "¡Espléndido! ¡Sencillamente espléndido!$"

PokemonMansion_2F_Text_Post_GENTLEMAN_ALISTAIR::
	.string "Un combate en una terraza sobre el mar.\n"
	.string "Qué vacaciones tan encantadoras.$"

PokemonMansion_2F_Text_Intro_PSYCHIC_OLIVER::
	.string "Soy de Pueblo Plié, en el bosque\n"
	.string "luminoso de Galar. ¿Empezamos?$"

PokemonMansion_2F_Text_Defeat_PSYCHIC_OLIVER::
	.string "¡Brillante! ¡Sencillamente brillante!$"

PokemonMansion_2F_Text_Post_PSYCHIC_OLIVER::
	.string "Galar tiene Dinamax.\n"
	.string "Canela tiene un volcán.\l"
	.string "Las dos cosas son un poco exageradas.$"

PokemonMansion_2F_Text_Intro_SAILOR_NIGEL::
	.string "¡Ah del barco! Zarpé del puerto de\n"
	.string "Amura. ¡Luchemos, grumete!$"

PokemonMansion_2F_Text_Defeat_SAILOR_NIGEL::
	.string "¡Rayos! ¡Has hundido mi barco!$"

PokemonMansion_2F_Text_Post_SAILOR_NIGEL::
	.string "Les hablaré de este hotel a los de\n"
	.string "Galar. Les va a encantar.$"

PokemonMansion_2F_Text_Intro_COOLTRAINER_REN::
	.string "He venido de Paldea a buscar\n"
	.string "Entrenadores fuertes.\l"
	.string "¿Estás entre ellos?$"

PokemonMansion_2F_Text_Defeat_COOLTRAINER_REN::
	.string "¡Sí, tú vas en serio!$"

PokemonMansion_2F_Text_Post_COOLTRAINER_REN::
	.string "Si quieres un reto de verdad,\n"
	.string "pregunta a la directora, ahí arriba.$"

PokemonMansion_2F_Text_Intro_LASS_NEMI::
	.string "¡Hago la Búsqueda del Tesoro\n"
	.string "de mi escuela de Paldea!\l"
	.string "Combatir cuenta, ¿no?$"

PokemonMansion_2F_Text_Defeat_LASS_NEMI::
	.string "¡Vaya! ¡Esto va a mis apuntes!$"

PokemonMansion_2F_Text_Post_LASS_NEMI::
	.string "El profe nos mandó escribir sobre\n"
	.string "Kanto. ¡Escribiré sobre ti!$"

PokemonMansion_2F_Text_Intro_SCIENTIST_JACQ::
	.string "Enseño biología en Mesagoza.\n"
	.string "¡Hora del trabajo de campo!$"

PokemonMansion_2F_Text_Defeat_SCIENTIST_JACQ::
	.string "¡Fascinantes datos! ¡He perdido!$"

PokemonMansion_2F_Text_Post_SCIENTIST_JACQ::
	.string "Canela tuvo un laboratorio famoso.\n"
	.string "Me alegro de que esto sea un hotel.$"

