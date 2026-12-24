CanalaveCity_House4_sinnoh_MapScripts::
	.byte 0


CanalaveCity_House4_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_House4_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House4_Text_PtNpc1_0::
	.string "En algún lugar, mucho más allá del\n"
	.string "ancho mar…\p"
	.string "Hay otras tierras llenas de Pokémon\n"
	.string "y Entrenadores.$"

CanalaveCity_House4_EventScript_PtNpc2::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SN_CANALAVE_CITY_SOUTHEAST_HOUSE_TM48, CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap
	msgbox CanalaveCity_House4_Text_PtNpc2_0, MSGBOX_DEFAULT
	giveitem ITEM_TM48, 1
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_RECEIVED_SN_CANALAVE_CITY_SOUTHEAST_HOUSE_TM48
	goto CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap
	release
	end

CanalaveCity_House4_EventScript_PtNpc2_ExplainSkillSwap::
	msgbox CanalaveCity_House4_Text_PtNpc2_1, MSGBOX_DEFAULT
	release
	end

CanalaveCity_House4_Text_PtNpc2_1::
	.string "¿Sabes que los Pokémon tienen sus\n"
	.string "propias habilidades?\p"
	.string "Pues el movimiento INTERCAMBIO cambia\n"
	.string "la habilidad del usuario por la\p"
	.string "del Pokémon rival.\p"
	.string "Según cómo lo uses, se ve lo que\n"
	.string "sabes de combates.$"

CanalaveCity_House4_Text_PtNpc2_0::
	.string "¡Muy buenas! He encontrado esto.\p"
	.string "Estaba entre un montón de carga\n"
	.string "de otro país.\p"
	.string "A mí no me sirve, así que creo que\n"
	.string "deberías quedártelo.$"
