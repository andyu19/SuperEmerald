@ Super Emerald: the villain bases after the story.
@  Rocket's return goes on after Archer (VAR_SE_ROCKET_QUEST):
@   4 the Mahogany hideout (Johto): three grunts, then Archer and Ariana together
@   5 the Five Island Rocket Warehouse (Sevii): three grunts and Proton
@   6 the Celadon Rocket Hideout (Kanto): three grunts and Giovanni
@   7 done; the Silph Co. president gives a Porygon2
@  Looker's last case goes on after Charon (VAR_SE_GALACTIC_QUEST):
@   6 the Eterna Galactic Building: two grunts and a Galactic scientist
@   7 Cyrus in the Galactic HQ of Veilstone
@   8 report back to Looker, 9 closed
@ The characters use FLAG_SE_QUEST_MAHOGANY..FLAG_SE_QUEST_CYRUS (sSEQuestObjects).

@ ===========================================================================
@ Rocket grunts
@ ===========================================================================
SE_EventScript_MahoganyGrunt1::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_1, SE_Text_MahoganyGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_MahoganyGrunt2::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_2, SE_Text_MahoganyGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_MahoganyGrunt3::
	trainerbattle_single TRAINER_SE_MAHOGANY_GRUNT_3, SE_Text_MahoganyGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_MahoganyGruntAfter3, MSGBOX_AUTOCLOSE
	end

SE_EventScript_WarehouseGrunt1::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_1, SE_Text_WarehouseGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_WarehouseGrunt2::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_2, SE_Text_WarehouseGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_WarehouseGrunt3::
	trainerbattle_single TRAINER_SE_WAREHOUSE_GRUNT_3, SE_Text_WarehouseGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_WarehouseGruntAfter3, MSGBOX_AUTOCLOSE
	end

SE_EventScript_CeladonGrunt1::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_1, SE_Text_CeladonGruntIntro, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_CeladonGrunt2::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_2, SE_Text_CeladonGruntIntro2, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_CeladonGrunt3::
	trainerbattle_single TRAINER_SE_CELADON_GRUNT_3, SE_Text_CeladonGruntIntro3, SE_Text_RocketGruntDefeat
	msgbox SE_Text_CeladonGruntAfter3, MSGBOX_AUTOCLOSE
	end

@ ===========================================================================
@ Mahogany hideout: Archer and Ariana
@ ===========================================================================
SE_EventScript_RocketFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ARIANA_FINAL, SE_EventScript_RocketFinal_Reward
	msgbox SE_Text_RocketFinalIntro, MSGBOX_DEFAULT
	special HasEnoughMonsForDoubleBattle
	goto_if_ne VAR_RESULT, PLAYER_HAS_TWO_USABLE_MONS, SE_EventScript_RocketFinalNeedTwo
	closemessage
	cleartrainerflag TRAINER_SE_ARCHER_FINAL
	cleartrainerflag TRAINER_SE_ARIANA_FINAL
	trainerbattle_two_trainers_sn TRAINER_SE_ARCHER_FINAL, SE_Text_ArcherFinalDefeat, TRAINER_SE_ARIANA_FINAL, SE_Text_ArianaFinalDefeat
SE_EventScript_RocketFinal_Reward::
	msgbox SE_Text_RocketFinalAfter, MSGBOX_DEFAULT
	givemon SPECIES_LARVITAR, 50
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_LARVITAR
	call SE_EventScript_BaseMonReceived
	msgbox SE_Text_RocketFinalBye, MSGBOX_DEFAULT
	closemessage
	setvar VAR_SE_ROCKET_QUEST, 5
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_SE_FINAL_ARCHER
	removeobject LOCALID_SE_FINAL_ARIANA
	fadescreenswapbuffers FADE_FROM_BLACK
	release
	end

SE_EventScript_RocketFinalNeedTwo::
	msgbox SE_Text_RocketFinalNeedTwo, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Five Island warehouse: Proton
@ ===========================================================================
SE_EventScript_WarehouseProton::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_WAREHOUSE_ADMIN, SE_EventScript_WarehouseProton_Reward
	msgbox SE_Text_WarehouseProtonIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_WAREHOUSE_ADMIN
	trainerbattle_no_intro TRAINER_SE_WAREHOUSE_ADMIN, SE_Text_WarehouseProtonDefeat
SE_EventScript_WarehouseProton_Reward::
	msgbox SE_Text_WarehouseProtonAfter, MSGBOX_DEFAULT
	checkitemspace ITEM_CHOICE_SCARF
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	call_if_unset FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT, SE_EventScript_WarehouseProtonGiveKey
	giveitem ITEM_CHOICE_SCARF
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
	msgbox SE_Text_WarehouseProtonBye, MSGBOX_DEFAULT
	setflag FLAG_OPENED_ROCKET_HIDEOUT
	setvar VAR_SE_ROCKET_QUEST, 6
	goto SE_EventScript_QuestLeave

SE_EventScript_WarehouseProtonGiveKey::
	checkitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, TRUE, SE_EventScript_WarehouseProtonUnlockLift
	giveitem ITEM_LIFT_KEY
	goto_if_eq VAR_RESULT, FALSE, SE_EventScript_QuestBagFull
SE_EventScript_WarehouseProtonUnlockLift::
	setflag FLAG_CAN_USE_ROCKET_HIDEOUT_LIFT
	setflag FLAG_HIDE_LIFT_KEY
	return

@ ===========================================================================
@ Celadon hideout: Giovanni
@ ===========================================================================
SE_EventScript_GiovanniFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_GIOVANNI_FINAL, SE_EventScript_GiovanniFinal_Reward
	msgbox SE_Text_GiovanniFinalIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_GIOVANNI_FINAL
	trainerbattle_no_intro TRAINER_SE_GIOVANNI_FINAL, SE_Text_GiovanniFinalDefeat
SE_EventScript_GiovanniFinal_Reward::
	msgbox SE_Text_GiovanniFinalAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_GIOVANNI_REWARD_PENDING
	call SE_EventScript_GiveGiovanniReward
	call_if_set FLAG_SE_GIOVANNI_REWARD_PENDING, SE_EventScript_GiovanniRewardAtSilph
	msgbox SE_Text_GiovanniFinalBye, MSGBOX_DEFAULT
	setvar VAR_SE_ROCKET_QUEST, 7
	goto SE_EventScript_QuestLeave

SE_EventScript_GiveGiovanniReward::
	giveitem ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_SE_GIOVANNI_REWARD_PENDING
	return

SE_EventScript_GiovanniRewardAtSilph::
	msgbox SE_Text_GiovanniRewardAtSilph, MSGBOX_DEFAULT
	return

SE_Text_GiovanniRewardAtSilph:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Le dejaré la Master Ball al presidente\l"
	.string "de Silph.$"

@ Called by the Silph Co. president: once Giovanni is beaten, he gives a Porygon2 (once)
SE_EventScript_SilphPresidentGift::
	goto_if_lt VAR_SE_ROCKET_QUEST, 7, SE_EventScript_SilphPresidentGiftNone
	goto_if_set FLAG_SE_SILPH_GIFT, SE_EventScript_SilphPresidentGiftNone
	msgbox SE_Text_SilphPresidentGift, MSGBOX_DEFAULT
	givemon SPECIES_PORYGON2, 50, ITEM_DUBIOUS_DISC
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_PORYGON2
	call SE_EventScript_BaseMonReceived
	setflag FLAG_SE_SILPH_GIFT
	msgbox SE_Text_SilphPresidentGiftAfter, MSGBOX_DEFAULT
	release
	end
SE_EventScript_SilphPresidentGiftNone::
	return

@ ===========================================================================
@ Galactic grunts, the Eterna scientist and Cyrus
@ ===========================================================================
SE_EventScript_EternaGrunt1::
	trainerbattle_single TRAINER_SE_ETERNA_GRUNT_1, SE_Text_EternaGruntIntro, SE_Text_GalacticGruntDefeat
	msgbox SE_Text_EternaGruntAfter, MSGBOX_AUTOCLOSE
	end
SE_EventScript_EternaGrunt2::
	trainerbattle_single TRAINER_SE_ETERNA_GRUNT_2, SE_Text_EternaGruntIntro2, SE_Text_GalacticGruntDefeat
	msgbox SE_Text_EternaGruntAfter2, MSGBOX_AUTOCLOSE
	end

SE_EventScript_EternaScientist::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_ETERNA_SCIENTIST, SE_EventScript_EternaScientist_Reward
	msgbox SE_Text_EternaScientistIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_ETERNA_SCIENTIST
	trainerbattle_no_intro TRAINER_SE_ETERNA_SCIENTIST, SE_Text_EternaScientistDefeat
SE_EventScript_EternaScientist_Reward::
	msgbox SE_Text_EternaScientistAfter, MSGBOX_DEFAULT
	givemon SPECIES_GIBLE, 50
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, SE_EventScript_BaseRewardNoRoom
	bufferspeciesname STR_VAR_1, SPECIES_GIBLE
	call SE_EventScript_BaseMonReceived
	msgbox SE_Text_EternaScientistBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 7
	goto SE_EventScript_QuestLeave

SE_EventScript_CyrusFinal::
	lock
	faceplayer
	goto_if_defeated TRAINER_SE_CYRUS_FINAL, SE_EventScript_CyrusFinal_Reward
	msgbox SE_Text_CyrusFinalIntro, MSGBOX_DEFAULT
	closemessage
	cleartrainerflag TRAINER_SE_CYRUS_FINAL
	trainerbattle_no_intro TRAINER_SE_CYRUS_FINAL, SE_Text_CyrusFinalDefeat
SE_EventScript_CyrusFinal_Reward::
	msgbox SE_Text_CyrusFinalAfter, MSGBOX_DEFAULT
	setflag FLAG_SE_CYRUS_REWARD_PENDING
	call SE_EventScript_GiveCyrusReward
	call_if_set FLAG_SE_CYRUS_REWARD_PENDING, SE_EventScript_CyrusRewardWithLooker
	msgbox SE_Text_CyrusFinalBye, MSGBOX_DEFAULT
	setvar VAR_SE_GALACTIC_QUEST, 8
	goto SE_EventScript_QuestLeave

SE_EventScript_GiveCyrusReward::
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	clearflag FLAG_SE_CYRUS_REWARD_PENDING
	return

SE_EventScript_CyrusRewardWithLooker::
	msgbox SE_Text_CyrusRewardWithLooker, MSGBOX_DEFAULT
	return

SE_Text_CyrusRewardWithLooker:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Tienes la Mochila llena.\n"
	.string "Le dejaré esto a Handsome para ti.$"

@ ===========================================================================
@ Shared
@ ===========================================================================
SE_EventScript_BaseMonReceived::
	playfanfare MUS_OBTAIN_ITEM
	message SE_Text_BaseMonReceived
	waitmessage
	waitfanfare
	call_if_eq VAR_RESULT, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC @ full party: say where it went
	return

SE_EventScript_BaseRewardNoRoom::
	msgbox SE_Text_BaseRewardNoRoom, MSGBOX_DEFAULT
	release
	end

@ ===========================================================================
@ Texts
@ ===========================================================================
SE_Text_BaseMonReceived:
	.string "¡{PLAYER} recibió a {STR_VAR_1}!$"

SE_Text_BaseRewardNoRoom:
	.string "Tu equipo y las cajas del PC están\n"
	.string "llenos… ¡Haz sitio primero!$"

SE_Text_RocketGruntDefeat:
	.string "¡Gah! ¿¡Otra vez tú!?$"

SE_Text_MahoganyGruntIntro:
	.string "¡Esta guarida vuelve a ser nuestra!\n"
	.string "¡De aquí no pasa nadie!$"

SE_Text_MahoganyGruntIntro2:
	.string "¡Atlas dice que esta vez el Team\n"
	.string "Rocket vuelve de verdad!$"

SE_Text_MahoganyGruntIntro3:
	.string "¡Alarma! ¡No llegarás hasta los\n"
	.string "ejecutivos!$"

SE_Text_MahoganyGruntAfter:
	.string "Nuestros ejecutivos están en el piso\n"
	.string "más bajo. ¡Te aplastarán!$"

SE_Text_MahoganyGruntAfter3:
	.string "Las escaleras de la izquierda llevan\n"
	.string "al cuarto de Atlas… Uy.$"

SE_Text_RocketFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que nos has seguido\n"
	.string "hasta Caoba.\p"
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} En esta guarida empezó todo.\n"
	.string "¡Y aquí resurgiremos!\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Dos contra uno.\n"
	.string "¡A ver cómo te las apañas!$"

SE_Text_RocketFinalNeedTwo:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Solo un Pokémon que pueda\n"
	.string "combatir? ¡Vuelve al menos con dos!$"

SE_Text_ArcherFinalDefeat:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Imposible… ¿¡Otra vez!?$"

SE_Text_ArianaFinalDefeat:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Uf! ¡Eres una pesadilla!$"

SE_Text_RocketFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Está bien. Tú ganas.\p"
	.string "Nos llevamos este Larvitar del\n"
	.string "MONTE PLATEADO cuando era un huevo,\l"
	.string "para criar al Pokémon más fuerte\l"
	.string "del Team Rocket.\p"
	.string "Quédatelo. Le caes mejor tú.$"

SE_Text_RocketFinalBye:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Atenea:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Giovanni ha respondido por fin.\n"
	.string "Protón guarda sus suministros en un\l"
	.string "almacén de Isla Quinta.\p"
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Atlas:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Esas cajas son todo lo que\n"
	.string "necesita para volver a empezar.\p"
	.string "Nuestro jefe espera en Kanto.\n"
	.string "¡Nunca lo encontrarás!$"

SE_Text_WarehouseGruntIntro:
	.string "¡La entrada a este almacén está\n"
	.string "prohibida! ¡Largo de aquí!$"

SE_Text_WarehouseGruntIntro2:
	.string "Estas cajas son para Giovanni.\n"
	.string "¡Quita esas manos!$"

SE_Text_WarehouseGruntIntro3:
	.string "Aquí manda Protón.\n"
	.string "¡Antes tendrás que ganarme a mí!$"

SE_Text_WarehouseGruntAfter:
	.string "¡Cuando vuelva Giovanni, tomaremos\n"
	.string "Kanto y Johto de una sola vez!$"

SE_Text_WarehouseGruntAfter3:
	.string "Protón vigila la mercancía robada\n"
	.string "al fondo del almacén.$"

SE_Text_WarehouseProtonIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Otra vez tú?\n"
	.string "¿Te divierte arruinarlo todo?\p"
	.string "Esta vez no voy a perder.\n"
	.string "¡El jefe cuenta conmigo!$"

SE_Text_WarehouseProtonDefeat:
	.string "¿¡Por qué siempre pasa esto!?$"

SE_Text_WarehouseProtonAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Vale, vale…\n"
	.string "Llévate uno de estos. Ya no nos sirve.$"

SE_Text_WarehouseProtonBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Protón:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} …Y ahora también tienes el\n"
	.string "manifiesto de carga. Genial.\p"
	.string "Todas las cajas son para el jefe,\n"
	.string "en la antigua guarida bajo el Casino de\l"
	.string "Azulona. Ve, si tienes tanto valor.\p"
	.string "Toma, la llave del ascensor. ¡Él te\n"
	.string "enseñará lo que es el poder de verdad!$"

SE_Text_CeladonGruntIntro:
	.string "¡Giovanni ha vuelto! ¡El Team Rocket\n"
	.string "ha vuelto! ¡Llegas tarde!$"

SE_Text_CeladonGruntIntro2:
	.string "El jefe no quiere visitas.\n"
	.string "¡Y menos la tuya!$"

SE_Text_CeladonGruntIntro3:
	.string "¿Venciste a nuestros ejecutivos? ¡Pues\n"
	.string "yo soy el último muro antes del jefe!$"

SE_Text_CeladonGruntAfter:
	.string "Ya verás cuando el jefe te vea…$"

SE_Text_CeladonGruntAfter3:
	.string "El jefe espera en el piso más bajo…$"

SE_Text_GiovanniFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que tú venciste a mis\n"
	.string "ejecutivos en Johto.\p"
	.string "Hace años me derrotó otra joven\n"
	.string "promesa. Disolví el Team Rocket.\p"
	.string "He vuelto para ver si aquella derrota\n"
	.string "fue un golpe de suerte.\p"
	.string "Con el dinero de Johto y las máquinas\n"
	.string "robadas a Silph, reconstruiré el Team\l"
	.string "Rocket desde esta sala.\p"
	.string "A menos que puedas detenerme.\n"
	.string "¡Muéstrame tu poder!$"

SE_Text_GiovanniFinalDefeat:
	.string "…Ya veo. No fue suerte.$"

SE_Text_GiovanniFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El vínculo con tus Pokémon\n"
	.string "es más fuerte que mi ambición.\p"
	.string "Toma esta Master Ball\n"
	.string "que nos llevamos de Silph.\l"
	.string "Debe ser de quien entrena de verdad.$"

SE_Text_GiovanniFinalBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Giovanni:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Team Rocket se ha\n"
	.string "terminado. Las cajas volverán a Silph.\l"
	.string "Dile a la policía que puede quedarse\l"
	.string "esta sala.\p"
	.string "Entrenaré solo, lejos de aquí.\p"
	.string "Hasta que volvamos a vernos.$"

SE_Text_SilphPresidentGift:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Me he enterado!\n"
	.string "¡Has detenido a Giovanni para siempre!\p"
	.string "La policía trajo todas las cajas\n"
	.string "de Azulona: las piezas de nuestros\l"
	.string "prototipos y los datos robados.\p"
	.string "Por fin Silph puede trabajar en paz.\n"
	.string "Toma, ¡acepta nuestra última creación!$"

SE_Text_SilphPresidentGiftAfter:
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Presidente:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Ese Porygon2 se creó\n"
	.string "aquí mismo, en Silph.\p"
	.string "Lleva un DISCO EXTRAÑO… Nuestros\n"
	.string "ingenieros dicen que hace algo raro.$"

SE_Text_GalacticGruntDefeat:
	.string "¡No puede ser!\n"
	.string "¡El Equipo Galaxia no puede perder!$"

SE_Text_EternaGruntIntro:
	.string "¡Este edificio sigue siendo del\n"
	.string "Equipo Galaxia! ¡Largo!$"

SE_Text_EternaGruntIntro2:
	.string "Nuestro científico trabaja arriba.\n"
	.string "¡Ni se te ocurra molestarlo!$"

SE_Text_EternaGruntAfter:
	.string "Solo seguimos órdenes…$"

SE_Text_EternaGruntAfter2:
	.string "El científico está en el último piso.\p"
	.string "Recibió un mensaje firmado por nuestro\n"
	.string "antiguo jefe. Me dio escalofríos.\p"
	.string "Nadie sabía nada de él desde que\n"
	.string "desapareció en la Columna Lanza.$"

SE_Text_EternaScientistIntro:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Ayudante de Plutón?\n"
	.string "No, ¡yo trabajo para Helio!\p"
	.string "Helio ha vuelto del otro mundo. ¡No\n"
	.string "dejaré que te interpongas en su camino!$"

SE_Text_EternaScientistDefeat:
	.string "Mis cálculos fallaron…$"

SE_Text_EternaScientistAfter:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio quería este Gible para\n"
	.string "su nuevo equipo…\p"
	.string "Quédatelo. De todas formas,\n"
	.string "nunca le caí bien.$"

SE_Text_EternaScientistBye:
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Travis:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Helio espera en su antiguo\n"
	.string "despacho, en la sede del Equipo\l"
	.string "Galaxia de Rocavelo.$"

SE_Text_CyrusFinalIntro:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Así que fuiste tú quien detuvo\n"
	.string "a mis comandantes esta vez.\p"
	.string "Vi un mundo sin espíritu,\n"
	.string "sin conflictos. Y, sin embargo…\p"
	.string "Volví. Debo saber por qué.\n"
	.string "Quizá un combate contigo me lo diga.$"

SE_Text_CyrusFinalDefeat:
	.string "…Esta sensación. La recuerdo.$"

SE_Text_CyrusFinalAfter:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La fuerza de tu espíritu…\n"
	.string "Es lo que intenté borrar.\p"
	.string "Quizá era yo quien se equivocaba.\n"
	.string "Toma esto. Ya no lo necesito.$"

SE_Text_CyrusFinalBye:
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Helio:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} El Equipo Galaxia se ha acabado.\n"
	.string "Dile a Handsome que puede descansar.\p"
	.string "Adiós… y hasta siempre.$"
