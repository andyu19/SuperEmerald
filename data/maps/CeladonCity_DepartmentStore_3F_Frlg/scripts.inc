CeladonCity_DepartmentStore_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_3F_EventScript_CounterTutor::
	goto EventScript_CounterTutor
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_SuperNES::
	msgbox CeladonCity_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV1::
	msgbox CeladonCity_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV2::
	msgbox CeladonCity_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV3::
	msgbox CeladonCity_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV4::
	msgbox CeladonCity_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_Poster::
	msgbox CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer::
	.string "Los Pokémon capturados se registran\n"
	.string "con un n.º de ID y el EO.\p"
	.string "EO significa “Entrenador Original”:\n"
	.string "el primero que lo atrapó.$"

CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter::
	.string "¡Genial!\p"
	.string "¡Mi amigo me va a cambiar su Kangaskhan\n"
	.string "por mi Haunter!$"

CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade::
	.string "¡Vamos, Haunter!\p"
	.string "¡Me encanta Haunter! ¡Los colecciono!\p"
	.string "¿Eh?\p"
	.string "¡Haunter se ha convertido en otro\n"
	.string "Pokémon durante el intercambio!$"

CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID::
	.string "Puedes reconocer los Pokémon\n"
	.string "que recibes en intercambios por\l"
	.string "su n.º de ID.$"

CeladonCity_DepartmentStore_3F_Text_ItsSuperNES::
	.string "Es una Super NES.$"

CeladonCity_DepartmentStore_3F_Text_AnRPG::
	.string "¡Un RPG!\n"
	.string "¡No hay tiempo para eso!$"

CeladonCity_DepartmentStore_3F_Text_SportsGame::
	.string "¡Un juego de deportes!\n"
	.string "¡A papá le gustará!$"

CeladonCity_DepartmentStore_3F_Text_PuzzleGame::
	.string "¡Un juego de puzles!\n"
	.string "¡Parece adictivo!$"

CeladonCity_DepartmentStore_3F_Text_FightingGame::
	.string "¡Un juego de lucha!\n"
	.string "¡Parece difícil!$"

CeladonCity_DepartmentStore_3F_Text_TVGameShop::
	.string "3P: VIDEOJUEGOS$"

CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon::
	.string "¡Rojo y Verde!\n"
	.string "¡Los dos son POKéMON!$"

Text_CounterTeach::
	.string "¡Hola! Por fin he terminado Pokémon.\p"
	.string "¿Tú aún no? ¿Y si te enseño un\n"
	.string "buen movimiento?\p"
	.string "Estoy pensando en CONTRAATAQUE.\p"
	.string "¡Es para combatir, no para atender\n"
	.string "en la tienda!$"

Text_CounterDeclined::
	.string "¿No te interesa?\n"
	.string "Ven a verme si cambias de idea.$"

Text_CounterWhichMon::
	.string "¿A qué Pokémon le enseño\n"
	.string "CONTRAATAQUE?$"

Text_CounterTaught::
	.string "¿Usas el CONTRAATAQUE que le\n"
	.string "enseñé a tu Pokémon?$"
