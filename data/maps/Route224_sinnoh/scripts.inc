Route224_sinnoh_MapScripts::
	.byte 0

Route224_EventScript_Ruben::
	trainerbattle_single TRAINER_JONAS_SINNOH, Route224_Text_RubenIntro, Route224_Text_RubenDefeat
	msgbox Route224_Text_RubenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_RubenPost::
	.string "Has ganado incontables veces…\n"
	.string "Eso te ha dado un gran poder.$"

Route224_Text_RubenDefeat::
	.string "¡Sin duda estás a otro nivel!$"

Route224_Text_RubenIntro::
	.string "Tienes algo…\n"
	.string "No eres una persona cualquiera.\p"
	.string "¡Te desafío!$"

Route224_EventScript_Maxwell::
	trainerbattle_single TRAINER_KAYLEY_SINNOH, Route224_Text_MaxwellIntro, Route224_Text_MaxwellDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Maxwell_Rematch
	msgbox Route224_Text_MaxwellPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_MaxwellPost::
	.string "Siento… Siento que de aquí emana\n"
	.string "una presencia mística…$"

Route224_EventScript_Maxwell_Rematch::
	trainerbattle_rematch TRAINER_KAYLEY_SINNOH, Route224_Text_MaxwellIntro, Route224_Text_MaxwellDefeat
	msgbox Route224_Text_MaxwellPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_MaxwellDefeat::
	.string "Ya veo…\p"
	.string "Así que eso es lo que significa…$"

Route224_Text_MaxwellIntro::
	.string "Por alguna razón me sentí atraído\n"
	.string "hasta aquí, y aquí te he conocido…\p"
	.string "¡Quiero saber qué significa todo esto!$"

Route224_EventScript_Carl::
	trainerbattle_single TRAINER_AURON_SINNOH, Route224_Text_CarlIntro, Route224_Text_CarlDefeat
	msgbox Route224_Text_CarlPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_CarlPost::
	.string "Mmm…\p"
	.string "¡Contemplar el mar no sirve para\n"
	.string "fortalecer a mis Pokémon!$"

Route224_Text_CarlDefeat::
	.string "El escuadrón no ha encontrado\n"
	.string "su ritmo…$"

Route224_Text_CarlIntro::
	.string "¡Muy bien, escuadrón Pokémon!\n"
	.string "¡Salgan y desaten una tormenta!$"

Route224_EventScript_Armando::
	trainerbattle_single TRAINER_KELVIN_SINNOH, Route224_Text_ArmandoIntro, Route224_Text_ArmandoDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Armando_Rematch
	msgbox Route224_Text_ArmandoPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_ArmandoPost::
	.string "He visto incontables Entrenadores\n"
	.string "y aún más Pokémon.\p"
	.string "Tienes mucha fuerza.\n"
	.string "Y tu corazón también es fuerte.$"

Route224_EventScript_Armando_Rematch::
	trainerbattle_rematch TRAINER_KELVIN_SINNOH, Route224_Text_ArmandoIntro, Route224_Text_ArmandoDefeat
	msgbox Route224_Text_ArmandoPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_ArmandoDefeat::
	.string "Ya veo… Sencillamente excepcional.$"

Route224_Text_ArmandoIntro::
	.string "¡He visto incontables Entrenadores\n"
	.string "y aún más Pokémon!\p"
	.string "Dime, ¿cómo entrenas tú?$"

Route224_EventScript_Brittney::
	trainerbattle_single TRAINER_MARLEY_SINNOH, Route224_Text_BrittneyIntro, Route224_Text_BrittneyDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Brittney_Rematch
	msgbox Route224_Text_BrittneyPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_BrittneyPost::
	.string "Un lugar donde no existe nada más…\p"
	.string "Un lugar así es el mejor para despertar\n"
	.string "el poder interior.$"

Route224_EventScript_Brittney_Rematch::
	trainerbattle_rematch TRAINER_MARLEY_SINNOH, Route224_Text_BrittneyIntro, Route224_Text_BrittneyDefeat
	msgbox Route224_Text_BrittneyPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_BrittneyDefeat::
	.string "El poder que duerme en ti…\n"
	.string "Es realmente maravilloso…$"

Route224_Text_BrittneyIntro::
	.string "Aquí no hay nada…\n"
	.string "Y, sin embargo, acecha un poder…\p"
	.string "¿También te ha atraído a ti?$"

Route224_EventScript_Jamie::
	trainerbattle_single TRAINER_REYNA_SINNOH, Route224_Text_JamieIntro, Route224_Text_JamieDefeat
	msgbox Route224_Text_JamiePost, MSGBOX_AUTOCLOSE
	end

Route224_Text_JamiePost::
	.string "Pero me he divertido mucho luchando\n"
	.string "contigo.\p"
	.string "¿Podré analizar bien los datos\n"
	.string "del combate?\p"
	.string "Me vendría bien una revancha para\n"
	.string "tener más datos.$"

Route224_Text_JamieDefeat::
	.string "…Las cosas no siempre salen según\n"
	.string "mis cálculos…$"

Route224_Text_JamieIntro::
	.string "Analizo sin parar Pokémon y combates\n"
	.string "en mi portátil.$"

Route224_EventScript_Larry::
	trainerbattle_single TRAINER_HUDSON_SINNOH, Route224_Text_LarryIntro, Route224_Text_LarryDefeat
	msgbox Route224_Text_LarryPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_LarryPost::
	.string "Me dijeron que por aquí hay un\n"
	.string "monumento de piedra fascinante\l"
	.string "y vine corriendo.$"

Route224_Text_LarryDefeat::
	.string "¡Mis Pokémon! ¡Mis tesoros!$"

Route224_Text_LarryIntro::
	.string "Me da igual quién seas: ¡nadie se\n"
	.string "entromete en mi búsqueda de tesoros!$"

Route224_EventScript_Hayden::
	trainerbattle_single TRAINER_CONOR_SINNOH, Route224_Text_HaydenIntro, Route224_Text_HaydenDefeat
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route224_EventScript_Hayden_Rematch
	msgbox Route224_Text_HaydenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_HaydenPost::
	.string "Hace varios años que dejé la\n"
	.string "Guarida Dragón.\p"
	.string "Te diré que tus Pokémon son de\n"
	.string "los más duros.$"

Route224_EventScript_Hayden_Rematch::
	trainerbattle_rematch TRAINER_CONOR_SINNOH, Route224_Text_HaydenIntro, Route224_Text_HaydenDefeat
	msgbox Route224_Text_HaydenPost, MSGBOX_AUTOCLOSE
	end

Route224_Text_HaydenDefeat::
	.string "Tu forma de luchar… Qué salvaje…$"

Route224_Text_HaydenIntro::
	.string "Mis Pokémon dragón eligieron este sitio\n"
	.string "para hacerse fuertes. ¡Les encanta!$"

Route224_EventScript_SNShaymin::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SHAYMIN, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setwildbattle SPECIES_SHAYMIN, 65
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	special BattleSetup_StartLegendaryBattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route224_EventScript_SNShaymin_Ran
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route224_EventScript_SNShaymin_Ran
	setflag FLAG_SN_DONE_SHAYMIN
	setflag FLAG_SN_HIDE_SHAYMIN
	goto Common_EventScript_RemoveStaticPokemon
	end

Route224_EventScript_SNShaymin_Ran::
	setvar VAR_0x8004, SPECIES_SHAYMIN
	goto Common_EventScript_LegendaryFlewAway
	end

