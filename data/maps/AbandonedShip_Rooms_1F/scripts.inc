AbandonedShip_Rooms_1F_MapScripts::
	.byte 0

AbandonedShip_Rooms_1F_EventScript_Gentleman::
	msgbox AbandonedShip_Rooms_1F_Text_TakingALookAround, MSGBOX_NPC
	end

AbandonedShip_Rooms_1F_EventScript_Demetrius::
	trainerbattle_single TRAINER_DEMETRIUS, AbandonedShip_Rooms_1F_Text_DemetriusIntro, AbandonedShip_Rooms_1F_Text_DemetriusDefeat
	msgbox AbandonedShip_Rooms_1F_Text_DemetriusPostBattle, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms_1F_EventScript_Thalia::
	trainerbattle_single TRAINER_THALIA_1, AbandonedShip_Rooms_1F_Text_ThaliaIntro, AbandonedShip_Rooms_1F_Text_ThaliaDefeat, AbandonedShip_Rooms_1F_EventScript_RegisterThalia
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, AbandonedShip_Rooms_1F_EventScript_ThaliaRematch
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaPostBattle, MSGBOX_DEFAULT
	release
	end

AbandonedShip_Rooms_1F_EventScript_RegisterThalia::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_THALIA_1
	release
	end

AbandonedShip_Rooms_1F_EventScript_ThaliaRematch::
	trainerbattle_rematch TRAINER_THALIA_1, AbandonedShip_Rooms_1F_Text_ThaliaRematchIntro, AbandonedShip_Rooms_1F_Text_ThaliaRematchDefeat
	msgbox AbandonedShip_Rooms_1F_Text_ThaliaPostRematch, MSGBOX_AUTOCLOSE
	end

AbandonedShip_Rooms_1F_Text_TakingALookAround:
	.string "Los barcos de este tipo son raros,\n"
	.string "así que estoy echando un vistazo.\p"
	.string "Mmm… Parece que hay otros camarotes…$"

AbandonedShip_Rooms_1F_Text_ThaliaIntro:
	.string "¿Qué demonios te ha traído hasta aquí?\n"
	.string "¡Debes de tener mucha curiosidad!$"

AbandonedShip_Rooms_1F_Text_ThaliaDefeat:
	.string "No solo curiosidad, también fuerza…$"

AbandonedShip_Rooms_1F_Text_ThaliaPostBattle:
	.string "El hombre de al lado…\p"
	.string "Dice que solo está haciendo turismo,\n"
	.string "pero no sé yo…$"

AbandonedShip_Rooms_1F_Text_ThaliaRegister:
	.string "¡Qué fuerza tienes!\n"
	.string "¡Deja que te registre como recuerdo!$"

AbandonedShip_Rooms_1F_Text_ThaliaRematchIntro:
	.string "¿Qué demonios te ha hecho volver?\n"
	.string "¡Sí que tienes curiosidad!$"

AbandonedShip_Rooms_1F_Text_ThaliaRematchDefeat:
	.string "¿No tienes demasiada fuerza?$"

AbandonedShip_Rooms_1F_Text_ThaliaPostRematch:
	.string "¡Seguro que ese hombre trama algo!\n"
	.string "¡Se comporta de forma muy sospechosa!$"

AbandonedShip_Rooms_1F_Text_DemetriusIntro:
	.string "¡Buaaah! ¡Me han encontrado! …¿Eh?$"

AbandonedShip_Rooms_1F_Text_DemetriusDefeat:
	.string "Oh, no eres mi mamá.$"

AbandonedShip_Rooms_1F_Text_DemetriusPostBattle:
	.string "Mi mamá me ha regañado, así que me\n"
	.string "escapé. ¡No le digas dónde estoy!$"

