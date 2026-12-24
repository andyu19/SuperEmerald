RockTunnel_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RockTunnel_1F_OnTransition
	.byte 0

RockTunnel_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROCK_TUNNEL_1F
	end

RockTunnel_1F_EventScript_RouteSign::
	msgbox RockTunnel_1F_Text_RouteSign, MSGBOX_SIGN
	end

RockTunnel_1F_EventScript_Lenny::
	trainerbattle_single TRAINER_HIKER_LENNY, RockTunnel_1F_Text_LennyIntro, RockTunnel_1F_Text_LennyDefeat
	msgbox RockTunnel_1F_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Oliver::
	trainerbattle_single TRAINER_HIKER_OLIVER, RockTunnel_1F_Text_OliverIntro, RockTunnel_1F_Text_OliverDefeat
	msgbox RockTunnel_1F_Text_OliverPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Lucas::
	trainerbattle_single TRAINER_HIKER_LUCAS, RockTunnel_1F_Text_LucasIntro, RockTunnel_1F_Text_LucasDefeat
	msgbox RockTunnel_1F_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ashton::
	trainerbattle_single TRAINER_POKEMANIAC_ASHTON, RockTunnel_1F_Text_AshtonIntro, RockTunnel_1F_Text_AshtonDefeat
	msgbox RockTunnel_1F_Text_AshtonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Leah::
	trainerbattle_single TRAINER_PICNICKER_LEAH, RockTunnel_1F_Text_LeahIntro, RockTunnel_1F_Text_LeahDefeat
	msgbox RockTunnel_1F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ariana::
	trainerbattle_single TRAINER_PICNICKER_ARIANA, RockTunnel_1F_Text_ArianaIntro, RockTunnel_1F_Text_ArianaDefeat
	msgbox RockTunnel_1F_Text_ArianaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Dana::
	trainerbattle_single TRAINER_PICNICKER_DANA, RockTunnel_1F_Text_DanaIntro, RockTunnel_1F_Text_DanaDefeat
	msgbox RockTunnel_1F_Text_DanaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_Text_LennyIntro::
	.string "¡Este túnel es larguísimo!$"

RockTunnel_1F_Text_LennyDefeat::
	.string "¡Ay!\n"
	.string "¡Tú ganas!$"

RockTunnel_1F_Text_LennyPostBattle::
	.string "Cuidado con Onix.\n"
	.string "Solo aparece de vez en cuando.\p"
	.string "¡Los de nivel alto te pueden estrujar!$"

RockTunnel_1F_Text_OliverIntro::
	.string "Mmm.\n"
	.string "Igual me he perdido aquí dentro…$"

RockTunnel_1F_Text_OliverDefeat::
	.string "¡Calma!\n"
	.string "¿Qué estoy haciendo?\l"
	.string "¿Por dónde se sale?$"

RockTunnel_1F_Text_OliverPostBattle::
	.string "Todos dicen que por el Túnel\n"
	.string "Roca se llega antes a Lavanda.\l"
	.string "Yo ya no lo tengo tan claro…$"

RockTunnel_1F_Text_LucasIntro::
	.string "¡La gente de fuera como tú debería\n"
	.string "mostrarme respeto!$"

RockTunnel_1F_Text_LucasDefeat::
	.string "¡Me rindo!$"

RockTunnel_1F_Text_LucasPostBattle::
	.string "¡Vales para hacer senderismo!$"

RockTunnel_1F_Text_AshtonIntro::
	.string "¡Combate Pokémon!\n"
	.string "¡Listo, ya!$"

RockTunnel_1F_Text_AshtonDefeat::
	.string "¡Fin del juego!$"

RockTunnel_1F_Text_AshtonPostBattle::
	.string "¡Bueno, ya atraparé un Zubat por\n"
	.string "el camino!$"

RockTunnel_1F_Text_LeahIntro::
	.string "¡Ay!\p"
	.string "¡No intentes nada raro en la oscuridad!$"

RockTunnel_1F_Text_LeahDefeat::
	.string "Estaba demasiado oscuro…$"

RockTunnel_1F_Text_LeahPostBattle::
	.string "He visto un Machop en este túnel.$"

RockTunnel_1F_Text_DanaIntro::
	.string "He llegado hasta aquí buscando\n"
	.string "Pokémon salvajes.$"

RockTunnel_1F_Text_DanaDefeat::
	.string "¡Me he quedado sin Pokémon!$"

RockTunnel_1F_Text_DanaPostBattle::
	.string "Parecías adorable e inofensivo.\n"
	.string "¡Cómo me equivoqué!$"

RockTunnel_1F_Text_ArianaIntro::
	.string "¡Tienes Pokémon!\n"
	.string "¡Empecemos!$"

RockTunnel_1F_Text_ArianaDefeat::
	.string "¡Qué juego más duro!$"

RockTunnel_1F_Text_ArianaPostBattle::
	.string "Uf…\n"
	.string "Estoy sudando.$"

RockTunnel_1F_Text_RouteSign::
	.string "Túnel Roca\n"
	.string "Ciudad Celeste - Pueblo Lavanda$"

