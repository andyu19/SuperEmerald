CanalaveCity_Mart_sinnoh_MapScripts::
	.byte 0


CanalaveCity_Mart_EventScript_PtNpc1::
	lock
	faceplayer
	msgbox CanalaveCity_Mart_Text_PtNpc1_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Mart_Text_PtNpc1_0::
	.string "Una Poké Ball que facilita atrapar\n"
	.string "Pokémon de una especie que ya tienes…\p"
	.string "¡Eso es la ACOPIO BALL!$"

CanalaveCity_Mart_EventScript_PtNpc2::
	lock
	faceplayer
	msgbox CanalaveCity_Mart_Text_PtNpc2_0, MSGBOX_DEFAULT
	release
	end

CanalaveCity_Mart_Text_PtNpc2_0::
	.string "Debería llevar REVIVIR a los que\n"
	.string "entrenan en Isla Hierro.\p"
	.string "Seguro que lo agradecerían.\p"
	.string "Allí se pasa mal, sobre todo porque no\n"
	.string "hay ningún Centro Pokémon.$"
