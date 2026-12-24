Route35_hns_MapScripts::
	.byte 0


Route35_EventScript_PicnickerKim::
	trainerbattle_single TRAINER_KIM_HNS, Route35_Text_PicnickerKimSeen, Route35_Text_PicnickerKimBeaten
	msgbox Route35_Text_PicnickerKimAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_PicnickerKimAfter::
	.string "Las Medallas de Gimnasio son preciosas.\n"
	.string "Las colecciono.$"

Route35_Text_PicnickerKimBeaten::
	.string "Oh. No he podido ganar…$"

Route35_Text_PicnickerKimSeen::
	.string "¿Vas al Gimnasio? ¡Yo también!$"

Route35_EventScript_BirdKeeperBryan::
	trainerbattle_single TRAINER_BRYAN_HNS, Route35_Text_BirdKeeperBryanSeen, Route35_Text_BirdKeeperBryanBeaten
	msgbox Route35_Text_BirdKeeperBryanAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_BirdKeeperBryanAfter::
	.string "Algunos Pokémon huyen enseguida.\p"
	.string "Intenta atraparlos con la RAPID\n"
	.string "BALL de César.\p"
	.string "Siempre que encuentro una Baya Perasi,\n"
	.string "se la llevo.\p"
	.string "Él la convierte en una BALL especial.$"

Route35_Text_BirdKeeperBryanBeaten::
	.string "¡Ay! ¡Me ha faltado velocidad!$"

Route35_Text_BirdKeeperBryanSeen::
	.string "¿Qué clase de BALLS usas?$"

Route35_EventScript_PicnickerBrooke::
	trainerbattle_single TRAINER_BROOKE_HNS, Route35_Text_PicnickerBrookeSeen, Route35_Text_PicnickerBrookeBeaten
	msgbox Route35_Text_PicnickerBrookeAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_PicnickerBrookeAfter::
	.string "Puedo contar con mis Pokémon más\n"
	.string "que con mi novio.$"

Route35_Text_PicnickerBrookeBeaten::
	.string "¡Oh, madre! ¡Qué fuerza tienes!$"

Route35_Text_PicnickerBrookeSeen::
	.string "Mi novio es débil, así que no puedo\n"
	.string "confiar en él.$"

Route35_EventScript_CamperElliot::
	trainerbattle_single TRAINER_ELLIOT_HNS, Route35_Text_CamperElliotSeen, Route35_Text_CamperElliotBeaten
	msgbox Route35_Text_CamperElliotAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_CamperElliotAfter::
	.string "He hecho el ridículo delante de\n"
	.string "mi novia…$"

Route35_Text_CamperElliotBeaten::
	.string "Podrías haberte dejado ganar…$"

Route35_Text_CamperElliotSeen::
	.string "¡Voy a demostrarle a mi novia que\n"
	.string "soy lo más!$"

Route35_EventScript_CamperIvan::
	trainerbattle_single TRAINER_IVAN_HNS, Route35_Text_CamperIvanSeen, Route35_Text_CamperIvanBeaten
	msgbox Route35_Text_CamperIvanAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_CamperIvanAfter::
	.string "La música de la radio cambia el humor\n"
	.string "de los Pokémon salvajes.$"

Route35_Text_CamperIvanBeaten::
	.string "¡Me rindo!$"

Route35_Text_CamperIvanSeen::
	.string "Saco datos de Pokémon de la radio.\n"
	.string "Creo que se me da bien.$"

Route35_EventScript_FirebreatherWalt::
	trainerbattle_single TRAINER_WALT_HNS, Route35_Text_FirebreatherWaltSeen, Route35_Text_FirebreatherWaltBeaten
	msgbox Route35_Text_FirebreatherWaltAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_FirebreatherWaltAfter::
	.string "La Marcha Pokémon de la radio atrae\n"
	.string "a los Pokémon salvajes.$"

Route35_Text_FirebreatherWaltBeaten::
	.string "¡Ay! ¡Me he chamuscado la punta\n"
	.string "de la nariz!$"

Route35_Text_FirebreatherWaltSeen::
	.string "Estoy practicando cómo echar\n"
	.string "fuego por la boca.$"

Route35_EventScript_JugglerIrwin::
	trainerbattle_single TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten, Route35_EventScript_RegisterIrwin
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchIrwin
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_JugglerIrwinAfter::
	.string "Quería deslumbrarte con mi mejor\n"
	.string "Pokémon.\p"
	.string "¡Pero tu habilidad me ha electrizado!$"

Route35_EventScript_RematchIrwin::
	trainerbattle_rematch TRAINER_IRWIN_HNS, Route35_Text_JugglerIrwinSeen, Route35_Text_JugglerIrwinBeaten
	msgbox Route35_Text_JugglerIrwinAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_JugglerIrwinBeaten::
	.string "¡Uf! ¡Vaya descarga!$"

Route35_Text_JugglerIrwinSeen::
	.string "¡Contempla la elegancia con la que\n"
	.string "manejo las BALLS!$"

Route35_EventScript_RegisterIrwin::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_IrwinRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_IRWIN_HNS
	release
	end

Route35_Text_IrwinRegister::
	.string "Quería deslumbrarte con mi mejor\n"
	.string "Pokémon.\p"
	.string "¡Pero tu habilidad me ha electrizado!$"

Route35_EventScript_PolicemanDirk::
	trainerbattle_single TRAINER_DIRK_HNS, Route35_Text_OfficerDirkSeen, Route35_Text_OfficerDirkBeaten
	msgbox Route35_Text_OfficerDirkAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_OfficerDirkAfter::
	.string "¿Sabes? La noche es divertida a\n"
	.string "su manera.\p"
	.string "Pero no te pases, ¿eh?$"

Route35_Text_OfficerDirkBeaten::
	.string "¡Uy!$"

Route35_Text_OfficerDirkSeen::
	.string "¡El peligro acecha en la noche!$"

Route35_EventScript_BugCatcherArnie::
	trainerbattle_single TRAINER_ARNIE_HNS, Route35_Text_BugCatcherArnieSeen, Route35_Text_BugCatcherArnieBeaten, Route35_EventScript_RegisterArnie
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route35_EventScript_RematchArnie
	msgbox Route35_Text_BugCatcherArnieAfter, MSGBOX_AUTOCLOSE
	end

Route35_Text_BugCatcherArnieAfter::
	.string "Gané el Concurso de Cazabichos del\n"
	.string "Parque Nacional con mi Venonat.$"

Route35_EventScript_RematchArnie::
	trainerbattle_rematch TRAINER_ARNIE_HNS, Route35_Text_ArnieRematchIntro, Route35_Text_ArnieRematchDefeat
	msgbox Route35_Text_ArniePostRematch, MSGBOX_AUTOCLOSE
	end

Route35_Text_ArniePostRematch::
	.string "Gané el Concurso de Cazabichos del\n"
	.string "Parque Nacional con mi Venonat.$"

Route35_Text_ArnieRematchDefeat::
	.string "¿Eh? No tendría que haber perdido…$"

Route35_Text_ArnieRematchIntro::
	.string "Voy a cualquier sitio donde haya\n"
	.string "Pokémon bicho.$"

Route35_EventScript_RegisterArnie::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route35_Text_ArnieRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ARNIE_HNS
	release
	end

Route35_Text_ArnieRegister::
	.string "Gané el Concurso de Cazabichos del\n"
	.string "Parque Nacional con mi Venonat.$"

Route35_Text_BugCatcherArnieBeaten::
	.string "¿Eh? No tendría que haber perdido…$"

Route35_Text_BugCatcherArnieSeen::
	.string "Voy a cualquier sitio donde haya\n"
	.string "Pokémon bicho.$"

SE_J_Route35_hns_Route35_EventScript_Item_Payback::
	finditem ITEM_TM_PAYBACK
	end

Route35_EventScript_Item_Nugget::
	finditem ITEM_BIG_NUGGET
	end

Route35_EventScript_Item_ParalyzeHeal::
	finditem ITEM_PARALYZE_HEAL
	end

Route35_EventScript_Sign2::
	lock
	msgbox Route35_Text_Sign2, MSGBOX_SIGN
	closemessage
	release
	end

Route35_Text_Sign2::
	.string "Acceso al Parque Nacional$"

Route35_EventScript_Sign1::
	lock
	msgbox Route35_Text_Sign, MSGBOX_SIGN
	closemessage
	release
	end

Route35_Text_Sign::
	.string "Ruta 35$"
