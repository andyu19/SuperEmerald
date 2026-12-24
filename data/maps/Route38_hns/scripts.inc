Route38_hns_MapScripts::
	.byte 0


Route38_EventScript_Harry::
	trainerbattle_single TRAINER_HARRY_HNS, Route38_Text_SailorHarrySeen, Route38_Text_SailorHarryBeaten
	msgbox Route38_Text_SailorHarryAfter, MSGBOX_AUTOCLOSE
	end

Route38_Text_SailorHarryAfter::
	.string "En todo el mundo, gente de todo tipo\n"
	.string "vive feliz con los Pokémon.$"

Route38_Text_SailorHarryBeaten::
	.string "¡Tu habilidad es de talla mundial!$"

Route38_Text_SailorHarrySeen::
	.string "¡He estado en el extranjero, así que\n"
	.string "conozco Pokémon de\l"
	.string "todo tipo!$"

Route38_Text_LassDana1Seen::
	.string "Parece que se te dan bien los Pokémon.\p"
	.string "Si es así, ¿me das algún consejo?$"

Route38_Text_LassDana1Beaten::
	.string "Ya veo. Así también se puede luchar.$"

Route38_Text_LassDanaAfter::
	.string "¡Yo sé algo bueno!\p"
	.string "La leche de la GRANJA Mu-mu es\n"
	.string "famosa por su sabor.$"

SE_J_Route38_hns_Route38_EventScript_Dana::
	trainerbattle_single TRAINER_DANA_HNS, Route38_Text_LassDana1Seen, Route38_Text_LassDana1Beaten
	msgbox Route38_Text_LassDanaAfter, MSGBOX_AUTOCLOSE
	end

Route38_EventScript_Olivia::
	trainerbattle_single TRAINER_OLIVIA_HNS, Route38_Text_BeautyOliviaSeen, Route38_Text_BeautyOliviaBeaten
	goto_if_ge VAR_SE_MOOMOO, 7, Route38_EventScript_OliviaFarmOpen
	msgbox Route38_Text_BeautyOliviaAfter, MSGBOX_AUTOCLOSE
	end

Route38_Text_BeautyOliviaAfter::
	.string "Traje mis botellas vacías, pero el\n"
	.string "granjero dice que Mu-mu está enferma.\p"
	.string "Ojalá se recupere pronto.$"

Route38_EventScript_OliviaFarmOpen::
	msgbox Route38_Text_BeautyOliviaFarmOpen, MSGBOX_AUTOCLOSE
	end

Route38_Text_BeautyOliviaFarmOpen::
	.string "¡Mu-mu ya está bien! He comprado leche\n"
	.string "de sobra para todo el camino a casa.$"

Route38_Text_BeautyOliviaBeaten::
	.string "Bebemos LECHE MU-MU todos los días.$"

Route38_Text_BeautyOliviaSeen::
	.string "¿No crees que mis Pokémon y yo\n"
	.string "somos hermosos?$"

Route38_EventScript_Toby::
	trainerbattle_single TRAINER_TOBY_HNS, Route38_Text_BirdKeeperTobySeen, Route38_Text_BirdKeeperTobyBeaten
	msgbox Route38_Text_BirdKeeperTobyAfter, MSGBOX_AUTOCLOSE
	end

Route38_Text_BirdKeeperTobyAfter::
	.string "Pienso entrenar en Ciudad Orquídea\n"
	.string "para enseñar VUELO a mis Pokémon.$"

Route38_Text_BirdKeeperTobyBeaten::
	.string "Me dan ganas de irme volando\n"
	.string "ahora mismo.$"

Route38_Text_BirdKeeperTobySeen::
	.string "¡Vuelen alto por el cielo,\n"
	.string "mis queridos Pokémon ave!$"

Route38_EventScript_Chad::
	trainerbattle_single TRAINER_CHAD_HNS, Route38_Text_SchoolboyChad1Seen, Route38_Text_SchoolboyChad1Beaten, Route38_EventScript_RegisterChad
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route38_EventScript_RematchChad
	msgbox Route38_Text_SchoolboyChadAfter, MSGBOX_AUTOCLOSE
	end

Route38_Text_SchoolboyChadAfter::
	.string "Tengo tantos exámenes que me queda\n"
	.string "poco tiempo para los Pokémon.\p"
	.string "Por eso, cuando puedo jugar,\n"
	.string "me concentro mucho.$"

Route38_EventScript_RematchChad::
	trainerbattle_rematch TRAINER_CHAD_HNS, Route38_Text_ChadRematchIntro, Route38_Text_ChadRematchDefeat
	msgbox Route38_Text_ChadPostRematch, MSGBOX_AUTOCLOSE
	end

Route38_Text_ChadPostRematch::
	.string "Tengo tantos exámenes que me queda\n"
	.string "poco tiempo para los Pokémon.\p"
	.string "Por eso, cuando puedo jugar,\n"
	.string "me concentro mucho.$"

Route38_Text_ChadRematchDefeat::
	.string "Supongo que no he\n"
	.string "estudiado bastante.$"

Route38_Text_ChadRematchIntro::
	.string "Déjame probar algo que\n"
	.string "he aprendido hoy.$"

Route38_EventScript_RegisterChad::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route38_Text_ChadRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CHAD_HNS
	release
	end

Route38_Text_ChadRegister::
	.string "Tengo tantos exámenes que me queda\n"
	.string "poco tiempo para los Pokémon.\p"
	.string "Por eso, cuando puedo jugar,\n"
	.string "me concentro mucho.$"

Route38_Text_SchoolboyChad1Beaten::
	.string "Supongo que no he\n"
	.string "estudiado bastante.$"

Route38_Text_SchoolboyChad1Seen::
	.string "Déjame probar algo que\n"
	.string "he aprendido hoy.$"

Route38_EventScript_Valerie::
	trainerbattle_single TRAINER_VALERIE_HNS, Route38_Text_BeautyValerieSeen, Route38_Text_BeautyValerieBeaten
	msgbox Route38_Text_BeautyValerieAfter, MSGBOX_AUTOCLOSE
	end

Route38_Text_BeautyValerieAfter::
	.string "Ver Pokémon me calma los nervios.$"

Route38_Text_BeautyValerieBeaten::
	.string "¡Qué bien haber visto tus Pokémon!$"

Route38_Text_BeautyValerieSeen::
	.string "¡Hola! ¡Qué ricura!\p"
	.string "¿Puedo ver tus Pokémon?$"

Route38_EventScript_Item_LaxIncense::
	finditem ITEM_LAX_INCENSE
	end

Route38_EventScript_Sign1::
	lock
	msgbox Route38_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_Text_Sign::
	.string "Ruta 38\p"
	.string "Ciudad Olivo - Ciudad Iris$"

Route38_EventScript_Sign2::
	lock
	msgbox Route38_Text_WaterSign, MSGBOX_SIGN
	closemessage
	release
	end

Route38_Text_WaterSign::
	.string "PROHIBIDO NADAR O PESCAR.\n"
	.string "AGUA SOLO PARA RIEGO.\p"
	.string "-AYUNTAMIENTO de Iris$"
