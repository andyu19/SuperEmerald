BattleFrontier_Lounge2_MapScripts::
	.byte 0

@ This NPC gives hints about a random facility or battle mode.
@ For battle modes he gives generic advice
@ For facilities, depending on how far the player has progressed he will say either
@    The name of the Frontier Brain there
@    The type and description of the 3 pokemon they use in their silver battle
@    The type and description of the 3 pokemon they use in their gold battle
BattleFrontier_Lounge2_EventScript_FrontierManiac::
	lock
	faceplayer
	goto_if_set FLAG_MET_BATTLE_FRONTIER_MANIAC, BattleFrontier_Lounge2_EventScript_AlreadyMetManiac
	setflag FLAG_MET_BATTLE_FRONTIER_MANIAC
	msgbox BattleFrontier_Lounge2_Text_FrontierManiacIntro, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_AlreadyMetManiac::
	msgbox BattleFrontier_Lounge2_Text_SwingByForTheLatestWord, MSGBOX_DEFAULT
	goto BattleFrontier_Lounge2_EventScript_GiveAdvice
	end

BattleFrontier_Lounge2_EventScript_GiveAdvice::
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_SINGLES, BattleFrontier_Lounge2_EventScript_BufferSingle
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_DOUBLES, BattleFrontier_Lounge2_EventScript_BufferDouble
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_MULTIS, BattleFrontier_Lounge2_EventScript_BufferMulti
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BufferMultiLink
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_BufferBattleDome
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_FACTORY, BattleFrontier_Lounge2_EventScript_BufferBattleFactory
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PALACE, BattleFrontier_Lounge2_EventScript_BufferBattlePalace
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_ARENA, BattleFrontier_Lounge2_EventScript_BufferBattleArena
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PIKE, BattleFrontier_Lounge2_EventScript_BufferBattlePike
	call_if_eq VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_PYRAMID, BattleFrontier_Lounge2_EventScript_BufferBattlePyramid
@ <= FRONTIER_MANIAC_TOWER_LINK is any Battle Tower mode
	call_if_le VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_TOWER_LINK, BattleFrontier_Lounge2_EventScript_BattleTowerNews
@ >= FRONTIER_MANIAC_DOME is any facility other than Battle Tower
	call_if_ge VAR_FRONTIER_MANIAC_FACILITY, FRONTIER_MANIAC_DOME, BattleFrontier_Lounge2_EventScript_FacilityNews
	special ShowFrontierManiacMessage
	waitmessage
	waitbuttonpress
	release
	end

BattleFrontier_Lounge2_EventScript_BattleTowerNews::
	msgbox BattleFrontier_Lounge2_Text_BattleTowerIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_FacilityNews::
	msgbox BattleFrontier_Lounge2_Text_FacilityIsHottest, MSGBOX_DEFAULT
	return

BattleFrontier_Lounge2_EventScript_BufferSingle::
	bufferstdstring STR_VAR_1, STDSTRING_SINGLE
	return

BattleFrontier_Lounge2_EventScript_BufferDouble::
	bufferstdstring STR_VAR_1, STDSTRING_DOUBLE
	return

BattleFrontier_Lounge2_EventScript_BufferMulti::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI
	return

BattleFrontier_Lounge2_EventScript_BufferMultiLink::
	bufferstdstring STR_VAR_1, STDSTRING_MULTI_LINK
	return

BattleFrontier_Lounge2_EventScript_BufferBattleDome::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_DOME
	return

BattleFrontier_Lounge2_EventScript_BufferBattleFactory::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_FACTORY
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePalace::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PALACE
	return

BattleFrontier_Lounge2_EventScript_BufferBattleArena::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_ARENA
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePike::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PIKE
	return

BattleFrontier_Lounge2_EventScript_BufferBattlePyramid::
	bufferstdstring STR_VAR_1, STDSTRING_BATTLE_PYRAMID
	return

BattleFrontier_Lounge2_EventScript_Maniac1::
	lock
	msgbox BattleFrontier_Lounge2_Text_NewsGatheringPower, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac2::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowersOfObservation, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_Maniac3::
	lock
	msgbox BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion, MSGBOX_DEFAULT
	release
	end

BattleFrontier_Lounge2_EventScript_TriathleteF::
	msgbox BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe, MSGBOX_NPC
	end

BattleFrontier_Lounge2_Text_FrontierManiacIntro::
	.string "¡Hola! En cuanto a noticias del Frente\n"
	.string "Batalla, soy el n.º 1.\p"
	.string "Puedes considerarme el FANÁTICO\n"
	.string "DEL FRENTE.\p"
	.string "Solo para confirmar: te dedicas a\n"
	.string "entrenar, ¿verdad?\p"
	.string "Compartiré con gusto las noticias\n"
	.string "más candentes que he reunido sobre\l"
	.string "el Frente Batalla.$"

BattleFrontier_Lounge2_Text_SwingByForTheLatestWord::
	.string "¡Hola! ¿Has venido a sonsacarme las\n"
	.string "últimas novedades? ¡Está bien!$"

@ Unused
BattleFrontier_Lounge2_Text_MyInformationsBeenUsefulRight::
	.string "¿Y bien? ¿Y bien? ¿Y bien?\p"
	.string "Seguro que mi información te ha sido\n"
	.string "de gran utilidad, ¿verdad?$"

BattleFrontier_Lounge2_Text_FacilityIsHottest::
	.string "A ver…\p"
	.string "Parece que {STR_VAR_1}\n"
	.string "es el sitio de moda ahora mismo.$"

BattleFrontier_Lounge2_Text_BattleTowerIsHottest::
	.string "A ver…\p"
	.string "Parece que la Torre Batalla:\n"
	.string "{STR_VAR_1} es lo más de moda.$"

BattleFrontier_Lounge2_Text_SalonMaidenIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una misteriosa\n"
	.string "figura llamada DAMA DEL SALÓN.$"

BattleFrontier_Lounge2_Text_SalonMaidenSilverMons::
	.string "¿Has combatido contra la DAMA\n"
	.string "DEL SALÓN?\p"
	.string "Cuando está tanteando al rival,\n"
	.string "al parecer usa estos Pokémon:\p"
	.string "Un Pokémon Psi de tipo PSÍQUICO,\n"
	.string "un Pokémon Volcán de tipo FUEGO y un\l"
	.string "Pokémon Dormir de tipo NORMAL.$"

BattleFrontier_Lounge2_Text_SalonMaidenGoldMons::
	.string "¿Has combatido contra la DAMA DEL\n"
	.string "SALÓN cuando va en serio?\p"
	.string "Cuando combate a tope, al parecer\n"
	.string "usa estos Pokémon:\p"
	.string "Un Pokémon Eón de tipo DRAGÓN y\n"
	.string "PSÍQUICO, un Pokémon Trueno de\l"
	.string "tipo ELÉCTRICO y un Pokémon Dormir\l"
	.string "de tipo NORMAL.$"

BattleFrontier_Lounge2_Text_DomeAceIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura\n"
	.string "extravagante llamada AS DE LA CÚPULA.$"

BattleFrontier_Lounge2_Text_DomeAceSilverMons::
	.string "¿Has combatido contra el AS DE\n"
	.string "LA CÚPULA?\p"
	.string "Cuando se toma al rival a la ligera,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon Dragón de tipo DRAGÓN y\n"
	.string "VOLADOR, un Pokémon Pez Lodo de tipo\l"
	.string "AGUA y TIERRA y un Pokémon Llama de\l"
	.string "tipo FUEGO y VOLADOR.$"

BattleFrontier_Lounge2_Text_DomeAceGoldMons::
	.string "¿Has combatido contra el AS DE LA\n"
	.string "CÚPULA cuando va en serio?\p"
	.string "Cuando demuestra su estrategia,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon Eón de tipo DRAGÓN y\n"
	.string "PSÍQUICO, un Pokémon Pez Lodo de tipo\l"
	.string "AGUA y TIERRA y un Pokémon Pata Hierro\l"
	.string "de tipo ACERO y PSÍQUICO.$"

BattleFrontier_Lounge2_Text_FactoryHeadIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura muy\n"
	.string "rara llamada AMO DE LA FÁBRICA.$"

BattleFrontier_Lounge2_Text_FactoryHeadSilverMons::
	.string "¿Ya has combatido contra el AMO\n"
	.string "DE LA FÁBRICA?\p"
	.string "A ver… Cuando va a combatir,\n"
	.string "simplemente recibe tres Pokémon\l"
	.string "de alquiler.\p"
	.string "Combate prácticamente en las mismas\n"
	.string "condiciones que tú.$"

BattleFrontier_Lounge2_Text_FactoryHeadGoldMons::
	.string "¿Has combatido contra el AMO DE LA\n"
	.string "FÁBRICA cuando va en serio?\p"
	.string "Aunque combata en serio, sigue\n"
	.string "recibiendo tres Pokémon de alquiler.\p"
	.string "Combate prácticamente en las mismas\n"
	.string "condiciones que tú.$"

BattleFrontier_Lounge2_Text_PikeQueenIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura que\n"
	.string "da miedo llamada REINA DEL TUBO.$"

BattleFrontier_Lounge2_Text_PikeQueenSilverMons::
	.string "¿Has combatido antes contra la\n"
	.string "REINA DEL TUBO?\p"
	.string "Dicen que, cuando está de buen humor,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon Colmillo de tipo VENENO,\n"
	.string "un Pokémon Moho de tipo BICHO y ROCA\l"
	.string "y un Pokémon Tierno de tipo AGUA.$"

BattleFrontier_Lounge2_Text_PikeQueenGoldMons::
	.string "¿Has combatido contra la REINA DEL\n"
	.string "TUBO cuando va en serio?\p"
	.string "Dicen que, cuando se enfada de verdad,\n"
	.string "usa estos tres Pokémon:\p"
	.string "Un Pokémon Colmillo de tipo VENENO,\n"
	.string "un Pokémon Serpiente Hierro de tipo\l"
	.string "ACERO y TIERRA y un Pokémon Atrocidad\l"
	.string "de tipo AGUA y VOLADOR.$"

BattleFrontier_Lounge2_Text_ArenaTycoonIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura muy\n"
	.string "mona llamada MAGNATE DEL DOJO.$"

BattleFrontier_Lounge2_Text_ArenaTycoonSilverMons::
	.string "¿Has combatido antes contra la\n"
	.string "MAGNATE DEL DOJO?\p"
	.string "Cuando evalúa la habilidad del rival,\n"
	.string "se supone que usa estos Pokémon:\p"
	.string "Un Pokémon Unicornio de tipo BICHO\n"
	.string "y LUCHA, un Pokémon Luz Lunar de\l"
	.string "tipo SINIESTRO y un Pokémon Muda de\l"
	.string "tipo BICHO y FANTASMA.$"

BattleFrontier_Lounge2_Text_ArenaTycoonGoldMons::
	.string "¿Has combatido contra la MAGNATE DEL\n"
	.string "DOJO cuando va en serio?\p"
	.string "Cuando combate de verdad,\n"
	.string "se supone que usa estos Pokémon:\p"
	.string "Un Pokémon Luz Lunar de tipo\n"
	.string "SINIESTRO, un Pokémon Sombra de tipo\l"
	.string "FANTASMA y VENENO y un Pokémon Hongo\l"
	.string "de tipo PLANTA y LUCHA.$"

BattleFrontier_Lounge2_Text_PalaceMavenIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura\n"
	.string "siniestra llamada GURÚ DEL PALACIO.$"

BattleFrontier_Lounge2_Text_PalaceMavenSilverMons::
	.string "¿Has combatido antes contra el\n"
	.string "GURÚ DEL PALACIO?\p"
	.string "Dicen que, cuando pone a prueba el\n"
	.string "espíritu del rival, usa estos Pokémon:\p"
	.string "Un Pokémon Murciélago de tipo VENENO\n"
	.string "y VOLADOR, un Pokémon Holgazán de\l"
	.string "tipo NORMAL y un Pokémon Transporte\l"
	.string "de tipo AGUA y HIELO.$"

BattleFrontier_Lounge2_Text_PalaceMavenGoldMons::
	.string "¿Has combatido contra el GURÚ DEL\n"
	.string "PALACIO cuando va en serio?\p"
	.string "Dicen que, cuando pone todo su poder\n"
	.string "en el combate, usa estos Pokémon:\p"
	.string "Un Pokémon Legendario de tipo FUEGO,\n"
	.string "un Pokémon Holgazán de tipo NORMAL y\l"
	.string "un Pokémon Aurora de tipo AGUA.$"

BattleFrontier_Lounge2_Text_PyramidKingIsThere::
	.string "¡Seguro que no sabías esto!\p"
	.string "Allí está una de esas figuras de\n"
	.string "élite a las que Scott llama CEREBROS\l"
	.string "DEL FRENTE.\p"
	.string "Quien dirige el lugar es una figura\n"
	.string "ardiente llamada REY DE LA PIRÁMIDE.$"

BattleFrontier_Lounge2_Text_PyramidKingSilverMons::
	.string "¿Has combatido antes contra el REY\n"
	.string "DE LA PIRÁMIDE?\p"
	.string "Cuando comprueba el poder del rival,\n"
	.string "al parecer usa estos Pokémon:\p"
	.string "Un Pokémon Pico Roca de tipo ROCA,\n"
	.string "un Pokémon Iceberg de tipo HIELO y un\l"
	.string "Pokémon Hierro de tipo ACERO.$"

BattleFrontier_Lounge2_Text_PyramidKingGoldMons::
	.string "¿Has combatido contra el REY DE LA\n"
	.string "PIRÁMIDE cuando va en serio?\p"
	.string "Cuando rebosa de poder ardiente,\n"
	.string "al parecer usa estos Pokémon:\p"
	.string "Un Pokémon Congelar de tipo HIELO y\n"
	.string "VOLADOR, un Pokémon Eléctrico de tipo\l"
	.string "ELÉCTRICO y VOLADOR y un Pokémon\l"
	.string "Llama de tipo FUEGO y VOLADOR.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice1::
	.string "Claro, hay varios sitios donde puedes\n"
	.string "participar en Combates Dobles.\p"
	.string "¡Pero las SALAS de Combate Doble de la\n"
	.string "Torre Batalla son, digamos, lo básico!\p"
	.string "Ahí es donde deberías aprender cómo\n"
	.string "se juegan los Combates Dobles aquí,\l"
	.string "en el Frente Batalla.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice2::
	.string "Ten cuidado en los combates de aquí.\p"
	.string "Dicen que hay gente con estrategias\n"
	.string "desarrolladas solo para los\l"
	.string "Combates Dobles.$"

BattleFrontier_Lounge2_Text_DoubleBattleAdvice3::
	.string "Cuando te sientas con confianza\n"
	.string "y comodidad en los Combates\l"
	.string "Dobles de aquí, deberías pensar en\l"
	.string "desafiar otros sitios que ofrezcan\l"
	.string "Combates Dobles.$"

BattleFrontier_Lounge2_Text_MultiBattleAdvice::
	.string "En el SALÓN de combate se reúne todo\n"
	.string "tipo de gente que entrena.\p"
	.string "¡Imagínate: igual te encuentras\n"
	.string "con amistades o seguidores!\l"
	.string "¡Mira con atención!$"

BattleFrontier_Lounge2_Text_LinkMultiBattleAdvice::
	.string "Si vienes con alguien amigo, ve a la SALA\n"
	.string "de Combate Múltiple CONEXIÓN.\p"
	.string "¡Si juegas con alguien fuerte,\n"
	.string "te esperan rivales duros!$"

BattleFrontier_Lounge2_Text_NewsGatheringPower::
	.string "¡Qué capacidad tan asombrosa para\n"
	.string "conseguir noticias! ¡Mi mentor es único!$"

BattleFrontier_Lounge2_Text_AmazingPowersOfObservation::
	.string "¡Qué capacidad de observación tan\n"
	.string "asombrosa! ¡Mi mentor es único!$"

BattleFrontier_Lounge2_Text_AmazingPowerOfPersuasion::
	.string "¡Qué capacidad de persuasión tan\n"
	.string "asombrosa! ¡Mi mentor es único!$"

BattleFrontier_Lounge2_Text_ThisPlaceIsScaringMe::
	.string "…¿Qué es este sitio? Me da miedo…$"

