@ Super Emerald: Sinnoh (post-story free world, maps from LiderMorti00's Sinnoh repo)

@ ---------------------------------------------------------------------------
@ Birch's Canalave Ticket (after the Johto League) and the ship from Slateport
SE_EventScript_BirchCanalaveTicket::
	goto_if_unset FLAG_SE_JOHTO_LEAGUE_CLEARED, Common_EventScript_NopReturn
	goto_if_set FLAG_SE_RECEIVED_CANALAVE_TICKET, Common_EventScript_NopReturn
	checkitem ITEM_CANALAVE_TICKET
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_BirchCanalaveTicketReceived
	msgbox SE_Text_BirchCanalaveTicket, MSGBOX_DEFAULT
	giveitem ITEM_CANALAVE_TICKET
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_BirchCanalaveTicketBagFull
SE_EventScript_BirchCanalaveTicketReceived::
	setflag FLAG_SE_RECEIVED_CANALAVE_TICKET
	msgbox SE_Text_BirchCanalaveTicketExplain, MSGBOX_DEFAULT
	release
	end

SE_EventScript_BirchCanalaveTicketBagFull::
	call Common_EventScript_BagIsFull
	release
	end

SE_Text_BirchCanalaveTicket:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¿Ahora\n"
	.string "también has ganado la Liga de Johto?\l"
	.string "¡Es increíble!\p"
	.string "Oye, tengo un amigo que es profesor\n"
	.string "Pokémon en Sinnoh. Se llama Prof.\l"
	.string "Serbal.\p"
	.string "Le he hablado mucho de ti y dice que\n"
	.string "le encantaría conocerte.\p"
	.string "Así que te he conseguido esto. ¡Toma!$"

SE_Text_BirchCanalaveTicketExplain:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Abedul:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Con ese Ticket Canal irás\n"
	.string "a Sinnoh. Puedes zarpar desde Portual,\l"
	.string "Olivo o Carmín.\p"
	.string "El laboratorio del Prof.\n"
	.string "Serbal está en Pueblo Arena. Parece\l"
	.string "severo, pero es un gran investigador.\l"
	.string "¡Salúdalo de mi parte!\p"
	.string "Y no te preocupes por Kanto.\n"
	.string "Seguirá ahí cuando vuelvas.$"

SE_EventScript_SlateportOfferJohtoSinnoh::
	message SE_Text_SlateportWhere
	waitmessage
	dynmultipush SE_Text_ChoiceOlivine, 0
	dynmultipush SE_Text_ChoiceCanalave, 1
	dynmultistack 18, 6, FALSE, 2, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SE_EventScript_SlateportToOlivine
	case 1, SE_EventScript_SlateportToCanalave
	return

SE_EventScript_SlateportToCanalave::
	goto_if_ne VAR_SE_SINNOH_ARRIVAL, 0, SE_EventScript_SlateportToCanalaveGo
	setvar VAR_SE_SINNOH_ARRIVAL, 1
SE_EventScript_SlateportToCanalaveGo::
	call SlateportCity_Harbor_EventScript_BoardFerry
	setvar VAR_SE_CRUISE_DEST, 4
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

SE_Text_SlateportWhere:
	.string "¿Adónde quieres zarpar?$"

SE_Text_ChoiceCanalave:
	.string "Canal$"

@ ---------------------------------------------------------------------------
@ Canalave City: ships to other regions leave from the north port, where Dawn
@ welcomes the player
SE_EventScript_HideCanalaveDawn::
	setflag FLAG_SE_HIDE_CANALAVE_DAWN
	return

SE_EventScript_ShowCanalaveDawn::
	clearflag FLAG_SE_HIDE_CANALAVE_DAWN
	return

SE_EventScript_CanalaveDawnScene::
	lockall
	turnobject LOCALID_CANALAVE_SE_DAWN, DIR_NORTH
	turnobject LOCALID_PLAYER, DIR_SOUTH
	msgbox SE_Text_DawnWelcome, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_SINNOH_ARRIVAL, 2
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_CANALAVE_SE_DAWN
	setflag FLAG_SE_HIDE_CANALAVE_DAWN
	fadescreen FADE_FROM_BLACK
	releaseall
	end

SE_Text_DawnWelcome:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Maya:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola! ¡Tú debes de ser {PLAYER}!\p"
	.string "Soy MAYA. Ayudo al Prof.\n"
	.string "Serbal con su investigación.\p"
	.string "¡Esto es Sinnoh! El profesor me pidió\n"
	.string "que te recibiera en el puerto.\p"
	.string "Su laboratorio está en Pueblo Arena,\n"
	.string "muy al sur. Quiere darte un Pokémon.\p"
	.string "Sinnoh tiene ocho Gimnasios y su propia\n"
	.string "Liga Pokémon. ¡Que te diviertas!$"

SE_EventScript_CanalaveSailor::
	lock
	faceplayer
	setvar VAR_0x8008, 4
	goto SE_EventScript_ShipSailor
	end

SE_EventScript_CanalaveToSlateport::
	msgbox SFR_Text_VermilionSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 2
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

SE_EventScript_CanalaveToOlivine::
	msgbox SFR_Text_VermilionSailorAllAboard, MSGBOX_DEFAULT
	closemessage
	playse SE_SHIP
	fadescreenspeed FADE_TO_BLACK, 12
	delay 60
	setvar VAR_SE_CRUISE_DEST, 1
	goto SE_EventScript_BoardTidal
	waitstate
	release
	end

@ ---------------------------------------------------------------------------
@ Sandgem Town: Professor Rowan gives a Sinnoh starter
SE_EventScript_Rowan::
	lock
	faceplayer
	goto_if_set FLAG_SE_RECEIVED_SINNOH_STARTER, SE_EventScript_RowanAfter
	msgbox SE_Text_RowanIntro, MSGBOX_DEFAULT
SE_EventScript_RowanChoose::
	message SE_Text_RowanWhich
	waitmessage
	dynmultipush SE_Text_ChoiceTurtwig, 0
	dynmultipush SE_Text_ChoiceChimchar, 1
	dynmultipush SE_Text_ChoicePiplup, 2
	dynmultistack 17, 4, FALSE, 3, FALSE, 0, DYN_MULTICHOICE_CB_NONE
	switch VAR_RESULT
	case 0, SE_EventScript_RowanTurtwig
	case 1, SE_EventScript_RowanChimchar
	case 2, SE_EventScript_RowanPiplup
	goto SE_EventScript_RowanChoose
	end

SE_EventScript_RowanTurtwig::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_TURTWIG
	bufferspeciesname STR_VAR_1, SPECIES_TURTWIG
	givemon SPECIES_TURTWIG, 45, ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_RowanNoRoom
	setvar VAR_SE_SINNOH_STARTER, 1
	setvar VAR_SN_STARTER_MON, 0
	goto SE_EventScript_RowanGave

SE_EventScript_RowanChimchar::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHIMCHAR
	bufferspeciesname STR_VAR_1, SPECIES_CHIMCHAR
	givemon SPECIES_CHIMCHAR, 45, ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_RowanNoRoom
	setvar VAR_SE_SINNOH_STARTER, 2
	setvar VAR_SN_STARTER_MON, 1
	goto SE_EventScript_RowanGave

SE_EventScript_RowanPiplup::
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_PIPLUP
	bufferspeciesname STR_VAR_1, SPECIES_PIPLUP
	givemon SPECIES_PIPLUP, 45, ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_RowanNoRoom
	setvar VAR_SE_SINNOH_STARTER, 3
	setvar VAR_SN_STARTER_MON, 2
	goto SE_EventScript_RowanGave

SE_EventScript_RowanGave::
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_ReceivedSinnohStarter
	waitmessage
	waitfanfare
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC @ full party: say where it went
	setflag FLAG_SE_RECEIVED_SINNOH_STARTER
	msgbox SE_Text_RowanAfterGift, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RowanNoRoom::
	msgbox SE_Text_RowanNoRoom, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RowanAfter::
	msgbox SE_Text_RowanAfter, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RowanAssistant::
	msgbox SE_Text_RowanAssistant, MSGBOX_NPC
	end

SE_Text_RowanIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Serbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que Norman es tu padre.\n"
	.string "Soy el Prof. Serbal.\p"
	.string "Has ganado las Ligas de Hoenn y Johto…\n"
	.string "Tus Pokémon confían mucho en ti.\p"
	.string "Los Pokémon de Sinnoh deberían\n"
	.string "conocer a alguien como tú.\p"
	.string "Elige uno de estos tres. Son fuertes y\n"
	.string "cada uno lleva una PIEDRA ETERNA.$"

SE_Text_RowanWhich:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Prof. Serbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Qué Pokémon te llevarás?$"

SE_Text_ChoiceTurtwig:
	.string "Turtwig$"

SE_Text_ChoiceChimchar:
	.string "Chimchar$"

SE_Text_ChoicePiplup:
	.string "Piplup$"

SE_Text_ReceivedSinnohStarter:
	.string "¡{PLAYER} recibió {STR_VAR_1}!$"

SE_Text_RowanAfterGift:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Serbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Cuídalo bien.\p"
	.string "Los Líderes de Sinnoh y su Liga\n"
	.string "Pokémon te pondrán a prueba.$"

SE_Text_RowanNoRoom:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Serbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} No tienes sitio para otro\n"
	.string "Pokémon. Haz sitio primero.$"

SE_Text_RowanAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Serbal:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon y las personas\n"
	.string "crecen juntos. Recuérdalo.$"

SE_Text_RowanAssistant:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Maya:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡El profesor parece severo,\n"
	.string "pero es muy bueno!$"

@ ---------------------------------------------------------------------------
@ Lucas, the Sinnoh rival (he takes the starter strong against the player's)
@ VAR_SE_LUCAS_STATE: 1 after Sandgem, 2 after Hearthome, 3 after Victory Road.
SE_EventScript_LucasSandgemOnTransition::
	setflag FLAG_SE_HIDE_LUCAS_SANDGEM
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_STARTER, Common_EventScript_NopReturn
	goto_if_ne VAR_SE_LUCAS_STATE, 0, Common_EventScript_NopReturn
	clearflag FLAG_SE_HIDE_LUCAS_SANDGEM
	return

SE_EventScript_LucasHearthomeOnTransition::
	setflag FLAG_SE_HIDE_LUCAS_HEARTHOME
	goto_if_ne VAR_SE_LUCAS_STATE, 1, Common_EventScript_NopReturn
	clearflag FLAG_SE_HIDE_LUCAS_HEARTHOME
	return

SE_EventScript_LucasVictoryRoadOnTransition::
	setflag FLAG_SE_HIDE_LUCAS_VICTORY_ROAD
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_STARTER, Common_EventScript_NopReturn
	goto_if_ge VAR_SE_LUCAS_STATE, 3, Common_EventScript_NopReturn
	clearflag FLAG_SE_HIDE_LUCAS_VICTORY_ROAD
	return

SE_EventScript_LucasSandgem::
	lock
	faceplayer
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
	msgbox SE_Text_LucasSandgemIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_SINNOH_STARTER, 2, SE_EventScript_LucasSandgemEmpoleon
	goto_if_eq VAR_SE_SINNOH_STARTER, 3, SE_EventScript_LucasSandgemTorterra
	trainerbattle_no_intro TRAINER_SE_LUCAS_1_INFERNAPE, SE_Text_LucasSandgemDefeat
	goto SE_EventScript_LucasSandgemWon

SE_EventScript_LucasSandgemEmpoleon::
	trainerbattle_no_intro TRAINER_SE_LUCAS_1_EMPOLEON, SE_Text_LucasSandgemDefeat
	goto SE_EventScript_LucasSandgemWon

SE_EventScript_LucasSandgemTorterra::
	trainerbattle_no_intro TRAINER_SE_LUCAS_1_TORTERRA, SE_Text_LucasSandgemDefeat
	goto SE_EventScript_LucasSandgemWon

SE_EventScript_LucasSandgemWon::
	msgbox SE_Text_LucasSandgemAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_LUCAS_STATE, 1
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SANDGEM_SE_LUCAS
	setflag FLAG_SE_HIDE_LUCAS_SANDGEM
	fadescreen FADE_FROM_BLACK
	release
	end

SE_EventScript_LucasHearthome::
	lock
	faceplayer
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
	msgbox SE_Text_LucasHearthomeIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_SINNOH_STARTER, 2, SE_EventScript_LucasHearthomeEmpoleon
	goto_if_eq VAR_SE_SINNOH_STARTER, 3, SE_EventScript_LucasHearthomeTorterra
	trainerbattle_no_intro TRAINER_SE_LUCAS_2_INFERNAPE, SE_Text_LucasHearthomeDefeat
	goto SE_EventScript_LucasHearthomeWon

SE_EventScript_LucasHearthomeEmpoleon::
	trainerbattle_no_intro TRAINER_SE_LUCAS_2_EMPOLEON, SE_Text_LucasHearthomeDefeat
	goto SE_EventScript_LucasHearthomeWon

SE_EventScript_LucasHearthomeTorterra::
	trainerbattle_no_intro TRAINER_SE_LUCAS_2_TORTERRA, SE_Text_LucasHearthomeDefeat
	goto SE_EventScript_LucasHearthomeWon

SE_EventScript_LucasHearthomeWon::
	msgbox SE_Text_LucasHearthomeAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_LUCAS_STATE, 2
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_HEARTHOME_SE_LUCAS
	setflag FLAG_SE_HIDE_LUCAS_HEARTHOME
	fadescreen FADE_FROM_BLACK
	release
	end

SE_EventScript_LucasVictoryRoad::
	lock
	faceplayer
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
	msgbox SE_Text_LucasVictoryRoadIntro, MSGBOX_DEFAULT
	goto_if_eq VAR_SE_SINNOH_STARTER, 2, SE_EventScript_LucasVictoryRoadEmpoleon
	goto_if_eq VAR_SE_SINNOH_STARTER, 3, SE_EventScript_LucasVictoryRoadTorterra
	trainerbattle_no_intro TRAINER_SE_LUCAS_3_INFERNAPE, SE_Text_LucasVictoryRoadDefeat
	goto SE_EventScript_LucasVictoryRoadWon

SE_EventScript_LucasVictoryRoadEmpoleon::
	trainerbattle_no_intro TRAINER_SE_LUCAS_3_EMPOLEON, SE_Text_LucasVictoryRoadDefeat
	goto SE_EventScript_LucasVictoryRoadWon

SE_EventScript_LucasVictoryRoadTorterra::
	trainerbattle_no_intro TRAINER_SE_LUCAS_3_TORTERRA, SE_Text_LucasVictoryRoadDefeat
	goto SE_EventScript_LucasVictoryRoadWon

SE_EventScript_LucasVictoryRoadWon::
	msgbox SE_Text_LucasVictoryRoadAfter, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_LUCAS_STATE, 3
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_VICTORYROAD_SE_LUCAS
	setflag FLAG_SE_HIDE_LUCAS_VICTORY_ROAD
	fadescreen FADE_FROM_BLACK
	release
	end

SE_Text_LucasSandgemIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Eh, tú eres {PLAYER}, ¿verdad?\p"
	.string "Soy León. Ayudo al Prof.\n"
	.string "Serbal con su Pokédex.\p"
	.string "¿El profesor te ha dado un Pokémon?\n"
	.string "¡Pues yo tengo el que le gana!\p"
	.string "¡A ver cómo lucha quien ha ganado\n"
	.string "la Liga!$"

SE_Text_LucasSandgemDefeat:
	.string "Vaya… Se nota que has ganado la Liga.$"

SE_Text_LucasSandgemAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Prof.\n"
	.string "Serbal me encargó un estudio de campo:\l"
	.string "cómo cambian los Pokémon entre la\l"
	.string "costa, las ciudades y las montañas.\p"
	.string "De momento solo son deberes del\n"
	.string "laboratorio, pero iré completando la\l"
	.string "Pokédex por el camino.\p"
	.string "¡La próxima vez seré más fuerte!$"

SE_Text_LucasHearthomeIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡{PLAYER}! ¿Tú por Corazón?\p"
	.string "Mi estudio va genial.\n"
	.string "Una misma especie actúa distinto en la\l"
	.string "nieve, junto al mar, en la ciudad…\p"
	.string "He formado mi equipo con lo que he\n"
	.string "visto. ¡Luchemos otra vez!$"

SE_Text_LucasHearthomeDefeat:
	.string "Aún no es suficiente…$"

SE_Text_LucasHearthomeAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tú y tus Pokémon son algo\n"
	.string "fuera de lo común.\p"
	.string "Nos veremos cerca de la LIGA Pokémon.\n"
	.string "¡No pierdas antes!$"

SE_Text_LucasVictoryRoadIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aquí estás, {PLAYER}.\p"
	.string "He terminado mi estudio. Conclusión:\n"
	.string "los Pokémon se adaptan al lugar donde\l"
	.string "viven, y los Entrenadores también.\p"
	.string "Has entrenado en cuatro regiones,\n"
	.string "así que eres la prueba perfecta.\p"
	.string "La Liga Pokémon está\n"
	.string "justo detrás de mí.\l"
	.string "¡Un último combate antes de que vayas!$"

SE_Text_LucasVictoryRoadDefeat:
	.string "…Vale. Has ganado limpiamente.$"

SE_Text_LucasVictoryRoadAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}León:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Parece que mi conclusión se\n"
	.string "cumple. Hoy mismo se la mandaré al Prof.\l"
	.string "Serbal.\p"
	.string "Ve y enseña al Alto Mando y a Cintia\n"
	.string "de lo que eres capaz.\p"
	.string "¡El Prof. Serbal estará orgulloso\n"
	.string "de los dos!$"

SE_EventScript_SinnohLeader_Roark::
	trainerbattle_single TRAINER_SE_LEADER_ROARK, SE_Text_RoarkIntro, SE_Text_RoarkDefeat, SE_EventScript_RoarkDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM1, SE_EventScript_RoarkGiveTM
	msgbox SE_Text_RoarkPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_RoarkDefeated::
	message SE_Text_ReceivedRoarkBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE1_GET
	goto SE_EventScript_RoarkGiveTM
	end

SE_EventScript_RoarkGiveTM::
	giveitem ITEM_TM_ROCK_TOMB
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM1
	msgbox SE_Text_RoarkPost, MSGBOX_DEFAULT
	release
	end

SE_Text_RoarkIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Hola!\n"
	.string "Soy Roco, el Líder de PIRITA.\p"
	.string "Me dijeron que venía una leyenda de la\n"
	.string "Liga. ¡Mis Pokémon de roca están listos!$"

SE_Text_RoarkDefeat:
	.string "Vaya… Lo tuyo va en serio.\n"
	.string "¡Toma la Medalla Lignito!$"

SE_Text_RoarkPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Roco:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Los Pokémon de roca son\n"
	.string "tan duros como la MINA PIRITA.\l"
	.string "¡Vuelve cuando quieras!$"

SE_Text_ReceivedRoarkBadge:
	.string "¡{PLAYER} recibió la Medalla Lignito\n"
	.string "de Roco!$"

SE_EventScript_SinnohLeader_Gardenia::
	trainerbattle_single TRAINER_SE_LEADER_GARDENIA, SE_Text_GardeniaIntro, SE_Text_GardeniaDefeat, SE_EventScript_GardeniaDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM2, SE_EventScript_GardeniaGiveTM
	msgbox SE_Text_GardeniaPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_GardeniaDefeated::
	message SE_Text_ReceivedGardeniaBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE2_GET
	goto SE_EventScript_GardeniaGiveTM
	end

SE_EventScript_GardeniaGiveTM::
	giveitem ITEM_TM_SOLAR_BEAM
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM2
	msgbox SE_Text_GardeniaPost, MSGBOX_DEFAULT
	release
	end

SE_Text_GardeniaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Gardenia,\n"
	.string "la Líder de Vetusta!\p"
	.string "¡Mis Pokémon de planta se han hecho tan\n"
	.string "fuertes como el Bosque Vetusto!$"

SE_Text_GardeniaDefeat:
	.string "¡Increíble! ¡Te mereces la\n"
	.string "Medalla Bosque!$"

SE_Text_GardeniaPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gardenia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Bosque Vetusto es mi lugar\n"
	.string "favorito. ¡Deberías visitarlo!$"

SE_Text_ReceivedGardeniaBadge:
	.string "¡{PLAYER} recibió la Medalla Bosque\n"
	.string "de Gardenia!$"

SE_EventScript_SinnohLeader_Maylene::
	trainerbattle_single TRAINER_SE_LEADER_MAYLENE, SE_Text_MayleneIntro, SE_Text_MayleneDefeat, SE_EventScript_MayleneDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM3, SE_EventScript_MayleneGiveTM
	msgbox SE_Text_MaylenePost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_MayleneDefeated::
	message SE_Text_ReceivedMayleneBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE3_GET
	goto SE_EventScript_MayleneGiveTM
	end

SE_EventScript_MayleneGiveTM::
	giveitem ITEM_TM_BULK_UP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM3
	msgbox SE_Text_MaylenePost, MSGBOX_DEFAULT
	release
	end

SE_Text_MayleneIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Brega, la Líder de Rocavelo.\p"
	.string "Entreno cuerpo y espíritu con mis\n"
	.string "Pokémon de lucha. ¡Vamos!$"

SE_Text_MayleneDefeat:
	.string "He perdido… Toma la Medalla\n"
	.string "Adoquín, por favor.$"

SE_Text_MaylenePost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Brega:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aún me queda mucho por aprender.\n"
	.string "Gracias por el combate.$"

SE_Text_ReceivedMayleneBadge:
	.string "¡{PLAYER} recibió la Medalla Adoquín\n"
	.string "de Brega!$"

SE_EventScript_SinnohLeader_Wake::
	trainerbattle_single TRAINER_SE_LEADER_WAKE, SE_Text_WakeIntro, SE_Text_WakeDefeat, SE_EventScript_WakeDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM4, SE_EventScript_WakeGiveTM
	msgbox SE_Text_WakePost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_WakeDefeated::
	message SE_Text_ReceivedWakeBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE4_GET
	goto SE_EventScript_WakeGiveTM
	end

SE_EventScript_WakeGiveTM::
	giveitem ITEM_TM_WATER_PULSE
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM4
	msgbox SE_Text_WakePost, MSGBOX_DEFAULT
	release
	end

SE_Text_WakeIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gran Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡JUAJAJAJÁ!\n"
	.string "¡Soy el Gran Mananti!\p"
	.string "¡Mis Pokémon de agua te van a barrer!\n"
	.string "¡Aquí llega la ola!$"

SE_Text_WakeDefeat:
	.string "¡Me has pasado por encima!\n"
	.string "¡La Medalla Ciénaga es tuya!$"

SE_Text_WakePost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Gran Mananti:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡JUAJAJÁ!\n"
	.string "¡Qué combate tan refrescante!$"

SE_Text_ReceivedWakeBadge:
	.string "¡{PLAYER} recibió la Medalla Ciénaga\n"
	.string "de Mananti!$"

SE_EventScript_SinnohLeader_Fantina::
	trainerbattle_single TRAINER_SE_LEADER_FANTINA, SE_Text_FantinaIntro, SE_Text_FantinaDefeat, SE_EventScript_FantinaDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM5, SE_EventScript_FantinaGiveTM
	msgbox SE_Text_FantinaPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_FantinaDefeated::
	message SE_Text_ReceivedFantinaBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE5_GET
	goto SE_EventScript_FantinaGiveTM
	end

SE_EventScript_FantinaGiveTM::
	giveitem ITEM_TM_SHADOW_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM5
	msgbox SE_Text_FantinaPost, MSGBOX_DEFAULT
	release
	end

SE_Text_FantinaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Fantina, la Líder\n"
	.string "de Corazón.\p"
	.string "¡Mis Pokémon fantasma bailarán\n"
	.string "hasta derrotarte!$"

SE_Text_FantinaDefeat:
	.string "Magnifique! Toma la Medalla Reliquia.$"

SE_Text_FantinaPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Fantina:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tus Pokémon bailan de\n"
	.string "maravilla!$"

SE_Text_ReceivedFantinaBadge:
	.string "¡{PLAYER} recibió la Medalla Reliquia\n"
	.string "de Fantina!$"

SE_EventScript_SinnohLeader_Byron::
	trainerbattle_single TRAINER_SE_LEADER_BYRON, SE_Text_ByronIntro, SE_Text_ByronDefeat, SE_EventScript_ByronDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM6, SE_EventScript_ByronGiveTM
	msgbox SE_Text_ByronPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_ByronDefeated::
	message SE_Text_ReceivedByronBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE6_GET
	goto SE_EventScript_ByronGiveTM
	end

SE_EventScript_ByronGiveTM::
	giveitem ITEM_TM_IRON_TAIL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM6
	msgbox SE_Text_ByronPost, MSGBOX_DEFAULT
	release
	end

SE_Text_ByronIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Acerón, el Líder de\n"
	.string "Canal y el padre de Roco!\p"
	.string "¡Mis Pokémon de acero son irrompibles!$"

SE_Text_ByronDefeat:
	.string "¡Juajajá! ¡Espléndido!\n"
	.string "¡La Medalla Mina es tuya!$"

SE_Text_ByronPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Acerón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Dile a Roco que su padre perdió\n"
	.string "contra una fuerza enorme!$"

SE_Text_ReceivedByronBadge:
	.string "¡{PLAYER} recibió la Medalla Mina\n"
	.string "de Acerón!$"

SE_EventScript_SinnohLeader_Candice::
	trainerbattle_single TRAINER_SE_LEADER_CANDICE, SE_Text_CandiceIntro, SE_Text_CandiceDefeat, SE_EventScript_CandiceDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM7, SE_EventScript_CandiceGiveTM
	msgbox SE_Text_CandicePost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_CandiceDefeated::
	message SE_Text_ReceivedCandiceBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE7_GET
	goto SE_EventScript_CandiceGiveTM
	end

SE_EventScript_CandiceGiveTM::
	giveitem ITEM_TM_BLIZZARD
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM7
	msgbox SE_Text_CandicePost, MSGBOX_DEFAULT
	release
	end

SE_Text_CandiceIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Soy Inverna, la Líder\n"
	.string "de Puntaneva!\p"
	.string "¡Concentración!\n"
	.string "¡Mis Pokémon de hielo están que arden!$"

SE_Text_CandiceDefeat:
	.string "¡Vaya, qué bien luchas! ¡Toma\n"
	.string "la Medalla CARÁMBANO!$"

SE_Text_CandicePost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Inverna:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Seguiré concentrándome\n"
	.string "a tope!$"

SE_Text_ReceivedCandiceBadge:
	.string "¡{PLAYER} recibió la Medalla Carámbano\n"
	.string "de Inverna!$"

SE_EventScript_SinnohLeader_Volkner::
	trainerbattle_single TRAINER_SE_LEADER_VOLKNER, SE_Text_VolknerIntro, SE_Text_VolknerDefeat, SE_EventScript_VolknerDefeated, NO_MUSIC
	goto_if_unset FLAG_SE_RECEIVED_SINNOH_TM8, SE_EventScript_VolknerGiveTM
	msgbox SE_Text_VolknerPost, MSGBOX_DEFAULT
	release
	end

SE_EventScript_VolknerDefeated::
	message SE_Text_ReceivedVolknerBadge
	waitmessage
	call Common_EventScript_PlayGymBadgeFanfare
	setflag FLAG_SINNOH_BADGE8_GET
	goto SE_EventScript_VolknerGiveTM
	end

SE_EventScript_VolknerGiveTM::
	giveitem ITEM_TM_THUNDERBOLT
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_SE_RECEIVED_SINNOH_TM8
	msgbox SE_Text_VolknerPost, MSGBOX_DEFAULT
	release
	end

SE_Text_VolknerIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Lectro, el Líder de Marina.\p"
	.string "Los combates me aburrían…\n"
	.string "¡Enséñame algo que haga saltar chispas!$"

SE_Text_VolknerDefeat:
	.string "…Qué divertido. Te has ganado\n"
	.string "la Medalla FARO.$"

SE_Text_VolknerPost:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Lectro:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ve a la Liga Pokémon.\n"
	.string "Cintia te espera.$"

SE_Text_ReceivedVolknerBadge:
	.string "¡{PLAYER} recibió la Medalla Faro\n"
	.string "de Lectro!$"

@ ---------------------------------------------------------------------------
@ Pokémon League
SE_SinnohLeague_OnWarp::
	map_script_2 VAR_TEMP_1, 0, SE_SinnohLeague_TurnPlayerNorth
	.2byte 0

SE_SinnohLeague_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

SE_SinnohLeague_OpenDoor::
	setmetatile 6, 1, METATILE_EliteFour_OpenDoor_Frame, FALSE
	setmetatile 6, 2, METATILE_EliteFour_OpenDoor_Opening, FALSE
	return

SE_SinnohAaronRoom_OnLoad::
	call_if_set FLAG_SN_DEFEATED_ELITE_4_SIDNEY, SE_SinnohLeague_OpenDoor
	end

SE_SinnohBerthaRoom_OnLoad::
	call_if_set FLAG_SN_DEFEATED_ELITE_4_PHOEBE, SE_SinnohLeague_OpenDoor
	end

SE_SinnohFlintRoom_OnLoad::
	call_if_set FLAG_SN_DEFEATED_ELITE_4_GLACIA, SE_SinnohLeague_OpenDoor
	end

SE_SinnohLucianRoom_OnLoad::
	call_if_set FLAG_SN_DEFEATED_ELITE_4_DRAKE, SE_SinnohLeague_OpenDoor
	end

SE_SinnohNorthPC_OnTransition::
	setrespawn HEAL_LOCATION_POKEMON_LEAGUE_NORTH_SINNOH
	@ the guards stand in front of the door until they let the player through (as in EVER GRANDE)
	call_if_unset FLAG_SN_ENTERED_ELITE_FOUR, SE_SinnohNorthPC_GuardsBlockDoor
	clearflag FLAG_SN_DEFEATED_ELITE_4_SIDNEY
	clearflag FLAG_SN_DEFEATED_ELITE_4_PHOEBE
	clearflag FLAG_SN_DEFEATED_ELITE_4_GLACIA
	clearflag FLAG_SN_DEFEATED_ELITE_4_DRAKE
	end

SE_SinnohNorthPC_GuardsBlockDoor:
	setobjectxyperm LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_1, 9, 2
	setobjectxyperm LOCALID_POKEMON_LEAGUE_NORTH_POKEMON_CENTER_1F_LEAGUE_GUARD_2, 10, 2
	return

PokemonLeague_ChampionRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_SinnohChampion_OnFrame
	.byte 0

SE_SinnohChampion_OnFrame::
	map_script_2 VAR_TEMP_1, 0, SE_SinnohChampion_EnterRoom
	.2byte 0

SE_SinnohChampion_EnterRoom::
	lockall
	applymovement LOCALID_PLAYER, Common_Movement_WalkUp4
	waitmovement 0
	delay 40
	applymovement LOCALID_PLAYER, SE_SinnohChampion_Movement_Approach
	waitmovement 0
	setvar VAR_TEMP_1, 1
	playbgm MUS_DPP_VS_CYNTHIA, FALSE
	goto_if_set FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_SinnohChampion_Rematch
	msgbox SE_Text_CynthiaIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_CHAMPION_CYNTHIA, SE_Text_CynthiaDefeat
SE_SinnohChampion_AfterBattle::
	setflag FLAG_DAILY_SE_SINNOH_LEAGUE
	playse SE_DOOR
	setmetatile 6, 1, METATILE_EliteFour_OpenDoorChampion_Frame, FALSE
	setmetatile 6, 2, METATILE_EliteFour_OpenDoorChampion_Opening, FALSE
	special DrawWholeMapView
	msgbox SE_Text_CynthiaPost, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_SN_CHAMP_CYNTHIA, SE_SinnohChampion_Movement_CynthiaExitStart
	applymovement LOCALID_PLAYER, SE_SinnohChampion_Movement_Approach
	waitmovement 0
	applymovement LOCALID_SN_CHAMP_CYNTHIA, SE_SinnohChampion_Movement_CynthiaExit
	applymovement LOCALID_PLAYER, SE_SinnohChampion_Movement_PlayerExit
	waitmovement 0
	warp MAP_POKEMON_LEAGUE_HALL_OF_FAME_ROOM_SINNOH, 7, 16
	waitstate
	releaseall
	end

SE_SinnohChampion_Rematch::
	msgbox SE_Text_CynthiaRematchIntro, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_SE_CHAMPION_CYNTHIA_REMATCH, SE_Text_CynthiaRematchDefeat
	goto SE_SinnohChampion_AfterBattle

SE_SinnohChampion_Movement_Approach:
	walk_up
	walk_up
	step_end

SE_SinnohChampion_Movement_PlayerExit:
	walk_up
	delay_16
	walk_up
	delay_8
	set_invisible
	step_end

SE_SinnohChampion_Movement_CynthiaExitStart:
	walk_up
	walk_up
	walk_in_place_faster_down
	step_end

SE_SinnohChampion_Movement_CynthiaExit:
	walk_up
	delay_8
	set_invisible
	step_end

SE_Text_CynthiaIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Soy Cintia, la Campeona de la\n"
	.string "Liga Pokémon de Sinnoh.\p"
	.string "Me han hablado de ti, {PLAYER}.\n"
	.string "Ganaste las Ligas de Hoenn y Johto…\p"
	.string "Hay algo en ti que me hace querer\n"
	.string "luchar con todas mis fuerzas.\p"
	.string "Como Campeona, ¡acepto tu desafío!$"

SE_Text_CynthiaRematchIntro:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} {PLAYER}, has vuelto.\p"
	.string "No he olvidado nuestro último combate.\n"
	.string "No he dejado de entrenar desde\l"
	.string "entonces.\p"
	.string "Esta vez no me guardaré nada.\n"
	.string "¡Empecemos!$"

SE_Text_CynthiaRematchDefeat:
	.string "Has vuelto a ganar…\p"
	.string "Nadie que yo conozca tiene tanto\n"
	.string "poder como tú.$"

SE_Text_CynthiaDefeat:
	.string "Hace un momento, nadie me había\n"
	.string "desafiado con tanto poder.\p"
	.string "¡Y ahora ya no hay nadie en el mundo\n"
	.string "que entrene mejor que tú!$"

SE_Text_CynthiaPost:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ha sido maravilloso.\p"
	.string "El vínculo que tienes con tus Pokémon\n"
	.string "se siente desde aquí.\p"
	.string "Ven. Registremos tu nombre en el\n"
	.string "Salón de la Fama.$"

PokemonLeague_HallOfFameRoom_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SE_SinnohLeague_OnWarp
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_SinnohHallOfFame_OnFrame
	map_script MAP_SCRIPT_ON_TRANSITION, SE_SinnohHallOfFame_OnTransition
	.byte 0

SE_SinnohHallOfFame_OnTransition::
	setflag FLAG_SN_HIDE_HOF_ROWAN
	end

SE_SinnohHallOfFame_OnFrame::
	map_script_2 VAR_TEMP_1, 0, SE_SinnohHallOfFame_Enter
	.2byte 0

SE_SinnohHallOfFame_Enter::
	lockall
	applymovement LOCALID_SN_HOF_CYNTHIA, SE_SinnohHallOfFame_Movement_Walk
	applymovement LOCALID_PLAYER, SE_SinnohHallOfFame_Movement_Walk
	waitmovement 0
	applymovement LOCALID_SN_HOF_CYNTHIA, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox SE_Text_CynthiaHallOfFame, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SN_HOF_CYNTHIA, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	setvar VAR_TEMP_1, 1
	setflag FLAG_SE_SINNOH_LEAGUE_CLEARED
	setflag FLAG_SN_ENTERED_ELITE_FOUR
	setrespawn HEAL_LOCATION_SANDGEM_TOWN_SINNOH
	setvar VAR_0x8004, 2 @ Sinnoh League ribbon
	special SE_GiveLeagueRibbon
	fadescreenspeed FADE_TO_BLACK, 24
	special EnterHallOfFame
	waitstate
	releaseall
	end

SE_SinnohHallOfFame_Movement_Walk:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

SE_Text_CynthiaHallOfFame:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Cintia:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Aquí se registran para siempre\n"
	.string "los nombres de quienes ganan la\l"
	.string "Liga y de sus Pokémon.\p"
	.string "Hoenn, Johto y ahora Sinnoh…\n"
	.string "Tu viaje es realmente legendario.$"

@ ---------------------------------------------------------------------------
@ Canalave City map scripts (Dawn's welcome)
CanalaveCity_sinnoh_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SE_CanalaveCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SE_CanalaveCity_OnFrame
	.byte 0

SE_CanalaveCity_OnTransition::
	setrespawn HEAL_LOCATION_CANALAVE_CITY_SINNOH
	end

SE_CanalaveCity_OnFrame::
	map_script_2 VAR_SE_SINNOH_ARRIVAL, 1, SE_EventScript_CanalaveDawnScene
	.2byte 0

@ ---------------------------------------------------------------------------
@ Runs on every map transition in Sinnoh (from script.c)
SE_EventScript_SinnohOnTransition::
	call_if_ne VAR_SE_SINNOH_ARRIVAL, 1, SE_EventScript_HideCanalaveDawn
	call_if_eq VAR_SE_SINNOH_ARRIVAL, 1, SE_EventScript_ShowCanalaveDawn
	call SE_EventScript_LucasSandgemOnTransition
	call SE_EventScript_LucasHearthomeOnTransition
	call SE_EventScript_LucasVictoryRoadOnTransition
	call SE_EventScript_SinnohLegendaries
	call SE_EventScript_RileyOnTransition
	@ Super Emerald: BYRON and MAYLENE are at their GYMS after the story, not at Iron Island or Snowpoint
	setflag FLAG_SE_HIDE_IRON_ISLAND_BYRON
	setflag FLAG_SE_HIDE_SNOWPOINT_MAYLENE
	end

@ ---------------------------------------------------------------------------
@ Riley waits outside Iron Island with the Riolu Egg (the story escort is skipped)
SE_EventScript_RileyOnTransition::
	setflag FLAG_SN_HIDE_IRON_RILEY
	goto_if_set FLAG_SN_RECEIVED_RIOLU_EGG, Common_EventScript_NopReturn
	clearflag FLAG_SN_HIDE_IRON_RILEY
	return

SE_EventScript_RileyEgg::
	lock
	faceplayer
	msgbox SE_Text_RileyEgg, MSGBOX_DEFAULT
	getpartysize
	goto_if_eq VAR_RESULT, PARTY_SIZE, SE_EventScript_RileyEggNoRoom
	giveegg SPECIES_RIOLU
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_RileyGotEgg
	waitfanfare
	waitmessage
	setflag FLAG_SN_RECEIVED_RIOLU_EGG
	msgbox SE_Text_RileyEggBye, MSGBOX_DEFAULT
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject VAR_LAST_TALKED
	setflag FLAG_SN_HIDE_IRON_RILEY
	fadescreen FADE_FROM_BLACK
	release
	end

SE_EventScript_RileyEggNoRoom::
	msgbox SE_Text_RileyEggNoRoom, MSGBOX_DEFAULT
	release
	end

SE_Text_RileyEgg:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que ganaste la Liga de\n"
	.string "Hoenn y ahora desafías a Sinnoh.\l"
	.string "Soy Quinoa.\p"
	.string "Tengo aquí un huevo Pokémon.\n"
	.string "¿Te lo quieres llevar?$"

SE_Text_RileyGotEgg:
	.string "¡{PLAYER} recibió un huevo de Quinoa!$"

SE_Text_RileyEggBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Enséñale al Pokémon del huevo\n"
	.string "muchos lugares nuevos.\p"
	.string "Estaré entrenando en el Campo de\n"
	.string "Batalla. ¡Hasta la vista!$"

SE_Text_RileyEggNoRoom:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Quinoa:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tu equipo está completo.\n"
	.string "Vuelve cuando tengas sitio.$"

@ Super Emerald: NPCs that had nothing to say
SE_EventScript_RowanAideA::
	msgbox SE_EventScript_RowanAideA_Text, MSGBOX_NPC
	end

SE_EventScript_RowanAideA_Text:
	.string "El Prof. Serbal estudia cómo\n"
	.string "evolucionan los Pokémon.\p"
	.string "Dice que la evolución es un misterio que\n"
	.string "apenas hemos empezado a resolver.$"

SE_EventScript_RowanAideB::
	msgbox SE_EventScript_RowanAideB_Text, MSGBOX_NPC
	end

SE_EventScript_RowanAideB_Text:
	.string "El Prof. Serbal da miedo, ¡pero los\n"
	.string "Pokémon le importan de verdad!$"


@ ---------------------------------------------------------------
@ Super Emerald: access to the Hall of Origin, Rock Peak Ruins and
@ Iceberg Ruins (postgame, after the SINNOH LEAGUE)
@ ---------------------------------------------------------------
SE_EventScript_SpearPillarAltar::
	lockall
	call_if_set FLAG_SE_CORONET_STARTED, SE_Coronet_ReadPillar
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_SpearPillarAltarSealed
	goto_if_set FLAG_SN_DONE_ARCEUS, SE_EventScript_SpearPillarAltarAfterArceus
SE_EventScript_SpearPillarAltarOpen::
	msgbox SE_Text_SpearPillarAltarStairs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_RuinsEntranceEnd
	playse SE_M_DETECT
	waitse
	fadescreen FADE_TO_WHITE
	warp MAP_HALL_OF_ORIGIN_SINNOH, 0
	waitstate
	releaseall
	end

@ After Arceus: the stairs still appear while the Plates quest is open, so its reward is never lost (AUDIT pass 61)
SE_EventScript_SpearPillarAltarAfterArceus::
	goto_if_unset FLAG_SE_PLATES_STARTED, SE_EventScript_SpearPillarAltarQuiet
	goto_if_set FLAG_SE_PLATES_REWARD, SE_EventScript_SpearPillarAltarQuiet
	goto SE_EventScript_SpearPillarAltarOpen

SE_Coronet_ReadPillar:
	goto_if_set FLAG_SE_CORONET_PILLAR_NOTE, Common_EventScript_NopReturn
	msgbox SE_Coronet_Text_PillarNote, MSGBOX_DEFAULT
	setflag FLAG_SE_CORONET_PILLAR_NOTE
	return

SE_Coronet_Text_PillarNote:
	.string "Dos poderes mantienen el mundo\n"
	.string "en equilibrio.\p"
	.string "Donde sus líneas se cruzan,\n"
	.string "se ha borrado una tercera marca.\p"
	.string "{PLAYER} copió la inscripción.$"

SE_EventScript_SpearPillarAltarSealed::
	msgbox SE_Text_SpearPillarAltarSealed, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_SpearPillarAltarQuiet::
	msgbox SE_Text_SpearPillarAltarQuiet, MSGBOX_DEFAULT
	releaseall
	end

SE_EventScript_RockPeakRuinsEntrance::
	lockall
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_RuinsEntranceSealed
	msgbox SE_Text_RockPeakRuinsEntrance, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_RuinsEntranceEnd
	playse SE_EXIT
	warp MAP_ROCK_PEAK_RUINS_SINNOH, 0
	waitstate
	releaseall
	end

SE_EventScript_IcebergRuinsEntrance::
	lockall
	goto_if_unset FLAG_SE_SINNOH_LEAGUE_CLEARED, SE_EventScript_RuinsEntranceSealed
	msgbox SE_Text_IcebergRuinsEntrance, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SE_EventScript_RuinsEntranceEnd
	playse SE_EXIT
	warp MAP_ICEBERG_RUINS_SINNOH, 0
	waitstate
	releaseall
	end

SE_EventScript_RuinsEntranceSealed::
	msgbox SE_Text_RuinsEntranceSealed, MSGBOX_DEFAULT
SE_EventScript_RuinsEntranceEnd::
	releaseall
	end

SE_Text_SpearPillarAltarSealed:
	.string "Aquí se alza un antiguo altar.\n"
	.string "Parece esperar a alguien digno…$"

SE_Text_SpearPillarAltarStairs:
	.string "El altar brilla con suavidad…\p"
	.string "Una escalera de luz parece subir\n"
	.string "hacia el cielo.\p"
	.string "¿Subes por la escalera?$"

SE_Text_SpearPillarAltarQuiet:
	.string "El altar está ahora en silencio.$"

SE_Text_RockPeakRuinsEntrance:
	.string "Hay un hueco en la arena…\n"
	.string "Dentro se esconde una antigua puerta.\p"
	.string "¿Bajas a las ruinas?$"

SE_Text_IcebergRuinsEntrance:
	.string "Un viento helado sopla por una\n"
	.string "grieta de la pared…\p"
	.string "¿Entras en la grieta?$"

SE_Text_RuinsEntranceSealed:
	.string "Aquí hay unas marcas extrañas.\n"
	.string "Un poder desconocido sella el paso…$"
