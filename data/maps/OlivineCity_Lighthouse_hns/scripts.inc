OlivineCity_Lighthouse_hns_MapScripts::
	.byte 0

OlivineLighthouse_EventScript_1FPokefanF::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FPokefanF, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FPokefanF::
	.string "Antiguamente, los Pokémon iluminaban\n"
	.string "de noche el mar de Olivo.\p"
	.string "El FARO se construyó en honor a\n"
	.string "esos nobles Pokémon.$"

@2nd floor==============================================================================================================================

OlivineLighthouse_EventScript_1FSailor::
	lock
	faceplayer
	msgbox OlivineLighthouse_Text_1FSailor, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineLighthouse_Text_1FSailor::
	.string "En este FARO la gente entrena.\p"
	.string "No es fácil subir con todos los que\n"
	.string "esperan dentro.$"

OlivineLighthouse_EventScript_Huey::
	trainerbattle_single TRAINER_HUEY_HNS, OlivineLighthouse_Text_SailorHueySeen, OlivineLighthouse_Text_SailorHueyBeaten, OlivineLighthouse_EventScript_RegisterHuey
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, OlivineLighthouse_EventScript_RematchHuey
	msgbox OlivineLighthouse_Text_SailorHueyAfter, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_Text_SailorHueyAfter::
	.string "¡Qué fuerza! ¿Te gustaría surcar\n"
	.string "los mares conmigo?$"

OlivineLighthouse_EventScript_RematchHuey::
	trainerbattle_rematch TRAINER_HUEY_HNS, OlivineLighthouse_Text_HueyRematchIntro, OlivineLighthouse_Text_HueyRematchDefeat
	msgbox OlivineLighthouse_Text_HueyPostRematch, MSGBOX_AUTOCLOSE
	end

OlivineLighthouse_Text_HueyPostRematch::
	.string "¡Qué fuerza! ¿Te gustaría surcar\n"
	.string "los mares conmigo?$"

OlivineLighthouse_Text_HueyRematchDefeat::
	.string "¡Urf!\n"
	.string "¡Pierdo!$"

OlivineLighthouse_Text_HueyRematchIntro::
	.string "¡Los hombres de mar siempre tenemos\n"
	.string "ganas de una buena pelea!$"

OlivineLighthouse_EventScript_RegisterHuey::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox OlivineLighthouse_Text_HueyRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_HUEY_HNS
	release
	end

OlivineLighthouse_Text_HueyRegister::
	.string "¡Qué fuerza! ¿Te gustaría surcar\n"
	.string "los mares conmigo?$"

OlivineLighthouse_Text_SailorHueyBeaten::
	.string "¡Urf!\n"
	.string "¡Pierdo!$"

OlivineLighthouse_Text_SailorHueySeen::
	.string "¡Los hombres de mar siempre tenemos\n"
	.string "ganas de una buena pelea!$"

OlivineLighthouse_EventScript_GentlemanAlfred::
    trainerbattle_single TRAINER_ALFRED_HNS, OlivineLighthouse_Text_GentlemanAlfredSeen, OlivineLighthouse_Text_GentlemanAlfredBeaten
    msgbox OlivineLighthouse_Text_GentlemanAlfredAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_GentlemanAlfredAfter::
	.string "Amphy vuelve a estar de servicio arriba.\p"
	.string "Los barcos ya ven otra vez la luz.$"

@3rd floor==============================================================================================================================

OlivineLighthouse_Text_GentlemanAlfredBeaten::
	.string "¡Ah! Ya veo que vas en serio.$"

OlivineLighthouse_Text_GentlemanAlfredSeen::
	.string "¿Mmm? Este no es sitio para jugar.$"

OlivineLighthouse_EventScript_SailorTerrell::
    trainerbattle_single TRAINER_TERRELL_HNS, OlivineLighthouse_Text_SailorTerrellSeen, OlivineLighthouse_Text_SailorTerrellBeaten
    msgbox OlivineLighthouse_Text_SailorTerrellAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorTerrellAfter::
	.string "Siempre que vuelvo a Olivo me paso\n"
	.string "por el Gimnasio.\p"
	.string "La LÍDER cambió de tipo de Pokémon\n"
	.string "sin que me diera cuenta.$"

OlivineLighthouse_Text_SailorTerrellBeaten::
	.string "Eres fuerte y tienes buen corazón…$"

OlivineLighthouse_Text_SailorTerrellSeen::
	.string "Los marineros somos fuertes y de\n"
	.string "buen corazón. ¿Y tú?$"

OlivineLighthouse_EventScript_BirdKeeperTheo::
    trainerbattle_single TRAINER_THEO_HNS, OlivineLighthouse_Text_BirdKeeperTheoSeen, OlivineLighthouse_Text_BirdKeeperTheoBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperTheoAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_BirdKeeperTheoAfter::
	.string "Vine a ver la luz de Amphy.\p"
	.string "Ahora intento encontrar el camino\n"
	.string "a la sala de la linterna.$"

OlivineLighthouse_Text_BirdKeeperTheoBeaten::
	.string "Te dejo seguir subiendo…$"

OlivineLighthouse_Text_BirdKeeperTheoSeen::
	.string "¿Qué haces aquí? ¿Vas a quedarte\n"
	.string "mirando como un pasmarote? ¡Vete, anda!$"

OlivineLighthouse_EventScript_GentlemanPreston::
    trainerbattle_single TRAINER_PRESTON_HNS, OlivineLighthouse_Text_GentlemanPrestonSeen, OlivineLighthouse_Text_GentlemanPrestonBeaten
    msgbox OlivineLighthouse_Text_GentlemanPrestonAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_GentlemanPrestonAfter::
	.string "Yasmina antes usaba Pokémon de tipo\n"
	.string "ROCA, como Onix.$"

@4th floor==============================================================================================================================

OlivineLighthouse_Text_GentlemanPrestonBeaten::
	.string "…ay… Debo entrenar más…$"

OlivineLighthouse_Text_GentlemanPrestonSeen::
	.string "Viajo por el mundo para entrenar a mis\n"
	.string "Pokémon. Deseo luchar contigo.$"

OlivineLighthouse_EventScript_SailorKent::
    trainerbattle_single TRAINER_KENT_HNS, OlivineLighthouse_Text_SailorKentSeen, OlivineLighthouse_Text_SailorKentBeaten
    msgbox OlivineLighthouse_Text_SailorKentAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorKentAfter::
	.string "La farmacia de Orquídea ayudó a que\n"
	.string "Amphy se recuperara.$"

OlivineLighthouse_Text_SailorKentBeaten::
	.string "Ni siquiera me sale una sonrisa…$"

OlivineLighthouse_Text_SailorKentSeen::
	.string "Yasmina pasaba noches enteras aquí\n"
	.string "cuidando de Amphy.\p"
	.string "¡Yo haría lo mismo por mis Pokémon!$"

OlivineLighthouse_EventScript_LassConnie::
    trainerbattle_single TRAINER_CONNIE_HNS, OlivineLighthouse_Text_LassConnieSeen, OlivineLighthouse_Text_LassConnieBeaten
    msgbox OlivineLighthouse_Text_LassConnieAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_LassConnieAfter::
	.string "Me alegro de que Amphy pueda volver\n"
	.string "a iluminar el mar.\p"
	.string "Yasmina ya puede volver a su Gimnasio.$"

@5th floor==============================================================================================================================

OlivineLighthouse_Text_LassConnieBeaten::
	.string "¡Aaah! ¡Mis Pokémon!$"

OlivineLighthouse_Text_LassConnieSeen::
	.string "Subo a ver a Amphy.\p"
	.string "¿Qué tal un combate por el camino?$"

OlivineLighthouse_EventScript_BirdKeeperDenis::
    trainerbattle_single TRAINER_DENIS_HNS, OlivineLighthouse_Text_BirdKeeperDenisSeen, OlivineLighthouse_Text_BirdKeeperDenisBeaten
    msgbox OlivineLighthouse_Text_BirdKeeperDenisAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_BirdKeeperDenisAfter::
	.string "Mi Pokémon aprendió a usar VUELO\n"
	.string "en Orquídea.\p"
	.string "Bueno, como he perdido, usaré VUELO\n"
	.string "para cruzar el mar…$"

@6th floor==============================================================================================================================

OlivineLighthouse_Text_BirdKeeperDenisBeaten::
	.string "Uy… Se han estrellado…$"

OlivineLighthouse_Text_BirdKeeperDenisSeen::
	.string "Estamos muy arriba. Mis Pokémon\n"
	.string "ave están en plena forma.$"

OlivineLighthouse_EventScript_SailorErnest::
    trainerbattle_single TRAINER_ERNEST_HNS, OlivineLighthouse_Text_SailorErnestSeen, OlivineLighthouse_Text_SailorErnestBeaten
    msgbox OlivineLighthouse_Text_SailorErnestAfter, MSGBOX_AUTOCLOSE
    end

OlivineLighthouse_Text_SailorErnestAfter::
	.string "Ser Líder de Gimnasio no es solo\n"
	.string "ser fuerte.\p"
	.string "También hace falta compasión.$"

OlivineLighthouse_Text_SailorErnestBeaten::
	.string "¡Hala, hala! ¡Es abrumador!$"

OlivineLighthouse_Text_SailorErnestSeen::
	.string "Pensaba desafiar a Yasmina al\n"
	.string "acabar mi turno.\p"
	.string "¿Me ayudas a calentar?$"

OlivineLighthouse_Text_AmphyPaluPalulu::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Amphy:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Palu! ¡Palulu!$"

SE_J_OlivineCity_Lighthouse_hns_OlivineLighthouse_EventScript_Ampharos::
	msgbox OlivineLighthouse_Text_AmphyPaluPalulu, MSGBOX_NPC
	end

OlivineLighthouse_EventScript_Item_Protein::
    finditem ITEM_PROTEIN
    end

OlivineLighthouse_EventScript_Item_HyperPotion::
    finditem ITEM_HYPER_POTION
    end

SE_J_OlivineCity_Lighthouse_hns_OlivineLighthouse_EventScript_Item_TMSwagger::
	finditem ITEM_TM_SWAGGER
	end

OlivineLighthouse_EventScript_Item_RareCandy::
    finditem ITEM_RARE_CANDY
    end

OlivineLighthouse_EventScript_Item_Ether::
    finditem ITEM_ETHER
    end
