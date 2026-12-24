Route34_hns_MapScripts::
	.byte 0


Route34_EventScript_YoungsterSamuel::
	trainerbattle_single TRAINER_SAMUEL_HNS, Route34_Text_YoungsterSamuel_Seen, Route34_Text_YoungsterSamuel_Beaten
	msgbox Route34_Text_YoungsterSamuel_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_YoungsterSamuel_After::
	.string "Voy a entrenar todavía más.\p"
	.string "Al fin y al cabo, quiero ser Líder\n"
	.string "de Gimnasio.$"

Route34_Text_YoungsterSamuel_Beaten::
	.string "¡Pierdo contra alguien que pasaba\n"
	.string "por aquí!$"

Route34_Text_YoungsterSamuel_Seen::
	.string "¡Eh! ¡Busco un Mankey!$"

Route34_EventScript_PokefanMBrandon::
	trainerbattle_single TRAINER_BRANDON_HNS, Route34_Text_PokefanBrandon_Seen, Route34_Text_PokefanBrandon_Beaten
	msgbox Route34_Text_PokefanBrandon_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_PokefanBrandon_After::
	.string "Mi Pokémon volvió con movimientos\n"
	.string "nuevos.\p"
	.string "¡Me quedé de piedra!$"

Route34_Text_PokefanBrandon_Beaten::
	.string "¿Por qué acaba así?$"

Route34_Text_PokefanBrandon_Seen::
	.string "Acabo de recoger a mi Pokémon de\n"
	.string "la GUARDERÍA.\p"
	.string "¡A ver cuánto ha mejorado!$"

Route34_EventScript_CamperTodd::
	trainerbattle_single TRAINER_TODD_HNS, Route34_Text_CamperTodd_Seen, Route34_Text_CamperTodd_Beaten, Route34_EventScript_RegisterTodd
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route34_EventScript_RematchTodd
	msgbox Route34_Text_CamperTodd_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_CamperTodd_After::
	.string "Quizá debería dejar uno en la\n"
	.string "GUARDERÍA, o usar algún objeto…$"

Route34_EventScript_RematchTodd::
	trainerbattle_rematch TRAINER_TODD_HNS, Route34_Text_ToddRematchIntro, Route34_Text_ToddRematchDefeat
	msgbox Route34_Text_ToddPostRematch, MSGBOX_AUTOCLOSE
	end

Route34_Text_ToddPostRematch::
	.string "Quizá debería dejar uno en la\n"
	.string "GUARDERÍA, o usar algún objeto…$"

Route34_Text_ToddRematchDefeat::
	.string "¿Habré entrenado mal?$"

Route34_Text_ToddRematchIntro::
	.string "Confío en lo bien que crío a mis\n"
	.string "Pokémon.\p"
	.string "¿Quieres verlo?$"

Route34_EventScript_RegisterTodd::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route34_Text_ToddRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_TODD_HNS
	release
	end

Route34_Text_ToddRegister::
	.string "Quizá debería dejar uno en la\n"
	.string "GUARDERÍA, o usar algún objeto…$"

Route34_Text_CamperTodd_Beaten::
	.string "¿Habré entrenado mal?$"

Route34_Text_CamperTodd_Seen::
	.string "Confío en lo bien que crío a mis\n"
	.string "Pokémon.\p"
	.string "¿Quieres verlo?$"

Route34_EventScript_YoungsterIan::
	trainerbattle_single TRAINER_IAN_HNS, Route34_Text_YoungsterIan_Seen, Route34_Text_YoungsterIan_Beaten
	msgbox Route34_Text_YoungsterIan_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_YoungsterIan_After::
	.string "Me esfuerzo mucho para ser la\n"
	.string "estrella de mi clase.$"

Route34_Text_YoungsterIan_Beaten::
	.string "¡No! Hay Entrenadores mejores…$"

Route34_Text_YoungsterIan_Seen::
	.string "Soy el mejor de mi clase con los\n"
	.string "Pokémon.$"

Route34_EventScript_Jenn::
	trainerbattle_single TRAINER_JENN_HNS, Route34_Text_CooltrainerJenn_Seen, Route34_Text_CooltrainerJenn_Beaten
	msgbox Route34_Text_CooltrainerJenn_After2, MSGBOX_AUTOCLOSE
	end

Route34_Text_CooltrainerJenn_After2::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jenn:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} La luz del sol fortalece el cuerpo.$"

Route34_Text_CooltrainerJenn_Beaten::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jenn:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Lo siento mucho, Irene!\n"
	.string "¡Hermanita!$"

Route34_Text_CooltrainerJenn_Seen::
	.string "{TEXT_COLORS BLUE LIGHT_BLUE WHITE}Jenn:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿Pero qué…?\n"
	.string "¿Qué haces?$"

Route34_EventScript_Irene::
	trainerbattle_single TRAINER_IRENE_HNS, Route34_Text_CooltrainerIrene_Seen, Route34_Text_CooltrainerIrene_Beaten
	msgbox Route34_Text_CooltrainerIrene_After2, MSGBOX_AUTOCLOSE
	end

Route34_Text_CooltrainerIrene_After2::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Irene:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿A que esta playa es genial?\p"
	.string "¡Es nuestro rinconcito secreto!$"

Route34_Text_CooltrainerIrene_Beaten::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Irene:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Ohhh! ¡Demasiada fuerza!$"

Route34_Text_CooltrainerIrene_Seen::
	.string "{TEXT_COLORS RED LIGHT_RED WHITE}Irene:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¿¡Tú quién eres!?$"

Route34_EventScript_Kate::
	trainerbattle_single TRAINER_KATE_HNS, Route34_Text_CooltrainerKate_Seen, Route34_Text_CooltrainerKate_Beaten
	msgbox Route34_Text_CooltrainerKate_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_CooltrainerKate_After::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Kate:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} Perdona que te asaltáramos.\p"
	.string "No esperábamos que nadie\n"
	.string "nos encontrara aquí.\l"
	.string "Menudo susto nos has dado.$"

Route34_Text_CooltrainerKate_Beaten::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Kate:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡No! No me creo que haya perdido.$"

Route34_Text_CooltrainerKate_Seen::
	.string "{TEXT_COLORS GREEN LIGHT_GREEN WHITE}Kate:{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE} ¡Tengo que devolverte lo que\n"
	.string "les has hecho a mis hermanas!$"

Route34_EventScript_Item_SoftSand::
	finditem ITEM_SOFT_SAND
	end

Route34_EventScript_Item_RareCandy::
	finditem ITEM_RARE_CANDY
	end

Route34_EventScript_OfficerKeith::
	trainerbattle_single TRAINER_KEITH_HNS, Route34_Text_OfficerKeith_Seen, Route34_Text_OfficerKeith_Win
	msgbox Route34_Text_OfficerKeith_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_OfficerKeith_After::
	.string "Bien, hoy todo en orden.\p"
	.string "Pórtate bien y no te metas en líos.$"

Route34_Text_OfficerKeith_Win::
	.string "Eres joven, pero de armas tomar.$"

Route34_Text_OfficerKeith_Seen::
	.string "¿Quién anda ahí?\n"
	.string "¿Qué estás tramando?$"

Route34_EventScript_PicnickerGina::
	trainerbattle_single TRAINER_GINA_HNS, Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten, Route34_EventScript_RegisterGina
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route34_EventScript_RematchGina
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_PicnickerGina_After::
	.string "Tienes demasiada fuerza para\n"
	.string "practicar contigo.$"

Route34_EventScript_RematchGina::
	trainerbattle_rematch TRAINER_GINA_HNS, Route34_Text_PicnickerGina_Seen, Route34_Text_PicnickerGina_Beaten
	msgbox Route34_Text_PicnickerGina_After, MSGBOX_AUTOCLOSE
	end

Route34_Text_PicnickerGina_Beaten::
	.string "¡Oh, no! Es que no puedo ganar…$"

Route34_Text_PicnickerGina_Seen::
	.string "¿Entrenas Pokémon?\p"
	.string "Hagamos un combate de práctica.$"

Route34_EventScript_RegisterGina::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route34_Text_GinaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_GINA_HNS
	release
	end

Route34_Text_GinaRegister::
	.string "Tienes demasiada fuerza para\n"
	.string "practicar contigo.$"

SE_J_Route34_hns_Route34_EventScript_DaycareMan::
	msgbox Route34_Text_SeeWifeIfYoudLikeMeToRaiseMon, MSGBOX_NPC
	end

SE_J_Route34_hns_Route34_EventScript_Item_Embargo::
	finditem ITEM_TM_EMBARGO
	end

Route34_EventScript_Sign3::
	lock
	msgbox Route34_Text_TrainerTips, MSGBOX_SIGN
	closemessage
	release
	end

Route34_Text_TrainerTips::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Los árboles dan BAYAS nuevas varias\n"
	.string "veces al día.\p"
	.string "Apunta qué BAYAS da cada árbol.$"

Route34_EventScript_Sign2::
	lock
	msgbox Route34_Text_Sign_DayCare, MSGBOX_SIGN
	closemessage
	release
	end

Route34_Text_Sign_DayCare::
	.string "GUARDERÍA\p"
	.string "¡DEJA QUE CRIEMOS A TUS POKéMON!$"

Route34_EventScript_Sign1::
	lock
	msgbox Route34_Text_Sign_Route34, MSGBOX_SIGN
	closemessage
	release
	end

Route34_Text_Sign_Route34::
	.string "Ruta 34\n"
	.string "Ciudad Trigal - Pueblo Azalea\p"
	.string "El Encinar ESTÁ ENTRE AMBOS$"
