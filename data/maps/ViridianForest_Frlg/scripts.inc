ViridianForest_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianForest_OnTransition
	.byte 0

ViridianForest_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_FOREST
	end

ViridianForest_EventScript_Youngster::
	msgbox ViridianForest_Text_FriendsItchingToBattle, MSGBOX_NPC
	end

ViridianForest_EventScript_Boy::
	msgbox ViridianForest_Text_RanOutOfPokeBalls, MSGBOX_NPC
	end

ViridianForest_EventScript_TrainerTips1::
	msgbox ViridianForest_Text_AvoidGrassyAreasWhenWeak, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips2::
	msgbox ViridianForest_Text_UseAntidoteForPoison, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips3::
	msgbox ViridianForest_Text_ContactOakViaPCToRatePokedex, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips4::
	msgbox ViridianForest_Text_CantCatchOwnedMons, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips5::
	msgbox ViridianForest_Text_WeakenMonsBeforeCapture, MSGBOX_SIGN
	end

ViridianForest_EventScript_ExitSign::
	msgbox ViridianForest_Text_LeavingViridianForest, MSGBOX_SIGN
	end

ViridianForest_EventScript_Rick::
	trainerbattle_single TRAINER_BUG_CATCHER_RICK, ViridianForest_Text_RickIntro, ViridianForest_Text_RickDefeat
	msgbox ViridianForest_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Doug::
	trainerbattle_single TRAINER_BUG_CATCHER_DOUG, ViridianForest_Text_DougIntro, ViridianForest_Text_DougDefeat
	msgbox ViridianForest_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Sammy::
	trainerbattle_single TRAINER_BUG_CATCHER_SAMMY, ViridianForest_Text_SammyIntro, ViridianForest_Text_SammyDefeat
	msgbox ViridianForest_Text_SammyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Anthony::
	trainerbattle_single TRAINER_BUG_CATCHER_ANTHONY, ViridianForest_Text_AnthonyIntro, ViridianForest_Text_AnthonyDefeat
	msgbox ViridianForest_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Charlie::
	trainerbattle_single TRAINER_BUG_CATCHER_CHARLIE, ViridianForest_Text_CharlieIntro, ViridianForest_Text_CharlieDefeat
	msgbox ViridianForest_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_Text_FriendsItchingToBattle::
	.string "¡He venido con unos amigos a atrapar\n"
	.string "Pokémon BICHO!\p"
	.string "¡Se mueren por luchar!$"

ViridianForest_Text_RickIntro::
	.string "¡Eh! ¡Tienes Pokémon!\n"
	.string "¡Venga!\l"
	.string "¡A luchar!$"

ViridianForest_Text_RickDefeat::
	.string "¡No!\n"
	.string "¡CATERPIE no da la talla!$"

ViridianForest_Text_RickPostBattle::
	.string "¡Shhh! Vas a espantar a los bichos.\n"
	.string "Otro día, ¿vale?$"

ViridianForest_Text_DougIntro::
	.string "¡Eh!\n"
	.string "¡Quien entrena Pokémon\l"
	.string "no puede escaquearse!$"

ViridianForest_Text_DougDefeat::
	.string "¿Eh?\n"
	.string "¡No me quedan Pokémon!$"

ViridianForest_Text_DougPostBattle::
	.string "¡Qué rabia! ¡Voy a atrapar otros\n"
	.string "más fuertes!$"

ViridianForest_Text_SammyIntro::
	.string "¡Eh, espera!\n"
	.string "¿Qué prisa tienes?$"

ViridianForest_Text_SammyDefeat::
	.string "¡Me rindo!\n"
	.string "¡Se te da muy bien!$"

ViridianForest_Text_SammyPostBattle::
	.string "A veces se encuentran cosas en\n"
	.string "el suelo.\p"
	.string "Busco lo que se me ha caído.\n"
	.string "¿Me ayudas?$"

ViridianForest_Text_AnthonyIntro::
	.string "¡Seré pequeño, pero no me gusta que\n"
	.string "me lo pongan fácil!$"

ViridianForest_Text_AnthonyDefeat::
	.string "Oh, jo.\n"
	.string "Nada me ha salido bien.$"

ViridianForest_Text_AnthonyPostBattle::
	.string "He perdido parte de mi paga…$"

ViridianForest_Text_CharlieIntro::
	.string "¿Sabías que los Pokémon evolucionan?$"

ViridianForest_Text_CharlieDefeat::
	.string "¡Oh!\n"
	.string "¡He perdido!$"

ViridianForest_Text_CharliePostBattle::
	.string "Los Pokémon BICHO evolucionan rápido.\n"
	.string "¡Son muy divertidos!$"

ViridianForest_Text_RanOutOfPokeBalls::
	.string "Estaba lanzando Poké Balls para\n"
	.string "atrapar Pokémon y me quedé sin ellas.\p"
	.string "Por eso nunca sobran las Poké Balls.$"

ViridianForest_Text_AvoidGrassyAreasWhenWeak::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "Si tus POKéMON son débiles y quieres\n"
	.string "evitar combates, ¡no pises la hierba!$"

ViridianForest_Text_UseAntidoteForPoison::
	.string "Contra el veneno, ¡ANTÍDOTO!\n"
	.string "¡En las TIENDAS POKéMON!$"

ViridianForest_Text_ContactOakViaPCToRatePokedex::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "¡Contacta con el Prof.\n"
	.string "Oak por PC para que evalúe tu POKéDEX!$"

ViridianForest_Text_CantCatchOwnedMons::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "No se pueden atrapar POKéMON que\n"
	.string "son de otra persona.\p"
	.string "¡Lanza POKé BALLS solo a los\n"
	.string "POKéMON salvajes!$"

ViridianForest_Text_WeakenMonsBeforeCapture::
	.string "PISTAS PARA ENTRENADORES\p"
	.string "¡Debilita a los POKéMON antes de\n"
	.string "atraparlos!\p"
	.string "¡Si están sanos, pueden escapar!$"

ViridianForest_Text_LeavingViridianForest::
	.string "SALIDA del Bosque Verde\n"
	.string "Ciudad Plateada MÁS ADELANTE$"

